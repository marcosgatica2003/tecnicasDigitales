`timescale 1ns / 1ps

module montaCargasMejorado(
    input clk,
    input reset,
    input P1, P2, P3,
    input fc1, fc2, fc3,
    input err_in,           // Interruptor sensor de errores (activo en alto)
    output reg [1:0] S,
    output reg [6:0] D,     // Segmentos {a,b,c,d,e,f,g} (activo en alto)
    output reg [3:0] an     // Habilitadores de los 4 displays (activo en bajo)
    );

    parameter PRESC_BITS = 10;

    reg [3:0] state, nextstate;

    localparam [3:0]
        piso1      = 4'd0,
        sube2      = 4'd1,
        piso2      = 4'd2,
        baja1      = 4'd3,
        piso3      = 4'd4,
        sube3      = 4'd5,
        baja2      = 4'd6,
        err_peso   = 4'd7,  // Error 3: peso    (3 s)
        err_motor  = 4'd8,  // Error 2: motor   (6 s)
        err_puerta = 4'd9;  // Error 1: puertas (9 s)

    localparam [3:0]
        C_0     = 4'd0,
        C_1     = 4'd1,
        C_2     = 4'd2,
        C_3     = 4'd3,
        C_P     = 4'd4,
        C_GUION = 4'd5,
        C_S     = 4'd6,
        C_U     = 4'd7,
        C_b     = 4'd8,
        C_A     = 4'd9,
        C_J     = 4'd10,
        C_E     = 4'd11,
        C_r     = 4'd12,
        C_o     = 4'd13,
        C_t     = 4'd14,
        C_M     = 4'd15;

    reg [PRESC_BITS-1:0] presc = 0;
    reg [3:0] err_sec = 4'd0;
    reg faseMsg = 1'b0;
    reg err_sync = 1'b0;

    // Registro intermedio para dividir el cono combinacional hacia D[6:0]
    reg [3:0] char_next;
    reg [3:0] charActual = C_P;
    reg [1:0] digitoSel_d = 2'b00;

    wire tick_1s = &presc;              // 1 solo Product Term (desborde natural)
    wire [1:0] digitoSel = presc[2:1];    always @(posedge clk or posedge reset) begin
        if (reset) begin
            state       		<= baja1;
            presc       		<= 0;
            err_sec     		<= 4'd0;
            faseMsg     		<= 1'b0;
            err_sync    		<= 1'b0;
				charActual			<= C_r;
            digitoSel_d 		<= 2'b00;
        end else begin
						state       <= nextstate;
            err_sync    <= err_in;
            presc       <= presc + 1'b1;
            charActual  <= char_next;
            digitoSel_d <= digitoSel;

            if (tick_1s)
                faseMsg <= ~faseMsg;

            // Cuenta de 0 a 9 s mientras err_in = 1; si baja a 0, reinicia
            if (!err_sync) begin
                err_sec <= 4'd0;
            end else if (tick_1s && (err_sec != 4'd9)) begin
                err_sec <= err_sec + 1'b1;
            end
        end
    end

    wire en_error = (state == err_peso) || (state == err_motor) || (state == err_puerta);

    always @(*) begin
        nextstate = state;
        S = 2'b00;

        case (state)
            piso1: begin
                if (P2)      begin nextstate = sube2; S = 2'b01; end
                else if (P3) begin nextstate = sube3; S = 2'b01; end
            end
            sube2: begin
                S = 2'b01;
                if (fc2)     begin nextstate = piso2; S = 2'b00; end
            end
            sube3: begin
                S = 2'b01;
                if (fc3)     begin nextstate = piso3; S = 2'b00; end
            end
            piso2: begin
                if (P1)      begin nextstate = baja1; S = 2'b10; end
                else if (P3) begin nextstate = sube3; S = 2'b01; end
            end
            baja1: begin
                S = 2'b10;
                if (fc1)     begin nextstate = piso1; S = 2'b00; end
            end
            piso3: begin
                if (P1)      begin nextstate = baja1; S = 2'b10; end
                else if (P2) begin nextstate = baja2; S = 2'b10; end
            end
            baja2: begin
                S = 2'b10;
                if (fc2)     begin nextstate = piso2; S = 2'b00; end
            end

            // Estados de error enclavados (escalan a 6 s y 9 s; solo salen por reset)
            err_peso: begin
                S = 2'b00;
                if (err_sec == 4'd6) nextstate = err_motor;
            end
            err_motor: begin
                S = 2'b00;
                if (err_sec == 4'd9) nextstate = err_puerta;
            end
            err_puerta: begin
                S = 2'b00;
                nextstate = err_puerta;
            end

            default: nextstate = piso1;
        endcase

        if (!en_error && (err_sec == 4'd3)) begin
            nextstate = err_peso;
            S = 2'b00;
        end
    end
    always @(*) begin
        char_next = C_GUION; 
        case (state)
            piso1: case (digitoSel)
                2'b00: char_next = C_P;     2'b01: char_next = C_GUION;
                2'b10: char_next = C_0;     default: char_next = C_1;
            endcase
            piso2: case (digitoSel)
                2'b00: char_next = C_P;     2'b01: char_next = C_GUION;
                2'b10: char_next = C_0;     default: char_next = C_2;
            endcase
            piso3: case (digitoSel)
                2'b00: char_next = C_P;     2'b01: char_next = C_GUION;
                2'b10: char_next = C_0;     default: char_next = C_3;
            endcase
            sube2: case (digitoSel)
                2'b00: char_next = C_S;     2'b01: char_next = C_U;
                2'b10: char_next = C_b;     default: char_next = C_2;
            endcase
            sube3: case (digitoSel)
                2'b00: char_next = C_S;     2'b01: char_next = C_U;
                2'b10: char_next = C_b;     default: char_next = C_3;
            endcase
            baja1: case (digitoSel)
                2'b00: char_next = C_b;     2'b01: char_next = C_A;
                2'b10: char_next = C_J;     default: char_next = C_1;
            endcase
            baja2: case (digitoSel)
                2'b00: char_next = C_b;     2'b01: char_next = C_A;
                2'b10: char_next = C_J;     default: char_next = C_2;
            endcase
            err_peso: case ({faseMsg, digitoSel})
                3'b000: char_next = C_E;    3'b001: char_next = C_r;
                3'b010: char_next = C_r;    3'b011: char_next = C_3;
                3'b100: char_next = C_P;    3'b101: char_next = C_E;
                3'b110: char_next = C_S;    default: char_next = C_o;
            endcase
            err_motor: case ({faseMsg, digitoSel})
                3'b000: char_next = C_E;    3'b001: char_next = C_r;
                3'b010: char_next = C_r;    3'b011: char_next = C_2;
                3'b100: char_next = C_M;    3'b101: char_next = C_o;
                3'b110: char_next = C_t;    default: char_next = C_r;
            endcase
            err_puerta: case ({faseMsg, digitoSel})
                3'b000: char_next = C_E;    3'b001: char_next = C_r;
                3'b010: char_next = C_r;    3'b011: char_next = C_1;
                3'b100: char_next = C_P;    3'b101: char_next = C_U;
                3'b110: char_next = C_E;    default: char_next = C_r;
            endcase
            default: char_next = C_GUION;
        endcase
    end

    always @(*) begin
        case (digitoSel_d)
            2'b00: an = 4'b1011; // [X][ ][ ][ ] (izquierda)
            2'b01: an = 4'b1101; // [ ][X][ ][ ]
            2'b10: an = 4'b1110; // [ ][ ][X][ ]
            2'b11: an = 4'b0111; // [ ][ ][ ][X] (derecha)
            default: an = 4'b1111;
        endcase
    end
	 
    always @(*) begin
        case (charActual)
            C_0:     D = 7'b1111110; // 0
            C_1:     D = 7'b0110000; // 1
            C_2:     D = 7'b1101101; // 2
            C_3:     D = 7'b1111001; // 3
            C_P:     D = 7'b1100111; // P
            C_GUION: D = 7'b0000001; // -
            C_S:     D = 7'b1011011; // S
            C_U:     D = 7'b0111110; // U
            C_b:     D = 7'b0011111; // b
            C_A:     D = 7'b1110111; // A
            C_J:     D = 7'b0111100; // J
            C_E:     D = 7'b1001111; // E
            C_r:     D = 7'b0000101; // r
            C_o:     D = 7'b0011101; // o
            C_t:     D = 7'b0001111; // t
            C_M:     D = 7'b0010101; // M
            default: D = 7'b0000000;
        endcase
    end
endmodule

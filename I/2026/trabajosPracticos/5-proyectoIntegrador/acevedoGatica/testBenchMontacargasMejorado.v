`timescale 1ns / 1ps

////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer:
//
// Create Date:   14:41:30 12/14/2026
// Design Name:   montaCargasMejorado
// Module Name:   /home/xilinx/proyectos/acevedoGatica/testBenchMontacargasMejorado.v
// Project Name:  acevedoGatica
// Target Device:  
// Tool versions:  
// Description: 
//
// Verilog Test Fixture created by ISE for module: montaCargasMejorado
//
// Dependencies:
// 
// Revision:
// Revision 0.01 - File Created
// Additional Comments:
// 
////////////////////////////////////////////////////////////////////////////////

module testBenchMontacargasMejorado;
	localparam TB_PRESC_BITS = 4;
	localparam TICK_CYCLES = (1 << TB_PRESC_BITS);

	// Inputs
	reg clk;
	reg reset;
	reg P1;
	reg P2;
	reg P3;
	reg fc1;
	reg fc2;
	reg fc3;
	reg err_in;

	// Outputs
	wire [1:0] S;
	wire [6:0] D;
	wire [3:0] an;

// Instantiate the Unit Under Test (UUT) con el prescaler escalado
	montaCargasMejorado #(
		.PRESC_BITS(TB_PRESC_BITS)
	) uut (
		.clk(clk), 
		.reset(reset), 
		.P1(P1), 
		.P2(P2), 
		.P3(P3), 
		.fc1(fc1), 
		.fc2(fc2), 
		.fc3(fc3), 
		.err_in(err_in), 
		.S(S), 
		.D(D), 
		.an(an)
	);

	// Seales auxiliares para visualizar en ISim
	wire [3:0] dbg_state   = uut.state;
	wire [3:0] dbg_err_sec = uut.err_sec;
	wire       dbg_tick_1s = uut.tick_1s;
	wire       dbg_faseMsg = uut.faseMsg;
	wire [3:0] dbg_char    = uut.charActual;

	reg [8*10-1:0] state_txt;
	reg [7:0]      char_txt;

	always @(dbg_state) begin
		case (dbg_state)
			4'd0:    state_txt = "PISO_1    ";
			4'd1:    state_txt = "SUBE_2    ";
			4'd2:    state_txt = "PISO_2    ";
			4'd3:    state_txt = "BAJA_1    ";
			4'd4:    state_txt = "PISO_3    ";
			4'd5:    state_txt = "SUBE_3    ";
			4'd6:    state_txt = "BAJA_2    ";
			4'd7:    state_txt = "ERR_PESO  ";
			4'd8:    state_txt = "ERR_MOTOR ";
			4'd9:    state_txt = "ERR_PUERTA";
			default: state_txt = "DESCONOCID";
		endcase
	end

	always @(dbg_char) begin
		case (dbg_char)
			4'd0:    char_txt = "0";
			4'd1:    char_txt = "1";
			4'd2:    char_txt = "2";
			4'd3:    char_txt = "3";
			4'd4:    char_txt = "P";
			4'd5:    char_txt = "-";
			4'd6:    char_txt = "S";
			4'd7:    char_txt = "U";
			4'd8:    char_txt = "b";
			4'd9:    char_txt = "A";
			4'd10:   char_txt = "J";
			4'd11:   char_txt = "E";
			4'd12:   char_txt = "r";
			4'd13:   char_txt = "o";
			4'd14:   char_txt = "t";
			4'd15:   char_txt = "M";
			default: char_txt = "?";
		endcase
	end

	// Generador de reloj (perodo = 10 ns)
	always #5 clk = ~clk;

	// Espera N ciclos de reloj y sincroniza cambios al flanco descendente
	task wait_clks;
		input integer n;
		begin
			repeat (n) @(posedge clk);
			@(negedge clk);
		end
	endtask

	initial begin
		// Initialize Inputs (arranca con reset en 1 durante los 100 ns iniciales)
		clk = 0;
		reset = 1;
		P1 = 0;
		P2 = 0;
		P3 = 0;
		fc1 = 0;
		fc2 = 0;
		fc3 = 0;
		err_in = 0;

		// Wait 100 ns for global reset to finish
		#100;
		@(negedge clk);

		// 1) RESET -> BAJA_1 (S = 10) -> fc1 -> PISO_1 (S = 00)
		$display("[%0t] TEST 1: Reset -> BAJA_1 -> fc1 -> PISO_1", $time);
		reset = 0;
		wait_clks(10);
		fc1 = 1; wait_clks(2); fc1 = 0;
		wait_clks(10);

		// 2) PISO_1 -> SUBE_2 -> PISO_2 -> SUBE_3 -> PISO_3
		$display("[%0t] TEST 2: PISO_1 -> PISO_2 -> PISO_3", $time);
		P2 = 1;  wait_clks(2); P2 = 0;
		wait_clks(10);
		fc2 = 1; wait_clks(2); fc2 = 0;
		wait_clks(10);

		P3 = 1;  wait_clks(2); P3 = 0;
		wait_clks(10);
		fc3 = 1; wait_clks(2); fc3 = 0;
		wait_clks(10);

		// 3) PISO_3 -> BAJA_2 -> PISO_2 -> BAJA_1 -> PISO_1
		$display("[%0t] TEST 3: PISO_3 -> PISO_2 -> PISO_1", $time);
		P2 = 1;  wait_clks(2); P2 = 0;
		wait_clks(10);
		fc2 = 1; wait_clks(2); fc2 = 0;
		wait_clks(10);

		P1 = 1;  wait_clks(2); P1 = 0;
		wait_clks(10);
		fc1 = 1; wait_clks(2); fc1 = 0;
		wait_clks(10);

		// 4) Viajes directos PISO_1 -> PISO_3 y PISO_3 -> PISO_1
		$display("[%0t] TEST 4: Viajes directos P1->P3 y P3->P1", $time);
		P3 = 1;  wait_clks(2); P3 = 0;
		wait_clks(8);
		fc3 = 1; wait_clks(2); fc3 = 0;
		wait_clks(8);

		P1 = 1;  wait_clks(2); P1 = 0;
		wait_clks(8);
		fc1 = 1; wait_clks(2); fc1 = 0;
		wait_clks(8);

		// 5) Pulso corto en err_in (< 3 ticks): NO dispara error
		$display("[%0t] TEST 5: Pulso corto en err_in, no dispara error", $time);
		err_in = 1;
		wait_clks(2 * TICK_CYCLES - 2);
		err_in = 0;
		wait_clks(6);

		// 6) Error en movimiento -> corte de motor y enclavamiento en ERR_PESO
		$display("[%0t] TEST 6: Error en movimiento -> ERR_PESO", $time);
		P2 = 1; wait_clks(2); P2 = 0;
		wait_clks(4);
		err_in = 1;
		wait_clks(4 * TICK_CYCLES);
		err_in = 0;
		wait_clks(2 * TICK_CYCLES);

		// Recuperacin por reset
		reset = 1; wait_clks(2); reset = 0;
		wait_clks(4);
		fc1 = 1;   wait_clks(2); fc1 = 0;
		wait_clks(4);

		// 7) Escalado completo: ERR_PESO (3) -> ERR_MOTOR (6) -> ERR_PUERTA (9)
		$display("[%0t] TEST 7: Escalado completo 3s -> 6s -> 9s", $time);
		err_in = 1;
		wait_clks(11 * TICK_CYCLES);
		err_in = 0;
		wait_clks(2 * TICK_CYCLES);

		// 8) Inmunidad a botones en error y salida nicamente por reset
		$display("[%0t] TEST 8: Inmunidad en error y salida por reset", $time);
		P2 = 1; wait_clks(2); P2 = 0;
		P3 = 1; wait_clks(2); P3 = 0;
		wait_clks(6);

		reset = 1; wait_clks(2); reset = 0;
		wait_clks(6);
		fc1 = 1;   wait_clks(2); fc1 = 0;
		wait_clks(10);

		$display("[%0t] FIN DE LA SIMULACION", $time);
		$stop;
	end
      
endmodule


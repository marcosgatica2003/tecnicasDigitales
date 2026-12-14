MODEL
MODEL_VERSION "v1998.8";
DESIGN "montaCargasMejorado";

/* port names and type */
INPUT S:PIN6 = clk;
INPUT S:PIN34 = reset;
INPUT S:PIN35 = P1;
INPUT S:PIN36 = P2;
INPUT S:PIN42 = fc3;
INPUT S:PIN40 = fc2;
INPUT S:PIN37 = P3;
INPUT S:PIN39 = fc1;
INPUT S:PIN38 = err_in;
OUTPUT S:PIN26 = D<0>;
OUTPUT S:PIN25 = D<1>;
OUTPUT S:PIN24 = D<2>;
OUTPUT S:PIN22 = D<3>;
OUTPUT S:PIN20 = D<4>;
OUTPUT S:PIN19 = D<5>;
OUTPUT S:PIN18 = D<6>;
OUTPUT S:PIN29 = an<0>;
OUTPUT S:PIN44 = an<1>;
OUTPUT S:PIN43 = an<2>;
OUTPUT S:PIN28 = an<3>;
OUTPUT S:PIN13 = S<0>;
OUTPUT S:PIN14 = S<1>;

/* timing arc definitions */
P1_S<0>_delay: DELAY P1 S<0>;
P2_S<0>_delay: DELAY P2 S<0>;
fc3_S<0>_delay: DELAY fc3 S<0>;
fc2_S<0>_delay: DELAY fc2 S<0>;
P3_S<0>_delay: DELAY P3 S<0>;
P1_S<1>_delay: DELAY P1 S<1>;
P2_S<1>_delay: DELAY P2 S<1>;
fc2_S<1>_delay: DELAY fc2 S<1>;
fc1_S<1>_delay: DELAY fc1 S<1>;
clk_D<0>_delay: DELAY clk D<0>;
clk_D<1>_delay: DELAY clk D<1>;
clk_D<2>_delay: DELAY clk D<2>;
clk_D<3>_delay: DELAY clk D<3>;
clk_D<4>_delay: DELAY clk D<4>;
clk_D<5>_delay: DELAY clk D<5>;
clk_D<6>_delay: DELAY clk D<6>;
clk_an<0>_delay: DELAY clk an<0>;
clk_an<1>_delay: DELAY clk an<1>;
clk_an<2>_delay: DELAY clk an<2>;
clk_an<3>_delay: DELAY clk an<3>;
clk_S<0>_delay: DELAY clk S<0>;
clk_S<1>_delay: DELAY clk S<1>;

/* timing check arc definitions */
P1_clk_setup: SETUP(POSEDGE) P1 clk;
P2_clk_setup: SETUP(POSEDGE) P2 clk;
P3_clk_setup: SETUP(POSEDGE) P3 clk;
err_in_clk_setup: SETUP(POSEDGE) err_in clk;
fc1_clk_setup: SETUP(POSEDGE) fc1 clk;
fc2_clk_setup: SETUP(POSEDGE) fc2 clk;
fc3_clk_setup: SETUP(POSEDGE) fc3 clk;
P1_clk_hold: HOLD(POSEDGE) P1 clk;
P2_clk_hold: HOLD(POSEDGE) P2 clk;
P3_clk_hold: HOLD(POSEDGE) P3 clk;
err_in_clk_hold: HOLD(POSEDGE) err_in clk;
fc1_clk_hold: HOLD(POSEDGE) fc1 clk;
fc2_clk_hold: HOLD(POSEDGE) fc2 clk;
fc3_clk_hold: HOLD(POSEDGE) fc3 clk;

ENDMODEL

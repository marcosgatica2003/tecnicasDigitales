/**********************************************************************/
/*   ____  ____                                                       */
/*  /   /\/   /                                                       */
/* /___/  \  /                                                        */
/* \   \   \/                                                       */
/*  \   \        Copyright (c) 2003-2009 Xilinx, Inc.                */
/*  /   /          All Right Reserved.                                 */
/* /---/   /\                                                         */
/* \   \  /  \                                                      */
/*  \___\/\___\                                                    */
/***********************************************************************/

/* This file is designed for use with ISim build 0xfbc00daa */

#define XSI_HIDE_SYMBOL_SPEC true
#include "xsi.h"
#include <memory.h>
#ifdef __GNUC__
#include <stdlib.h>
#else
#include <malloc.h>
#define alloca _alloca
#endif
static const char *ng0 = "/home/xilinx/proyectos/acevedoGatica/testBenchMontacargasMejorado.v";
static unsigned int ng1[] = {0U, 0U};
static int ng2[] = {538976288, 0, 1397710641, 0, 20553, 0};
static unsigned int ng3[] = {1U, 0U};
static int ng4[] = {538976288, 0, 1111842610, 0, 21333, 0};
static unsigned int ng5[] = {2U, 0U};
static int ng6[] = {538976288, 0, 1397710642, 0, 20553, 0};
static unsigned int ng7[] = {3U, 0U};
static int ng8[] = {538976288, 0, 1245798193, 0, 16961, 0};
static unsigned int ng9[] = {4U, 0U};
static int ng10[] = {538976288, 0, 1397710643, 0, 20553, 0};
static unsigned int ng11[] = {5U, 0U};
static int ng12[] = {538976288, 0, 1111842611, 0, 21333, 0};
static unsigned int ng13[] = {6U, 0U};
static int ng14[] = {538976288, 0, 1245798194, 0, 16961, 0};
static unsigned int ng15[] = {7U, 0U};
static int ng16[] = {1397694496, 0, 1381978181, 0, 17746, 0};
static unsigned int ng17[] = {8U, 0U};
static int ng18[] = {1414484512, 0, 1381977423, 0, 17746, 0};
static unsigned int ng19[] = {9U, 0U};
static int ng20[] = {1163023425, 0, 1381978197, 0, 17746, 0};
static int ng21[] = {1329809732, 0, 1396920142, 0, 17477, 0};
static int ng22[] = {48, 0};
static int ng23[] = {49, 0};
static int ng24[] = {50, 0};
static int ng25[] = {51, 0};
static int ng26[] = {80, 0};
static int ng27[] = {45, 0};
static int ng28[] = {83, 0};
static int ng29[] = {85, 0};
static int ng30[] = {98, 0};
static int ng31[] = {65, 0};
static unsigned int ng32[] = {10U, 0U};
static int ng33[] = {74, 0};
static unsigned int ng34[] = {11U, 0U};
static int ng35[] = {69, 0};
static unsigned int ng36[] = {12U, 0U};
static int ng37[] = {114, 0};
static unsigned int ng38[] = {13U, 0U};
static int ng39[] = {111, 0};
static unsigned int ng40[] = {14U, 0U};
static int ng41[] = {116, 0};
static unsigned int ng42[] = {15U, 0U};
static int ng43[] = {77, 0};
static int ng44[] = {63, 0};
static int ng45[] = {0, 0};
static int ng46[] = {1, 0};
static const char *ng47 = "[%0t] TEST 1: Reset -> BAJA_1 -> fc1 -> PISO_1";
static int ng48[] = {10, 0};
static int ng49[] = {2, 0};
static const char *ng50 = "[%0t] TEST 2: PISO_1 -> PISO_2 -> PISO_3";
static const char *ng51 = "[%0t] TEST 3: PISO_3 -> PISO_2 -> PISO_1";
static const char *ng52 = "[%0t] TEST 4: Viajes directos P1->P3 y P3->P1";
static int ng53[] = {8, 0};
static const char *ng54 = "[%0t] TEST 5: Pulso corto en err_in, no dispara error";
static int ng55[] = {6, 0};
static const char *ng56 = "[%0t] TEST 6: Error en movimiento -> ERR_PESO";
static int ng57[] = {4, 0};
static const char *ng58 = "[%0t] TEST 7: Escalado completo 3s -> 6s -> 9s";
static int ng59[] = {11, 0};
static const char *ng60 = "[%0t] TEST 8: Inmunidad en error y salida por reset";
static const char *ng61 = "[%0t] FIN DE LA SIMULACION";



static int sp_wait_clks(char *t1, char *t2)
{
    int t0;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    unsigned int t9;
    unsigned int t10;
    unsigned int t11;
    int t12;
    char *t13;
    char *t14;
    char *t15;
    char *t16;
    char *t17;

LAB0:    t0 = 1;
    t3 = (t2 + 48U);
    t4 = *((char **)t3);
    if (t4 == 0)
        goto LAB2;

LAB3:    goto *t4;

LAB2:    t4 = (t1 + 1120);
    xsi_vlog_subprogram_setdisablestate(t4, &&LAB4);
    xsi_set_current_line(117, ng0);

LAB5:    xsi_set_current_line(118, ng0);
    t5 = (t1 + 5032);
    t6 = (t5 + 56U);
    t7 = *((char **)t6);
    t8 = (t7 + 4);
    t9 = *((unsigned int *)t8);
    t10 = (~(t9));
    t11 = *((unsigned int *)t7);
    t12 = (t11 & t10);
    t13 = (t1 + 11184);
    *((int *)t13) = t12;

LAB6:    t14 = (t1 + 11184);
    if (*((int *)t14) > 0)
        goto LAB7;

LAB8:    xsi_set_current_line(119, ng0);
    t4 = (t2 + 88U);
    t5 = *((char **)t4);
    t6 = (t5 + 16U);
    xsi_wp_set_status(t6, 1);
    *((char **)t3) = &&LAB10;

LAB1:    return t0;
LAB4:    xsi_vlog_dispose_subprogram_invocation(t2);
    t4 = (t2 + 48U);
    *((char **)t4) = &&LAB2;
    t0 = 0;
    goto LAB1;

LAB7:    xsi_set_current_line(118, ng0);
    t15 = (t2 + 88U);
    t16 = *((char **)t15);
    t17 = (t16 + 0U);
    xsi_wp_set_status(t17, 1);
    *((char **)t3) = &&LAB9;
    goto LAB1;

LAB9:    t4 = (t1 + 11184);
    t12 = *((int *)t4);
    *((int *)t4) = (t12 - 1);
    goto LAB6;

LAB10:    goto LAB4;

}

static void NetDecl_64_0(char *t0)
{
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    char *t10;
    unsigned int t11;
    unsigned int t12;
    char *t13;
    unsigned int t14;
    unsigned int t15;
    char *t16;
    unsigned int t17;
    unsigned int t18;
    char *t19;

LAB0:    t1 = (t0 + 5944U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(64, ng0);
    t2 = (t0 + 11208);
    t3 = *((char **)t2);
    t4 = ((((char*)(t3))) + 56U);
    t5 = *((char **)t4);
    t6 = (t0 + 8472);
    t7 = (t6 + 56U);
    t8 = *((char **)t7);
    t9 = (t8 + 56U);
    t10 = *((char **)t9);
    memset(t10, 0, 8);
    t11 = 15U;
    t12 = t11;
    t13 = (t5 + 4);
    t14 = *((unsigned int *)t5);
    t11 = (t11 & t14);
    t15 = *((unsigned int *)t13);
    t12 = (t12 & t15);
    t16 = (t10 + 4);
    t17 = *((unsigned int *)t10);
    *((unsigned int *)t10) = (t17 | t11);
    t18 = *((unsigned int *)t16);
    *((unsigned int *)t16) = (t18 | t12);
    xsi_driver_vfirst_trans(t6, 0, 3U);
    t19 = (t0 + 8248);
    *((int *)t19) = 1;

LAB1:    return;
}

static void NetDecl_65_1(char *t0)
{
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    char *t10;
    unsigned int t11;
    unsigned int t12;
    char *t13;
    unsigned int t14;
    unsigned int t15;
    char *t16;
    unsigned int t17;
    unsigned int t18;
    char *t19;

LAB0:    t1 = (t0 + 6192U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(65, ng0);
    t2 = (t0 + 11232);
    t3 = *((char **)t2);
    t4 = ((((char*)(t3))) + 56U);
    t5 = *((char **)t4);
    t6 = (t0 + 8536);
    t7 = (t6 + 56U);
    t8 = *((char **)t7);
    t9 = (t8 + 56U);
    t10 = *((char **)t9);
    memset(t10, 0, 8);
    t11 = 15U;
    t12 = t11;
    t13 = (t5 + 4);
    t14 = *((unsigned int *)t5);
    t11 = (t11 & t14);
    t15 = *((unsigned int *)t13);
    t12 = (t12 & t15);
    t16 = (t10 + 4);
    t17 = *((unsigned int *)t10);
    *((unsigned int *)t10) = (t17 | t11);
    t18 = *((unsigned int *)t16);
    *((unsigned int *)t16) = (t18 | t12);
    xsi_driver_vfirst_trans(t6, 0, 3U);
    t19 = (t0 + 8264);
    *((int *)t19) = 1;

LAB1:    return;
}

static void NetDecl_66_2(char *t0)
{
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    unsigned int t10;
    unsigned int t11;
    char *t12;
    unsigned int t13;
    unsigned int t14;
    char *t15;
    unsigned int t16;
    unsigned int t17;
    char *t18;

LAB0:    t1 = (t0 + 6440U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(66, ng0);
    t2 = (t0 + 11256);
    t3 = *((char **)t2);
    t4 = ((((char*)(t3))) + 40U);
    t5 = *((char **)t4);
    t4 = (t0 + 8600);
    t6 = (t4 + 56U);
    t7 = *((char **)t6);
    t8 = (t7 + 56U);
    t9 = *((char **)t8);
    memset(t9, 0, 8);
    t10 = 1U;
    t11 = t10;
    t12 = (t5 + 4);
    t13 = *((unsigned int *)t5);
    t10 = (t10 & t13);
    t14 = *((unsigned int *)t12);
    t11 = (t11 & t14);
    t15 = (t9 + 4);
    t16 = *((unsigned int *)t9);
    *((unsigned int *)t9) = (t16 | t10);
    t17 = *((unsigned int *)t15);
    *((unsigned int *)t15) = (t17 | t11);
    xsi_driver_vfirst_trans(t4, 0, 0U);
    t18 = (t0 + 8280);
    *((int *)t18) = 1;

LAB1:    return;
}

static void NetDecl_67_3(char *t0)
{
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    char *t10;
    unsigned int t11;
    unsigned int t12;
    char *t13;
    unsigned int t14;
    unsigned int t15;
    char *t16;
    unsigned int t17;
    unsigned int t18;
    char *t19;

LAB0:    t1 = (t0 + 6688U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(67, ng0);
    t2 = (t0 + 11280);
    t3 = *((char **)t2);
    t4 = ((((char*)(t3))) + 56U);
    t5 = *((char **)t4);
    t6 = (t0 + 8664);
    t7 = (t6 + 56U);
    t8 = *((char **)t7);
    t9 = (t8 + 56U);
    t10 = *((char **)t9);
    memset(t10, 0, 8);
    t11 = 1U;
    t12 = t11;
    t13 = (t5 + 4);
    t14 = *((unsigned int *)t5);
    t11 = (t11 & t14);
    t15 = *((unsigned int *)t13);
    t12 = (t12 & t15);
    t16 = (t10 + 4);
    t17 = *((unsigned int *)t10);
    *((unsigned int *)t10) = (t17 | t11);
    t18 = *((unsigned int *)t16);
    *((unsigned int *)t16) = (t18 | t12);
    xsi_driver_vfirst_trans(t6, 0, 0U);
    t19 = (t0 + 8296);
    *((int *)t19) = 1;

LAB1:    return;
}

static void NetDecl_68_4(char *t0)
{
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    char *t10;
    unsigned int t11;
    unsigned int t12;
    char *t13;
    unsigned int t14;
    unsigned int t15;
    char *t16;
    unsigned int t17;
    unsigned int t18;
    char *t19;

LAB0:    t1 = (t0 + 6936U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(68, ng0);
    t2 = (t0 + 11304);
    t3 = *((char **)t2);
    t4 = ((((char*)(t3))) + 56U);
    t5 = *((char **)t4);
    t6 = (t0 + 8728);
    t7 = (t6 + 56U);
    t8 = *((char **)t7);
    t9 = (t8 + 56U);
    t10 = *((char **)t9);
    memset(t10, 0, 8);
    t11 = 15U;
    t12 = t11;
    t13 = (t5 + 4);
    t14 = *((unsigned int *)t5);
    t11 = (t11 & t14);
    t15 = *((unsigned int *)t13);
    t12 = (t12 & t15);
    t16 = (t10 + 4);
    t17 = *((unsigned int *)t10);
    *((unsigned int *)t10) = (t17 | t11);
    t18 = *((unsigned int *)t16);
    *((unsigned int *)t16) = (t18 | t12);
    xsi_driver_vfirst_trans(t6, 0, 3U);
    t19 = (t0 + 8312);
    *((int *)t19) = 1;

LAB1:    return;
}

static void Always_73_5(char *t0)
{
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    int t6;
    char *t7;
    char *t8;

LAB0:    t1 = (t0 + 7184U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(73, ng0);
    t2 = (t0 + 8328);
    *((int *)t2) = 1;
    t3 = (t0 + 7216);
    *((char **)t3) = t2;
    *((char **)t1) = &&LAB4;

LAB1:    return;
LAB4:    xsi_set_current_line(73, ng0);

LAB5:    xsi_set_current_line(74, ng0);
    t4 = (t0 + 2232U);
    t5 = *((char **)t4);

LAB6:    t4 = ((char*)((ng1)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t4, 4);
    if (t6 == 1)
        goto LAB7;

LAB8:    t2 = ((char*)((ng3)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB9;

LAB10:    t2 = ((char*)((ng5)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB11;

LAB12:    t2 = ((char*)((ng7)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB13;

LAB14:    t2 = ((char*)((ng9)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB15;

LAB16:    t2 = ((char*)((ng11)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB17;

LAB18:    t2 = ((char*)((ng13)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB19;

LAB20:    t2 = ((char*)((ng15)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB21;

LAB22:    t2 = ((char*)((ng17)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB23;

LAB24:    t2 = ((char*)((ng19)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB25;

LAB26:
LAB28:
LAB27:    xsi_set_current_line(85, ng0);
    t2 = ((char*)((ng21)));
    t3 = (t0 + 4712);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 80);

LAB29:    goto LAB2;

LAB7:    xsi_set_current_line(75, ng0);
    t7 = ((char*)((ng2)));
    t8 = (t0 + 4712);
    xsi_vlogvar_assign_value(t8, t7, 0, 0, 80);
    goto LAB29;

LAB9:    xsi_set_current_line(76, ng0);
    t3 = ((char*)((ng4)));
    t4 = (t0 + 4712);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 80);
    goto LAB29;

LAB11:    xsi_set_current_line(77, ng0);
    t3 = ((char*)((ng6)));
    t4 = (t0 + 4712);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 80);
    goto LAB29;

LAB13:    xsi_set_current_line(78, ng0);
    t3 = ((char*)((ng8)));
    t4 = (t0 + 4712);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 80);
    goto LAB29;

LAB15:    xsi_set_current_line(79, ng0);
    t3 = ((char*)((ng10)));
    t4 = (t0 + 4712);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 80);
    goto LAB29;

LAB17:    xsi_set_current_line(80, ng0);
    t3 = ((char*)((ng12)));
    t4 = (t0 + 4712);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 80);
    goto LAB29;

LAB19:    xsi_set_current_line(81, ng0);
    t3 = ((char*)((ng14)));
    t4 = (t0 + 4712);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 80);
    goto LAB29;

LAB21:    xsi_set_current_line(82, ng0);
    t3 = ((char*)((ng16)));
    t4 = (t0 + 4712);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 80);
    goto LAB29;

LAB23:    xsi_set_current_line(83, ng0);
    t3 = ((char*)((ng18)));
    t4 = (t0 + 4712);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 80);
    goto LAB29;

LAB25:    xsi_set_current_line(84, ng0);
    t3 = ((char*)((ng20)));
    t4 = (t0 + 4712);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 80);
    goto LAB29;

}

static void Always_89_6(char *t0)
{
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    int t6;
    char *t7;
    char *t8;

LAB0:    t1 = (t0 + 7432U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(89, ng0);
    t2 = (t0 + 8344);
    *((int *)t2) = 1;
    t3 = (t0 + 7464);
    *((char **)t3) = t2;
    *((char **)t1) = &&LAB4;

LAB1:    return;
LAB4:    xsi_set_current_line(89, ng0);

LAB5:    xsi_set_current_line(90, ng0);
    t4 = (t0 + 2872U);
    t5 = *((char **)t4);

LAB6:    t4 = ((char*)((ng1)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t4, 4);
    if (t6 == 1)
        goto LAB7;

LAB8:    t2 = ((char*)((ng3)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB9;

LAB10:    t2 = ((char*)((ng5)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB11;

LAB12:    t2 = ((char*)((ng7)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB13;

LAB14:    t2 = ((char*)((ng9)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB15;

LAB16:    t2 = ((char*)((ng11)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB17;

LAB18:    t2 = ((char*)((ng13)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB19;

LAB20:    t2 = ((char*)((ng15)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB21;

LAB22:    t2 = ((char*)((ng17)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB23;

LAB24:    t2 = ((char*)((ng19)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB25;

LAB26:    t2 = ((char*)((ng32)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB27;

LAB28:    t2 = ((char*)((ng34)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB29;

LAB30:    t2 = ((char*)((ng36)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB31;

LAB32:    t2 = ((char*)((ng38)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB33;

LAB34:    t2 = ((char*)((ng40)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB35;

LAB36:    t2 = ((char*)((ng42)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB37;

LAB38:
LAB40:
LAB39:    xsi_set_current_line(107, ng0);
    t2 = ((char*)((ng44)));
    t3 = (t0 + 4872);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);

LAB41:    goto LAB2;

LAB7:    xsi_set_current_line(91, ng0);
    t7 = ((char*)((ng22)));
    t8 = (t0 + 4872);
    xsi_vlogvar_assign_value(t8, t7, 0, 0, 8);
    goto LAB41;

LAB9:    xsi_set_current_line(92, ng0);
    t3 = ((char*)((ng23)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB11:    xsi_set_current_line(93, ng0);
    t3 = ((char*)((ng24)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB13:    xsi_set_current_line(94, ng0);
    t3 = ((char*)((ng25)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB15:    xsi_set_current_line(95, ng0);
    t3 = ((char*)((ng26)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB17:    xsi_set_current_line(96, ng0);
    t3 = ((char*)((ng27)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB19:    xsi_set_current_line(97, ng0);
    t3 = ((char*)((ng28)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB21:    xsi_set_current_line(98, ng0);
    t3 = ((char*)((ng29)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB23:    xsi_set_current_line(99, ng0);
    t3 = ((char*)((ng30)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB25:    xsi_set_current_line(100, ng0);
    t3 = ((char*)((ng31)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB27:    xsi_set_current_line(101, ng0);
    t3 = ((char*)((ng33)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB29:    xsi_set_current_line(102, ng0);
    t3 = ((char*)((ng35)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB31:    xsi_set_current_line(103, ng0);
    t3 = ((char*)((ng37)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB33:    xsi_set_current_line(104, ng0);
    t3 = ((char*)((ng39)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB35:    xsi_set_current_line(105, ng0);
    t3 = ((char*)((ng41)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

LAB37:    xsi_set_current_line(106, ng0);
    t3 = ((char*)((ng43)));
    t4 = (t0 + 4872);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 8);
    goto LAB41;

}

static void Always_112_7(char *t0)
{
    char t3[8];
    char *t1;
    char *t2;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    unsigned int t8;
    unsigned int t9;
    unsigned int t10;
    unsigned int t11;
    unsigned int t12;
    char *t13;
    char *t14;
    char *t15;
    unsigned int t16;
    unsigned int t17;
    unsigned int t18;
    unsigned int t19;
    unsigned int t20;
    unsigned int t21;
    unsigned int t22;
    unsigned int t23;
    char *t24;

LAB0:    t1 = (t0 + 7680U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(112, ng0);
    t2 = (t0 + 7488);
    xsi_process_wait(t2, 5000LL);
    *((char **)t1) = &&LAB4;

LAB1:    return;
LAB4:    xsi_set_current_line(112, ng0);
    t4 = (t0 + 3272);
    t5 = (t4 + 56U);
    t6 = *((char **)t5);
    memset(t3, 0, 8);
    t7 = (t6 + 4);
    t8 = *((unsigned int *)t7);
    t9 = (~(t8));
    t10 = *((unsigned int *)t6);
    t11 = (t10 & t9);
    t12 = (t11 & 1U);
    if (t12 != 0)
        goto LAB8;

LAB6:    if (*((unsigned int *)t7) == 0)
        goto LAB5;

LAB7:    t13 = (t3 + 4);
    *((unsigned int *)t3) = 1;
    *((unsigned int *)t13) = 1;

LAB8:    t14 = (t3 + 4);
    t15 = (t6 + 4);
    t16 = *((unsigned int *)t6);
    t17 = (~(t16));
    *((unsigned int *)t3) = t17;
    *((unsigned int *)t14) = 0;
    if (*((unsigned int *)t15) != 0)
        goto LAB10;

LAB9:    t22 = *((unsigned int *)t3);
    *((unsigned int *)t3) = (t22 & 1U);
    t23 = *((unsigned int *)t14);
    *((unsigned int *)t14) = (t23 & 1U);
    t24 = (t0 + 3272);
    xsi_vlogvar_assign_value(t24, t3, 0, 0, 1);
    goto LAB2;

LAB5:    *((unsigned int *)t3) = 1;
    goto LAB8;

LAB10:    t18 = *((unsigned int *)t3);
    t19 = *((unsigned int *)t15);
    *((unsigned int *)t3) = (t18 | t19);
    t20 = *((unsigned int *)t14);
    t21 = *((unsigned int *)t15);
    *((unsigned int *)t14) = (t20 | t21);
    goto LAB9;

}

static void Initial_123_8(char *t0)
{
    char t4[16];
    char t21[8];
    char t22[8];
    char *t1;
    char *t2;
    char *t3;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    char *t10;
    char *t11;
    char *t12;
    char *t13;
    char *t14;
    char *t15;
    int t16;
    char *t17;
    char *t18;
    char *t19;
    char *t20;
    char *t23;
    char *t24;

LAB0:    t1 = (t0 + 7928U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(123, ng0);

LAB4:    xsi_set_current_line(125, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3272);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(126, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3432);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(127, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3592);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(128, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3752);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(129, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3912);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(130, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(131, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4232);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(132, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4392);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(133, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4552);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(136, ng0);
    t2 = (t0 + 7736);
    xsi_process_wait(t2, 100000LL);
    *((char **)t1) = &&LAB5;

LAB1:    return;
LAB5:    xsi_set_current_line(137, ng0);
    t2 = (t0 + 8392);
    *((int *)t2) = 1;
    t3 = (t0 + 7960);
    *((char **)t3) = t2;
    *((char **)t1) = &&LAB6;
    goto LAB1;

LAB6:    xsi_set_current_line(140, ng0);
    t2 = xsi_vlog_time(t4, 1000.0000000000000, 1000.0000000000000);
    xsi_vlogfile_write(1, 0, 0, ng47, 2, t0, (char)118, t4, 64);
    xsi_set_current_line(141, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3432);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(142, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB9:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB11:    if (t16 != 0)
        goto LAB12;

LAB7:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB8:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(143, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(143, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB15:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB17:    if (t16 != 0)
        goto LAB18;

LAB13:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB14:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(143, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(144, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB21:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB23:    if (t16 != 0)
        goto LAB24;

LAB19:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB20:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(147, ng0);
    t2 = xsi_vlog_time(t4, 1000.0000000000000, 1000.0000000000000);
    xsi_vlogfile_write(1, 0, 0, ng50, 2, t0, (char)118, t4, 64);
    xsi_set_current_line(148, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3752);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(148, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB27:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB29:    if (t16 != 0)
        goto LAB30;

LAB25:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB26:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(148, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3752);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(149, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB33:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB35:    if (t16 != 0)
        goto LAB36;

LAB31:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB32:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(150, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4232);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(150, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB39:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB41:    if (t16 != 0)
        goto LAB42;

LAB37:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB38:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(150, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4232);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(151, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB45:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB47:    if (t16 != 0)
        goto LAB48;

LAB43:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB44:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(153, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3912);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(153, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB51:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB53:    if (t16 != 0)
        goto LAB54;

LAB49:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB50:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(153, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3912);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(154, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB57:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB59:    if (t16 != 0)
        goto LAB60;

LAB55:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB56:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(155, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4392);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(155, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB63:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB65:    if (t16 != 0)
        goto LAB66;

LAB61:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB62:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(155, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4392);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(156, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB69:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB71:    if (t16 != 0)
        goto LAB72;

LAB67:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB68:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(159, ng0);
    t2 = xsi_vlog_time(t4, 1000.0000000000000, 1000.0000000000000);
    xsi_vlogfile_write(1, 0, 0, ng51, 2, t0, (char)118, t4, 64);
    xsi_set_current_line(160, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3752);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(160, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB75:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB77:    if (t16 != 0)
        goto LAB78;

LAB73:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB74:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(160, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3752);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(161, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB81:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB83:    if (t16 != 0)
        goto LAB84;

LAB79:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB80:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(162, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4232);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(162, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB87:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB89:    if (t16 != 0)
        goto LAB90;

LAB85:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB86:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(162, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4232);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(163, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB93:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB95:    if (t16 != 0)
        goto LAB96;

LAB91:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB92:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(165, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3592);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(165, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB99:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB101:    if (t16 != 0)
        goto LAB102;

LAB97:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB98:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(165, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3592);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(166, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB105:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB107:    if (t16 != 0)
        goto LAB108;

LAB103:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB104:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(167, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(167, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB111:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB113:    if (t16 != 0)
        goto LAB114;

LAB109:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB110:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(167, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(168, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB117:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB119:    if (t16 != 0)
        goto LAB120;

LAB115:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB116:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(171, ng0);
    t2 = xsi_vlog_time(t4, 1000.0000000000000, 1000.0000000000000);
    xsi_vlogfile_write(1, 0, 0, ng52, 2, t0, (char)118, t4, 64);
    xsi_set_current_line(172, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3912);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(172, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB123:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB125:    if (t16 != 0)
        goto LAB126;

LAB121:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB122:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(172, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3912);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(173, ng0);
    t2 = ((char*)((ng53)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB129:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB131:    if (t16 != 0)
        goto LAB132;

LAB127:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB128:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(174, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4392);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(174, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB135:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB137:    if (t16 != 0)
        goto LAB138;

LAB133:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB134:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(174, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4392);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(175, ng0);
    t2 = ((char*)((ng53)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB141:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB143:    if (t16 != 0)
        goto LAB144;

LAB139:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB140:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(177, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3592);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(177, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB147:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB149:    if (t16 != 0)
        goto LAB150;

LAB145:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB146:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(177, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3592);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(178, ng0);
    t2 = ((char*)((ng53)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB153:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB155:    if (t16 != 0)
        goto LAB156;

LAB151:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB152:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(179, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(179, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB159:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB161:    if (t16 != 0)
        goto LAB162;

LAB157:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB158:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(179, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(180, ng0);
    t2 = ((char*)((ng53)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB165:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB167:    if (t16 != 0)
        goto LAB168;

LAB163:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB164:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(183, ng0);
    t2 = xsi_vlog_time(t4, 1000.0000000000000, 1000.0000000000000);
    xsi_vlogfile_write(1, 0, 0, ng54, 2, t0, (char)118, t4, 64);
    xsi_set_current_line(184, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4552);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(185, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 608);
    t5 = *((char **)t3);
    memset(t21, 0, 8);
    xsi_vlog_signed_multiply(t21, 32, t2, 32, t5, 32);
    t3 = ((char*)((ng49)));
    memset(t22, 0, 8);
    xsi_vlog_signed_minus(t22, 32, t21, 32, t3, 32);
    t6 = (t0 + 7736);
    t7 = (t0 + 1120);
    t8 = xsi_create_subprogram_invocation(t6, 0, t0, t7, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t7, t8);
    t9 = (t0 + 5032);
    xsi_vlogvar_assign_value(t9, t22, 0, 0, 32);

LAB171:    t10 = (t0 + 7832);
    t11 = *((char **)t10);
    t12 = (t11 + 80U);
    t13 = *((char **)t12);
    t14 = (t13 + 272U);
    t15 = *((char **)t14);
    t17 = (t15 + 0U);
    t18 = *((char **)t17);
    t16 = ((int  (*)(char *, char *))t18)(t0, t11);

LAB173:    if (t16 != 0)
        goto LAB174;

LAB169:    t11 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t11);

LAB170:    t19 = (t0 + 7832);
    t20 = *((char **)t19);
    t19 = (t0 + 1120);
    t23 = (t0 + 7736);
    t24 = 0;
    xsi_delete_subprogram_invocation(t19, t20, t0, t23, t24);
    xsi_set_current_line(186, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4552);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(187, ng0);
    t2 = ((char*)((ng55)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB177:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB179:    if (t16 != 0)
        goto LAB180;

LAB175:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB176:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(190, ng0);
    t2 = xsi_vlog_time(t4, 1000.0000000000000, 1000.0000000000000);
    xsi_vlogfile_write(1, 0, 0, ng56, 2, t0, (char)118, t4, 64);
    xsi_set_current_line(191, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3752);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(191, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB183:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB185:    if (t16 != 0)
        goto LAB186;

LAB181:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB182:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(191, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3752);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(192, ng0);
    t2 = ((char*)((ng57)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB189:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB191:    if (t16 != 0)
        goto LAB192;

LAB187:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB188:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(193, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4552);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(194, ng0);
    t2 = ((char*)((ng57)));
    t3 = (t0 + 608);
    t5 = *((char **)t3);
    memset(t21, 0, 8);
    xsi_vlog_signed_multiply(t21, 32, t2, 32, t5, 32);
    t3 = (t0 + 7736);
    t6 = (t0 + 1120);
    t7 = xsi_create_subprogram_invocation(t3, 0, t0, t6, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t6, t7);
    t8 = (t0 + 5032);
    xsi_vlogvar_assign_value(t8, t21, 0, 0, 32);

LAB195:    t9 = (t0 + 7832);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t17 = *((char **)t15);
    t16 = ((int  (*)(char *, char *))t17)(t0, t10);

LAB197:    if (t16 != 0)
        goto LAB198;

LAB193:    t10 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t10);

LAB194:    t18 = (t0 + 7832);
    t19 = *((char **)t18);
    t18 = (t0 + 1120);
    t20 = (t0 + 7736);
    t23 = 0;
    xsi_delete_subprogram_invocation(t18, t19, t0, t20, t23);
    xsi_set_current_line(195, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4552);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(196, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 608);
    t5 = *((char **)t3);
    memset(t21, 0, 8);
    xsi_vlog_signed_multiply(t21, 32, t2, 32, t5, 32);
    t3 = (t0 + 7736);
    t6 = (t0 + 1120);
    t7 = xsi_create_subprogram_invocation(t3, 0, t0, t6, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t6, t7);
    t8 = (t0 + 5032);
    xsi_vlogvar_assign_value(t8, t21, 0, 0, 32);

LAB201:    t9 = (t0 + 7832);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t17 = *((char **)t15);
    t16 = ((int  (*)(char *, char *))t17)(t0, t10);

LAB203:    if (t16 != 0)
        goto LAB204;

LAB199:    t10 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t10);

LAB200:    t18 = (t0 + 7832);
    t19 = *((char **)t18);
    t18 = (t0 + 1120);
    t20 = (t0 + 7736);
    t23 = 0;
    xsi_delete_subprogram_invocation(t18, t19, t0, t20, t23);
    xsi_set_current_line(199, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3432);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(199, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB207:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB209:    if (t16 != 0)
        goto LAB210;

LAB205:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB206:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(199, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3432);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(200, ng0);
    t2 = ((char*)((ng57)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB213:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB215:    if (t16 != 0)
        goto LAB216;

LAB211:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB212:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(201, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(201, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB219:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB221:    if (t16 != 0)
        goto LAB222;

LAB217:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB218:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(201, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(202, ng0);
    t2 = ((char*)((ng57)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB225:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB227:    if (t16 != 0)
        goto LAB228;

LAB223:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB224:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(205, ng0);
    t2 = xsi_vlog_time(t4, 1000.0000000000000, 1000.0000000000000);
    xsi_vlogfile_write(1, 0, 0, ng58, 2, t0, (char)118, t4, 64);
    xsi_set_current_line(206, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4552);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(207, ng0);
    t2 = ((char*)((ng59)));
    t3 = (t0 + 608);
    t5 = *((char **)t3);
    memset(t21, 0, 8);
    xsi_vlog_signed_multiply(t21, 32, t2, 32, t5, 32);
    t3 = (t0 + 7736);
    t6 = (t0 + 1120);
    t7 = xsi_create_subprogram_invocation(t3, 0, t0, t6, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t6, t7);
    t8 = (t0 + 5032);
    xsi_vlogvar_assign_value(t8, t21, 0, 0, 32);

LAB231:    t9 = (t0 + 7832);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t17 = *((char **)t15);
    t16 = ((int  (*)(char *, char *))t17)(t0, t10);

LAB233:    if (t16 != 0)
        goto LAB234;

LAB229:    t10 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t10);

LAB230:    t18 = (t0 + 7832);
    t19 = *((char **)t18);
    t18 = (t0 + 1120);
    t20 = (t0 + 7736);
    t23 = 0;
    xsi_delete_subprogram_invocation(t18, t19, t0, t20, t23);
    xsi_set_current_line(208, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4552);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(209, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 608);
    t5 = *((char **)t3);
    memset(t21, 0, 8);
    xsi_vlog_signed_multiply(t21, 32, t2, 32, t5, 32);
    t3 = (t0 + 7736);
    t6 = (t0 + 1120);
    t7 = xsi_create_subprogram_invocation(t3, 0, t0, t6, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t6, t7);
    t8 = (t0 + 5032);
    xsi_vlogvar_assign_value(t8, t21, 0, 0, 32);

LAB237:    t9 = (t0 + 7832);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t17 = *((char **)t15);
    t16 = ((int  (*)(char *, char *))t17)(t0, t10);

LAB239:    if (t16 != 0)
        goto LAB240;

LAB235:    t10 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t10);

LAB236:    t18 = (t0 + 7832);
    t19 = *((char **)t18);
    t18 = (t0 + 1120);
    t20 = (t0 + 7736);
    t23 = 0;
    xsi_delete_subprogram_invocation(t18, t19, t0, t20, t23);
    xsi_set_current_line(212, ng0);
    t2 = xsi_vlog_time(t4, 1000.0000000000000, 1000.0000000000000);
    xsi_vlogfile_write(1, 0, 0, ng60, 2, t0, (char)118, t4, 64);
    xsi_set_current_line(213, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3752);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(213, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB243:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB245:    if (t16 != 0)
        goto LAB246;

LAB241:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB242:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(213, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3752);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(214, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3912);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(214, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB249:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB251:    if (t16 != 0)
        goto LAB252;

LAB247:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB248:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(214, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3912);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(215, ng0);
    t2 = ((char*)((ng55)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB255:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB257:    if (t16 != 0)
        goto LAB258;

LAB253:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB254:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(217, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 3432);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(217, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB261:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB263:    if (t16 != 0)
        goto LAB264;

LAB259:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB260:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(217, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 3432);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(218, ng0);
    t2 = ((char*)((ng55)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB267:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB269:    if (t16 != 0)
        goto LAB270;

LAB265:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB266:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(219, ng0);
    t2 = ((char*)((ng46)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(219, ng0);
    t2 = ((char*)((ng49)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB273:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB275:    if (t16 != 0)
        goto LAB276;

LAB271:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB272:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(219, ng0);
    t2 = ((char*)((ng45)));
    t3 = (t0 + 4072);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(220, ng0);
    t2 = ((char*)((ng48)));
    t3 = (t0 + 7736);
    t5 = (t0 + 1120);
    t6 = xsi_create_subprogram_invocation(t3, 0, t0, t5, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t5, t6);
    t7 = (t0 + 5032);
    xsi_vlogvar_assign_value(t7, t2, 0, 0, 32);

LAB279:    t8 = (t0 + 7832);
    t9 = *((char **)t8);
    t10 = (t9 + 80U);
    t11 = *((char **)t10);
    t12 = (t11 + 272U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    t15 = *((char **)t14);
    t16 = ((int  (*)(char *, char *))t15)(t0, t9);

LAB281:    if (t16 != 0)
        goto LAB282;

LAB277:    t9 = (t0 + 1120);
    xsi_vlog_subprogram_popinvocation(t9);

LAB278:    t17 = (t0 + 7832);
    t18 = *((char **)t17);
    t17 = (t0 + 1120);
    t19 = (t0 + 7736);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(222, ng0);
    t2 = xsi_vlog_time(t4, 1000.0000000000000, 1000.0000000000000);
    xsi_vlogfile_write(1, 0, 0, ng61, 2, t0, (char)118, t4, 64);
    xsi_set_current_line(223, ng0);
    xsi_vlog_stop(1);
    goto LAB1;

LAB10:;
LAB12:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB9;
    goto LAB1;

LAB16:;
LAB18:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB15;
    goto LAB1;

LAB22:;
LAB24:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB21;
    goto LAB1;

LAB28:;
LAB30:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB27;
    goto LAB1;

LAB34:;
LAB36:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB33;
    goto LAB1;

LAB40:;
LAB42:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB39;
    goto LAB1;

LAB46:;
LAB48:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB45;
    goto LAB1;

LAB52:;
LAB54:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB51;
    goto LAB1;

LAB58:;
LAB60:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB57;
    goto LAB1;

LAB64:;
LAB66:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB63;
    goto LAB1;

LAB70:;
LAB72:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB69;
    goto LAB1;

LAB76:;
LAB78:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB75;
    goto LAB1;

LAB82:;
LAB84:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB81;
    goto LAB1;

LAB88:;
LAB90:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB87;
    goto LAB1;

LAB94:;
LAB96:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB93;
    goto LAB1;

LAB100:;
LAB102:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB99;
    goto LAB1;

LAB106:;
LAB108:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB105;
    goto LAB1;

LAB112:;
LAB114:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB111;
    goto LAB1;

LAB118:;
LAB120:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB117;
    goto LAB1;

LAB124:;
LAB126:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB123;
    goto LAB1;

LAB130:;
LAB132:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB129;
    goto LAB1;

LAB136:;
LAB138:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB135;
    goto LAB1;

LAB142:;
LAB144:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB141;
    goto LAB1;

LAB148:;
LAB150:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB147;
    goto LAB1;

LAB154:;
LAB156:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB153;
    goto LAB1;

LAB160:;
LAB162:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB159;
    goto LAB1;

LAB166:;
LAB168:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB165;
    goto LAB1;

LAB172:;
LAB174:    t10 = (t0 + 7928U);
    *((char **)t10) = &&LAB171;
    goto LAB1;

LAB178:;
LAB180:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB177;
    goto LAB1;

LAB184:;
LAB186:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB183;
    goto LAB1;

LAB190:;
LAB192:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB189;
    goto LAB1;

LAB196:;
LAB198:    t9 = (t0 + 7928U);
    *((char **)t9) = &&LAB195;
    goto LAB1;

LAB202:;
LAB204:    t9 = (t0 + 7928U);
    *((char **)t9) = &&LAB201;
    goto LAB1;

LAB208:;
LAB210:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB207;
    goto LAB1;

LAB214:;
LAB216:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB213;
    goto LAB1;

LAB220:;
LAB222:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB219;
    goto LAB1;

LAB226:;
LAB228:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB225;
    goto LAB1;

LAB232:;
LAB234:    t9 = (t0 + 7928U);
    *((char **)t9) = &&LAB231;
    goto LAB1;

LAB238:;
LAB240:    t9 = (t0 + 7928U);
    *((char **)t9) = &&LAB237;
    goto LAB1;

LAB244:;
LAB246:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB243;
    goto LAB1;

LAB250:;
LAB252:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB249;
    goto LAB1;

LAB256:;
LAB258:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB255;
    goto LAB1;

LAB262:;
LAB264:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB261;
    goto LAB1;

LAB268:;
LAB270:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB267;
    goto LAB1;

LAB274:;
LAB276:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB273;
    goto LAB1;

LAB280:;
LAB282:    t8 = (t0 + 7928U);
    *((char **)t8) = &&LAB279;
    goto LAB1;

}


extern void work_m_17699627850822315030_4245367188_init()
{
	static char *pe[] = {(void *)NetDecl_64_0,(void *)NetDecl_65_1,(void *)NetDecl_66_2,(void *)NetDecl_67_3,(void *)NetDecl_68_4,(void *)Always_73_5,(void *)Always_89_6,(void *)Always_112_7,(void *)Initial_123_8};
	static char *se[] = {(void *)sp_wait_clks};
	xsi_register_didat("work_m_17699627850822315030_4245367188", "isim/testBenchMontacargasMejorado_isim_beh.exe.sim/work/m_17699627850822315030_4245367188.didat");
	xsi_register_executes(pe);
	xsi_register_subprogram_executes(se);
}

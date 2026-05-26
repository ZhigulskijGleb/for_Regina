/*program ssipbfp3 */
/*module yspflowp1c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfp3.h"
/*global sidtt_3 */
/*global sipflowpb_3 */
/*global sipartpb_3 */
/*global sipflowpbv_3 */
/*global sidipbc_3 */
/*global siypbc_3 */
/*global sikdpbc_3 */
/*global sizpnt_3 */
/*global sixfpnt_3 */
/*global sifipnt_3 */
/*global sidlpnt_3 */
/*global sidpnt_3 */
/*global sidvgpnt_3 */
/*global sippnt_3 */
/*global sizpbc_3 */
/*global sizbc_3 */
/*global sifipbc_3 */
/*global siznode_3 */
/*global sifpbc_3 */
/*global siksipbc_3 */
/*global sivlvpbc_3 */
/*global sidpbc_3 */
/*global siwsoundpnt_3 */
/*global sidfpbc_3 */
/*global sidfpbc_fi_3 */
/*global sidfbcp_fi_3 */
/*global sifbcp_3 */
/*global sidfbcp_3 */
/*global sifbcpnt_3 */
/*global sidpbpl_3 */
/*global sifpntbc_3 */
/*global sispbc_3 */
/*global sipbc_3 */
/*global sikpbc_3 */
/*global sislippt_3 */
/*global ccppnt_2 */
/*global cccsgaspnt_2 */
/*global ccdvgpnt_2 */
/*global cczpnt_2 */
/*global ccypbc_2 */
/*global ccfipnt_2 */
/*global ccxfpnt_2 */
/*global ccznode_2 */
/*global cckdpbc_2 */
/*global ccdlpnt_2 */
/*global ccdpbc_2 */
/*global ccdpbpl_2 */
/*global ccfipbc_2 */
/*global ccdpnt_2 */
/*global ccvpnt_2 */
/*global ccdlpnt_p_2 */
/*global ccdvgpnt_p_2 */
/*global ccy28delpnt_2 */
/*global ccwsoundpnt_2 */
/*global vrppnt_1 */
/*global vrcsgaspnt_1 */
/*global vrdvgpnt_1 */
/*global vrzpnt_1 */
/*global vrypbc_1 */
/*global vrfipnt_1 */
/*global vrxfpnt_1 */
/*global vrznode_1 */
/*global vrkdpbc_1 */
/*global vrdlpnt_1 */
/*global vrdpbc_1 */
/*global vrdpbpl_1 */
/*global vrfipbc_1 */
/*global vrdpnt_1 */
/*global vrvpnt_1 */
/*global vrdlpnt_p_1 */
/*global vrdvgpnt_p_1 */
/*global vry28delpnt_1 */
/*global vrwsoundpnt_1 */
/*global chppnt_1 */
/*global chcsgaspnt_1 */
/*global chdvgpnt_1 */
/*global chzpnt_1 */
/*global chypbc_1 */
/*global chfipnt_1 */
/*global chxfpnt_1 */
/*global chznode_1 */
/*global chkdpbc_1 */
/*global chdlpnt_1 */
/*global chdpbc_1 */
/*global chdpbpl_1 */
/*global chfipbc_1 */
/*global chdpnt_1 */
/*global chvpnt_1 */
/*global chdlpnt_p_1 */
/*global chdvgpnt_p_1 */
/*global chy28delpnt_1 */
/*global chwsoundpnt_1 */
/*global sappnt_2 */
/*global sacsgaspnt_2 */
/*global sadvgpnt_2 */
/*global sazpnt_2 */
/*global saypbc_2 */
/*global safipnt_2 */
/*global saxfpnt_2 */
/*global saznode_2 */
/*global sakdpbc_2 */
/*global sadlpnt_2 */
/*global sadpbc_2 */
/*global sadpbpl_2 */
/*global safipbc_2 */
/*global sadpnt_2 */
/*global savpnt_2 */
/*global sadlpnt_p_2 */
/*global sadvgpnt_p_2 */
/*global say28delpnt_2 */
/*global sawsoundpnt_2 */
static void ysypbp5c(int,int,int,int,int,int,int,int,double *,double *,
 double *,double *,double *,double *,double *,double *,double *);
static void ysjcm5c(double *,double *,double *,double *,double *,
                    double *,double *,double *);
static void ysjcml5c(double *,double *,double *,double *,double *,
                     double *,double *);
static void ysparfngc(double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,double *);
static void yspbfngc(int,int,double *,double *ksipp,double *pflow,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *);
 void ssipbfp3(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: node - boundary(node)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - bc: 3 active
 cc  Equation : 10002       Line node - bc: 8 passive
 cc  Equation : 10003       Line node - bc: 9 passive
 cc  Equation : 10004       Line node - bc: 10 passive
 cc  Equation : 10005       Line node - bc: 17 passive
 cc  Equation : 10006       Line node - bc: 18 active
 cc  Equation : 10007       Line node - bc: 19 active
 cc  Equation : 10008       Line node - bc: 25 passive
 cc  Equation : 10009       Line node - bc: 29 passive
 cc  Equation : 10010       Line node - bc: 30 passive
 cc  Equation : 10011       Line node - bc: 31 passive
 cc  Equation : 10012       Line node - bc: 32 passive
 cc  Equation : 10013       Line node - bc: 33 passive
 cc  Equation : 10014       Line node - bc: 34 passive
 cc  Equation : 10015       Line node - bc: 35 passive
 cc  Equation : 10016       Line node - bc: 36 active
 cc  Equation : 10017       Line node - bc: 37 passive
 cc  Equation : 10018       Line node - bc: 38 passive
 cc  Equation : 10019       Line node - bc: 39 active
 cc  Equation : 10020       Line node - bc: 40 passive
 cc  Equation : 10021       Line node - bc: 41 passive
 cc  Equation : 10022       Line node - bc: 42 passive
 cc  Equation : 10023       Line node - bc: 43 passive
 cc  Equation : 10024       Line node - bc: 44 active
 cc  Equation : 10025       Line node - bc: 45 active
 cc  Equation : 10026       Line node - bc: 46 passive
 cc  Equation : 10027       Line node - bc: 49 passive
 cc  Equation : 10028       Line node - bc: 51 passive
 cc  Equation : 10029       Line node - bc: 52 active
 cc  Equation : 10030       Line node - bc: 54 active
 cc  Equation : 10031       Line node - bc: 55 passive
 cc  Equation : 10032       Line node - bc: 56 passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_1,f_2,f_3,f_4,f_54,f_39,f_38,f_81,f_83,f_69,f_70,f_71,f_61,f_pp;
 static double kf0=0.0,kf1=1.0,eps=1.0e-8;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line: 3, node: 82, bc: 2, alien: line# 2, node# 27, task cc_2
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(3)=chkpi4*sidipbc_3(3)*sidipbc_3(3);
 yspflowp1c(&sipbc_3(2),&ccfipnt_2(27),&ccxfpnt_2(27),&ccdlpnt_2(27),&ccdvgpnt_2(27),&ccznode_2(27),
  &ccypbc_2(2),&cckdpbc_2(2),&ccfipbc_2(2),&ccdpbc_2(2),&sipflowpb_3(3,2),&sipflowpbv_3(3,2));
 sizpbc_3(3)=sizpnt_3(82)+siypbc_3(3)-sizbc_3(2)-ccypbc_2(2);
 yspflowp1c(&sippnt_3(82),&sifipnt_3(82),&sixfpnt_3(82),&sidlpnt_3(82),&sidvgpnt_3(82),&siznode_3(82),
  &siypbc_3(3),&sikdpbc_3(3),&sifipbc_3(3),&sidpbc_3(3),&sipflowpb_3(3,1),&sipflowpbv_3(3,1));
 f_54=sivlvpbc_3(3)*sivlvpbc_3(3)*siksipbc_3(3)*siksipbc_3(3);
 yspbfngc(2,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&ccdvgpnt_p_2(27),&ccdlpnt_p_2(27),
   &sidvgpnt_3(82),&ccdvgpnt_2(27),&sidlpnt_3(82),&ccdlpnt_2(27),&sidpbc_3(3),&ccdpbc_2(2),
   &sifipbc_3(3),&ccfipbc_2(2),&sizpbc_3(3),&sispbc_3(3),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
   &sifipnt_3(82),&ccfipnt_2(27),&ccy28delpnt_2(27),&ccvpnt_2(27),&siwsoundpnt_3(82,2),
   &ccwsoundpnt_2(27,2),&sidpbpl_3(3),&ccdpbpl_2(2));
 ysypbp5c(2,63,561,2007,81,300,556,2002,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line: 8, node: 29, bc: 7, alien: line# 37, node# 118, task cv_3
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(7,63,216,1662,28,247,214,1660,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(8));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10003 Line: 9, node: 32, bc: 8, alien: line# 32, node# 95, task si_2
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(8,63,231,1677,31,250,229,1675,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(9));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10004 Line: 10, node: 33, bc: 17, alien: line# 21, node# 35, task si_2
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(9,63,235,1681,32,251,233,1679,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(10));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10005 Line: 17, node: 99, bc: 15, alien: line# 38, node# 118, task cv_3
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(16,63,685,2131,98,317,683,2129,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(17));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10006 Line: 18, node: 100, bc: 19, alien: line# 26, node# 22, task vr_1
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(18)=chkpi4*sidipbc_3(18)*sidipbc_3(18);
 yspflowp1c(&sipbc_3(19),&vrfipnt_1(22),&vrxfpnt_1(22),&vrdlpnt_1(22),&vrdvgpnt_1(22),&vrznode_1(22),
  &vrypbc_1(26),&vrkdpbc_1(26),&vrfipbc_1(26),&vrdpbc_1(26),&sipflowpb_3(18,2),&sipflowpbv_3(18,2));
 sizpbc_3(18)=sizpnt_3(100)+siypbc_3(18)-sizbc_3(19)-vrypbc_1(26);
 yspflowp1c(&sippnt_3(100),&sifipnt_3(100),&sixfpnt_3(100),&sidlpnt_3(100),&sidvgpnt_3(100),&siznode_3(100),
  &siypbc_3(18),&sikdpbc_3(18),&sifipbc_3(18),&sidpbc_3(18),&sipflowpb_3(18,1),&sipflowpbv_3(18,1));
 f_54=sivlvpbc_3(18)*sivlvpbc_3(18)*siksipbc_3(18)*siksipbc_3(18);
 yspbfngc(17,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&vrdvgpnt_p_1(22),&vrdlpnt_p_1(22),
   &sidvgpnt_3(100),&vrdvgpnt_1(22),&sidlpnt_3(100),&vrdlpnt_1(22),&sidpbc_3(18),&vrdpbc_1(26),
   &sifipbc_3(18),&vrfipbc_1(26),&sizpbc_3(18),&sispbc_3(18),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
   &sifipnt_3(100),&vrfipnt_1(22),&vry28delpnt_1(22),&vrvpnt_1(22),&siwsoundpnt_3(100,2),
   &vrwsoundpnt_1(22,2),&sidpbpl_3(18),&vrdpbpl_1(26));
 ysypbp5c(17,63,689,2135,99,318,687,2133,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10007 Line: 19, node: 101, bc: 18, alien: line# 27, node# 111, task vr_1
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(19)=chkpi4*sidipbc_3(19)*sidipbc_3(19);
 yspflowp1c(&sipbc_3(18),&vrfipnt_1(111),&vrxfpnt_1(111),&vrdlpnt_1(111),&vrdvgpnt_1(111),&vrznode_1(111),
  &vrypbc_1(27),&vrkdpbc_1(27),&vrfipbc_1(27),&vrdpbc_1(27),&sipflowpb_3(19,2),&sipflowpbv_3(19,2));
 sizpbc_3(19)=sizpnt_3(101)+siypbc_3(19)-sizbc_3(18)-vrypbc_1(27);
 yspflowp1c(&sippnt_3(101),&sifipnt_3(101),&sixfpnt_3(101),&sidlpnt_3(101),&sidvgpnt_3(101),&siznode_3(101),
  &siypbc_3(19),&sikdpbc_3(19),&sifipbc_3(19),&sidpbc_3(19),&sipflowpb_3(19,1),&sipflowpbv_3(19,1));
 f_54=sivlvpbc_3(19)*sivlvpbc_3(19)*siksipbc_3(19)*siksipbc_3(19);
 yspbfngc(18,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&vrdvgpnt_p_1(111),&vrdlpnt_p_1(111),
   &sidvgpnt_3(101),&vrdvgpnt_1(111),&sidlpnt_3(101),&vrdlpnt_1(111),&sidpbc_3(19),&vrdpbc_1(27),
   &sifipbc_3(19),&vrfipbc_1(27),&sizpbc_3(19),&sispbc_3(19),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
   &sifipnt_3(101),&vrfipnt_1(111),&vry28delpnt_1(111),&vrvpnt_1(111),&siwsoundpnt_3(101,2),
   &vrwsoundpnt_1(111,2),&sidpbpl_3(19),&vrdpbpl_1(27));
 ysypbp5c(18,63,693,2139,100,319,691,2137,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10008 Line: 25, node: 145, bc: 25, alien: line# 40, node# 39, task cv_3
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(24,63,1001,2447,144,363,999,2445,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(25));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10009 Line: 29, node: 146, bc: 36, alien: line# 3, node# 92, task si_2
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(28,63,1005,2451,145,364,1003,2449,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(29));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10010 Line: 30, node: 147, bc: 35, alien: line# 33, node# 20, task si_2
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(29,63,1009,2455,146,365,1007,2453,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(30));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10011 Line: 31, node: 151, bc: 37, alien: line# 2, node# 10, task si_1
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(30,63,1043,2489,150,369,1041,2487,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(31));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10012 Line: 32, node: 152, bc: 38, alien: line# 11, node# 58, task si_1
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(31,63,1047,2493,151,370,1045,2491,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(32));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10013 Line: 33, node: 153, bc: 39, alien: line# 30, node# 103, task si_1
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(32,63,1051,2497,152,371,1049,2495,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(33));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10014 Line: 34, node: 155, bc: 40, alien: line# 4, node# 9, task si_4
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(33,63,1065,2511,154,373,1063,2509,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(34));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10015 Line: 35, node: 156, bc: 41, alien: line# 3, node# 8, task si_4
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(34,63,1069,2515,155,374,1067,2513,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(35));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10016 Line: 36, node: 157, bc: 42, alien: line# 4, node# 52, task cc_2
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(36)=chkpi4*sidipbc_3(36)*sidipbc_3(36);
 yspflowp1c(&sipbc_3(42),&ccfipnt_2(52),&ccxfpnt_2(52),&ccdlpnt_2(52),&ccdvgpnt_2(52),&ccznode_2(52),
  &ccypbc_2(4),&cckdpbc_2(4),&ccfipbc_2(4),&ccdpbc_2(4),&sipflowpb_3(36,2),&sipflowpbv_3(36,2));
 sizpbc_3(36)=sizpnt_3(157)+siypbc_3(36)-sizbc_3(42)-ccypbc_2(4);
 yspflowp1c(&sippnt_3(157),&sifipnt_3(157),&sixfpnt_3(157),&sidlpnt_3(157),&sidvgpnt_3(157),&siznode_3(157),
  &siypbc_3(36),&sikdpbc_3(36),&sifipbc_3(36),&sidpbc_3(36),&sipflowpb_3(36,1),&sipflowpbv_3(36,1));
 f_54=sivlvpbc_3(36)*sivlvpbc_3(36)*siksipbc_3(36)*siksipbc_3(36);
 yspbfngc(35,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&ccdvgpnt_p_2(52),&ccdlpnt_p_2(52),
   &sidvgpnt_3(157),&ccdvgpnt_2(52),&sidlpnt_3(157),&ccdlpnt_2(52),&sidpbc_3(36),&ccdpbc_2(4),
   &sifipbc_3(36),&ccfipbc_2(4),&sizpbc_3(36),&sispbc_3(36),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
   &sifipnt_3(157),&ccfipnt_2(52),&ccy28delpnt_2(52),&ccvpnt_2(52),&siwsoundpnt_3(157,2),
   &ccwsoundpnt_2(52,2),&sidpbpl_3(36),&ccdpbpl_2(4));
 ysypbp5c(35,63,1073,2519,156,375,1071,2517,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10017 Line: 37, node: 158, bc: 43, alien: line# 3, node# 14, task si_1
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(36,63,1077,2523,157,376,1075,2521,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(37));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10018 Line: 38, node: 159, bc: 44, alien: line# 9, node# 30, task si_4
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(37,63,1081,2527,158,377,1079,2525,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(38));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10019 Line: 39, node: 160, bc: 45, alien: line# 1, node# 2, task cc_2
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(39)=chkpi4*sidipbc_3(39)*sidipbc_3(39);
 yspflowp1c(&sipbc_3(45),&ccfipnt_2(2),&ccxfpnt_2(2),&ccdlpnt_2(2),&ccdvgpnt_2(2),&ccznode_2(2),
  &ccypbc_2(1),&cckdpbc_2(1),&ccfipbc_2(1),&ccdpbc_2(1),&sipflowpb_3(39,2),&sipflowpbv_3(39,2));
 sizpbc_3(39)=sizpnt_3(160)+siypbc_3(39)-sizbc_3(45)-ccypbc_2(1);
 yspflowp1c(&sippnt_3(160),&sifipnt_3(160),&sixfpnt_3(160),&sidlpnt_3(160),&sidvgpnt_3(160),&siznode_3(160),
  &siypbc_3(39),&sikdpbc_3(39),&sifipbc_3(39),&sidpbc_3(39),&sipflowpb_3(39,1),&sipflowpbv_3(39,1));
 f_54=sivlvpbc_3(39)*sivlvpbc_3(39)*siksipbc_3(39)*siksipbc_3(39);
 yspbfngc(38,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&ccdvgpnt_p_2(2),&ccdlpnt_p_2(2),
   &sidvgpnt_3(160),&ccdvgpnt_2(2),&sidlpnt_3(160),&ccdlpnt_2(2),&sidpbc_3(39),&ccdpbc_2(1),
   &sifipbc_3(39),&ccfipbc_2(1),&sizpbc_3(39),&sispbc_3(39),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
   &sifipnt_3(160),&ccfipnt_2(2),&ccy28delpnt_2(2),&ccvpnt_2(2),&siwsoundpnt_3(160,2),
   &ccwsoundpnt_2(2,2),&sidpbpl_3(39),&ccdpbpl_2(1));
 ysypbp5c(38,63,1085,2531,159,378,1083,2529,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10020 Line: 40, node: 161, bc: 46, alien: line# 20, node# 107, task si_1
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(39,63,1089,2535,160,379,1087,2533,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(40));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10021 Line: 41, node: 162, bc: 47, alien: line# 11, node# 32, task si_4
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(40,63,1093,2539,161,380,1091,2537,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(41));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10022 Line: 42, node: 163, bc: 48, alien: line# 12, node# 62, task si_1
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(41,63,1097,2543,162,381,1095,2541,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(42));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10023 Line: 43, node: 164, bc: 49, alien: line# 10, node# 31, task si_4
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(42,63,1101,2547,163,382,1099,2545,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(43));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10024 Line: 44, node: 170, bc: 50, alien: line# 5, node# 88, task ch_1
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(44)=chkpi4*sidipbc_3(44)*sidipbc_3(44);
 yspflowp1c(&sipbc_3(50),&chfipnt_1(88),&chxfpnt_1(88),&chdlpnt_1(88),&chdvgpnt_1(88),&chznode_1(88),
  &chypbc_1(5),&chkdpbc_1(5),&chfipbc_1(5),&chdpbc_1(5),&sipflowpb_3(44,2),&sipflowpbv_3(44,2));
 sizpbc_3(44)=sizpnt_3(170)+siypbc_3(44)-sizbc_3(50)-chypbc_1(5);
 yspflowp1c(&sippnt_3(170),&sifipnt_3(170),&sixfpnt_3(170),&sidlpnt_3(170),&sidvgpnt_3(170),&siznode_3(170),
  &siypbc_3(44),&sikdpbc_3(44),&sifipbc_3(44),&sidpbc_3(44),&sipflowpb_3(44,1),&sipflowpbv_3(44,1));
 f_54=sivlvpbc_3(44)*sivlvpbc_3(44)*siksipbc_3(44)*siksipbc_3(44);
 yspbfngc(43,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&chdvgpnt_p_1(88),&chdlpnt_p_1(88),
   &sidvgpnt_3(170),&chdvgpnt_1(88),&sidlpnt_3(170),&chdlpnt_1(88),&sidpbc_3(44),&chdpbc_1(5),
   &sifipbc_3(44),&chfipbc_1(5),&sizpbc_3(44),&sispbc_3(44),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
   &sifipnt_3(170),&chfipnt_1(88),&chy28delpnt_1(88),&chvpnt_1(88),&siwsoundpnt_3(170,2),
   &chwsoundpnt_1(88,2),&sidpbpl_3(44),&chdpbpl_1(5));
 ysypbp5c(43,63,1137,2583,169,388,1135,2581,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10025 Line: 45, node: 171, bc: 51, alien: line# 18, node# 49, task sa_2
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(45)=chkpi4*sidipbc_3(45)*sidipbc_3(45);
 yspflowp1c(&sipbc_3(51),&safipnt_2(49),&saxfpnt_2(49),&sadlpnt_2(49),&sadvgpnt_2(49),&saznode_2(49),
  &saypbc_2(18),&sakdpbc_2(18),&safipbc_2(18),&sadpbc_2(18),&sipflowpb_3(45,2),&sipflowpbv_3(45,2));
 sizpbc_3(45)=sizpnt_3(171)+siypbc_3(45)-sizbc_3(51)-saypbc_2(18);
 yspflowp1c(&sippnt_3(171),&sifipnt_3(171),&sixfpnt_3(171),&sidlpnt_3(171),&sidvgpnt_3(171),&siznode_3(171),
  &siypbc_3(45),&sikdpbc_3(45),&sifipbc_3(45),&sidpbc_3(45),&sipflowpb_3(45,1),&sipflowpbv_3(45,1));
 f_54=sivlvpbc_3(45)*sivlvpbc_3(45)*siksipbc_3(45)*siksipbc_3(45);
 yspbfngc(44,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&sadvgpnt_p_2(49),&sadlpnt_p_2(49),
   &sidvgpnt_3(171),&sadvgpnt_2(49),&sidlpnt_3(171),&sadlpnt_2(49),&sidpbc_3(45),&sadpbc_2(18),
   &sifipbc_3(45),&safipbc_2(18),&sizpbc_3(45),&sispbc_3(45),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
   &sifipnt_3(171),&safipnt_2(49),&say28delpnt_2(49),&savpnt_2(49),&siwsoundpnt_3(171,2),
   &sawsoundpnt_2(49,2),&sidpbpl_3(45),&sadpbpl_2(18));
 ysypbp5c(44,63,1141,2587,170,389,1139,2585,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10026 Line: 46, node: 176, bc: 52, alien: line# 22, node# 105, task si_2
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(45,63,1176,2622,175,394,1174,2620,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(46));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10027 Line: 49, node: 181, bc: 56, alien: line# 1, node# 32, task sa_2
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(48,63,1202,2648,180,399,1200,2646,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(49));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10028 Line: 51, node: 183, bc: 57, alien: line# 12, node# 33, task si_4
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(50,63,1210,2656,182,401,1208,2654,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(51));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10029 Line: 52, node: 182, bc: 58, alien: line# 6, node# 87, task ch_1
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(52)=chkpi4*sidipbc_3(52)*sidipbc_3(52);
 yspflowp1c(&sipbc_3(58),&chfipnt_1(87),&chxfpnt_1(87),&chdlpnt_1(87),&chdvgpnt_1(87),&chznode_1(87),
  &chypbc_1(6),&chkdpbc_1(6),&chfipbc_1(6),&chdpbc_1(6),&sipflowpb_3(52,2),&sipflowpbv_3(52,2));
 sizpbc_3(52)=sizpnt_3(182)+siypbc_3(52)-sizbc_3(58)-chypbc_1(6);
 yspflowp1c(&sippnt_3(182),&sifipnt_3(182),&sixfpnt_3(182),&sidlpnt_3(182),&sidvgpnt_3(182),&siznode_3(182),
  &siypbc_3(52),&sikdpbc_3(52),&sifipbc_3(52),&sidpbc_3(52),&sipflowpb_3(52,1),&sipflowpbv_3(52,1));
 f_54=sivlvpbc_3(52)*sivlvpbc_3(52)*siksipbc_3(52)*siksipbc_3(52);
 yspbfngc(51,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&chdvgpnt_p_1(87),&chdlpnt_p_1(87),
   &sidvgpnt_3(182),&chdvgpnt_1(87),&sidlpnt_3(182),&chdlpnt_1(87),&sidpbc_3(52),&chdpbc_1(6),
   &sifipbc_3(52),&chfipbc_1(6),&sizpbc_3(52),&sispbc_3(52),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
   &sifipnt_3(182),&chfipnt_1(87),&chy28delpnt_1(87),&chvpnt_1(87),&siwsoundpnt_3(182,2),
   &chwsoundpnt_1(87,2),&sidpbpl_3(52),&chdpbpl_1(6));
 ysypbp5c(51,63,1206,2652,181,400,1204,2650,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10030 Line: 54, node: 198, bc: 60, alien: line# 9, node# 255, task ch_1
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(54)=chkpi4*sidipbc_3(54)*sidipbc_3(54);
 yspflowp1c(&sipbc_3(60),&chfipnt_1(255),&chxfpnt_1(255),&chdlpnt_1(255),&chdvgpnt_1(255),&chznode_1(255),
  &chypbc_1(9),&chkdpbc_1(9),&chfipbc_1(9),&chdpbc_1(9),&sipflowpb_3(54,2),&sipflowpbv_3(54,2));
 sizpbc_3(54)=sizpnt_3(198)+siypbc_3(54)-sizbc_3(60)-chypbc_1(9);
 yspflowp1c(&sippnt_3(198),&sifipnt_3(198),&sixfpnt_3(198),&sidlpnt_3(198),&sidvgpnt_3(198),&siznode_3(198),
  &siypbc_3(54),&sikdpbc_3(54),&sifipbc_3(54),&sidpbc_3(54),&sipflowpb_3(54,1),&sipflowpbv_3(54,1));
 f_54=sivlvpbc_3(54)*sivlvpbc_3(54)*siksipbc_3(54)*siksipbc_3(54);
 yspbfngc(53,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&chdvgpnt_p_1(255),&chdlpnt_p_1(255),
   &sidvgpnt_3(198),&chdvgpnt_1(255),&sidlpnt_3(198),&chdlpnt_1(255),&sidpbc_3(54),&chdpbc_1(9),
   &sifipbc_3(54),&chfipbc_1(9),&sizpbc_3(54),&sispbc_3(54),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
   &sifipnt_3(198),&chfipnt_1(255),&chy28delpnt_1(255),&chvpnt_1(255),&siwsoundpnt_3(198,2),
   &chwsoundpnt_1(255,2),&sidpbpl_3(54),&chdpbpl_1(9));
 ysypbp5c(53,63,1315,2761,197,416,1313,2759,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10031 Line: 55, node: 100, bc: 61, alien: line# 35, node# 422, task th_1
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(54,63,689,2135,99,318,687,2133,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(55));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10032 Line: 56, node: 101, bc: 62, alien: line# 73, node# 414, task th_1
 cc    Current line is passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysypbp5c(55,63,693,2139,100,319,691,2137,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3,&sikpbc_3(56));
}
//****************************************************
static void ysypbp5c(int j,int npb,int i_151,int i_152,int i_1,int i_11,int i_101,int i_121,
 double *y1m8,double *agm8,double *fpbc,double *fbcp,double *dfpbc,
 double *dfbcp,double *dfpbc_fi,double *dtt,double *kpbc)
{
 agm8[i_151]+=dfpbc_fi[j]*(*dtt);
 agm8[i_152]-=dfpbc_fi[npb+j]*(*dtt);
 y1m8[i_1]  -=fpbc[j]+fbcp[j];
 y1m8[i_11] -=fpbc[npb+j]+fbcp[npb+j];
 agm8[i_101]+=(dfpbc[j]+dfbcp[j])*(*kpbc);
 agm8[i_121]+=(dfpbc[npb+j]+dfbcp[npb+j])*(*kpbc);
}
//****************************************************
static void ysparfngc(double *dppnt,double *dppnt_l,double *dvgpnt_1,
    double *dlpnt_1,double *dvgpnt_2,double *dlpnt_2,double *fipp_1,
    double *fipp_2,double *zpp,double *partpp_1,double *partpp_2)
{
 double f_21,f_22,f_23,f_24,f_2;
 static double kf0=0.0,kf1=1.0,kf4=4.0,visc=3.16,kfp05=0.05;

 f_21=fmax(kf0, ((*dppnt)  +(*zpp)*(*dvgpnt_1))*(*fipp_1));
 f_22=fmax(kf0, ((*dppnt_l)+(*zpp)*(*dlpnt_1)) *(kf1-(*fipp_1)));
 f_23=fmax(kf0,-((*dppnt)  +(*zpp)*(*dvgpnt_2))*(*fipp_2));
 f_24=fmax(kf0,-((*dppnt_l)+(*zpp)*(*dlpnt_2)) *(kf1-(*fipp_2)));

 f_2=f_21+f_22+f_23+f_24+kf4;

 f_21=(f_21+kf1)/(f_2+sqrt(*dvgpnt_1)*visc);
 f_22=(f_22+kf1)/(f_2+sqrt(*dlpnt_1)*visc);
 f_23=(f_23+kf1)/(f_2+sqrt(*dvgpnt_2)*visc);
 f_24=(f_24+kf1)/(f_2+sqrt(*dlpnt_2)*visc);

 (*partpp_1)+=kfp05*(f_21+f_22-(*partpp_1));
 (*partpp_2)+=kfp05*(f_23+f_24-(*partpp_2));
}
//****************************************************
static void ysjcmpblc(double *,double *,double *,double *,double *,double *,
                      double *,double *,double *);
static void ysjcmpbvc(double *,double *,double *,double *,double *,double *,
                      double *,double *,double *,double *);
static void yspbfngc(int j,int npp,double *pflowv,double *ksipp,double *pflow,
    double *dvg_p2,double *dl_p2,double *dvgp1,double *dvgp2,double *dlp1,
    double *dlp2,double *dpp1,double *dpp2,double *fipp1,double *fipp2,
    double *zpp,double *spp,double *dtt,double *part,double *fpp1,double *fpp2,
    double *dfpp1,double *dfpp2,double *dfpp1_fi,double *dfpp2_fi,double *slipp,
    double *fip1,double *fip2,double *del2,double *vp2,double *wsound1,
    double *wsound2,double *dppl1,double *dppl2)
{
 static double kf1=1.0,eps=1.0e-4;
 double f_37,f_11,f_12,f_87,f_2,f_3,f_s,f_22,f_23,flimvg,fliml;
 f_37=(*zpp)*chkg;
 f_22=pflowv[j]-pflowv[j+npp];
 f_23=pflow[j]-pflow[j+npp];
 ysparfngc(&f_22,&f_23,dvgp1,dlp1,dvgp2,dlp2,fipp1,fipp2,&f_37,&part[j],&part[j+npp]);
 f_11=pflowv[j]+(*dvgp1)*f_37-pflowv[j+npp];
 flimvg=(*vp2)*fabs(f_11/(*dtt))*(*dvg_p2)*(*fip2);
 f_12=pflow[j]+(*dlp1)*f_37-pflow[j+npp];
 fliml=(*vp2)*fabs(f_12/(*dtt))*(*dl_p2)*(kf1-(*fip2));
 f_2=(kf1+(*slipp)*sqrt((*dvgp1)/(*dpp1)))/((*slipp)+kf1);
 f_3=(kf1+(*slipp)*sqrt((*dlp1)/(*dpp1)))/((*slipp)+kf1);
 f_87=(*spp)*part[j];
 f_s=(*ksipp)*f_2*(*fipp1)*(*fipp1);
 ysjcmpbvc(&f_11,&flimvg,dvgp1,&fpp1[j],&dfpp1[j],&f_s,&f_87,dtt,del2,wsound1);
 dfpp1_fi[j]=fpp1[j]/((*fipp1)+eps);
 f_s=(*ksipp)*f_3*(kf1-(*fipp1))*(kf1-(*fipp1));
 ysjcmpblc(&f_12,&fliml,dlp1,&fpp1[j+npp],&dfpp1[j+npp],&f_s,&f_87,dtt,del2);
 dfpp1_fi[j+npp]=fpp1[j+npp]/((kf1-(*fipp1))+eps);
 (*dppl1)=-f_12;
 f_11=pflowv[j+npp]-pflowv[j]-(*dvgp2)*f_37;
 flimvg=(*vp2)*fabs(f_11/(*dtt))*(*dvg_p2)*(*fip2);
 f_12=pflow[j+npp]-pflow[j]-(*dlp2)*f_37;
 fliml=(*vp2)*fabs(f_12/(*dtt))*(*dl_p2)*(kf1-(*fip2));
 f_2=(kf1+(*slipp)*sqrt((*dvgp2)/(*dpp2)))/((*slipp)+kf1);
 f_3=(kf1+(*slipp)*sqrt((*dlp2)/(*dpp2)))/((*slipp)+kf1);
 f_87=(*spp)*part[j+npp];
 f_s=(*ksipp)*f_2*(*fipp2)*(*fipp2);
 ysjcmpbvc(&f_11,&flimvg,dvgp2,&fpp2[j],&dfpp2[j],&f_s,&f_87,dtt,del2,wsound2);
 dfpp2_fi[j]=fpp2[j]/((*fipp2)+eps);
 fpp2[j]=-fpp2[j];
 f_s=(*ksipp)*f_3*(kf1-(*fipp2))*(kf1-(*fipp2));
 ysjcmpblc(&f_12,&fliml,dlp2,&fpp2[j+npp],&dfpp2[j+npp],&f_s,&f_87,dtt,del2);
 dfpp2_fi[j+npp]=fpp2[j+npp]/((kf1-(*fipp2))+eps);
 fpp2[j+npp]=-fpp2[j+npp];
 (*dppl2)=-f_12;
}
//****************************************************
static void ysjcmpblc(double *dpp,double *dw2,double *dpnt,double *fpp,double *dfpp,
            double *afpp,double *sf,double *dt,double *del)
{
 double f_7,f_1,f_2,f_3,f_4;
 static double visc=3.16,eps=1.e-8,kf0=0.0,kf2=2.0,kf1=1.0;
 f_1=(*afpp)*(*sf);
 f_7=fmax(sqrt(f_1*(*dpnt))*visc,eps);
 f_2=fmax((*dpp),kf0);
 f_3=sqrt(f_7*f_7+kf2*f_1*(*dpnt)*(*sf)*f_2)-f_7;
 f_4=(*dw2)*(kf1-(*del))*(*afpp)/((*afpp)+eps)*f_2/(f_2+kf1);
 if(f_3<f_4) (*fpp)=f_3;
 else (*fpp)=fmax(f_3*(*del),f_4);
 (*dfpp)=(*fpp)*(*dt)/(fabs(*dpp)+eps);
}
//****************************************************
static void ysjcmpbvc(double *dpp,double *dw2,double *dpnt,double *fpp,double *dfpp,
            double *afpp,double *sf,double *dt,double *del,double *wsound)
{
 double f_7,f_1,f_2,f_3,f_4;
 static double visc=3.16,eps=1.e-8,kf0=0.0,kf2=2.0,kf1=1.0;
 f_1=(*afpp)*(*sf);
 f_7=fmax(sqrt(f_1*(*dpnt))*visc,eps);
 f_2=fmax((*dpp),kf0);
 f_3=fmin(sqrt(f_7*f_7+kf2*f_1*(*dpnt)*(*sf)*f_2)-f_7,sqrt((*wsound)*f_1*(*sf)));
 f_4=(*dw2)*(kf1-(*del))*(*afpp)/((*afpp)+eps)*f_2/(f_2+kf1);
 if(f_3<f_4) (*fpp)=f_3;
 else (*fpp)=fmax(f_3*(*del),f_4);
 (*dfpp)=(*fpp)*(*dt)/(fabs(*dpp)+eps);
}

/*program ssipbfph3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfph3.h"
/*global cchvgpnt_2 */
/*global cchlpnt_2 */
/*global ccdlpnt_2 */
/*global cccsgaspnt_2 */
/*global cccgaspnt_2 */
/*global cccxlpnt_2 */
/*global cccsxlpnt_2 */
/*global cccxvgpnt_2 */
/*global ccpflowpb_2 */
/*global ccdpbpl_2 */
/*global cctmpnt_2 */
/*global cckmcpnt_2 */
/*global cvhvgpnt_3 */
/*global cvhlpnt_3 */
/*global cvdlpnt_3 */
/*global cvcsgaspnt_3 */
/*global cvcgaspnt_3 */
/*global cvcxlpnt_3 */
/*global cvcsxlpnt_3 */
/*global cvcxvgpnt_3 */
/*global cvpflowpb_3 */
/*global cvdpbpl_3 */
/*global cvtmpnt_3 */
/*global cvkmcpnt_3 */
/*global sihvgpnt_2 */
/*global sihlpnt_2 */
/*global sidlpnt_2 */
/*global sicsgaspnt_2 */
/*global sicgaspnt_2 */
/*global sicxlpnt_2 */
/*global sicsxlpnt_2 */
/*global sicxvgpnt_2 */
/*global sipflowpb_2 */
/*global sidpbpl_2 */
/*global sitmpnt_2 */
/*global sikmcpnt_2 */
/*global vrhvgpnt_1 */
/*global vrhlpnt_1 */
/*global vrdlpnt_1 */
/*global vrcsgaspnt_1 */
/*global vrcgaspnt_1 */
/*global vrcxlpnt_1 */
/*global vrcsxlpnt_1 */
/*global vrcxvgpnt_1 */
/*global vrpflowpb_1 */
/*global vrdpbpl_1 */
/*global vrtmpnt_1 */
/*global vrkmcpnt_1 */
/*global sihvgpnt_1 */
/*global sihlpnt_1 */
/*global sidlpnt_1 */
/*global sicsgaspnt_1 */
/*global sicgaspnt_1 */
/*global sicxlpnt_1 */
/*global sicsxlpnt_1 */
/*global sicxvgpnt_1 */
/*global sipflowpb_1 */
/*global sidpbpl_1 */
/*global sitmpnt_1 */
/*global sikmcpnt_1 */
/*global sihvgpnt_4 */
/*global sihlpnt_4 */
/*global sidlpnt_4 */
/*global sicsgaspnt_4 */
/*global sicgaspnt_4 */
/*global sicxlpnt_4 */
/*global sicsxlpnt_4 */
/*global sicxvgpnt_4 */
/*global sipflowpb_4 */
/*global sidpbpl_4 */
/*global sitmpnt_4 */
/*global sikmcpnt_4 */
/*global chhvgpnt_1 */
/*global chhlpnt_1 */
/*global chdlpnt_1 */
/*global chcsgaspnt_1 */
/*global chcgaspnt_1 */
/*global chcxlpnt_1 */
/*global chcsxlpnt_1 */
/*global chcxvgpnt_1 */
/*global chpflowpb_1 */
/*global chdpbpl_1 */
/*global chtmpnt_1 */
/*global chkmcpnt_1 */
/*global sahvgpnt_2 */
/*global sahlpnt_2 */
/*global sadlpnt_2 */
/*global sacsgaspnt_2 */
/*global sacgaspnt_2 */
/*global sacxlpnt_2 */
/*global sacsxlpnt_2 */
/*global sacxvgpnt_2 */
/*global sapflowpb_2 */
/*global sadpbpl_2 */
/*global satmpnt_2 */
/*global sakmcpnt_2 */
/*global thhvgpnt_1 */
/*global thhlpnt_1 */
/*global thdlpnt_1 */
/*global thcsgaspnt_1 */
/*global thcgaspnt_1 */
/*global thcxlpnt_1 */
/*global thcsxlpnt_1 */
/*global thcxvgpnt_1 */
/*global thpflowpb_1 */
/*global thdpbpl_1 */
/*global thtmpnt_1 */
/*global thkmcpnt_1 */
/*global sihvgpnt_3 */
/*global siy18pnt_3 */
/*global sifinpnt_3 */
/*global sicgaspnt_3 */
/*global sicxvgpnt_3 */
/*global sicxlpnt_3 */
/*global sihlpnt_3 */
/*global sipflowpb_3 */
/*global sifpbc_3 */
/*global sifbcp_3 */
/*global sidtt_3 */
/*global sidipbc_3 */
/*global silrpb_3 */
/*global silmpb_3 */
/*global sidmpb_3 */
/*global sitmpnt_3 */
/*global sikmcpnt_3 */
static void ystmpp5c(double *,double *,double *,double *,double *,
 double *,double *,double *,double *);
static void ysypbninc(int,int,int,int,double *,double *,
        double *,double *,double *,double *);
 void ssipbfph3(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
  double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: node - boundary(node)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - boundary number : 3
 cc  Equation : 10002       Line node - boundary number : 8
 cc  Equation : 10003       Line node - boundary number : 9
 cc  Equation : 10004       Line node - boundary number : 10
 cc  Equation : 10005       Line node - boundary number : 17
 cc  Equation : 10006       Line node - boundary number : 18
 cc  Equation : 10007       Line node - boundary number : 19
 cc  Equation : 10008       Line node - boundary number : 25
 cc  Equation : 10009       Line node - boundary number : 29
 cc  Equation : 10010       Line node - boundary number : 30
 cc  Equation : 10011       Line node - boundary number : 31
 cc  Equation : 10012       Line node - boundary number : 32
 cc  Equation : 10013       Line node - boundary number : 33
 cc  Equation : 10014       Line node - boundary number : 34
 cc  Equation : 10015       Line node - boundary number : 35
 cc  Equation : 10016       Line node - boundary number : 36
 cc  Equation : 10017       Line node - boundary number : 37
 cc  Equation : 10018       Line node - boundary number : 38
 cc  Equation : 10019       Line node - boundary number : 39
 cc  Equation : 10020       Line node - boundary number : 40
 cc  Equation : 10021       Line node - boundary number : 41
 cc  Equation : 10022       Line node - boundary number : 42
 cc  Equation : 10023       Line node - boundary number : 43
 cc  Equation : 10024       Line node - boundary number : 44
 cc  Equation : 10025       Line node - boundary number : 45
 cc  Equation : 10026       Line node - boundary number : 46
 cc  Equation : 10027       Line node - boundary number : 49
 cc  Equation : 10028       Line node - boundary number : 51
 cc  Equation : 10029       Line node - boundary number : 52
 cc  Equation : 10030       Line node - boundary number : 54
 cc  Equation : 10031       Line node - boundary number : 55
 cc  Equation : 10032       Line node - boundary number : 56
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1;
 static double kf1=1.0,kf0=0.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line 3, node 82, alien: line# 2, node# 27, task cc_2
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(3,2)/ccdlpnt_2(27)*ccdpbpl_2(2));
 y1mhvg8[81]+=-sifbcp_3(3,1)*(cchvgpnt_2(27)-sihvgpnt_3(82));
 y1mhl8[81]+=-sifbcp_3(3,2)*(cchlpnt_2(27)-sihlpnt_3(82))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+81]+=-sifbcp_3(3,1)*(cccgaspnt_2(27,ii)-sicgaspnt_3(82,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+81]+=-sifbcp_3(3,1)*(cccxvgpnt_2(27,ii)-sicxvgpnt_3(82,ii));
  y1cxl8[231*(ii-1)+81]+=-sifbcp_3(3,2)*(cccxlpnt_2(27,ii)-sicxlpnt_3(82,ii));
 }
 ysypbninc(2,81,207,63,&cccsgaspnt_2(27),&cccsxlpnt_2(27),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 ystmpp5c(&silmpb_3(3),&sidipbc_3(3),&sidmpb_3(3),&silrpb_3(3),&sikmcpnt_3(82),
   &cckmcpnt_2(27),&sidtt_3,&sitmpnt_3(82),&cctmpnt_2(27));
 agmhl8[300]+=-sifbcp_3(3,2)*sidtt_3;
 agmg8[286]+=-sifbcp_3(3,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line 8, node 29, alien: line# 37, node# 118, task cv_3
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(8,2)/cvdlpnt_3(118)*cvdpbpl_3(37));
 y1mhvg8[28]+=-sifbcp_3(8,1)*(cvhvgpnt_3(118)-sihvgpnt_3(29));
 y1mhl8[28]+=-sifbcp_3(8,2)*(cvhlpnt_3(118)-sihlpnt_3(29))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+28]+=-sifbcp_3(8,1)*(cvcgaspnt_3(118,ii)-sicgaspnt_3(29,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+28]+=-sifbcp_3(8,1)*(cvcxvgpnt_3(118,ii)-sicxvgpnt_3(29,ii));
  y1cxl8[231*(ii-1)+28]+=-sifbcp_3(8,2)*(cvcxlpnt_3(118,ii)-sicxlpnt_3(29,ii));
 }
 ysypbninc(7,28,207,63,&cvcsgaspnt_3(118),&cvcsxlpnt_3(118),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[116]+=-sifbcp_3(8,2)*sidtt_3;
 agmg8[110]+=-sifbcp_3(8,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10003 Line 9, node 32, alien: line# 32, node# 95, task si_2
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(9,2)/sidlpnt_2(95)*sidpbpl_2(32));
 y1mhvg8[31]+=-sifbcp_3(9,1)*(sihvgpnt_2(95)-sihvgpnt_3(32));
 y1mhl8[31]+=-sifbcp_3(9,2)*(sihlpnt_2(95)-sihlpnt_3(32))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+31]+=-sifbcp_3(9,1)*(sicgaspnt_2(95,ii)-sicgaspnt_3(32,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+31]+=-sifbcp_3(9,1)*(sicxvgpnt_2(95,ii)-sicxvgpnt_3(32,ii));
  y1cxl8[231*(ii-1)+31]+=-sifbcp_3(9,2)*(sicxlpnt_2(95,ii)-sicxlpnt_3(32,ii));
 }
 ysypbninc(8,31,207,63,&sicsgaspnt_2(95),&sicsxlpnt_2(95),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[124]+=-sifbcp_3(9,2)*sidtt_3;
 agmg8[118]+=-sifbcp_3(9,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10004 Line 10, node 33, alien: line# 21, node# 35, task si_2
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(10,2)/sidlpnt_2(35)*sidpbpl_2(21));
 y1mhvg8[32]+=-sifbcp_3(10,1)*(sihvgpnt_2(35)-sihvgpnt_3(33));
 y1mhl8[32]+=-sifbcp_3(10,2)*(sihlpnt_2(35)-sihlpnt_3(33))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+32]+=-sifbcp_3(10,1)*(sicgaspnt_2(35,ii)-sicgaspnt_3(33,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+32]+=-sifbcp_3(10,1)*(sicxvgpnt_2(35,ii)-sicxvgpnt_3(33,ii));
  y1cxl8[231*(ii-1)+32]+=-sifbcp_3(10,2)*(sicxlpnt_2(35,ii)-sicxlpnt_3(33,ii));
 }
 ysypbninc(9,32,207,63,&sicsgaspnt_2(35),&sicsxlpnt_2(35),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[126]+=-sifbcp_3(10,2)*sidtt_3;
 agmg8[120]+=-sifbcp_3(10,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10005 Line 17, node 99, alien: line# 38, node# 118, task cv_3
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(17,2)/cvdlpnt_3(118)*cvdpbpl_3(38));
 y1mhvg8[98]+=-sifbcp_3(17,1)*(cvhvgpnt_3(118)-sihvgpnt_3(99));
 y1mhl8[98]+=-sifbcp_3(17,2)*(cvhlpnt_3(118)-sihlpnt_3(99))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+98]+=-sifbcp_3(17,1)*(cvcgaspnt_3(118,ii)-sicgaspnt_3(99,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+98]+=-sifbcp_3(17,1)*(cvcxvgpnt_3(118,ii)-sicxvgpnt_3(99,ii));
  y1cxl8[231*(ii-1)+98]+=-sifbcp_3(17,2)*(cvcxlpnt_3(118,ii)-sicxlpnt_3(99,ii));
 }
 ysypbninc(16,98,207,63,&cvcsgaspnt_3(118),&cvcsxlpnt_3(118),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[366]+=-sifbcp_3(17,2)*sidtt_3;
 agmg8[350]+=-sifbcp_3(17,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10006 Line 18, node 100, alien: line# 26, node# 22, task vr_1
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(18,2)/vrdlpnt_1(22)*vrdpbpl_1(26));
 y1mhvg8[99]+=-sifbcp_3(18,1)*(vrhvgpnt_1(22)-sihvgpnt_3(100));
 y1mhl8[99]+=-sifbcp_3(18,2)*(vrhlpnt_1(22)-sihlpnt_3(100))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+99]+=-sifbcp_3(18,1)*(vrcgaspnt_1(22,ii)-sicgaspnt_3(100,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+99]+=-sifbcp_3(18,1)*(vrcxvgpnt_1(22,ii)-sicxvgpnt_3(100,ii));
  y1cxl8[231*(ii-1)+99]+=-sifbcp_3(18,2)*(vrcxlpnt_1(22,ii)-sicxlpnt_3(100,ii));
 }
 ysypbninc(17,99,207,63,&vrcsgaspnt_1(22),&vrcsxlpnt_1(22),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 ystmpp5c(&silmpb_3(18),&sidipbc_3(18),&sidmpb_3(18),&silrpb_3(18),&sikmcpnt_3(100),
   &vrkmcpnt_1(22),&sidtt_3,&sitmpnt_3(100),&vrtmpnt_1(22));
 agmhl8[368]+=-sifbcp_3(18,2)*sidtt_3;
 agmg8[352]+=-sifbcp_3(18,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10007 Line 19, node 101, alien: line# 27, node# 111, task vr_1
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(19,2)/vrdlpnt_1(111)*vrdpbpl_1(27));
 y1mhvg8[100]+=-sifbcp_3(19,1)*(vrhvgpnt_1(111)-sihvgpnt_3(101));
 y1mhl8[100]+=-sifbcp_3(19,2)*(vrhlpnt_1(111)-sihlpnt_3(101))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+100]+=-sifbcp_3(19,1)*(vrcgaspnt_1(111,ii)-sicgaspnt_3(101,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+100]+=-sifbcp_3(19,1)*(vrcxvgpnt_1(111,ii)-sicxvgpnt_3(101,ii));
  y1cxl8[231*(ii-1)+100]+=-sifbcp_3(19,2)*(vrcxlpnt_1(111,ii)-sicxlpnt_3(101,ii));
 }
 ysypbninc(18,100,207,63,&vrcsgaspnt_1(111),&vrcsxlpnt_1(111),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 ystmpp5c(&silmpb_3(19),&sidipbc_3(19),&sidmpb_3(19),&silrpb_3(19),&sikmcpnt_3(101),
   &vrkmcpnt_1(111),&sidtt_3,&sitmpnt_3(101),&vrtmpnt_1(111));
 agmhl8[370]+=-sifbcp_3(19,2)*sidtt_3;
 agmg8[354]+=-sifbcp_3(19,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10008 Line 25, node 145, alien: line# 40, node# 39, task cv_3
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(25,2)/cvdlpnt_3(39)*cvdpbpl_3(40));
 y1mhvg8[144]+=-sifbcp_3(25,1)*(cvhvgpnt_3(39)-sihvgpnt_3(145));
 y1mhl8[144]+=-sifbcp_3(25,2)*(cvhlpnt_3(39)-sihlpnt_3(145))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+144]+=-sifbcp_3(25,1)*(cvcgaspnt_3(39,ii)-sicgaspnt_3(145,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+144]+=-sifbcp_3(25,1)*(cvcxvgpnt_3(39,ii)-sicxvgpnt_3(145,ii));
  y1cxl8[231*(ii-1)+144]+=-sifbcp_3(25,2)*(cvcxlpnt_3(39,ii)-sicxlpnt_3(145,ii));
 }
 ysypbninc(24,144,207,63,&cvcsgaspnt_3(39),&cvcsxlpnt_3(39),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[530]+=-sifbcp_3(25,2)*sidtt_3;
 agmg8[510]+=-sifbcp_3(25,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10009 Line 29, node 146, alien: line# 3, node# 92, task si_2
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(29,2)/sidlpnt_2(92)*sidpbpl_2(3));
 y1mhvg8[145]+=-sifbcp_3(29,1)*(sihvgpnt_2(92)-sihvgpnt_3(146));
 y1mhl8[145]+=-sifbcp_3(29,2)*(sihlpnt_2(92)-sihlpnt_3(146))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+145]+=-sifbcp_3(29,1)*(sicgaspnt_2(92,ii)-sicgaspnt_3(146,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+145]+=-sifbcp_3(29,1)*(sicxvgpnt_2(92,ii)-sicxvgpnt_3(146,ii));
  y1cxl8[231*(ii-1)+145]+=-sifbcp_3(29,2)*(sicxlpnt_2(92,ii)-sicxlpnt_3(146,ii));
 }
 ysypbninc(28,145,207,63,&sicsgaspnt_2(92),&sicsxlpnt_2(92),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[532]+=-sifbcp_3(29,2)*sidtt_3;
 agmg8[512]+=-sifbcp_3(29,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10010 Line 30, node 147, alien: line# 33, node# 20, task si_2
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(30,2)/sidlpnt_2(20)*sidpbpl_2(33));
 y1mhvg8[146]+=-sifbcp_3(30,1)*(sihvgpnt_2(20)-sihvgpnt_3(147));
 y1mhl8[146]+=-sifbcp_3(30,2)*(sihlpnt_2(20)-sihlpnt_3(147))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+146]+=-sifbcp_3(30,1)*(sicgaspnt_2(20,ii)-sicgaspnt_3(147,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+146]+=-sifbcp_3(30,1)*(sicxvgpnt_2(20,ii)-sicxvgpnt_3(147,ii));
  y1cxl8[231*(ii-1)+146]+=-sifbcp_3(30,2)*(sicxlpnt_2(20,ii)-sicxlpnt_3(147,ii));
 }
 ysypbninc(29,146,207,63,&sicsgaspnt_2(20),&sicsxlpnt_2(20),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[534]+=-sifbcp_3(30,2)*sidtt_3;
 agmg8[514]+=-sifbcp_3(30,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10011 Line 31, node 151, alien: line# 2, node# 10, task si_1
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(31,2)/sidlpnt_1(10)*sidpbpl_1(2));
 y1mhvg8[150]+=-sifbcp_3(31,1)*(sihvgpnt_1(10)-sihvgpnt_3(151));
 y1mhl8[150]+=-sifbcp_3(31,2)*(sihlpnt_1(10)-sihlpnt_3(151))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+150]+=-sifbcp_3(31,1)*(sicgaspnt_1(10,ii)-sicgaspnt_3(151,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+150]+=-sifbcp_3(31,1)*(sicxvgpnt_1(10,ii)-sicxvgpnt_3(151,ii));
  y1cxl8[231*(ii-1)+150]+=-sifbcp_3(31,2)*(sicxlpnt_1(10,ii)-sicxlpnt_3(151,ii));
 }
 ysypbninc(30,150,207,63,&sicsgaspnt_1(10),&sicsxlpnt_1(10),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[551]+=-sifbcp_3(31,2)*sidtt_3;
 agmg8[531]+=-sifbcp_3(31,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10012 Line 32, node 152, alien: line# 11, node# 58, task si_1
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(32,2)/sidlpnt_1(58)*sidpbpl_1(11));
 y1mhvg8[151]+=-sifbcp_3(32,1)*(sihvgpnt_1(58)-sihvgpnt_3(152));
 y1mhl8[151]+=-sifbcp_3(32,2)*(sihlpnt_1(58)-sihlpnt_3(152))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+151]+=-sifbcp_3(32,1)*(sicgaspnt_1(58,ii)-sicgaspnt_3(152,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+151]+=-sifbcp_3(32,1)*(sicxvgpnt_1(58,ii)-sicxvgpnt_3(152,ii));
  y1cxl8[231*(ii-1)+151]+=-sifbcp_3(32,2)*(sicxlpnt_1(58,ii)-sicxlpnt_3(152,ii));
 }
 ysypbninc(31,151,207,63,&sicsgaspnt_1(58),&sicsxlpnt_1(58),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[553]+=-sifbcp_3(32,2)*sidtt_3;
 agmg8[533]+=-sifbcp_3(32,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10013 Line 33, node 153, alien: line# 30, node# 103, task si_1
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(33,2)/sidlpnt_1(103)*sidpbpl_1(30));
 y1mhvg8[152]+=-sifbcp_3(33,1)*(sihvgpnt_1(103)-sihvgpnt_3(153));
 y1mhl8[152]+=-sifbcp_3(33,2)*(sihlpnt_1(103)-sihlpnt_3(153))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+152]+=-sifbcp_3(33,1)*(sicgaspnt_1(103,ii)-sicgaspnt_3(153,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+152]+=-sifbcp_3(33,1)*(sicxvgpnt_1(103,ii)-sicxvgpnt_3(153,ii));
  y1cxl8[231*(ii-1)+152]+=-sifbcp_3(33,2)*(sicxlpnt_1(103,ii)-sicxlpnt_3(153,ii));
 }
 ysypbninc(32,152,207,63,&sicsgaspnt_1(103),&sicsxlpnt_1(103),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[555]+=-sifbcp_3(33,2)*sidtt_3;
 agmg8[535]+=-sifbcp_3(33,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10014 Line 34, node 155, alien: line# 4, node# 9, task si_4
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(34,2)/sidlpnt_4(9)*sidpbpl_4(4));
 y1mhvg8[154]+=-sifbcp_3(34,1)*(sihvgpnt_4(9)-sihvgpnt_3(155));
 y1mhl8[154]+=-sifbcp_3(34,2)*(sihlpnt_4(9)-sihlpnt_3(155))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+154]+=-sifbcp_3(34,1)*(sicgaspnt_4(9,ii)-sicgaspnt_3(155,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+154]+=-sifbcp_3(34,1)*(sicxvgpnt_4(9,ii)-sicxvgpnt_3(155,ii));
  y1cxl8[231*(ii-1)+154]+=-sifbcp_3(34,2)*(sicxlpnt_4(9,ii)-sicxlpnt_3(155,ii));
 }
 ysypbninc(33,154,207,63,&sicsgaspnt_4(9),&sicsxlpnt_4(9),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[562]+=-sifbcp_3(34,2)*sidtt_3;
 agmg8[542]+=-sifbcp_3(34,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10015 Line 35, node 156, alien: line# 3, node# 8, task si_4
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(35,2)/sidlpnt_4(8)*sidpbpl_4(3));
 y1mhvg8[155]+=-sifbcp_3(35,1)*(sihvgpnt_4(8)-sihvgpnt_3(156));
 y1mhl8[155]+=-sifbcp_3(35,2)*(sihlpnt_4(8)-sihlpnt_3(156))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+155]+=-sifbcp_3(35,1)*(sicgaspnt_4(8,ii)-sicgaspnt_3(156,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+155]+=-sifbcp_3(35,1)*(sicxvgpnt_4(8,ii)-sicxvgpnt_3(156,ii));
  y1cxl8[231*(ii-1)+155]+=-sifbcp_3(35,2)*(sicxlpnt_4(8,ii)-sicxlpnt_3(156,ii));
 }
 ysypbninc(34,155,207,63,&sicsgaspnt_4(8),&sicsxlpnt_4(8),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[564]+=-sifbcp_3(35,2)*sidtt_3;
 agmg8[544]+=-sifbcp_3(35,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10016 Line 36, node 157, alien: line# 4, node# 52, task cc_2
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(36,2)/ccdlpnt_2(52)*ccdpbpl_2(4));
 y1mhvg8[156]+=-sifbcp_3(36,1)*(cchvgpnt_2(52)-sihvgpnt_3(157));
 y1mhl8[156]+=-sifbcp_3(36,2)*(cchlpnt_2(52)-sihlpnt_3(157))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+156]+=-sifbcp_3(36,1)*(cccgaspnt_2(52,ii)-sicgaspnt_3(157,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+156]+=-sifbcp_3(36,1)*(cccxvgpnt_2(52,ii)-sicxvgpnt_3(157,ii));
  y1cxl8[231*(ii-1)+156]+=-sifbcp_3(36,2)*(cccxlpnt_2(52,ii)-sicxlpnt_3(157,ii));
 }
 ysypbninc(35,156,207,63,&cccsgaspnt_2(52),&cccsxlpnt_2(52),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 ystmpp5c(&silmpb_3(36),&sidipbc_3(36),&sidmpb_3(36),&silrpb_3(36),&sikmcpnt_3(157),
   &cckmcpnt_2(52),&sidtt_3,&sitmpnt_3(157),&cctmpnt_2(52));
 agmhl8[566]+=-sifbcp_3(36,2)*sidtt_3;
 agmg8[546]+=-sifbcp_3(36,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10017 Line 37, node 158, alien: line# 3, node# 14, task si_1
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(37,2)/sidlpnt_1(14)*sidpbpl_1(3));
 y1mhvg8[157]+=-sifbcp_3(37,1)*(sihvgpnt_1(14)-sihvgpnt_3(158));
 y1mhl8[157]+=-sifbcp_3(37,2)*(sihlpnt_1(14)-sihlpnt_3(158))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+157]+=-sifbcp_3(37,1)*(sicgaspnt_1(14,ii)-sicgaspnt_3(158,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+157]+=-sifbcp_3(37,1)*(sicxvgpnt_1(14,ii)-sicxvgpnt_3(158,ii));
  y1cxl8[231*(ii-1)+157]+=-sifbcp_3(37,2)*(sicxlpnt_1(14,ii)-sicxlpnt_3(158,ii));
 }
 ysypbninc(36,157,207,63,&sicsgaspnt_1(14),&sicsxlpnt_1(14),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[568]+=-sifbcp_3(37,2)*sidtt_3;
 agmg8[548]+=-sifbcp_3(37,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10018 Line 38, node 159, alien: line# 9, node# 30, task si_4
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(38,2)/sidlpnt_4(30)*sidpbpl_4(9));
 y1mhvg8[158]+=-sifbcp_3(38,1)*(sihvgpnt_4(30)-sihvgpnt_3(159));
 y1mhl8[158]+=-sifbcp_3(38,2)*(sihlpnt_4(30)-sihlpnt_3(159))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+158]+=-sifbcp_3(38,1)*(sicgaspnt_4(30,ii)-sicgaspnt_3(159,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+158]+=-sifbcp_3(38,1)*(sicxvgpnt_4(30,ii)-sicxvgpnt_3(159,ii));
  y1cxl8[231*(ii-1)+158]+=-sifbcp_3(38,2)*(sicxlpnt_4(30,ii)-sicxlpnt_3(159,ii));
 }
 ysypbninc(37,158,207,63,&sicsgaspnt_4(30),&sicsxlpnt_4(30),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[570]+=-sifbcp_3(38,2)*sidtt_3;
 agmg8[550]+=-sifbcp_3(38,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10019 Line 39, node 160, alien: line# 1, node# 2, task cc_2
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(39,2)/ccdlpnt_2(2)*ccdpbpl_2(1));
 y1mhvg8[159]+=-sifbcp_3(39,1)*(cchvgpnt_2(2)-sihvgpnt_3(160));
 y1mhl8[159]+=-sifbcp_3(39,2)*(cchlpnt_2(2)-sihlpnt_3(160))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+159]+=-sifbcp_3(39,1)*(cccgaspnt_2(2,ii)-sicgaspnt_3(160,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+159]+=-sifbcp_3(39,1)*(cccxvgpnt_2(2,ii)-sicxvgpnt_3(160,ii));
  y1cxl8[231*(ii-1)+159]+=-sifbcp_3(39,2)*(cccxlpnt_2(2,ii)-sicxlpnt_3(160,ii));
 }
 ysypbninc(38,159,207,63,&cccsgaspnt_2(2),&cccsxlpnt_2(2),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 ystmpp5c(&silmpb_3(39),&sidipbc_3(39),&sidmpb_3(39),&silrpb_3(39),&sikmcpnt_3(160),
   &cckmcpnt_2(2),&sidtt_3,&sitmpnt_3(160),&cctmpnt_2(2));
 agmhl8[572]+=-sifbcp_3(39,2)*sidtt_3;
 agmg8[552]+=-sifbcp_3(39,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10020 Line 40, node 161, alien: line# 20, node# 107, task si_1
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(40,2)/sidlpnt_1(107)*sidpbpl_1(20));
 y1mhvg8[160]+=-sifbcp_3(40,1)*(sihvgpnt_1(107)-sihvgpnt_3(161));
 y1mhl8[160]+=-sifbcp_3(40,2)*(sihlpnt_1(107)-sihlpnt_3(161))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+160]+=-sifbcp_3(40,1)*(sicgaspnt_1(107,ii)-sicgaspnt_3(161,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+160]+=-sifbcp_3(40,1)*(sicxvgpnt_1(107,ii)-sicxvgpnt_3(161,ii));
  y1cxl8[231*(ii-1)+160]+=-sifbcp_3(40,2)*(sicxlpnt_1(107,ii)-sicxlpnt_3(161,ii));
 }
 ysypbninc(39,160,207,63,&sicsgaspnt_1(107),&sicsxlpnt_1(107),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[574]+=-sifbcp_3(40,2)*sidtt_3;
 agmg8[554]+=-sifbcp_3(40,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10021 Line 41, node 162, alien: line# 11, node# 32, task si_4
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(41,2)/sidlpnt_4(32)*sidpbpl_4(11));
 y1mhvg8[161]+=-sifbcp_3(41,1)*(sihvgpnt_4(32)-sihvgpnt_3(162));
 y1mhl8[161]+=-sifbcp_3(41,2)*(sihlpnt_4(32)-sihlpnt_3(162))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+161]+=-sifbcp_3(41,1)*(sicgaspnt_4(32,ii)-sicgaspnt_3(162,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+161]+=-sifbcp_3(41,1)*(sicxvgpnt_4(32,ii)-sicxvgpnt_3(162,ii));
  y1cxl8[231*(ii-1)+161]+=-sifbcp_3(41,2)*(sicxlpnt_4(32,ii)-sicxlpnt_3(162,ii));
 }
 ysypbninc(40,161,207,63,&sicsgaspnt_4(32),&sicsxlpnt_4(32),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[576]+=-sifbcp_3(41,2)*sidtt_3;
 agmg8[556]+=-sifbcp_3(41,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10022 Line 42, node 163, alien: line# 12, node# 62, task si_1
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(42,2)/sidlpnt_1(62)*sidpbpl_1(12));
 y1mhvg8[162]+=-sifbcp_3(42,1)*(sihvgpnt_1(62)-sihvgpnt_3(163));
 y1mhl8[162]+=-sifbcp_3(42,2)*(sihlpnt_1(62)-sihlpnt_3(163))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+162]+=-sifbcp_3(42,1)*(sicgaspnt_1(62,ii)-sicgaspnt_3(163,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+162]+=-sifbcp_3(42,1)*(sicxvgpnt_1(62,ii)-sicxvgpnt_3(163,ii));
  y1cxl8[231*(ii-1)+162]+=-sifbcp_3(42,2)*(sicxlpnt_1(62,ii)-sicxlpnt_3(163,ii));
 }
 ysypbninc(41,162,207,63,&sicsgaspnt_1(62),&sicsxlpnt_1(62),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[578]+=-sifbcp_3(42,2)*sidtt_3;
 agmg8[558]+=-sifbcp_3(42,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10023 Line 43, node 164, alien: line# 10, node# 31, task si_4
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(43,2)/sidlpnt_4(31)*sidpbpl_4(10));
 y1mhvg8[163]+=-sifbcp_3(43,1)*(sihvgpnt_4(31)-sihvgpnt_3(164));
 y1mhl8[163]+=-sifbcp_3(43,2)*(sihlpnt_4(31)-sihlpnt_3(164))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+163]+=-sifbcp_3(43,1)*(sicgaspnt_4(31,ii)-sicgaspnt_3(164,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+163]+=-sifbcp_3(43,1)*(sicxvgpnt_4(31,ii)-sicxvgpnt_3(164,ii));
  y1cxl8[231*(ii-1)+163]+=-sifbcp_3(43,2)*(sicxlpnt_4(31,ii)-sicxlpnt_3(164,ii));
 }
 ysypbninc(42,163,207,63,&sicsgaspnt_4(31),&sicsxlpnt_4(31),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[580]+=-sifbcp_3(43,2)*sidtt_3;
 agmg8[560]+=-sifbcp_3(43,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10024 Line 44, node 170, alien: line# 5, node# 88, task ch_1
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(44,2)/chdlpnt_1(88)*chdpbpl_1(5));
 y1mhvg8[169]+=-sifbcp_3(44,1)*(chhvgpnt_1(88)-sihvgpnt_3(170));
 y1mhl8[169]+=-sifbcp_3(44,2)*(chhlpnt_1(88)-sihlpnt_3(170))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+169]+=-sifbcp_3(44,1)*(chcgaspnt_1(88,ii)-sicgaspnt_3(170,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+169]+=-sifbcp_3(44,1)*(chcxvgpnt_1(88,ii)-sicxvgpnt_3(170,ii));
  y1cxl8[231*(ii-1)+169]+=-sifbcp_3(44,2)*(chcxlpnt_1(88,ii)-sicxlpnt_3(170,ii));
 }
 ysypbninc(43,169,207,63,&chcsgaspnt_1(88),&chcsxlpnt_1(88),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 ystmpp5c(&silmpb_3(44),&sidipbc_3(44),&sidmpb_3(44),&silrpb_3(44),&sikmcpnt_3(170),
   &chkmcpnt_1(88),&sidtt_3,&sitmpnt_3(170),&chtmpnt_1(88));
 agmhl8[598]+=-sifbcp_3(44,2)*sidtt_3;
 agmg8[578]+=-sifbcp_3(44,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10025 Line 45, node 171, alien: line# 18, node# 49, task sa_2
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(45,2)/sadlpnt_2(49)*sadpbpl_2(18));
 y1mhvg8[170]+=-sifbcp_3(45,1)*(sahvgpnt_2(49)-sihvgpnt_3(171));
 y1mhl8[170]+=-sifbcp_3(45,2)*(sahlpnt_2(49)-sihlpnt_3(171))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+170]+=-sifbcp_3(45,1)*(sacgaspnt_2(49,ii)-sicgaspnt_3(171,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+170]+=-sifbcp_3(45,1)*(sacxvgpnt_2(49,ii)-sicxvgpnt_3(171,ii));
  y1cxl8[231*(ii-1)+170]+=-sifbcp_3(45,2)*(sacxlpnt_2(49,ii)-sicxlpnt_3(171,ii));
 }
 ysypbninc(44,170,207,63,&sacsgaspnt_2(49),&sacsxlpnt_2(49),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 ystmpp5c(&silmpb_3(45),&sidipbc_3(45),&sidmpb_3(45),&silrpb_3(45),&sikmcpnt_3(171),
   &sakmcpnt_2(49),&sidtt_3,&sitmpnt_3(171),&satmpnt_2(49));
 agmhl8[600]+=-sifbcp_3(45,2)*sidtt_3;
 agmg8[580]+=-sifbcp_3(45,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10026 Line 46, node 176, alien: line# 22, node# 105, task si_2
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(46,2)/sidlpnt_2(105)*sidpbpl_2(22));
 y1mhvg8[175]+=-sifbcp_3(46,1)*(sihvgpnt_2(105)-sihvgpnt_3(176));
 y1mhl8[175]+=-sifbcp_3(46,2)*(sihlpnt_2(105)-sihlpnt_3(176))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+175]+=-sifbcp_3(46,1)*(sicgaspnt_2(105,ii)-sicgaspnt_3(176,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+175]+=-sifbcp_3(46,1)*(sicxvgpnt_2(105,ii)-sicxvgpnt_3(176,ii));
  y1cxl8[231*(ii-1)+175]+=-sifbcp_3(46,2)*(sicxlpnt_2(105,ii)-sicxlpnt_3(176,ii));
 }
 ysypbninc(45,175,207,63,&sicsgaspnt_2(105),&sicsxlpnt_2(105),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[622]+=-sifbcp_3(46,2)*sidtt_3;
 agmg8[599]+=-sifbcp_3(46,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10027 Line 49, node 181, alien: line# 1, node# 32, task sa_2
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(49,2)/sadlpnt_2(32)*sadpbpl_2(1));
 y1mhvg8[180]+=-sifbcp_3(49,1)*(sahvgpnt_2(32)-sihvgpnt_3(181));
 y1mhl8[180]+=-sifbcp_3(49,2)*(sahlpnt_2(32)-sihlpnt_3(181))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+180]+=-sifbcp_3(49,1)*(sacgaspnt_2(32,ii)-sicgaspnt_3(181,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+180]+=-sifbcp_3(49,1)*(sacxvgpnt_2(32,ii)-sicxvgpnt_3(181,ii));
  y1cxl8[231*(ii-1)+180]+=-sifbcp_3(49,2)*(sacxlpnt_2(32,ii)-sicxlpnt_3(181,ii));
 }
 ysypbninc(48,180,207,63,&sacsgaspnt_2(32),&sacsxlpnt_2(32),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[635]+=-sifbcp_3(49,2)*sidtt_3;
 agmg8[612]+=-sifbcp_3(49,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10028 Line 51, node 183, alien: line# 12, node# 33, task si_4
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(51,2)/sidlpnt_4(33)*sidpbpl_4(12));
 y1mhvg8[182]+=-sifbcp_3(51,1)*(sihvgpnt_4(33)-sihvgpnt_3(183));
 y1mhl8[182]+=-sifbcp_3(51,2)*(sihlpnt_4(33)-sihlpnt_3(183))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+182]+=-sifbcp_3(51,1)*(sicgaspnt_4(33,ii)-sicgaspnt_3(183,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+182]+=-sifbcp_3(51,1)*(sicxvgpnt_4(33,ii)-sicxvgpnt_3(183,ii));
  y1cxl8[231*(ii-1)+182]+=-sifbcp_3(51,2)*(sicxlpnt_4(33,ii)-sicxlpnt_3(183,ii));
 }
 ysypbninc(50,182,207,63,&sicsgaspnt_4(33),&sicsxlpnt_4(33),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[639]+=-sifbcp_3(51,2)*sidtt_3;
 agmg8[616]+=-sifbcp_3(51,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10029 Line 52, node 182, alien: line# 6, node# 87, task ch_1
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(52,2)/chdlpnt_1(87)*chdpbpl_1(6));
 y1mhvg8[181]+=-sifbcp_3(52,1)*(chhvgpnt_1(87)-sihvgpnt_3(182));
 y1mhl8[181]+=-sifbcp_3(52,2)*(chhlpnt_1(87)-sihlpnt_3(182))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+181]+=-sifbcp_3(52,1)*(chcgaspnt_1(87,ii)-sicgaspnt_3(182,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+181]+=-sifbcp_3(52,1)*(chcxvgpnt_1(87,ii)-sicxvgpnt_3(182,ii));
  y1cxl8[231*(ii-1)+181]+=-sifbcp_3(52,2)*(chcxlpnt_1(87,ii)-sicxlpnt_3(182,ii));
 }
 ysypbninc(51,181,207,63,&chcsgaspnt_1(87),&chcsxlpnt_1(87),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 ystmpp5c(&silmpb_3(52),&sidipbc_3(52),&sidmpb_3(52),&silrpb_3(52),&sikmcpnt_3(182),
   &chkmcpnt_1(87),&sidtt_3,&sitmpnt_3(182),&chtmpnt_1(87));
 agmhl8[637]+=-sifbcp_3(52,2)*sidtt_3;
 agmg8[614]+=-sifbcp_3(52,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10030 Line 54, node 198, alien: line# 9, node# 255, task ch_1
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(54,2)/chdlpnt_1(255)*chdpbpl_1(9));
 y1mhvg8[197]+=-sifbcp_3(54,1)*(chhvgpnt_1(255)-sihvgpnt_3(198));
 y1mhl8[197]+=-sifbcp_3(54,2)*(chhlpnt_1(255)-sihlpnt_3(198))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+197]+=-sifbcp_3(54,1)*(chcgaspnt_1(255,ii)-sicgaspnt_3(198,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+197]+=-sifbcp_3(54,1)*(chcxvgpnt_1(255,ii)-sicxvgpnt_3(198,ii));
  y1cxl8[231*(ii-1)+197]+=-sifbcp_3(54,2)*(chcxlpnt_1(255,ii)-sicxlpnt_3(198,ii));
 }
 ysypbninc(53,197,207,63,&chcsgaspnt_1(255),&chcsxlpnt_1(255),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 ystmpp5c(&silmpb_3(54),&sidipbc_3(54),&sidmpb_3(54),&silrpb_3(54),&sikmcpnt_3(198),
   &chkmcpnt_1(255),&sidtt_3,&sitmpnt_3(198),&chtmpnt_1(255));
 agmhl8[693]+=-sifbcp_3(54,2)*sidtt_3;
 agmg8[669]+=-sifbcp_3(54,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10031 Line 55, node 100, alien: line# 35, node# 422, task th_1
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(55,2)/thdlpnt_1(422)*thdpbpl_1(35));
 y1mhvg8[99]+=-sifbcp_3(55,1)*(thhvgpnt_1(422)-sihvgpnt_3(100));
 y1mhl8[99]+=-sifbcp_3(55,2)*(thhlpnt_1(422)-sihlpnt_3(100))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+99]+=-sifbcp_3(55,1)*(thcgaspnt_1(422,ii)-sicgaspnt_3(100,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+99]+=-sifbcp_3(55,1)*(thcxvgpnt_1(422,ii)-sicxvgpnt_3(100,ii));
  y1cxl8[231*(ii-1)+99]+=-sifbcp_3(55,2)*(thcxlpnt_1(422,ii)-sicxlpnt_3(100,ii));
 }
 ysypbninc(54,99,207,63,&thcsgaspnt_1(422),&thcsxlpnt_1(422),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[368]+=-sifbcp_3(55,2)*sidtt_3;
 agmg8[352]+=-sifbcp_3(55,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10032 Line 56, node 101, alien: line# 73, node# 414, task th_1
 cc   Path node - bc: passive
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(56,2)/thdlpnt_1(414)*thdpbpl_1(73));
 y1mhvg8[100]+=-sifbcp_3(56,1)*(thhvgpnt_1(414)-sihvgpnt_3(101));
 y1mhl8[100]+=-sifbcp_3(56,2)*(thhlpnt_1(414)-sihlpnt_3(101))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+100]+=-sifbcp_3(56,1)*(thcgaspnt_1(414,ii)-sicgaspnt_3(101,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+100]+=-sifbcp_3(56,1)*(thcxvgpnt_1(414,ii)-sicxvgpnt_3(101,ii));
  y1cxl8[231*(ii-1)+100]+=-sifbcp_3(56,2)*(thcxlpnt_1(414,ii)-sicxlpnt_3(101,ii));
 }
 ysypbninc(55,100,207,63,&thcsgaspnt_1(414),&thcsxlpnt_1(414),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 agmhl8[370]+=-sifbcp_3(56,2)*sidtt_3;
 agmg8[354]+=-sifbcp_3(56,1)*sidtt_3;
}
//****************************************************
static void ysypbninc(int j,int i1,int np,int nf,double *csgas,double *csxl,
        double *fpp1,double *fpp2,double *fin,double *y18)
{
 static double kf1=1.0;
 fin[i1]      -=fpp2[j]*(kf1-(*csgas));
 fin[np+i1]   -=fpp2[nf+j];
 fin[np+np+i1]-=fpp2[j];
 y18[i1]      -=fpp1[j]+fpp2[j];
 y18[np+i1]   -=fpp1[nf+j]+fpp2[nf+j];
}
//****************************************************
static void ystmpp5c(double *lmpp,double *dipp,double *dmpp,double *lrpp,double *kmcp1,
  double *kmcp2,double *dtt,double *tmp1,double *tmp2)
{
 double f_p2,f_1,f_2;
 f_p2=(*lmpp)*chkpi*(*dipp)*(*dmpp)/(*lrpp);
 f_1=(*kmcp1)*(*kmcp2)+f_p2*((*kmcp1)+(*kmcp2))*(*dtt);
 f_2=f_p2*((*tmp1)-(*tmp2))*(*dtt);
 (*tmp1)-=(*kmcp2)*f_2/f_1;
 (*tmp2)+=(*kmcp1)*f_2/f_1;
}

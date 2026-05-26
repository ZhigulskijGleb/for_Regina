/*program ssipbfnh3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfnh3.h"
/*global sihvgbc_3 */
/*global sihlbc_3 */
/*global sidlbc_3 */
/*global sicsgasbc_3 */
/*global sicgasbc_3 */
/*global sicxlbc_3 */
/*global sicsxlbc_3 */
/*global sicxvgbc_3 */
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
/*global sidpbpl_3 */
/*global sizpbc_3 */
/*global sidtt_3 */
static void ysypbninc(int,int,int,int,double *,double *,
        double *,double *,double *,double *);
 void ssipbfnh3(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
  double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: node - boundary(nature)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - boundary number: 1
 cc  Equation : 10002       Line node - boundary number: 2
 cc  Equation : 10003       Line node - boundary number: 6
 cc  Equation : 10004       Line node - boundary number: 7
 cc  Equation : 10005       Line node - boundary number: 11
 cc  Equation : 10006       Line node - boundary number: 12
 cc  Equation : 10007       Line node - boundary number: 15
 cc  Equation : 10008       Line node - boundary number: 16
 cc  Equation : 10009       Line node - boundary number: 20
 cc  Equation : 10010       Line node - boundary number: 21
 cc  Equation : 10011       Line node - boundary number: 24
 cc  Equation : 10012       Line node - boundary number: 26
 cc  Equation : 10013       Line node - boundary number: 27
 cc  Equation : 10014       Line node - boundary number: 28
 cc  Equation : 10015       Line node - boundary number: 35
 cc  Equation : 10016       Line node - boundary number: 47
 cc  Equation : 10017       Line node - boundary number: 48
 cc  Equation : 10018       Line node - boundary number: 50
 cc  Equation : 10019       Line node - boundary number: 53
 cc  Equation : 10020       Line node - boundary number: 57
 cc  Equation : 10021       Line node - boundary number: 58
 cc  Equation : 10022       Line node - boundary number: 59
 cc  Equation : 10023       Line node - boundary number: 60
 cc  Equation : 10024       Line node - boundary number: 61
 cc  Equation : 10025       Line node - boundary number: 62
 cc  Equation : 10026       Line node - boundary number: 63
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1;
 static double kf1=1.0,kf0=0.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001 Line node - boundary number: 1 node# 10, b.c.# 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(1,2)/sidlbc_3(1)*sidpbpl_3(1));
 y1mhl8[9]+=-sifbcp_3(1,2)*(sihlbc_3(1)-sihlpnt_3(10))+f_1;
 y1mhvg8[9]+=-sifbcp_3(1,1)*(sihvgbc_3(1)-sihvgpnt_3(10));
 agmhl8[37]+=-sifbcp_3(1,2)*sidtt_3;
 agmg8[34]+=-sifbcp_3(1,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+9]+=-sifbcp_3(1,1)*(sicgasbc_3(1,ii)-sicgaspnt_3(10,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+9]+=-sifbcp_3(1,1)*(sicxvgbc_3(1,ii)-sicxvgpnt_3(10,ii));
  y1cxl8[231*(ii-1)+9]+=-sifbcp_3(1,2)*(sicxlbc_3(1,ii)-sicxlpnt_3(10,ii));
 }
 ysypbninc(0,9,207,63,&sicsgasbc_3(1),&sicsxlbc_3(1),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002 Line node - boundary number: 2 node# 11, b.c.# 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(2,2)/sidlbc_3(10)*sidpbpl_3(2));
 y1mhl8[10]+=-sifbcp_3(2,2)*(sihlbc_3(10)-sihlpnt_3(11))+f_1;
 y1mhvg8[10]+=-sifbcp_3(2,1)*(sihvgbc_3(10)-sihvgpnt_3(11));
 agmhl8[43]+=-sifbcp_3(2,2)*sidtt_3;
 agmg8[39]+=-sifbcp_3(2,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+10]+=-sifbcp_3(2,1)*(sicgasbc_3(10,ii)-sicgaspnt_3(11,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+10]+=-sifbcp_3(2,1)*(sicxvgbc_3(10,ii)-sicxvgpnt_3(11,ii));
  y1cxl8[231*(ii-1)+10]+=-sifbcp_3(2,2)*(sicxlbc_3(10,ii)-sicxlpnt_3(11,ii));
 }
 ysypbninc(1,10,207,63,&sicsgasbc_3(10),&sicsxlbc_3(10),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003 Line node - boundary number: 6 node# 21, b.c.# 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(6,2)/sidlbc_3(6)*sidpbpl_3(6));
 y1mhl8[20]+=-sifbcp_3(6,2)*(sihlbc_3(6)-sihlpnt_3(21))+f_1;
 y1mhvg8[20]+=-sifbcp_3(6,1)*(sihvgbc_3(6)-sihvgpnt_3(21));
 agmhl8[90]+=-sifbcp_3(6,2)*sidtt_3;
 agmg8[84]+=-sifbcp_3(6,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+20]+=-sifbcp_3(6,1)*(sicgasbc_3(6,ii)-sicgaspnt_3(21,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+20]+=-sifbcp_3(6,1)*(sicxvgbc_3(6,ii)-sicxvgpnt_3(21,ii));
  y1cxl8[231*(ii-1)+20]+=-sifbcp_3(6,2)*(sicxlbc_3(6,ii)-sicxlpnt_3(21,ii));
 }
 ysypbninc(5,20,207,63,&sicsgasbc_3(6),&sicsxlbc_3(6),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004 Line node - boundary number: 7 node# 44, b.c.# 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(7,2)/sidlbc_3(3)*sidpbpl_3(7));
 y1mhl8[43]+=-sifbcp_3(7,2)*(sihlbc_3(3)-sihlpnt_3(44))+f_1;
 y1mhvg8[43]+=-sifbcp_3(7,1)*(sihvgbc_3(3)-sihvgpnt_3(44));
 agmhl8[168]+=-sifbcp_3(7,2)*sidtt_3;
 agmg8[162]+=-sifbcp_3(7,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+43]+=-sifbcp_3(7,1)*(sicgasbc_3(3,ii)-sicgaspnt_3(44,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+43]+=-sifbcp_3(7,1)*(sicxvgbc_3(3,ii)-sicxvgpnt_3(44,ii));
  y1cxl8[231*(ii-1)+43]+=-sifbcp_3(7,2)*(sicxlbc_3(3,ii)-sicxlpnt_3(44,ii));
 }
 ysypbninc(6,43,207,63,&sicsgasbc_3(3),&sicsxlbc_3(3),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005 Line node - boundary number: 11 node# 26, b.c.# 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(11,2)/sidlbc_3(9)*sidpbpl_3(11));
 y1mhl8[25]+=-sifbcp_3(11,2)*(sihlbc_3(9)-sihlpnt_3(26))+f_1;
 y1mhvg8[25]+=-sifbcp_3(11,1)*(sihvgbc_3(9)-sihvgpnt_3(26));
 agmhl8[106]+=-sifbcp_3(11,2)*sidtt_3;
 agmg8[100]+=-sifbcp_3(11,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+25]+=-sifbcp_3(11,1)*(sicgasbc_3(9,ii)-sicgaspnt_3(26,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+25]+=-sifbcp_3(11,1)*(sicxvgbc_3(9,ii)-sicxvgpnt_3(26,ii));
  y1cxl8[231*(ii-1)+25]+=-sifbcp_3(11,2)*(sicxlbc_3(9,ii)-sicxlpnt_3(26,ii));
 }
 ysypbninc(10,25,207,63,&sicsgasbc_3(9),&sicsxlbc_3(9),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006 Line node - boundary number: 12 node# 48, b.c.# 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(12,2)/sidlbc_3(11)*sidpbpl_3(12));
 y1mhl8[47]+=-sifbcp_3(12,2)*(sihlbc_3(11)-sihlpnt_3(48))+f_1;
 y1mhvg8[47]+=-sifbcp_3(12,1)*(sihvgbc_3(11)-sihvgpnt_3(48));
 agmhl8[181]+=-sifbcp_3(12,2)*sidtt_3;
 agmg8[173]+=-sifbcp_3(12,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+47]+=-sifbcp_3(12,1)*(sicgasbc_3(11,ii)-sicgaspnt_3(48,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+47]+=-sifbcp_3(12,1)*(sicxvgbc_3(11,ii)-sicxvgpnt_3(48,ii));
  y1cxl8[231*(ii-1)+47]+=-sifbcp_3(12,2)*(sicxlbc_3(11,ii)-sicxlpnt_3(48,ii));
 }
 ysypbninc(11,47,207,63,&sicsgasbc_3(11),&sicsxlbc_3(11),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007 Line node - boundary number: 15 node# 90, b.c.# 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(15,2)/sidlbc_3(14)*sidpbpl_3(15));
 y1mhl8[89]+=-sifbcp_3(15,2)*(sihlbc_3(14)-sihlpnt_3(90))+f_1;
 y1mhvg8[89]+=-sifbcp_3(15,1)*(sihvgbc_3(14)-sihvgpnt_3(90));
 agmhl8[337]+=-sifbcp_3(15,2)*sidtt_3;
 agmg8[321]+=-sifbcp_3(15,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+89]+=-sifbcp_3(15,1)*(sicgasbc_3(14,ii)-sicgaspnt_3(90,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+89]+=-sifbcp_3(15,1)*(sicxvgbc_3(14,ii)-sicxvgpnt_3(90,ii));
  y1cxl8[231*(ii-1)+89]+=-sifbcp_3(15,2)*(sicxlbc_3(14,ii)-sicxlpnt_3(90,ii));
 }
 ysypbninc(14,89,207,63,&sicsgasbc_3(14),&sicsxlbc_3(14),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008 Line node - boundary number: 16 node# 72, b.c.# 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(16,2)/sidlbc_3(16)*sidpbpl_3(16));
 y1mhl8[71]+=-sifbcp_3(16,2)*(sihlbc_3(16)-sihlpnt_3(72))+f_1;
 y1mhvg8[71]+=-sifbcp_3(16,1)*(sihvgbc_3(16)-sihvgpnt_3(72));
 agmhl8[261]+=-sifbcp_3(16,2)*sidtt_3;
 agmg8[250]+=-sifbcp_3(16,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+71]+=-sifbcp_3(16,1)*(sicgasbc_3(16,ii)-sicgaspnt_3(72,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+71]+=-sifbcp_3(16,1)*(sicxvgbc_3(16,ii)-sicxvgpnt_3(72,ii));
  y1cxl8[231*(ii-1)+71]+=-sifbcp_3(16,2)*(sicxlbc_3(16,ii)-sicxlpnt_3(72,ii));
 }
 ysypbninc(15,71,207,63,&sicsgasbc_3(16),&sicsxlbc_3(16),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009 Line node - boundary number: 20 node# 34, b.c.# 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(20,2)/sidlbc_3(20)*sidpbpl_3(20));
 y1mhl8[33]+=-sifbcp_3(20,2)*(sihlbc_3(20)-sihlpnt_3(34))+f_1;
 y1mhvg8[33]+=-sifbcp_3(20,1)*(sihvgbc_3(20)-sihvgpnt_3(34));
 agmhl8[129]+=-sifbcp_3(20,2)*sidtt_3;
 agmg8[123]+=-sifbcp_3(20,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+33]+=-sifbcp_3(20,1)*(sicgasbc_3(20,ii)-sicgaspnt_3(34,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+33]+=-sifbcp_3(20,1)*(sicxvgbc_3(20,ii)-sicxvgpnt_3(34,ii));
  y1cxl8[231*(ii-1)+33]+=-sifbcp_3(20,2)*(sicxlbc_3(20,ii)-sicxlpnt_3(34,ii));
 }
 ysypbninc(19,33,207,63,&sicsgasbc_3(20),&sicsxlbc_3(20),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010 Line node - boundary number: 21 node# 114, b.c.# 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(21,2)/sidlbc_3(21)*sidpbpl_3(21));
 y1mhl8[113]+=-sifbcp_3(21,2)*(sihlbc_3(21)-sihlpnt_3(114))+f_1;
 y1mhvg8[113]+=-sifbcp_3(21,1)*(sihvgbc_3(21)-sihvgpnt_3(114));
 agmhl8[416]+=-sifbcp_3(21,2)*sidtt_3;
 agmg8[399]+=-sifbcp_3(21,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+113]+=-sifbcp_3(21,1)*(sicgasbc_3(21,ii)-sicgaspnt_3(114,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+113]+=-sifbcp_3(21,1)*(sicxvgbc_3(21,ii)-sicxvgpnt_3(114,ii));
  y1cxl8[231*(ii-1)+113]+=-sifbcp_3(21,2)*(sicxlbc_3(21,ii)-sicxlpnt_3(114,ii));
 }
 ysypbninc(20,113,207,63,&sicsgasbc_3(21),&sicsxlbc_3(21),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011 Line node - boundary number: 24 node# 137, b.c.# 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(24,2)/sidlbc_3(24)*sidpbpl_3(24));
 y1mhl8[136]+=-sifbcp_3(24,2)*(sihlbc_3(24)-sihlpnt_3(137))+f_1;
 y1mhvg8[136]+=-sifbcp_3(24,1)*(sihvgbc_3(24)-sihvgpnt_3(137));
 agmhl8[503]+=-sifbcp_3(24,2)*sidtt_3;
 agmg8[483]+=-sifbcp_3(24,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+136]+=-sifbcp_3(24,1)*(sicgasbc_3(24,ii)-sicgaspnt_3(137,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+136]+=-sifbcp_3(24,1)*(sicxvgbc_3(24,ii)-sicxvgpnt_3(137,ii));
  y1cxl8[231*(ii-1)+136]+=-sifbcp_3(24,2)*(sicxlbc_3(24,ii)-sicxlpnt_3(137,ii));
 }
 ysypbninc(23,136,207,63,&sicsgasbc_3(24),&sicsxlbc_3(24),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012 Line node - boundary number: 26 node# 49, b.c.# 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(26,2)/sidlbc_3(32)*sidpbpl_3(26));
 y1mhl8[48]+=-sifbcp_3(26,2)*(sihlbc_3(32)-sihlpnt_3(49))+f_1;
 y1mhvg8[48]+=-sifbcp_3(26,1)*(sihvgbc_3(32)-sihvgpnt_3(49));
 agmhl8[184]+=-sifbcp_3(26,2)*sidtt_3;
 agmg8[175]+=-sifbcp_3(26,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+48]+=-sifbcp_3(26,1)*(sicgasbc_3(32,ii)-sicgaspnt_3(49,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+48]+=-sifbcp_3(26,1)*(sicxvgbc_3(32,ii)-sicxvgpnt_3(49,ii));
  y1cxl8[231*(ii-1)+48]+=-sifbcp_3(26,2)*(sicxlbc_3(32,ii)-sicxlpnt_3(49,ii));
 }
 ysypbninc(25,48,207,63,&sicsgasbc_3(32),&sicsxlbc_3(32),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013 Line node - boundary number: 27 node# 61, b.c.# 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(27,2)/sidlbc_3(33)*sidpbpl_3(27));
 y1mhl8[60]+=-sifbcp_3(27,2)*(sihlbc_3(33)-sihlpnt_3(61))+f_1;
 y1mhvg8[60]+=-sifbcp_3(27,1)*(sihvgbc_3(33)-sihvgpnt_3(61));
 agmhl8[226]+=-sifbcp_3(27,2)*sidtt_3;
 agmg8[217]+=-sifbcp_3(27,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+60]+=-sifbcp_3(27,1)*(sicgasbc_3(33,ii)-sicgaspnt_3(61,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+60]+=-sifbcp_3(27,1)*(sicxvgbc_3(33,ii)-sicxvgpnt_3(61,ii));
  y1cxl8[231*(ii-1)+60]+=-sifbcp_3(27,2)*(sicxlbc_3(33,ii)-sicxlpnt_3(61,ii));
 }
 ysypbninc(26,60,207,63,&sicsgasbc_3(33),&sicsxlbc_3(33),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014 Line node - boundary number: 28 node# 94, b.c.# 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(28,2)/sidlbc_3(34)*sidpbpl_3(28));
 y1mhl8[93]+=-sifbcp_3(28,2)*(sihlbc_3(34)-sihlpnt_3(94))+f_1;
 y1mhvg8[93]+=-sifbcp_3(28,1)*(sihvgbc_3(34)-sihvgpnt_3(94));
 agmhl8[350]+=-sifbcp_3(28,2)*sidtt_3;
 agmg8[334]+=-sifbcp_3(28,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+93]+=-sifbcp_3(28,1)*(sicgasbc_3(34,ii)-sicgaspnt_3(94,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+93]+=-sifbcp_3(28,1)*(sicxvgbc_3(34,ii)-sicxvgpnt_3(94,ii));
  y1cxl8[231*(ii-1)+93]+=-sifbcp_3(28,2)*(sicxlbc_3(34,ii)-sicxlpnt_3(94,ii));
 }
 ysypbninc(27,93,207,63,&sicsgasbc_3(34),&sicsxlbc_3(34),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015 Line node - boundary number: 35 node# 156, b.c.# 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(35,2)/sidlbc_3(41)*sidpbpl_3(35));
 y1mhl8[155]+=-sifbcp_3(35,2)*(sihlbc_3(41)-sihlpnt_3(156))+f_1;
 y1mhvg8[155]+=-sifbcp_3(35,1)*(sihvgbc_3(41)-sihvgpnt_3(156));
 agmhl8[564]+=-sifbcp_3(35,2)*sidtt_3;
 agmg8[544]+=-sifbcp_3(35,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+155]+=-sifbcp_3(35,1)*(sicgasbc_3(41,ii)-sicgaspnt_3(156,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+155]+=-sifbcp_3(35,1)*(sicxvgbc_3(41,ii)-sicxvgpnt_3(156,ii));
  y1cxl8[231*(ii-1)+155]+=-sifbcp_3(35,2)*(sicxlbc_3(41,ii)-sicxlpnt_3(156,ii));
 }
 ysypbninc(34,155,207,63,&sicsgasbc_3(41),&sicsxlbc_3(41),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016 Line node - boundary number: 47 node# 177, b.c.# 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(47,2)/sidlbc_3(53)*sidpbpl_3(47));
 y1mhl8[176]+=-sifbcp_3(47,2)*(sihlbc_3(53)-sihlpnt_3(177))+f_1;
 y1mhvg8[176]+=-sifbcp_3(47,1)*(sihvgbc_3(53)-sihvgpnt_3(177));
 agmhl8[624]+=-sifbcp_3(47,2)*sidtt_3;
 agmg8[601]+=-sifbcp_3(47,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+176]+=-sifbcp_3(47,1)*(sicgasbc_3(53,ii)-sicgaspnt_3(177,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+176]+=-sifbcp_3(47,1)*(sicxvgbc_3(53,ii)-sicxvgpnt_3(177,ii));
  y1cxl8[231*(ii-1)+176]+=-sifbcp_3(47,2)*(sicxlbc_3(53,ii)-sicxlpnt_3(177,ii));
 }
 ysypbninc(46,176,207,63,&sicsgasbc_3(53),&sicsxlbc_3(53),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017 Line node - boundary number: 48 node# 180, b.c.# 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(48,2)/sidlbc_3(55)*sidpbpl_3(48));
 y1mhl8[179]+=-sifbcp_3(48,2)*(sihlbc_3(55)-sihlpnt_3(180))+f_1;
 y1mhvg8[179]+=-sifbcp_3(48,1)*(sihvgbc_3(55)-sihvgpnt_3(180));
 agmhl8[633]+=-sifbcp_3(48,2)*sidtt_3;
 agmg8[610]+=-sifbcp_3(48,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+179]+=-sifbcp_3(48,1)*(sicgasbc_3(55,ii)-sicgaspnt_3(180,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+179]+=-sifbcp_3(48,1)*(sicxvgbc_3(55,ii)-sicxvgpnt_3(180,ii));
  y1cxl8[231*(ii-1)+179]+=-sifbcp_3(48,2)*(sicxlbc_3(55,ii)-sicxlpnt_3(180,ii));
 }
 ysypbninc(47,179,207,63,&sicsgasbc_3(55),&sicsxlbc_3(55),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018 Line node - boundary number: 50 node# 179, b.c.# 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(50,2)/sidlbc_3(54)*sidpbpl_3(50));
 y1mhl8[178]+=-sifbcp_3(50,2)*(sihlbc_3(54)-sihlpnt_3(179))+f_1;
 y1mhvg8[178]+=-sifbcp_3(50,1)*(sihvgbc_3(54)-sihvgpnt_3(179));
 agmhl8[631]+=-sifbcp_3(50,2)*sidtt_3;
 agmg8[608]+=-sifbcp_3(50,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+178]+=-sifbcp_3(50,1)*(sicgasbc_3(54,ii)-sicgaspnt_3(179,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+178]+=-sifbcp_3(50,1)*(sicxvgbc_3(54,ii)-sicxvgpnt_3(179,ii));
  y1cxl8[231*(ii-1)+178]+=-sifbcp_3(50,2)*(sicxlbc_3(54,ii)-sicxlpnt_3(179,ii));
 }
 ysypbninc(49,178,207,63,&sicsgasbc_3(54),&sicsxlbc_3(54),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019 Line node - boundary number: 53 node# 194, b.c.# 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(53,2)/sidlbc_3(59)*sidpbpl_3(53));
 y1mhl8[193]+=-sifbcp_3(53,2)*(sihlbc_3(59)-sihlpnt_3(194))+f_1;
 y1mhvg8[193]+=-sifbcp_3(53,1)*(sihvgbc_3(59)-sihvgpnt_3(194));
 agmhl8[681]+=-sifbcp_3(53,2)*sidtt_3;
 agmg8[657]+=-sifbcp_3(53,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+193]+=-sifbcp_3(53,1)*(sicgasbc_3(59,ii)-sicgaspnt_3(194,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+193]+=-sifbcp_3(53,1)*(sicxvgbc_3(59,ii)-sicxvgpnt_3(194,ii));
  y1cxl8[231*(ii-1)+193]+=-sifbcp_3(53,2)*(sicxlbc_3(59,ii)-sicxlpnt_3(194,ii));
 }
 ysypbninc(52,193,207,63,&sicsgasbc_3(59),&sicsxlbc_3(59),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020 Line node - boundary number: 57 node# 205, b.c.# 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(57,2)/sidlbc_3(69)*sidpbpl_3(57));
 y1mhl8[204]+=-sifbcp_3(57,2)*(sihlbc_3(69)-sihlpnt_3(205))+f_1;
 y1mhvg8[204]+=-sifbcp_3(57,1)*(sihvgbc_3(69)-sihvgpnt_3(205));
 agmhl8[726]+=-sifbcp_3(57,2)*sidtt_3;
 agmg8[696]+=-sifbcp_3(57,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+204]+=-sifbcp_3(57,1)*(sicgasbc_3(69,ii)-sicgaspnt_3(205,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+204]+=-sifbcp_3(57,1)*(sicxvgbc_3(69,ii)-sicxvgpnt_3(205,ii));
  y1cxl8[231*(ii-1)+204]+=-sifbcp_3(57,2)*(sicxlbc_3(69,ii)-sicxlpnt_3(205,ii));
 }
 ysypbninc(56,204,207,63,&sicsgasbc_3(69),&sicsxlbc_3(69),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021 Line node - boundary number: 58 node# 206, b.c.# 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(58,2)/sidlbc_3(70)*sidpbpl_3(58));
 y1mhl8[205]+=-sifbcp_3(58,2)*(sihlbc_3(70)-sihlpnt_3(206))+f_1;
 y1mhvg8[205]+=-sifbcp_3(58,1)*(sihvgbc_3(70)-sihvgpnt_3(206));
 agmhl8[729]+=-sifbcp_3(58,2)*sidtt_3;
 agmg8[699]+=-sifbcp_3(58,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+205]+=-sifbcp_3(58,1)*(sicgasbc_3(70,ii)-sicgaspnt_3(206,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+205]+=-sifbcp_3(58,1)*(sicxvgbc_3(70,ii)-sicxvgpnt_3(206,ii));
  y1cxl8[231*(ii-1)+205]+=-sifbcp_3(58,2)*(sicxlbc_3(70,ii)-sicxlpnt_3(206,ii));
 }
 ysypbninc(57,205,207,63,&sicsgasbc_3(70),&sicsxlbc_3(70),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022 Line node - boundary number: 59 node# 207, b.c.# 71
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(59,2)/sidlbc_3(71)*sidpbpl_3(59));
 y1mhl8[206]+=-sifbcp_3(59,2)*(sihlbc_3(71)-sihlpnt_3(207))+f_1;
 y1mhvg8[206]+=-sifbcp_3(59,1)*(sihvgbc_3(71)-sihvgpnt_3(207));
 agmhl8[732]+=-sifbcp_3(59,2)*sidtt_3;
 agmg8[702]+=-sifbcp_3(59,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+206]+=-sifbcp_3(59,1)*(sicgasbc_3(71,ii)-sicgaspnt_3(207,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+206]+=-sifbcp_3(59,1)*(sicxvgbc_3(71,ii)-sicxvgpnt_3(207,ii));
  y1cxl8[231*(ii-1)+206]+=-sifbcp_3(59,2)*(sicxlbc_3(71,ii)-sicxlpnt_3(207,ii));
 }
 ysypbninc(58,206,207,63,&sicsgasbc_3(71),&sicsxlbc_3(71),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023 Line node - boundary number: 60 node# 201, b.c.# 72
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(60,2)/sidlbc_3(72)*sidpbpl_3(60));
 y1mhl8[200]+=-sifbcp_3(60,2)*(sihlbc_3(72)-sihlpnt_3(201))+f_1;
 y1mhvg8[200]+=-sifbcp_3(60,1)*(sihvgbc_3(72)-sihvgpnt_3(201));
 agmhl8[704]+=-sifbcp_3(60,2)*sidtt_3;
 agmg8[678]+=-sifbcp_3(60,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+200]+=-sifbcp_3(60,1)*(sicgasbc_3(72,ii)-sicgaspnt_3(201,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+200]+=-sifbcp_3(60,1)*(sicxvgbc_3(72,ii)-sicxvgpnt_3(201,ii));
  y1cxl8[231*(ii-1)+200]+=-sifbcp_3(60,2)*(sicxlbc_3(72,ii)-sicxlpnt_3(201,ii));
 }
 ysypbninc(59,200,207,63,&sicsgasbc_3(72),&sicsxlbc_3(72),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024 Line node - boundary number: 61 node# 202, b.c.# 75
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(61,2)/sidlbc_3(75)*sidpbpl_3(61));
 y1mhl8[201]+=-sifbcp_3(61,2)*(sihlbc_3(75)-sihlpnt_3(202))+f_1;
 y1mhvg8[201]+=-sifbcp_3(61,1)*(sihvgbc_3(75)-sihvgpnt_3(202));
 agmhl8[710]+=-sifbcp_3(61,2)*sidtt_3;
 agmg8[683]+=-sifbcp_3(61,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+201]+=-sifbcp_3(61,1)*(sicgasbc_3(75,ii)-sicgaspnt_3(202,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+201]+=-sifbcp_3(61,1)*(sicxvgbc_3(75,ii)-sicxvgpnt_3(202,ii));
  y1cxl8[231*(ii-1)+201]+=-sifbcp_3(61,2)*(sicxlbc_3(75,ii)-sicxlpnt_3(202,ii));
 }
 ysypbninc(60,201,207,63,&sicsgasbc_3(75),&sicsxlbc_3(75),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025 Line node - boundary number: 62 node# 203, b.c.# 73
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(62,2)/sidlbc_3(73)*sidpbpl_3(62));
 y1mhl8[202]+=-sifbcp_3(62,2)*(sihlbc_3(73)-sihlpnt_3(203))+f_1;
 y1mhvg8[202]+=-sifbcp_3(62,1)*(sihvgbc_3(73)-sihvgpnt_3(203));
 agmhl8[716]+=-sifbcp_3(62,2)*sidtt_3;
 agmg8[688]+=-sifbcp_3(62,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+202]+=-sifbcp_3(62,1)*(sicgasbc_3(73,ii)-sicgaspnt_3(203,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+202]+=-sifbcp_3(62,1)*(sicxvgbc_3(73,ii)-sicxvgpnt_3(203,ii));
  y1cxl8[231*(ii-1)+202]+=-sifbcp_3(62,2)*(sicxlbc_3(73,ii)-sicxlpnt_3(203,ii));
 }
 ysypbninc(61,202,207,63,&sicsgasbc_3(73),&sicsxlbc_3(73),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026 Line node - boundary number: 63 node# 204, b.c.# 74
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_3(63,2)/sidlbc_3(74)*sidpbpl_3(63));
 y1mhl8[203]+=-sifbcp_3(63,2)*(sihlbc_3(74)-sihlpnt_3(204))+f_1;
 y1mhvg8[203]+=-sifbcp_3(63,1)*(sihvgbc_3(74)-sihvgpnt_3(204));
 agmhl8[723]+=-sifbcp_3(63,2)*sidtt_3;
 agmg8[694]+=-sifbcp_3(63,1)*sidtt_3;
 for(ii=1;ii<=3;ii++)
  y1gas8[219*(ii-1)+203]+=-sifbcp_3(63,1)*(sicgasbc_3(74,ii)-sicgaspnt_3(204,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+203]+=-sifbcp_3(63,1)*(sicxvgbc_3(74,ii)-sicxvgpnt_3(204,ii));
  y1cxl8[231*(ii-1)+203]+=-sifbcp_3(63,2)*(sicxlbc_3(74,ii)-sicxlpnt_3(204,ii));
 }
 ysypbninc(62,203,207,63,&sicsgasbc_3(74),&sicsxlbc_3(74),&sifpbc_3(1,1),
   &sifbcp_3(1,1),&sifinpnt_3(1,1),&siy18pnt_3(1,1));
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

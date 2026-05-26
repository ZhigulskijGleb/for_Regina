/*program ssipbfnh4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfnh4.h"
/*global sihvgbc_4 */
/*global sihlbc_4 */
/*global sidlbc_4 */
/*global sicsgasbc_4 */
/*global sicgasbc_4 */
/*global sicxlbc_4 */
/*global sicsxlbc_4 */
/*global sicxvgbc_4 */
/*global sihvgpnt_4 */
/*global siy18pnt_4 */
/*global sifinpnt_4 */
/*global sicgaspnt_4 */
/*global sicxvgpnt_4 */
/*global sicxlpnt_4 */
/*global sihlpnt_4 */
/*global sipflowpb_4 */
/*global sifpbc_4 */
/*global sifbcp_4 */
/*global sidpbpl_4 */
/*global sizpbc_4 */
/*global sidtt_4 */
static void ysypbninc(int,int,int,int,double *,double *,
        double *,double *,double *,double *);
 void ssipbfnh4(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
  double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: node - boundary(nature)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - boundary number: 4
 cc  Equation : 10002       Line node - boundary number: 6
 cc  Equation : 10003       Line node - boundary number: 8
 cc  Equation : 10004       Line node - boundary number: 13
 cc  Equation : 10005       Line node - boundary number: 17
 cc  Equation : 10006       Line node - boundary number: 18
 cc  Equation : 10007       Line node - boundary number: 19
 cc  Equation : 10008       Line node - boundary number: 20
 cc  Equation : 10009       Line node - boundary number: 21
 cc  Equation : 10010       Line node - boundary number: 22
 cc  Equation : 10011       Line node - boundary number: 23
 cc  Equation : 10012       Line node - boundary number: 24
 cc  Equation : 10013       Line node - boundary number: 25
 cc  Equation : 10014       Line node - boundary number: 26
 cc  Equation : 10015       Line node - boundary number: 27
 cc  Equation : 10016       Line node - boundary number: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1;
 static double kf1=1.0,kf0=0.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001 Line node - boundary number: 4 node# 39, b.c.# 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(4,2)/sidlbc_4(4)*sidpbpl_4(4));
 y1mhl8[38]+=-sifbcp_4(4,2)*(sihlbc_4(4)-sihlpnt_4(39))+f_1;
 y1mhvg8[38]+=-sifbcp_4(4,1)*(sihvgbc_4(4)-sihvgpnt_4(39));
 agmhl8[122]+=-sifbcp_4(4,2)*sidtt_4;
 agmg8[122]+=-sifbcp_4(4,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+38]+=-sifbcp_4(4,1)*(sicgasbc_4(4,ii)-sicgaspnt_4(39,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+38]+=-sifbcp_4(4,1)*(sicxvgbc_4(4,ii)-sicxvgpnt_4(39,ii));
  y1cxl8[74*(ii-1)+38]+=-sifbcp_4(4,2)*(sicxlbc_4(4,ii)-sicxlpnt_4(39,ii));
 }
 ysypbninc(3,38,70,28,&sicsgasbc_4(4),&sicsxlbc_4(4),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002 Line node - boundary number: 6 node# 15, b.c.# 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(6,2)/sidlbc_4(6)*sidpbpl_4(6));
 y1mhl8[14]+=-sifbcp_4(6,2)*(sihlbc_4(6)-sihlpnt_4(15))+f_1;
 y1mhvg8[14]+=-sifbcp_4(6,1)*(sihvgbc_4(6)-sihvgpnt_4(15));
 agmhl8[50]+=-sifbcp_4(6,2)*sidtt_4;
 agmg8[50]+=-sifbcp_4(6,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+14]+=-sifbcp_4(6,1)*(sicgasbc_4(6,ii)-sicgaspnt_4(15,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+14]+=-sifbcp_4(6,1)*(sicxvgbc_4(6,ii)-sicxvgpnt_4(15,ii));
  y1cxl8[74*(ii-1)+14]+=-sifbcp_4(6,2)*(sicxlbc_4(6,ii)-sicxlpnt_4(15,ii));
 }
 ysypbninc(5,14,70,28,&sicsgasbc_4(6),&sicsxlbc_4(6),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003 Line node - boundary number: 8 node# 28, b.c.# 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(8,2)/sidlbc_4(9)*sidpbpl_4(8));
 y1mhl8[27]+=-sifbcp_4(8,2)*(sihlbc_4(9)-sihlpnt_4(28))+f_1;
 y1mhvg8[27]+=-sifbcp_4(8,1)*(sihvgbc_4(9)-sihvgpnt_4(28));
 agmhl8[91]+=-sifbcp_4(8,2)*sidtt_4;
 agmg8[91]+=-sifbcp_4(8,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+27]+=-sifbcp_4(8,1)*(sicgasbc_4(9,ii)-sicgaspnt_4(28,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+27]+=-sifbcp_4(8,1)*(sicxvgbc_4(9,ii)-sicxvgpnt_4(28,ii));
  y1cxl8[74*(ii-1)+27]+=-sifbcp_4(8,2)*(sicxlbc_4(9,ii)-sicxlpnt_4(28,ii));
 }
 ysypbninc(7,27,70,28,&sicsgasbc_4(9),&sicsxlbc_4(9),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004 Line node - boundary number: 13 node# 5, b.c.# 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(13,2)/sidlbc_4(14)*sidpbpl_4(13));
 y1mhl8[4]+=-sifbcp_4(13,2)*(sihlbc_4(14)-sihlpnt_4(5))+f_1;
 y1mhvg8[4]+=-sifbcp_4(13,1)*(sihvgbc_4(14)-sihvgpnt_4(5));
 agmhl8[12]+=-sifbcp_4(13,2)*sidtt_4;
 agmg8[12]+=-sifbcp_4(13,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+4]+=-sifbcp_4(13,1)*(sicgasbc_4(14,ii)-sicgaspnt_4(5,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+4]+=-sifbcp_4(13,1)*(sicxvgbc_4(14,ii)-sicxvgpnt_4(5,ii));
  y1cxl8[74*(ii-1)+4]+=-sifbcp_4(13,2)*(sicxlbc_4(14,ii)-sicxlpnt_4(5,ii));
 }
 ysypbninc(12,4,70,28,&sicsgasbc_4(14),&sicsxlbc_4(14),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005 Line node - boundary number: 17 node# 37, b.c.# 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(17,2)/sidlbc_4(15)*sidpbpl_4(17));
 y1mhl8[36]+=-sifbcp_4(17,2)*(sihlbc_4(15)-sihlpnt_4(37))+f_1;
 y1mhvg8[36]+=-sifbcp_4(17,1)*(sihvgbc_4(15)-sihvgpnt_4(37));
 agmhl8[119]+=-sifbcp_4(17,2)*sidtt_4;
 agmg8[119]+=-sifbcp_4(17,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+36]+=-sifbcp_4(17,1)*(sicgasbc_4(15,ii)-sicgaspnt_4(37,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+36]+=-sifbcp_4(17,1)*(sicxvgbc_4(15,ii)-sicxvgpnt_4(37,ii));
  y1cxl8[74*(ii-1)+36]+=-sifbcp_4(17,2)*(sicxlbc_4(15,ii)-sicxlpnt_4(37,ii));
 }
 ysypbninc(16,36,70,28,&sicsgasbc_4(15),&sicsxlbc_4(15),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006 Line node - boundary number: 18 node# 54, b.c.# 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(18,2)/sidlbc_4(18)*sidpbpl_4(18));
 y1mhl8[53]+=-sifbcp_4(18,2)*(sihlbc_4(18)-sihlpnt_4(54))+f_1;
 y1mhvg8[53]+=-sifbcp_4(18,1)*(sihvgbc_4(18)-sihvgpnt_4(54));
 agmhl8[171]+=-sifbcp_4(18,2)*sidtt_4;
 agmg8[171]+=-sifbcp_4(18,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+53]+=-sifbcp_4(18,1)*(sicgasbc_4(18,ii)-sicgaspnt_4(54,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+53]+=-sifbcp_4(18,1)*(sicxvgbc_4(18,ii)-sicxvgpnt_4(54,ii));
  y1cxl8[74*(ii-1)+53]+=-sifbcp_4(18,2)*(sicxlbc_4(18,ii)-sicxlpnt_4(54,ii));
 }
 ysypbninc(17,53,70,28,&sicsgasbc_4(18),&sicsxlbc_4(18),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007 Line node - boundary number: 19 node# 48, b.c.# 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(19,2)/sidlbc_4(20)*sidpbpl_4(19));
 y1mhl8[47]+=-sifbcp_4(19,2)*(sihlbc_4(20)-sihlpnt_4(48))+f_1;
 y1mhvg8[47]+=-sifbcp_4(19,1)*(sihvgbc_4(20)-sihvgpnt_4(48));
 agmhl8[154]+=-sifbcp_4(19,2)*sidtt_4;
 agmg8[154]+=-sifbcp_4(19,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+47]+=-sifbcp_4(19,1)*(sicgasbc_4(20,ii)-sicgaspnt_4(48,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+47]+=-sifbcp_4(19,1)*(sicxvgbc_4(20,ii)-sicxvgpnt_4(48,ii));
  y1cxl8[74*(ii-1)+47]+=-sifbcp_4(19,2)*(sicxlbc_4(20,ii)-sicxlpnt_4(48,ii));
 }
 ysypbninc(18,47,70,28,&sicsgasbc_4(20),&sicsxlbc_4(20),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008 Line node - boundary number: 20 node# 47, b.c.# 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(20,2)/sidlbc_4(19)*sidpbpl_4(20));
 y1mhl8[46]+=-sifbcp_4(20,2)*(sihlbc_4(19)-sihlpnt_4(47))+f_1;
 y1mhvg8[46]+=-sifbcp_4(20,1)*(sihvgbc_4(19)-sihvgpnt_4(47));
 agmhl8[150]+=-sifbcp_4(20,2)*sidtt_4;
 agmg8[150]+=-sifbcp_4(20,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+46]+=-sifbcp_4(20,1)*(sicgasbc_4(19,ii)-sicgaspnt_4(47,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+46]+=-sifbcp_4(20,1)*(sicxvgbc_4(19,ii)-sicxvgpnt_4(47,ii));
  y1cxl8[74*(ii-1)+46]+=-sifbcp_4(20,2)*(sicxlbc_4(19,ii)-sicxlpnt_4(47,ii));
 }
 ysypbninc(19,46,70,28,&sicsgasbc_4(19),&sicsxlbc_4(19),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009 Line node - boundary number: 21 node# 46, b.c.# 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(21,2)/sidlbc_4(21)*sidpbpl_4(21));
 y1mhl8[45]+=-sifbcp_4(21,2)*(sihlbc_4(21)-sihlpnt_4(46))+f_1;
 y1mhvg8[45]+=-sifbcp_4(21,1)*(sihvgbc_4(21)-sihvgpnt_4(46));
 agmhl8[146]+=-sifbcp_4(21,2)*sidtt_4;
 agmg8[146]+=-sifbcp_4(21,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+45]+=-sifbcp_4(21,1)*(sicgasbc_4(21,ii)-sicgaspnt_4(46,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+45]+=-sifbcp_4(21,1)*(sicxvgbc_4(21,ii)-sicxvgpnt_4(46,ii));
  y1cxl8[74*(ii-1)+45]+=-sifbcp_4(21,2)*(sicxlbc_4(21,ii)-sicxlpnt_4(46,ii));
 }
 ysypbninc(20,45,70,28,&sicsgasbc_4(21),&sicsxlbc_4(21),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010 Line node - boundary number: 22 node# 39, b.c.# 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(22,2)/sidlbc_4(22)*sidpbpl_4(22));
 y1mhl8[38]+=-sifbcp_4(22,2)*(sihlbc_4(22)-sihlpnt_4(39))+f_1;
 y1mhvg8[38]+=-sifbcp_4(22,1)*(sihvgbc_4(22)-sihvgpnt_4(39));
 agmhl8[122]+=-sifbcp_4(22,2)*sidtt_4;
 agmg8[122]+=-sifbcp_4(22,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+38]+=-sifbcp_4(22,1)*(sicgasbc_4(22,ii)-sicgaspnt_4(39,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+38]+=-sifbcp_4(22,1)*(sicxvgbc_4(22,ii)-sicxvgpnt_4(39,ii));
  y1cxl8[74*(ii-1)+38]+=-sifbcp_4(22,2)*(sicxlbc_4(22,ii)-sicxlpnt_4(39,ii));
 }
 ysypbninc(21,38,70,28,&sicsgasbc_4(22),&sicsxlbc_4(22),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011 Line node - boundary number: 23 node# 70, b.c.# 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(23,2)/sidlbc_4(23)*sidpbpl_4(23));
 y1mhl8[69]+=-sifbcp_4(23,2)*(sihlbc_4(23)-sihlpnt_4(70))+f_1;
 y1mhvg8[69]+=-sifbcp_4(23,1)*(sihvgbc_4(23)-sihvgpnt_4(70));
 agmhl8[245]+=-sifbcp_4(23,2)*sidtt_4;
 agmg8[239]+=-sifbcp_4(23,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+69]+=-sifbcp_4(23,1)*(sicgasbc_4(23,ii)-sicgaspnt_4(70,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+69]+=-sifbcp_4(23,1)*(sicxvgbc_4(23,ii)-sicxvgpnt_4(70,ii));
  y1cxl8[74*(ii-1)+69]+=-sifbcp_4(23,2)*(sicxlbc_4(23,ii)-sicxlpnt_4(70,ii));
 }
 ysypbninc(22,69,70,28,&sicsgasbc_4(23),&sicsxlbc_4(23),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012 Line node - boundary number: 24 node# 64, b.c.# 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(24,2)/sidlbc_4(29)*sidpbpl_4(24));
 y1mhl8[63]+=-sifbcp_4(24,2)*(sihlbc_4(29)-sihlpnt_4(64))+f_1;
 y1mhvg8[63]+=-sifbcp_4(24,1)*(sihvgbc_4(29)-sihvgpnt_4(64));
 agmhl8[213]+=-sifbcp_4(24,2)*sidtt_4;
 agmg8[213]+=-sifbcp_4(24,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+63]+=-sifbcp_4(24,1)*(sicgasbc_4(29,ii)-sicgaspnt_4(64,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+63]+=-sifbcp_4(24,1)*(sicxvgbc_4(29,ii)-sicxvgpnt_4(64,ii));
  y1cxl8[74*(ii-1)+63]+=-sifbcp_4(24,2)*(sicxlbc_4(29,ii)-sicxlpnt_4(64,ii));
 }
 ysypbninc(23,63,70,28,&sicsgasbc_4(29),&sicsxlbc_4(29),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013 Line node - boundary number: 25 node# 63, b.c.# 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(25,2)/sidlbc_4(28)*sidpbpl_4(25));
 y1mhl8[62]+=-sifbcp_4(25,2)*(sihlbc_4(28)-sihlpnt_4(63))+f_1;
 y1mhvg8[62]+=-sifbcp_4(25,1)*(sihvgbc_4(28)-sihvgpnt_4(63));
 agmhl8[208]+=-sifbcp_4(25,2)*sidtt_4;
 agmg8[208]+=-sifbcp_4(25,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+62]+=-sifbcp_4(25,1)*(sicgasbc_4(28,ii)-sicgaspnt_4(63,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+62]+=-sifbcp_4(25,1)*(sicxvgbc_4(28,ii)-sicxvgpnt_4(63,ii));
  y1cxl8[74*(ii-1)+62]+=-sifbcp_4(25,2)*(sicxlbc_4(28,ii)-sicxlpnt_4(63,ii));
 }
 ysypbninc(24,62,70,28,&sicsgasbc_4(28),&sicsxlbc_4(28),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014 Line node - boundary number: 26 node# 62, b.c.# 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(26,2)/sidlbc_4(30)*sidpbpl_4(26));
 y1mhl8[61]+=-sifbcp_4(26,2)*(sihlbc_4(30)-sihlpnt_4(62))+f_1;
 y1mhvg8[61]+=-sifbcp_4(26,1)*(sihvgbc_4(30)-sihvgpnt_4(62));
 agmhl8[204]+=-sifbcp_4(26,2)*sidtt_4;
 agmg8[204]+=-sifbcp_4(26,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+61]+=-sifbcp_4(26,1)*(sicgasbc_4(30,ii)-sicgaspnt_4(62,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+61]+=-sifbcp_4(26,1)*(sicxvgbc_4(30,ii)-sicxvgpnt_4(62,ii));
  y1cxl8[74*(ii-1)+61]+=-sifbcp_4(26,2)*(sicxlbc_4(30,ii)-sicxlpnt_4(62,ii));
 }
 ysypbninc(25,61,70,28,&sicsgasbc_4(30),&sicsxlbc_4(30),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015 Line node - boundary number: 27 node# 55, b.c.# 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(27,2)/sidlbc_4(31)*sidpbpl_4(27));
 y1mhl8[54]+=-sifbcp_4(27,2)*(sihlbc_4(31)-sihlpnt_4(55))+f_1;
 y1mhvg8[54]+=-sifbcp_4(27,1)*(sihvgbc_4(31)-sihvgpnt_4(55));
 agmhl8[172]+=-sifbcp_4(27,2)*sidtt_4;
 agmg8[172]+=-sifbcp_4(27,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+54]+=-sifbcp_4(27,1)*(sicgasbc_4(31,ii)-sicgaspnt_4(55,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+54]+=-sifbcp_4(27,1)*(sicxvgbc_4(31,ii)-sicxvgpnt_4(55,ii));
  y1cxl8[74*(ii-1)+54]+=-sifbcp_4(27,2)*(sicxlbc_4(31,ii)-sicxlpnt_4(55,ii));
 }
 ysypbninc(26,54,70,28,&sicsgasbc_4(31),&sicsxlbc_4(31),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016 Line node - boundary number: 28 node# 6, b.c.# 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(28,2)/sidlbc_4(32)*sidpbpl_4(28));
 y1mhl8[5]+=-sifbcp_4(28,2)*(sihlbc_4(32)-sihlpnt_4(6))+f_1;
 y1mhvg8[5]+=-sifbcp_4(28,1)*(sihvgbc_4(32)-sihvgpnt_4(6));
 agmhl8[15]+=-sifbcp_4(28,2)*sidtt_4;
 agmg8[15]+=-sifbcp_4(28,1)*sidtt_4;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+5]+=-sifbcp_4(28,1)*(sicgasbc_4(32,ii)-sicgaspnt_4(6,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+5]+=-sifbcp_4(28,1)*(sicxvgbc_4(32,ii)-sicxvgpnt_4(6,ii));
  y1cxl8[74*(ii-1)+5]+=-sifbcp_4(28,2)*(sicxlbc_4(32,ii)-sicxlpnt_4(6,ii));
 }
 ysypbninc(27,5,70,28,&sicsgasbc_4(32),&sicsxlbc_4(32),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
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

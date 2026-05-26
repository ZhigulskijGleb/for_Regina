/*program ssipbfph4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfph4.h"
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
/*global sihvgpnt_3 */
/*global sihlpnt_3 */
/*global sidlpnt_3 */
/*global sicsgaspnt_3 */
/*global sicgaspnt_3 */
/*global sicxlpnt_3 */
/*global sicsxlpnt_3 */
/*global sicxvgpnt_3 */
/*global sipflowpb_3 */
/*global sidpbpl_3 */
/*global sitmpnt_3 */
/*global sikmcpnt_3 */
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
/*global sidtt_4 */
/*global sidipbc_4 */
/*global silrpb_4 */
/*global silmpb_4 */
/*global sidmpb_4 */
/*global sitmpnt_4 */
/*global sikmcpnt_4 */
static void ystmpp5c(double *,double *,double *,double *,double *,
 double *,double *,double *,double *);
static void ysypbninc(int,int,int,int,double *,double *,
        double *,double *,double *,double *);
 void ssipbfph4(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
  double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: node - boundary(node)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - boundary number : 1
 cc  Equation : 10002       Line node - boundary number : 2
 cc  Equation : 10003       Line node - boundary number : 3
 cc  Equation : 10004       Line node - boundary number : 4
 cc  Equation : 10005       Line node - boundary number : 5
 cc  Equation : 10006       Line node - boundary number : 7
 cc  Equation : 10007       Line node - boundary number : 9
 cc  Equation : 10008       Line node - boundary number : 10
 cc  Equation : 10009       Line node - boundary number : 11
 cc  Equation : 10010       Line node - boundary number : 12
 cc  Equation : 10011       Line node - boundary number : 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1;
 static double kf1=1.0,kf0=0.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line 1, node 1, alien: line# 3, node# 83, task ch_1
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(1,2)/chdlpnt_1(83)*chdpbpl_1(3));
 y1mhvg8[0]+=-sifbcp_4(1,1)*(chhvgpnt_1(83)-sihvgpnt_4(1));
 y1mhl8[0]+=-sifbcp_4(1,2)*(chhlpnt_1(83)-sihlpnt_4(1))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+0]+=-sifbcp_4(1,1)*(chcgaspnt_1(83,ii)-sicgaspnt_4(1,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+0]+=-sifbcp_4(1,1)*(chcxvgpnt_1(83,ii)-sicxvgpnt_4(1,ii));
  y1cxl8[74*(ii-1)+0]+=-sifbcp_4(1,2)*(chcxlpnt_1(83,ii)-sicxlpnt_4(1,ii));
 }
 ysypbninc(0,0,70,28,&chcsgaspnt_1(83),&chcsxlpnt_1(83),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(1),&sidipbc_4(1),&sidmpb_4(1),&silrpb_4(1),&sikmcpnt_4(1),
   &chkmcpnt_1(83),&sidtt_4,&sitmpnt_4(1),&chtmpnt_1(83));
 agmhl8[0]+=-sifbcp_4(1,2)*sidtt_4;
 agmg8[0]+=-sifbcp_4(1,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line 2, node 3, alien: line# 9, node# 18, task sa_2
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(2,2)/sadlpnt_2(18)*sadpbpl_2(9));
 y1mhvg8[2]+=-sifbcp_4(2,1)*(sahvgpnt_2(18)-sihvgpnt_4(3));
 y1mhl8[2]+=-sifbcp_4(2,2)*(sahlpnt_2(18)-sihlpnt_4(3))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+2]+=-sifbcp_4(2,1)*(sacgaspnt_2(18,ii)-sicgaspnt_4(3,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+2]+=-sifbcp_4(2,1)*(sacxvgpnt_2(18,ii)-sicxvgpnt_4(3,ii));
  y1cxl8[74*(ii-1)+2]+=-sifbcp_4(2,2)*(sacxlpnt_2(18,ii)-sicxlpnt_4(3,ii));
 }
 ysypbninc(1,2,70,28,&sacsgaspnt_2(18),&sacsxlpnt_2(18),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(2),&sidipbc_4(2),&sidmpb_4(2),&silrpb_4(2),&sikmcpnt_4(3),
   &sakmcpnt_2(18),&sidtt_4,&sitmpnt_4(3),&satmpnt_2(18));
 agmhl8[5]+=-sifbcp_4(2,2)*sidtt_4;
 agmg8[5]+=-sifbcp_4(2,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10003 Line 3, node 8, alien: line# 35, node# 156, task si_3
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(3,2)/sidlpnt_3(156)*sidpbpl_3(35));
 y1mhvg8[7]+=-sifbcp_4(3,1)*(sihvgpnt_3(156)-sihvgpnt_4(8));
 y1mhl8[7]+=-sifbcp_4(3,2)*(sihlpnt_3(156)-sihlpnt_4(8))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+7]+=-sifbcp_4(3,1)*(sicgaspnt_3(156,ii)-sicgaspnt_4(8,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+7]+=-sifbcp_4(3,1)*(sicxvgpnt_3(156,ii)-sicxvgpnt_4(8,ii));
  y1cxl8[74*(ii-1)+7]+=-sifbcp_4(3,2)*(sicxlpnt_3(156,ii)-sicxlpnt_4(8,ii));
 }
 ysypbninc(2,7,70,28,&sicsgaspnt_3(156),&sicsxlpnt_3(156),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(3),&sidipbc_4(3),&sidmpb_4(3),&silrpb_4(3),&sikmcpnt_4(8),
   &sikmcpnt_3(156),&sidtt_4,&sitmpnt_4(8),&sitmpnt_3(156));
 agmhl8[21]+=-sifbcp_4(3,2)*sidtt_4;
 agmg8[21]+=-sifbcp_4(3,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10004 Line 4, node 9, alien: line# 34, node# 155, task si_3
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(4,2)/sidlpnt_3(155)*sidpbpl_3(34));
 y1mhvg8[8]+=-sifbcp_4(4,1)*(sihvgpnt_3(155)-sihvgpnt_4(9));
 y1mhl8[8]+=-sifbcp_4(4,2)*(sihlpnt_3(155)-sihlpnt_4(9))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+8]+=-sifbcp_4(4,1)*(sicgaspnt_3(155,ii)-sicgaspnt_4(9,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+8]+=-sifbcp_4(4,1)*(sicxvgpnt_3(155,ii)-sicxvgpnt_4(9,ii));
  y1cxl8[74*(ii-1)+8]+=-sifbcp_4(4,2)*(sicxlpnt_3(155,ii)-sicxlpnt_4(9,ii));
 }
 ysypbninc(3,8,70,28,&sicsgaspnt_3(155),&sicsxlpnt_3(155),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(4),&sidipbc_4(4),&sidmpb_4(4),&silrpb_4(4),&sikmcpnt_4(9),
   &sikmcpnt_3(155),&sidtt_4,&sitmpnt_4(9),&sitmpnt_3(155));
 agmhl8[23]+=-sifbcp_4(4,2)*sidtt_4;
 agmg8[23]+=-sifbcp_4(4,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10005 Line 5, node 15, alien: line# 17, node# 113, task si_2
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(5,2)/sidlpnt_2(113)*sidpbpl_2(17));
 y1mhvg8[14]+=-sifbcp_4(5,1)*(sihvgpnt_2(113)-sihvgpnt_4(15));
 y1mhl8[14]+=-sifbcp_4(5,2)*(sihlpnt_2(113)-sihlpnt_4(15))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+14]+=-sifbcp_4(5,1)*(sicgaspnt_2(113,ii)-sicgaspnt_4(15,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+14]+=-sifbcp_4(5,1)*(sicxvgpnt_2(113,ii)-sicxvgpnt_4(15,ii));
  y1cxl8[74*(ii-1)+14]+=-sifbcp_4(5,2)*(sicxlpnt_2(113,ii)-sicxlpnt_4(15,ii));
 }
 ysypbninc(4,14,70,28,&sicsgaspnt_2(113),&sicsxlpnt_2(113),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(5),&sidipbc_4(5),&sidmpb_4(5),&silrpb_4(5),&sikmcpnt_4(15),
   &sikmcpnt_2(113),&sidtt_4,&sitmpnt_4(15),&sitmpnt_2(113));
 agmhl8[44]+=-sifbcp_4(5,2)*sidtt_4;
 agmg8[44]+=-sifbcp_4(5,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10006 Line 7, node 27, alien: line# 4, node# 84, task ch_1
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(7,2)/chdlpnt_1(84)*chdpbpl_1(4));
 y1mhvg8[26]+=-sifbcp_4(7,1)*(chhvgpnt_1(84)-sihvgpnt_4(27));
 y1mhl8[26]+=-sifbcp_4(7,2)*(chhlpnt_1(84)-sihlpnt_4(27))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+26]+=-sifbcp_4(7,1)*(chcgaspnt_1(84,ii)-sicgaspnt_4(27,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+26]+=-sifbcp_4(7,1)*(chcxvgpnt_1(84,ii)-sicxvgpnt_4(27,ii));
  y1cxl8[74*(ii-1)+26]+=-sifbcp_4(7,2)*(chcxlpnt_1(84,ii)-sicxlpnt_4(27,ii));
 }
 ysypbninc(6,26,70,28,&chcsgaspnt_1(84),&chcsxlpnt_1(84),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(7),&sidipbc_4(7),&sidmpb_4(7),&silrpb_4(7),&sikmcpnt_4(27),
   &chkmcpnt_1(84),&sidtt_4,&sitmpnt_4(27),&chtmpnt_1(84));
 agmhl8[83]+=-sifbcp_4(7,2)*sidtt_4;
 agmg8[83]+=-sifbcp_4(7,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10007 Line 9, node 30, alien: line# 38, node# 159, task si_3
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(9,2)/sidlpnt_3(159)*sidpbpl_3(38));
 y1mhvg8[29]+=-sifbcp_4(9,1)*(sihvgpnt_3(159)-sihvgpnt_4(30));
 y1mhl8[29]+=-sifbcp_4(9,2)*(sihlpnt_3(159)-sihlpnt_4(30))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+29]+=-sifbcp_4(9,1)*(sicgaspnt_3(159,ii)-sicgaspnt_4(30,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+29]+=-sifbcp_4(9,1)*(sicxvgpnt_3(159,ii)-sicxvgpnt_4(30,ii));
  y1cxl8[74*(ii-1)+29]+=-sifbcp_4(9,2)*(sicxlpnt_3(159,ii)-sicxlpnt_4(30,ii));
 }
 ysypbninc(8,29,70,28,&sicsgaspnt_3(159),&sicsxlpnt_3(159),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(9),&sidipbc_4(9),&sidmpb_4(9),&silrpb_4(9),&sikmcpnt_4(30),
   &sikmcpnt_3(159),&sidtt_4,&sitmpnt_4(30),&sitmpnt_3(159));
 agmhl8[94]+=-sifbcp_4(9,2)*sidtt_4;
 agmg8[94]+=-sifbcp_4(9,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10008 Line 10, node 31, alien: line# 43, node# 164, task si_3
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(10,2)/sidlpnt_3(164)*sidpbpl_3(43));
 y1mhvg8[30]+=-sifbcp_4(10,1)*(sihvgpnt_3(164)-sihvgpnt_4(31));
 y1mhl8[30]+=-sifbcp_4(10,2)*(sihlpnt_3(164)-sihlpnt_4(31))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+30]+=-sifbcp_4(10,1)*(sicgaspnt_3(164,ii)-sicgaspnt_4(31,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+30]+=-sifbcp_4(10,1)*(sicxvgpnt_3(164,ii)-sicxvgpnt_4(31,ii));
  y1cxl8[74*(ii-1)+30]+=-sifbcp_4(10,2)*(sicxlpnt_3(164,ii)-sicxlpnt_4(31,ii));
 }
 ysypbninc(9,30,70,28,&sicsgaspnt_3(164),&sicsxlpnt_3(164),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(10),&sidipbc_4(10),&sidmpb_4(10),&silrpb_4(10),&sikmcpnt_4(31),
   &sikmcpnt_3(164),&sidtt_4,&sitmpnt_4(31),&sitmpnt_3(164));
 agmhl8[96]+=-sifbcp_4(10,2)*sidtt_4;
 agmg8[96]+=-sifbcp_4(10,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10009 Line 11, node 32, alien: line# 41, node# 162, task si_3
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(11,2)/sidlpnt_3(162)*sidpbpl_3(41));
 y1mhvg8[31]+=-sifbcp_4(11,1)*(sihvgpnt_3(162)-sihvgpnt_4(32));
 y1mhl8[31]+=-sifbcp_4(11,2)*(sihlpnt_3(162)-sihlpnt_4(32))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+31]+=-sifbcp_4(11,1)*(sicgaspnt_3(162,ii)-sicgaspnt_4(32,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+31]+=-sifbcp_4(11,1)*(sicxvgpnt_3(162,ii)-sicxvgpnt_4(32,ii));
  y1cxl8[74*(ii-1)+31]+=-sifbcp_4(11,2)*(sicxlpnt_3(162,ii)-sicxlpnt_4(32,ii));
 }
 ysypbninc(10,31,70,28,&sicsgaspnt_3(162),&sicsxlpnt_3(162),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(11),&sidipbc_4(11),&sidmpb_4(11),&silrpb_4(11),&sikmcpnt_4(32),
   &sikmcpnt_3(162),&sidtt_4,&sitmpnt_4(32),&sitmpnt_3(162));
 agmhl8[98]+=-sifbcp_4(11,2)*sidtt_4;
 agmg8[98]+=-sifbcp_4(11,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10010 Line 12, node 33, alien: line# 51, node# 183, task si_3
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(12,2)/sidlpnt_3(183)*sidpbpl_3(51));
 y1mhvg8[32]+=-sifbcp_4(12,1)*(sihvgpnt_3(183)-sihvgpnt_4(33));
 y1mhl8[32]+=-sifbcp_4(12,2)*(sihlpnt_3(183)-sihlpnt_4(33))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+32]+=-sifbcp_4(12,1)*(sicgaspnt_3(183,ii)-sicgaspnt_4(33,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+32]+=-sifbcp_4(12,1)*(sicxvgpnt_3(183,ii)-sicxvgpnt_4(33,ii));
  y1cxl8[74*(ii-1)+32]+=-sifbcp_4(12,2)*(sicxlpnt_3(183,ii)-sicxlpnt_4(33,ii));
 }
 ysypbninc(11,32,70,28,&sicsgaspnt_3(183),&sicsxlpnt_3(183),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(12),&sidipbc_4(12),&sidmpb_4(12),&silrpb_4(12),&sikmcpnt_4(33),
   &sikmcpnt_3(183),&sidtt_4,&sitmpnt_4(33),&sitmpnt_3(183));
 agmhl8[100]+=-sifbcp_4(12,2)*sidtt_4;
 agmg8[100]+=-sifbcp_4(12,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10011 Line 14, node 35, alien: line# 12, node# 16, task sa_2
 cc   Path node - bc: active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,-sifbcp_4(14,2)/sadlpnt_2(16)*sadpbpl_2(12));
 y1mhvg8[34]+=-sifbcp_4(14,1)*(sahvgpnt_2(16)-sihvgpnt_4(35));
 y1mhl8[34]+=-sifbcp_4(14,2)*(sahlpnt_2(16)-sihlpnt_4(35))+f_1;
 for(ii=1;ii<=3;ii++)
  y1gas8[72*(ii-1)+34]+=-sifbcp_4(14,1)*(sacgaspnt_2(16,ii)-sicgaspnt_4(35,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+34]+=-sifbcp_4(14,1)*(sacxvgpnt_2(16,ii)-sicxvgpnt_4(35,ii));
  y1cxl8[74*(ii-1)+34]+=-sifbcp_4(14,2)*(sacxlpnt_2(16,ii)-sicxlpnt_4(35,ii));
 }
 ysypbninc(13,34,70,28,&sacsgaspnt_2(16),&sacsxlpnt_2(16),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sifinpnt_4(1,1),&siy18pnt_4(1,1));
 ystmpp5c(&silmpb_4(14),&sidipbc_4(14),&sidmpb_4(14),&silrpb_4(14),&sikmcpnt_4(35),
   &sakmcpnt_2(16),&sidtt_4,&sitmpnt_4(35),&satmpnt_2(16));
 agmhl8[107]+=-sifbcp_4(14,2)*sidtt_4;
 agmg8[107]+=-sifbcp_4(14,1)*sidtt_4;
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

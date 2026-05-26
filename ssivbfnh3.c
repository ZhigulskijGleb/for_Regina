/*program ssivbfnh3 */
/*module yssv20gc */
/*module ysirtt1c */
/*module yswas4c */
/*module yssvv11c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivbfnh3.h"
/*global sihvgbc_3 */
/*global sihlbc_3 */
/*global sicsgasbc_3 */
/*global sicgasbc_3 */
/*global sihgasbc_3 */
/*global sihvbc_3 */
/*global sicpvbc_3 */
/*global sipbc_3 */
/*global sidvgbc_3 */
/*global sidlbc_3 */
/*global sitbc_3 */
/*global sicpgasbc_3 */
/*global sicxlbc_3 */
/*global sicsxlbc_3 */
/*global sicxvgbc_3 */
/*global sifncvol_3 */
/*global sifinvol_3 */
/*global siy18vol_3 */
/*global siztank_3 */
/*global sivvol_3 */
/*global sicsxlvol_3 */
/*global sicxvgvol_3 */
/*global sicgasvol_3 */
/*global sicsgasvol_3 */
/*global sidlvolne_3 */
/*global sipvol_3 */
/*global sifilvolne_3 */
/*global sihvgvol_3 */
/*global sihlvol_3 */
/*global sihlvolne_3 */
/*global sitvolsp_3 */
/*global sicsxlvolne_3 */
/*global sicxlvolne_3 */
/*global sicxlvol_3 */
/*global sitlvolne_3 */
/*global silvolne_3 */
/*global sifvbc_3 */
/*global sifbcv_3 */
/*global sipcvbc_3 */
/*global sikdispbcv_3 */
/*global sizvbcne_3 */
/*global sidtt_3 */
/*global sikheatdwn_3 */
static void yshout12c(int,int,int,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *);
 void ssivbfnh3(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
  double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: tank - boundary(node)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line tank - boundary number: 1
 cc  Equation : 10002       Line tank - boundary number: 2
 cc  Equation : 10003       Line tank - boundary number: 3
 cc  Equation : 10004       Line tank - boundary number: 4
 cc  Equation : 10005       Line tank - boundary number: 5
 cc  Equation : 10006       Line tank - boundary number: 6
 cc  Equation : 10007       Line tank - boundary number: 10
 cc  Equation : 10008       Line tank - boundary number: 11
 cc  Equation : 10009       Line tank - boundary number: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1,f_2,f_20,f_50,f_18,f_51;
 static double kf0=0.0,kf1=1.0;
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line: 1 tank: 2 - bc: 26 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_3(26))*sipcvbc_3(1);
 f_50=f_20+sicsgasbc_3(26);
 f_2=fmax(kf0,silvolne_3(2)-sizvbcne_3(1));
 f_1=-sifbcv_3(1,3);
 yshout12c(75,3,26,&sitvolsp_3(2),&sicgasbc_3(1,1),
  &sitlvolne_3(2),&sitbc_3(26),&sipbc_3(26),&sidvgbc_3(26),
  &sipvol_3(2),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(2),&siztank_3(2),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+208]+=-sifbcv_3(1,3)*(sicgasbc_3(26,ii)-f_50*sicgasvol_3(2,ii))-
    sifbcv_3(1,1)*(sicgasbc_3(26,ii)-sicgasvol_3(2,ii));
 }
 sifncvol_3(2)+=-sifbcv_3(1,3)*f_50;
 y1mhvg8[208]+=-sifbcv_3(1,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(2))-
   sifbcv_3(1,1)*(sihvgbc_3(26)-sihvgvol_3(2));
 agmg8[710]+=-(sifbcv_3(1,3)*f_50+sifbcv_3(1,1))*sidtt_3;
 y1mhl8[208]+=-sifbcv_3(1,2)*sikdispbcv_3(1)*(sihlbc_3(26)-sihlvol_3(2));
 y1mhl8[220]+=-sifbcv_3(1,2)*(kf1-sikdispbcv_3(1))*(sihlbc_3(26)-sihlvolne_3(2))-
   sifbcv_3(1,3)*(sihvgbc_3(26)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(2))-
   sifbcv_3(1,4)*(sihlbc_3(26)-sihlvolne_3(2));
 agmhl8[741]+=-(sifbcv_3(1,2)*sikdispbcv_3(1))*sidtt_3;
 agmhl8[804]+=-(sifbcv_3(1,3)*(kf1-f_50)+sifbcv_3(1,4)+
   sifbcv_3(1,2)*(kf1-sikdispbcv_3(1)))*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+208]+=-sifbcv_3(1,3)*f_50*(sicxvgbc_3(26,ii)-sicxvgvol_3(2,ii))-
    sifbcv_3(1,1)*(sicxvgbc_3(26,ii)-sicxvgvol_3(2,ii));
  y1cxl8[231*(ii-1)+208]+=-sifbcv_3(1,2)*sikdispbcv_3(1)*(sicxlbc_3(26,ii)-sicxlvol_3(2,ii));
  y1cxl8[231*(ii-1)+220]+=-sifbcv_3(1,2)*(kf1-sikdispbcv_3(1))*(sicxlbc_3(26,ii)-sicxlvolne_3(2,ii))-
    sifbcv_3(1,3)*(kf1-f_50)*(sicxvgbc_3(26,ii)-sicxlvolne_3(2,ii))-
    sifbcv_3(1,4)*(sicxlbc_3(26,ii)-sicxlvolne_3(2,ii));
 }
 sifinvol_3(2,1)+=-sifbcv_3(1,3)*f_20-sifbcv_3(1,1)*(kf1-sicsgasbc_3(26));
 sifinvol_3(2,4)+=-sifbcv_3(1,3);
 siy18vol_3(2,1)+=-sifbcv_3(1,3)*f_50-sifbcv_3(1,1)-sifvbc_3(1,1);
 siy18vol_3(2,2)+=-sifbcv_3(1,2)*sikdispbcv_3(1)-sifvbc_3(1,2);
 siy18vol_3(2,3)+=-sifbcv_3(1,2)*(kf1-sikdispbcv_3(1))-sifvbc_3(1,3)-
   sifbcv_3(1,3)*(kf1-f_50)-sifbcv_3(1,4);
 sifinvol_3(2,2)+=-sifbcv_3(1,2)*sikdispbcv_3(1);
 sifinvol_3(2,3)+=-sifbcv_3(1,2)*(kf1-sikdispbcv_3(1))-
   sifbcv_3(1,3)*(kf1-f_50)-sifbcv_3(1,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line: 2 tank: 8 - bc: 27 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_3(27))*sipcvbc_3(2);
 f_50=f_20+sicsgasbc_3(27);
 f_2=fmax(kf0,silvolne_3(8)-sizvbcne_3(2));
 f_1=-sifbcv_3(2,3);
 yshout12c(75,3,27,&sitvolsp_3(8),&sicgasbc_3(1,1),
  &sitlvolne_3(8),&sitbc_3(27),&sipbc_3(27),&sidvgbc_3(27),
  &sipvol_3(8),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(8),&siztank_3(8),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+214]+=-sifbcv_3(2,3)*(sicgasbc_3(27,ii)-f_50*sicgasvol_3(8,ii))-
    sifbcv_3(2,1)*(sicgasbc_3(27,ii)-sicgasvol_3(8,ii));
 }
 sifncvol_3(8)+=-sifbcv_3(2,3)*f_50;
 y1mhvg8[214]+=-sifbcv_3(2,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(8))-
   sifbcv_3(2,1)*(sihvgbc_3(27)-sihvgvol_3(8));
 agmg8[732]+=-(sifbcv_3(2,3)*f_50+sifbcv_3(2,1))*sidtt_3;
 y1mhl8[214]+=-sifbcv_3(2,2)*sikdispbcv_3(2)*(sihlbc_3(27)-sihlvol_3(8));
 y1mhl8[226]+=-sifbcv_3(2,2)*(kf1-sikdispbcv_3(2))*(sihlbc_3(27)-sihlvolne_3(8))-
   sifbcv_3(2,3)*(sihvgbc_3(27)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(8))-
   sifbcv_3(2,4)*(sihlbc_3(27)-sihlvolne_3(8));
 agmhl8[771]+=-(sifbcv_3(2,2)*sikdispbcv_3(2))*sidtt_3;
 agmhl8[834]+=-(sifbcv_3(2,3)*(kf1-f_50)+sifbcv_3(2,4)+
   sifbcv_3(2,2)*(kf1-sikdispbcv_3(2)))*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+214]+=-sifbcv_3(2,3)*f_50*(sicxvgbc_3(27,ii)-sicxvgvol_3(8,ii))-
    sifbcv_3(2,1)*(sicxvgbc_3(27,ii)-sicxvgvol_3(8,ii));
  y1cxl8[231*(ii-1)+214]+=-sifbcv_3(2,2)*sikdispbcv_3(2)*(sicxlbc_3(27,ii)-sicxlvol_3(8,ii));
  y1cxl8[231*(ii-1)+226]+=-sifbcv_3(2,2)*(kf1-sikdispbcv_3(2))*(sicxlbc_3(27,ii)-sicxlvolne_3(8,ii))-
    sifbcv_3(2,3)*(kf1-f_50)*(sicxvgbc_3(27,ii)-sicxlvolne_3(8,ii))-
    sifbcv_3(2,4)*(sicxlbc_3(27,ii)-sicxlvolne_3(8,ii));
 }
 sifinvol_3(8,1)+=-sifbcv_3(2,3)*f_20-sifbcv_3(2,1)*(kf1-sicsgasbc_3(27));
 sifinvol_3(8,4)+=-sifbcv_3(2,3);
 siy18vol_3(8,1)+=-sifbcv_3(2,3)*f_50-sifbcv_3(2,1)-sifvbc_3(2,1);
 siy18vol_3(8,2)+=-sifbcv_3(2,2)*sikdispbcv_3(2)-sifvbc_3(2,2);
 siy18vol_3(8,3)+=-sifbcv_3(2,2)*(kf1-sikdispbcv_3(2))-sifvbc_3(2,3)-
   sifbcv_3(2,3)*(kf1-f_50)-sifbcv_3(2,4);
 sifinvol_3(8,2)+=-sifbcv_3(2,2)*sikdispbcv_3(2);
 sifinvol_3(8,3)+=-sifbcv_3(2,2)*(kf1-sikdispbcv_3(2))-
   sifbcv_3(2,3)*(kf1-f_50)-sifbcv_3(2,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10003 Line: 3 tank: 1 - bc: 28 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_3(28))*sipcvbc_3(3);
 f_50=f_20+sicsgasbc_3(28);
 f_2=fmax(kf0,silvolne_3(1)-sizvbcne_3(3));
 f_1=-sifbcv_3(3,3);
 yshout12c(75,3,28,&sitvolsp_3(1),&sicgasbc_3(1,1),
  &sitlvolne_3(1),&sitbc_3(28),&sipbc_3(28),&sidvgbc_3(28),
  &sipvol_3(1),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(1),&siztank_3(1),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+207]+=-sifbcv_3(3,3)*(sicgasbc_3(28,ii)-f_50*sicgasvol_3(1,ii))-
    sifbcv_3(3,1)*(sicgasbc_3(28,ii)-sicgasvol_3(1,ii));
 }
 sifncvol_3(1)+=-sifbcv_3(3,3)*f_50;
 y1mhvg8[207]+=-sifbcv_3(3,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(1))-
   sifbcv_3(3,1)*(sihvgbc_3(28)-sihvgvol_3(1));
 agmg8[706]+=-(sifbcv_3(3,3)*f_50+sifbcv_3(3,1))*sidtt_3;
 y1mhl8[207]+=-sifbcv_3(3,2)*sikdispbcv_3(3)*(sihlbc_3(28)-sihlvol_3(1));
 y1mhl8[219]+=-sifbcv_3(3,2)*(kf1-sikdispbcv_3(3))*(sihlbc_3(28)-sihlvolne_3(1))-
   sifbcv_3(3,3)*(sihvgbc_3(28)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(1))-
   sifbcv_3(3,4)*(sihlbc_3(28)-sihlvolne_3(1));
 agmhl8[736]+=-(sifbcv_3(3,2)*sikdispbcv_3(3))*sidtt_3;
 agmhl8[799]+=-(sifbcv_3(3,3)*(kf1-f_50)+sifbcv_3(3,4)+
   sifbcv_3(3,2)*(kf1-sikdispbcv_3(3)))*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+207]+=-sifbcv_3(3,3)*f_50*(sicxvgbc_3(28,ii)-sicxvgvol_3(1,ii))-
    sifbcv_3(3,1)*(sicxvgbc_3(28,ii)-sicxvgvol_3(1,ii));
  y1cxl8[231*(ii-1)+207]+=-sifbcv_3(3,2)*sikdispbcv_3(3)*(sicxlbc_3(28,ii)-sicxlvol_3(1,ii));
  y1cxl8[231*(ii-1)+219]+=-sifbcv_3(3,2)*(kf1-sikdispbcv_3(3))*(sicxlbc_3(28,ii)-sicxlvolne_3(1,ii))-
    sifbcv_3(3,3)*(kf1-f_50)*(sicxvgbc_3(28,ii)-sicxlvolne_3(1,ii))-
    sifbcv_3(3,4)*(sicxlbc_3(28,ii)-sicxlvolne_3(1,ii));
 }
 sifinvol_3(1,1)+=-sifbcv_3(3,3)*f_20-sifbcv_3(3,1)*(kf1-sicsgasbc_3(28));
 sifinvol_3(1,4)+=-sifbcv_3(3,3);
 siy18vol_3(1,1)+=-sifbcv_3(3,3)*f_50-sifbcv_3(3,1)-sifvbc_3(3,1);
 siy18vol_3(1,2)+=-sifbcv_3(3,2)*sikdispbcv_3(3)-sifvbc_3(3,2);
 siy18vol_3(1,3)+=-sifbcv_3(3,2)*(kf1-sikdispbcv_3(3))-sifvbc_3(3,3)-
   sifbcv_3(3,3)*(kf1-f_50)-sifbcv_3(3,4);
 sifinvol_3(1,2)+=-sifbcv_3(3,2)*sikdispbcv_3(3);
 sifinvol_3(1,3)+=-sifbcv_3(3,2)*(kf1-sikdispbcv_3(3))-
   sifbcv_3(3,3)*(kf1-f_50)-sifbcv_3(3,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10004 Line: 4 tank: 3 - bc: 29 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_3(29))*sipcvbc_3(4);
 f_50=f_20+sicsgasbc_3(29);
 f_2=fmax(kf0,silvolne_3(3)-sizvbcne_3(4));
 f_1=-sifbcv_3(4,3);
 yshout12c(75,3,29,&sitvolsp_3(3),&sicgasbc_3(1,1),
  &sitlvolne_3(3),&sitbc_3(29),&sipbc_3(29),&sidvgbc_3(29),
  &sipvol_3(3),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(3),&siztank_3(3),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+209]+=-sifbcv_3(4,3)*(sicgasbc_3(29,ii)-f_50*sicgasvol_3(3,ii))-
    sifbcv_3(4,1)*(sicgasbc_3(29,ii)-sicgasvol_3(3,ii));
 }
 sifncvol_3(3)+=-sifbcv_3(4,3)*f_50;
 y1mhvg8[209]+=-sifbcv_3(4,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(3))-
   sifbcv_3(4,1)*(sihvgbc_3(29)-sihvgvol_3(3));
 agmg8[713]+=-(sifbcv_3(4,3)*f_50+sifbcv_3(4,1))*sidtt_3;
 y1mhl8[209]+=-sifbcv_3(4,2)*sikdispbcv_3(4)*(sihlbc_3(29)-sihlvol_3(3));
 y1mhl8[221]+=-sifbcv_3(4,2)*(kf1-sikdispbcv_3(4))*(sihlbc_3(29)-sihlvolne_3(3))-
   sifbcv_3(4,3)*(sihvgbc_3(29)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(3))-
   sifbcv_3(4,4)*(sihlbc_3(29)-sihlvolne_3(3));
 agmhl8[745]+=-(sifbcv_3(4,2)*sikdispbcv_3(4))*sidtt_3;
 agmhl8[808]+=-(sifbcv_3(4,3)*(kf1-f_50)+sifbcv_3(4,4)+
   sifbcv_3(4,2)*(kf1-sikdispbcv_3(4)))*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+209]+=-sifbcv_3(4,3)*f_50*(sicxvgbc_3(29,ii)-sicxvgvol_3(3,ii))-
    sifbcv_3(4,1)*(sicxvgbc_3(29,ii)-sicxvgvol_3(3,ii));
  y1cxl8[231*(ii-1)+209]+=-sifbcv_3(4,2)*sikdispbcv_3(4)*(sicxlbc_3(29,ii)-sicxlvol_3(3,ii));
  y1cxl8[231*(ii-1)+221]+=-sifbcv_3(4,2)*(kf1-sikdispbcv_3(4))*(sicxlbc_3(29,ii)-sicxlvolne_3(3,ii))-
    sifbcv_3(4,3)*(kf1-f_50)*(sicxvgbc_3(29,ii)-sicxlvolne_3(3,ii))-
    sifbcv_3(4,4)*(sicxlbc_3(29,ii)-sicxlvolne_3(3,ii));
 }
 sifinvol_3(3,1)+=-sifbcv_3(4,3)*f_20-sifbcv_3(4,1)*(kf1-sicsgasbc_3(29));
 sifinvol_3(3,4)+=-sifbcv_3(4,3);
 siy18vol_3(3,1)+=-sifbcv_3(4,3)*f_50-sifbcv_3(4,1)-sifvbc_3(4,1);
 siy18vol_3(3,2)+=-sifbcv_3(4,2)*sikdispbcv_3(4)-sifvbc_3(4,2);
 siy18vol_3(3,3)+=-sifbcv_3(4,2)*(kf1-sikdispbcv_3(4))-sifvbc_3(4,3)-
   sifbcv_3(4,3)*(kf1-f_50)-sifbcv_3(4,4);
 sifinvol_3(3,2)+=-sifbcv_3(4,2)*sikdispbcv_3(4);
 sifinvol_3(3,3)+=-sifbcv_3(4,2)*(kf1-sikdispbcv_3(4))-
   sifbcv_3(4,3)*(kf1-f_50)-sifbcv_3(4,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10005 Line: 5 tank: 7 - bc: 30 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_3(30))*sipcvbc_3(5);
 f_50=f_20+sicsgasbc_3(30);
 f_2=fmax(kf0,silvolne_3(7)-sizvbcne_3(5));
 f_1=-sifbcv_3(5,3);
 yshout12c(75,3,30,&sitvolsp_3(7),&sicgasbc_3(1,1),
  &sitlvolne_3(7),&sitbc_3(30),&sipbc_3(30),&sidvgbc_3(30),
  &sipvol_3(7),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(7),&siztank_3(7),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+213]+=-sifbcv_3(5,3)*(sicgasbc_3(30,ii)-f_50*sicgasvol_3(7,ii))-
    sifbcv_3(5,1)*(sicgasbc_3(30,ii)-sicgasvol_3(7,ii));
 }
 sifncvol_3(7)+=-sifbcv_3(5,3)*f_50;
 y1mhvg8[213]+=-sifbcv_3(5,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(7))-
   sifbcv_3(5,1)*(sihvgbc_3(30)-sihvgvol_3(7));
 agmg8[728]+=-(sifbcv_3(5,3)*f_50+sifbcv_3(5,1))*sidtt_3;
 y1mhl8[213]+=-sifbcv_3(5,2)*sikdispbcv_3(5)*(sihlbc_3(30)-sihlvol_3(7));
 y1mhl8[225]+=-sifbcv_3(5,2)*(kf1-sikdispbcv_3(5))*(sihlbc_3(30)-sihlvolne_3(7))-
   sifbcv_3(5,3)*(sihvgbc_3(30)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(7))-
   sifbcv_3(5,4)*(sihlbc_3(30)-sihlvolne_3(7));
 agmhl8[766]+=-(sifbcv_3(5,2)*sikdispbcv_3(5))*sidtt_3;
 agmhl8[829]+=-(sifbcv_3(5,3)*(kf1-f_50)+sifbcv_3(5,4)+
   sifbcv_3(5,2)*(kf1-sikdispbcv_3(5)))*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+213]+=-sifbcv_3(5,3)*f_50*(sicxvgbc_3(30,ii)-sicxvgvol_3(7,ii))-
    sifbcv_3(5,1)*(sicxvgbc_3(30,ii)-sicxvgvol_3(7,ii));
  y1cxl8[231*(ii-1)+213]+=-sifbcv_3(5,2)*sikdispbcv_3(5)*(sicxlbc_3(30,ii)-sicxlvol_3(7,ii));
  y1cxl8[231*(ii-1)+225]+=-sifbcv_3(5,2)*(kf1-sikdispbcv_3(5))*(sicxlbc_3(30,ii)-sicxlvolne_3(7,ii))-
    sifbcv_3(5,3)*(kf1-f_50)*(sicxvgbc_3(30,ii)-sicxlvolne_3(7,ii))-
    sifbcv_3(5,4)*(sicxlbc_3(30,ii)-sicxlvolne_3(7,ii));
 }
 sifinvol_3(7,1)+=-sifbcv_3(5,3)*f_20-sifbcv_3(5,1)*(kf1-sicsgasbc_3(30));
 sifinvol_3(7,4)+=-sifbcv_3(5,3);
 siy18vol_3(7,1)+=-sifbcv_3(5,3)*f_50-sifbcv_3(5,1)-sifvbc_3(5,1);
 siy18vol_3(7,2)+=-sifbcv_3(5,2)*sikdispbcv_3(5)-sifvbc_3(5,2);
 siy18vol_3(7,3)+=-sifbcv_3(5,2)*(kf1-sikdispbcv_3(5))-sifvbc_3(5,3)-
   sifbcv_3(5,3)*(kf1-f_50)-sifbcv_3(5,4);
 sifinvol_3(7,2)+=-sifbcv_3(5,2)*sikdispbcv_3(5);
 sifinvol_3(7,3)+=-sifbcv_3(5,2)*(kf1-sikdispbcv_3(5))-
   sifbcv_3(5,3)*(kf1-f_50)-sifbcv_3(5,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10006 Line: 6 tank: 10 - bc: 31 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_3(31))*sipcvbc_3(6);
 f_50=f_20+sicsgasbc_3(31);
 f_2=fmax(kf0,silvolne_3(10)-sizvbcne_3(6));
 f_1=-sifbcv_3(6,3);
 yshout12c(75,3,31,&sitvolsp_3(10),&sicgasbc_3(1,1),
  &sitlvolne_3(10),&sitbc_3(31),&sipbc_3(31),&sidvgbc_3(31),
  &sipvol_3(10),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(10),&siztank_3(10),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+216]+=-sifbcv_3(6,3)*(sicgasbc_3(31,ii)-f_50*sicgasvol_3(10,ii))-
    sifbcv_3(6,1)*(sicgasbc_3(31,ii)-sicgasvol_3(10,ii));
 }
 sifncvol_3(10)+=-sifbcv_3(6,3)*f_50;
 y1mhvg8[216]+=-sifbcv_3(6,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(10))-
   sifbcv_3(6,1)*(sihvgbc_3(31)-sihvgvol_3(10));
 agmg8[738]+=-(sifbcv_3(6,3)*f_50+sifbcv_3(6,1))*sidtt_3;
 y1mhl8[216]+=-sifbcv_3(6,2)*sikdispbcv_3(6)*(sihlbc_3(31)-sihlvol_3(10));
 y1mhl8[228]+=-sifbcv_3(6,2)*(kf1-sikdispbcv_3(6))*(sihlbc_3(31)-sihlvolne_3(10))-
   sifbcv_3(6,3)*(sihvgbc_3(31)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(10))-
   sifbcv_3(6,4)*(sihlbc_3(31)-sihlvolne_3(10));
 agmhl8[779]+=-(sifbcv_3(6,2)*sikdispbcv_3(6))*sidtt_3;
 agmhl8[842]+=-(sifbcv_3(6,3)*(kf1-f_50)+sifbcv_3(6,4)+
   sifbcv_3(6,2)*(kf1-sikdispbcv_3(6)))*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+216]+=-sifbcv_3(6,3)*f_50*(sicxvgbc_3(31,ii)-sicxvgvol_3(10,ii))-
    sifbcv_3(6,1)*(sicxvgbc_3(31,ii)-sicxvgvol_3(10,ii));
  y1cxl8[231*(ii-1)+216]+=-sifbcv_3(6,2)*sikdispbcv_3(6)*(sicxlbc_3(31,ii)-sicxlvol_3(10,ii));
  y1cxl8[231*(ii-1)+228]+=-sifbcv_3(6,2)*(kf1-sikdispbcv_3(6))*(sicxlbc_3(31,ii)-sicxlvolne_3(10,ii))-
    sifbcv_3(6,3)*(kf1-f_50)*(sicxvgbc_3(31,ii)-sicxlvolne_3(10,ii))-
    sifbcv_3(6,4)*(sicxlbc_3(31,ii)-sicxlvolne_3(10,ii));
 }
 sifinvol_3(10,1)+=-sifbcv_3(6,3)*f_20-sifbcv_3(6,1)*(kf1-sicsgasbc_3(31));
 sifinvol_3(10,4)+=-sifbcv_3(6,3);
 siy18vol_3(10,1)+=-sifbcv_3(6,3)*f_50-sifbcv_3(6,1)-sifvbc_3(6,1);
 siy18vol_3(10,2)+=-sifbcv_3(6,2)*sikdispbcv_3(6)-sifvbc_3(6,2);
 siy18vol_3(10,3)+=-sifbcv_3(6,2)*(kf1-sikdispbcv_3(6))-sifvbc_3(6,3)-
   sifbcv_3(6,3)*(kf1-f_50)-sifbcv_3(6,4);
 sifinvol_3(10,2)+=-sifbcv_3(6,2)*sikdispbcv_3(6);
 sifinvol_3(10,3)+=-sifbcv_3(6,2)*(kf1-sikdispbcv_3(6))-
   sifbcv_3(6,3)*(kf1-f_50)-sifbcv_3(6,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10007 Line: 10 tank: 12 - bc: 66 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_3(66))*sipcvbc_3(10);
 f_50=f_20+sicsgasbc_3(66);
 f_2=fmax(kf0,silvolne_3(12)-sizvbcne_3(10));
 f_1=-sifbcv_3(10,3);
 yshout12c(75,3,66,&sitvolsp_3(12),&sicgasbc_3(1,1),
  &sitlvolne_3(12),&sitbc_3(66),&sipbc_3(66),&sidvgbc_3(66),
  &sipvol_3(12),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(12),&siztank_3(12),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+218]+=-sifbcv_3(10,3)*(sicgasbc_3(66,ii)-f_50*sicgasvol_3(12,ii))-
    sifbcv_3(10,1)*(sicgasbc_3(66,ii)-sicgasvol_3(12,ii));
 }
 sifncvol_3(12)+=-sifbcv_3(10,3)*f_50;
 y1mhvg8[218]+=-sifbcv_3(10,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(12))-
   sifbcv_3(10,1)*(sihvgbc_3(66)-sihvgvol_3(12));
 agmg8[748]+=-(sifbcv_3(10,3)*f_50+sifbcv_3(10,1))*sidtt_3;
 y1mhl8[218]+=-sifbcv_3(10,2)*sikdispbcv_3(10)*(sihlbc_3(66)-sihlvol_3(12));
 y1mhl8[230]+=-sifbcv_3(10,2)*(kf1-sikdispbcv_3(10))*(sihlbc_3(66)-sihlvolne_3(12))-
   sifbcv_3(10,3)*(sihvgbc_3(66)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(12))-
   sifbcv_3(10,4)*(sihlbc_3(66)-sihlvolne_3(12));
 agmhl8[792]+=-(sifbcv_3(10,2)*sikdispbcv_3(10))*sidtt_3;
 agmhl8[856]+=-(sifbcv_3(10,3)*(kf1-f_50)+sifbcv_3(10,4)+
   sifbcv_3(10,2)*(kf1-sikdispbcv_3(10)))*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+218]+=-sifbcv_3(10,3)*f_50*(sicxvgbc_3(66,ii)-sicxvgvol_3(12,ii))-
    sifbcv_3(10,1)*(sicxvgbc_3(66,ii)-sicxvgvol_3(12,ii));
  y1cxl8[231*(ii-1)+218]+=-sifbcv_3(10,2)*sikdispbcv_3(10)*(sicxlbc_3(66,ii)-sicxlvol_3(12,ii));
  y1cxl8[231*(ii-1)+230]+=-sifbcv_3(10,2)*(kf1-sikdispbcv_3(10))*(sicxlbc_3(66,ii)-sicxlvolne_3(12,ii))-
    sifbcv_3(10,3)*(kf1-f_50)*(sicxvgbc_3(66,ii)-sicxlvolne_3(12,ii))-
    sifbcv_3(10,4)*(sicxlbc_3(66,ii)-sicxlvolne_3(12,ii));
 }
 sifinvol_3(12,1)+=-sifbcv_3(10,3)*f_20-sifbcv_3(10,1)*(kf1-sicsgasbc_3(66));
 sifinvol_3(12,4)+=-sifbcv_3(10,3);
 siy18vol_3(12,1)+=-sifbcv_3(10,3)*f_50-sifbcv_3(10,1)-sifvbc_3(10,1);
 siy18vol_3(12,2)+=-sifbcv_3(10,2)*sikdispbcv_3(10)-sifvbc_3(10,2);
 siy18vol_3(12,3)+=-sifbcv_3(10,2)*(kf1-sikdispbcv_3(10))-sifvbc_3(10,3)-
   sifbcv_3(10,3)*(kf1-f_50)-sifbcv_3(10,4);
 sifinvol_3(12,2)+=-sifbcv_3(10,2)*sikdispbcv_3(10);
 sifinvol_3(12,3)+=-sifbcv_3(10,2)*(kf1-sikdispbcv_3(10))-
   sifbcv_3(10,3)*(kf1-f_50)-sifbcv_3(10,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10008 Line: 11 tank: 12 - bc: 67 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_3(67))*sipcvbc_3(11);
 f_50=f_20+sicsgasbc_3(67);
 f_2=fmax(kf0,silvolne_3(12)-sizvbcne_3(11));
 f_1=-sifbcv_3(11,3);
 yshout12c(75,3,67,&sitvolsp_3(12),&sicgasbc_3(1,1),
  &sitlvolne_3(12),&sitbc_3(67),&sipbc_3(67),&sidvgbc_3(67),
  &sipvol_3(12),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(12),&siztank_3(12),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+218]+=-sifbcv_3(11,3)*(sicgasbc_3(67,ii)-f_50*sicgasvol_3(12,ii))-
    sifbcv_3(11,1)*(sicgasbc_3(67,ii)-sicgasvol_3(12,ii));
 }
 sifncvol_3(12)+=-sifbcv_3(11,3)*f_50;
 y1mhvg8[218]+=-sifbcv_3(11,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(12))-
   sifbcv_3(11,1)*(sihvgbc_3(67)-sihvgvol_3(12));
 agmg8[748]+=-(sifbcv_3(11,3)*f_50+sifbcv_3(11,1))*sidtt_3;
 y1mhl8[218]+=-sifbcv_3(11,2)*sikdispbcv_3(11)*(sihlbc_3(67)-sihlvol_3(12));
 y1mhl8[230]+=-sifbcv_3(11,2)*(kf1-sikdispbcv_3(11))*(sihlbc_3(67)-sihlvolne_3(12))-
   sifbcv_3(11,3)*(sihvgbc_3(67)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(12))-
   sifbcv_3(11,4)*(sihlbc_3(67)-sihlvolne_3(12));
 agmhl8[792]+=-(sifbcv_3(11,2)*sikdispbcv_3(11))*sidtt_3;
 agmhl8[856]+=-(sifbcv_3(11,3)*(kf1-f_50)+sifbcv_3(11,4)+
   sifbcv_3(11,2)*(kf1-sikdispbcv_3(11)))*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+218]+=-sifbcv_3(11,3)*f_50*(sicxvgbc_3(67,ii)-sicxvgvol_3(12,ii))-
    sifbcv_3(11,1)*(sicxvgbc_3(67,ii)-sicxvgvol_3(12,ii));
  y1cxl8[231*(ii-1)+218]+=-sifbcv_3(11,2)*sikdispbcv_3(11)*(sicxlbc_3(67,ii)-sicxlvol_3(12,ii));
  y1cxl8[231*(ii-1)+230]+=-sifbcv_3(11,2)*(kf1-sikdispbcv_3(11))*(sicxlbc_3(67,ii)-sicxlvolne_3(12,ii))-
    sifbcv_3(11,3)*(kf1-f_50)*(sicxvgbc_3(67,ii)-sicxlvolne_3(12,ii))-
    sifbcv_3(11,4)*(sicxlbc_3(67,ii)-sicxlvolne_3(12,ii));
 }
 sifinvol_3(12,1)+=-sifbcv_3(11,3)*f_20-sifbcv_3(11,1)*(kf1-sicsgasbc_3(67));
 sifinvol_3(12,4)+=-sifbcv_3(11,3);
 siy18vol_3(12,1)+=-sifbcv_3(11,3)*f_50-sifbcv_3(11,1)-sifvbc_3(11,1);
 siy18vol_3(12,2)+=-sifbcv_3(11,2)*sikdispbcv_3(11)-sifvbc_3(11,2);
 siy18vol_3(12,3)+=-sifbcv_3(11,2)*(kf1-sikdispbcv_3(11))-sifvbc_3(11,3)-
   sifbcv_3(11,3)*(kf1-f_50)-sifbcv_3(11,4);
 sifinvol_3(12,2)+=-sifbcv_3(11,2)*sikdispbcv_3(11);
 sifinvol_3(12,3)+=-sifbcv_3(11,2)*(kf1-sikdispbcv_3(11))-
   sifbcv_3(11,3)*(kf1-f_50)-sifbcv_3(11,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10009 Line: 12 tank: 12 - bc: 68 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_3(68))*sipcvbc_3(12);
 f_50=f_20+sicsgasbc_3(68);
 f_2=fmax(kf0,silvolne_3(12)-sizvbcne_3(12));
 f_1=-sifbcv_3(12,3);
 yshout12c(75,3,68,&sitvolsp_3(12),&sicgasbc_3(1,1),
  &sitlvolne_3(12),&sitbc_3(68),&sipbc_3(68),&sidvgbc_3(68),
  &sipvol_3(12),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(12),&siztank_3(12),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+218]+=-sifbcv_3(12,3)*(sicgasbc_3(68,ii)-f_50*sicgasvol_3(12,ii))-
    sifbcv_3(12,1)*(sicgasbc_3(68,ii)-sicgasvol_3(12,ii));
 }
 sifncvol_3(12)+=-sifbcv_3(12,3)*f_50;
 y1mhvg8[218]+=-sifbcv_3(12,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(12))-
   sifbcv_3(12,1)*(sihvgbc_3(68)-sihvgvol_3(12));
 agmg8[748]+=-(sifbcv_3(12,3)*f_50+sifbcv_3(12,1))*sidtt_3;
 y1mhl8[218]+=-sifbcv_3(12,2)*sikdispbcv_3(12)*(sihlbc_3(68)-sihlvol_3(12));
 y1mhl8[230]+=-sifbcv_3(12,2)*(kf1-sikdispbcv_3(12))*(sihlbc_3(68)-sihlvolne_3(12))-
   sifbcv_3(12,3)*(sihvgbc_3(68)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(12))-
   sifbcv_3(12,4)*(sihlbc_3(68)-sihlvolne_3(12));
 agmhl8[792]+=-(sifbcv_3(12,2)*sikdispbcv_3(12))*sidtt_3;
 agmhl8[856]+=-(sifbcv_3(12,3)*(kf1-f_50)+sifbcv_3(12,4)+
   sifbcv_3(12,2)*(kf1-sikdispbcv_3(12)))*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+218]+=-sifbcv_3(12,3)*f_50*(sicxvgbc_3(68,ii)-sicxvgvol_3(12,ii))-
    sifbcv_3(12,1)*(sicxvgbc_3(68,ii)-sicxvgvol_3(12,ii));
  y1cxl8[231*(ii-1)+218]+=-sifbcv_3(12,2)*sikdispbcv_3(12)*(sicxlbc_3(68,ii)-sicxlvol_3(12,ii));
  y1cxl8[231*(ii-1)+230]+=-sifbcv_3(12,2)*(kf1-sikdispbcv_3(12))*(sicxlbc_3(68,ii)-sicxlvolne_3(12,ii))-
    sifbcv_3(12,3)*(kf1-f_50)*(sicxvgbc_3(68,ii)-sicxlvolne_3(12,ii))-
    sifbcv_3(12,4)*(sicxlbc_3(68,ii)-sicxlvolne_3(12,ii));
 }
 sifinvol_3(12,1)+=-sifbcv_3(12,3)*f_20-sifbcv_3(12,1)*(kf1-sicsgasbc_3(68));
 sifinvol_3(12,4)+=-sifbcv_3(12,3);
 siy18vol_3(12,1)+=-sifbcv_3(12,3)*f_50-sifbcv_3(12,1)-sifvbc_3(12,1);
 siy18vol_3(12,2)+=-sifbcv_3(12,2)*sikdispbcv_3(12)-sifvbc_3(12,2);
 siy18vol_3(12,3)+=-sifbcv_3(12,2)*(kf1-sikdispbcv_3(12))-sifvbc_3(12,3)-
   sifbcv_3(12,3)*(kf1-f_50)-sifbcv_3(12,4);
 sifinvol_3(12,2)+=-sifbcv_3(12,2)*sikdispbcv_3(12);
 sifinvol_3(12,3)+=-sifbcv_3(12,2)*(kf1-sikdispbcv_3(12))-
   sifbcv_3(12,3)*(kf1-f_50)-sifbcv_3(12,4);
}
//****************************************************
static void yshout12c(int knp,int ngas,int ip,double *tvs,double *cgasin,
    double *tlne,double *tvgin,double *pin,double *dvg,double *pvol,
    double *lpath,double *kalf,double *fvgin,double *vtank,
    double *ztank,double *hvout,double *hsgasout)
{
 int ii,ll;
 double f_1,f_2,f_3,f_4,f_5,f_6,xx,tout,hgas;
 static double kf1=1.0,kf0=0.0,wlift=1.0;
 ysirtt1c(tlne,&chkts[0],knsv,&ll,&xx);
 f_1=fmax(wlift,(*fvgin)*(*pin)*(*ztank)/((*pvol)*(*vtank)*(*dvg)));
 f_4=(*kalf)/((*kalf)+kf1)*yswas4c(&chklambdals[0],ll,&xx);
 f_4*=-(*lpath)/(f_1*sqrt(yswas4c(&chksig[0],ll,&xx)));
 tout=(*tlne)+((*tvgin)-(*tlne))*exp(f_4);
 (*hsgasout)=kf0;
 for(ii=0;ii<ngas;ii++) {
  yssv20gc(pvol,&tout,&f_5,&f_6,&hgas,ii);
  (*hsgasout)+=cgasin[ii*knp+ip-1]*hgas;
 }
 yssvv11c(&tout,pvol,hvout,&f_2,&f_3,tvs);
}

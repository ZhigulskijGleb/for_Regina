/*program ssivbfnh4 */
/*module yssv20gc */
/*module ysirtt1c */
/*module yswas4c */
/*module yssvv11c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivbfnh4.h"
/*global sihvgbc_4 */
/*global sihlbc_4 */
/*global sicsgasbc_4 */
/*global sicgasbc_4 */
/*global sihgasbc_4 */
/*global sihvbc_4 */
/*global sicpvbc_4 */
/*global sipbc_4 */
/*global sidvgbc_4 */
/*global sidlbc_4 */
/*global sitbc_4 */
/*global sicpgasbc_4 */
/*global sicxlbc_4 */
/*global sicsxlbc_4 */
/*global sicxvgbc_4 */
/*global sifncvol_4 */
/*global sifinvol_4 */
/*global siy18vol_4 */
/*global siztank_4 */
/*global sivvol_4 */
/*global sicsxlvol_4 */
/*global sicxvgvol_4 */
/*global sicgasvol_4 */
/*global sicsgasvol_4 */
/*global sidlvolne_4 */
/*global sipvol_4 */
/*global sifilvolne_4 */
/*global sihvgvol_4 */
/*global sihlvol_4 */
/*global sihlvolne_4 */
/*global sitvolsp_4 */
/*global sicsxlvolne_4 */
/*global sicxlvolne_4 */
/*global sicxlvol_4 */
/*global sitlvolne_4 */
/*global silvolne_4 */
/*global sifvbc_4 */
/*global sifbcv_4 */
/*global sipcvbc_4 */
/*global sikdispbcv_4 */
/*global sizvbcne_4 */
/*global sidtt_4 */
/*global sikheatdwn_4 */
static void yshout12c(int,int,int,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *);
 void ssivbfnh4(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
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
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1,f_2,f_20,f_50,f_18,f_51;
 static double kf0=0.0,kf1=1.0;
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line: 1 tank: 1 - bc: 27 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_4(27))*sipcvbc_4(1);
 f_50=f_20+sicsgasbc_4(27);
 f_2=fmax(kf0,silvolne_4(1)-sizvbcne_4(1));
 f_1=-sifbcv_4(1,3);
 yshout12c(32,3,27,&sitvolsp_4(1),&sicgasbc_4(1,1),
  &sitlvolne_4(1),&sitbc_4(27),&sipbc_4(27),&sidvgbc_4(27),
  &sipvol_4(1),&f_2,&sikheatdwn_4,&f_1,&sivvol_4(1),&siztank_4(1),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+70]+=-sifbcv_4(1,3)*(sicgasbc_4(27,ii)-f_50*sicgasvol_4(1,ii))-
    sifbcv_4(1,1)*(sicgasbc_4(27,ii)-sicgasvol_4(1,ii));
 }
 sifncvol_4(1)+=-sifbcv_4(1,3)*f_50;
 y1mhvg8[70]+=-sifbcv_4(1,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(1))-
   sifbcv_4(1,1)*(sihvgbc_4(27)-sihvgvol_4(1));
 agmg8[243]+=-(sifbcv_4(1,3)*f_50+sifbcv_4(1,1))*sidtt_4;
 y1mhl8[70]+=-sifbcv_4(1,2)*sikdispbcv_4(1)*(sihlbc_4(27)-sihlvol_4(1));
 y1mhl8[72]+=-sifbcv_4(1,2)*(kf1-sikdispbcv_4(1))*(sihlbc_4(27)-sihlvolne_4(1))-
   sifbcv_4(1,3)*(sihvgbc_4(27)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_4(1))-
   sifbcv_4(1,4)*(sihlbc_4(27)-sihlvolne_4(1));
 agmhl8[249]+=-(sifbcv_4(1,2)*sikdispbcv_4(1))*sidtt_4;
 agmhl8[265]+=-(sifbcv_4(1,3)*(kf1-f_50)+sifbcv_4(1,4)+
   sifbcv_4(1,2)*(kf1-sikdispbcv_4(1)))*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+70]+=-sifbcv_4(1,3)*f_50*(sicxvgbc_4(27,ii)-sicxvgvol_4(1,ii))-
    sifbcv_4(1,1)*(sicxvgbc_4(27,ii)-sicxvgvol_4(1,ii));
  y1cxl8[74*(ii-1)+70]+=-sifbcv_4(1,2)*sikdispbcv_4(1)*(sicxlbc_4(27,ii)-sicxlvol_4(1,ii));
  y1cxl8[74*(ii-1)+72]+=-sifbcv_4(1,2)*(kf1-sikdispbcv_4(1))*(sicxlbc_4(27,ii)-sicxlvolne_4(1,ii))-
    sifbcv_4(1,3)*(kf1-f_50)*(sicxvgbc_4(27,ii)-sicxlvolne_4(1,ii))-
    sifbcv_4(1,4)*(sicxlbc_4(27,ii)-sicxlvolne_4(1,ii));
 }
 sifinvol_4(1,1)+=-sifbcv_4(1,3)*f_20-sifbcv_4(1,1)*(kf1-sicsgasbc_4(27));
 sifinvol_4(1,4)+=-sifbcv_4(1,3);
 siy18vol_4(1,1)+=-sifbcv_4(1,3)*f_50-sifbcv_4(1,1)-sifvbc_4(1,1);
 siy18vol_4(1,2)+=-sifbcv_4(1,2)*sikdispbcv_4(1)-sifvbc_4(1,2);
 siy18vol_4(1,3)+=-sifbcv_4(1,2)*(kf1-sikdispbcv_4(1))-sifvbc_4(1,3)-
   sifbcv_4(1,3)*(kf1-f_50)-sifbcv_4(1,4);
 sifinvol_4(1,2)+=-sifbcv_4(1,2)*sikdispbcv_4(1);
 sifinvol_4(1,3)+=-sifbcv_4(1,2)*(kf1-sikdispbcv_4(1))-
   sifbcv_4(1,3)*(kf1-f_50)-sifbcv_4(1,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line: 2 tank: 1 - bc: 26 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_4(26))*sipcvbc_4(2);
 f_50=f_20+sicsgasbc_4(26);
 f_2=fmax(kf0,silvolne_4(1)-sizvbcne_4(2));
 f_1=-sifbcv_4(2,3);
 yshout12c(32,3,26,&sitvolsp_4(1),&sicgasbc_4(1,1),
  &sitlvolne_4(1),&sitbc_4(26),&sipbc_4(26),&sidvgbc_4(26),
  &sipvol_4(1),&f_2,&sikheatdwn_4,&f_1,&sivvol_4(1),&siztank_4(1),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+70]+=-sifbcv_4(2,3)*(sicgasbc_4(26,ii)-f_50*sicgasvol_4(1,ii))-
    sifbcv_4(2,1)*(sicgasbc_4(26,ii)-sicgasvol_4(1,ii));
 }
 sifncvol_4(1)+=-sifbcv_4(2,3)*f_50;
 y1mhvg8[70]+=-sifbcv_4(2,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(1))-
   sifbcv_4(2,1)*(sihvgbc_4(26)-sihvgvol_4(1));
 agmg8[243]+=-(sifbcv_4(2,3)*f_50+sifbcv_4(2,1))*sidtt_4;
 y1mhl8[70]+=-sifbcv_4(2,2)*sikdispbcv_4(2)*(sihlbc_4(26)-sihlvol_4(1));
 y1mhl8[72]+=-sifbcv_4(2,2)*(kf1-sikdispbcv_4(2))*(sihlbc_4(26)-sihlvolne_4(1))-
   sifbcv_4(2,3)*(sihvgbc_4(26)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_4(1))-
   sifbcv_4(2,4)*(sihlbc_4(26)-sihlvolne_4(1));
 agmhl8[249]+=-(sifbcv_4(2,2)*sikdispbcv_4(2))*sidtt_4;
 agmhl8[265]+=-(sifbcv_4(2,3)*(kf1-f_50)+sifbcv_4(2,4)+
   sifbcv_4(2,2)*(kf1-sikdispbcv_4(2)))*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+70]+=-sifbcv_4(2,3)*f_50*(sicxvgbc_4(26,ii)-sicxvgvol_4(1,ii))-
    sifbcv_4(2,1)*(sicxvgbc_4(26,ii)-sicxvgvol_4(1,ii));
  y1cxl8[74*(ii-1)+70]+=-sifbcv_4(2,2)*sikdispbcv_4(2)*(sicxlbc_4(26,ii)-sicxlvol_4(1,ii));
  y1cxl8[74*(ii-1)+72]+=-sifbcv_4(2,2)*(kf1-sikdispbcv_4(2))*(sicxlbc_4(26,ii)-sicxlvolne_4(1,ii))-
    sifbcv_4(2,3)*(kf1-f_50)*(sicxvgbc_4(26,ii)-sicxlvolne_4(1,ii))-
    sifbcv_4(2,4)*(sicxlbc_4(26,ii)-sicxlvolne_4(1,ii));
 }
 sifinvol_4(1,1)+=-sifbcv_4(2,3)*f_20-sifbcv_4(2,1)*(kf1-sicsgasbc_4(26));
 sifinvol_4(1,4)+=-sifbcv_4(2,3);
 siy18vol_4(1,1)+=-sifbcv_4(2,3)*f_50-sifbcv_4(2,1)-sifvbc_4(2,1);
 siy18vol_4(1,2)+=-sifbcv_4(2,2)*sikdispbcv_4(2)-sifvbc_4(2,2);
 siy18vol_4(1,3)+=-sifbcv_4(2,2)*(kf1-sikdispbcv_4(2))-sifvbc_4(2,3)-
   sifbcv_4(2,3)*(kf1-f_50)-sifbcv_4(2,4);
 sifinvol_4(1,2)+=-sifbcv_4(2,2)*sikdispbcv_4(2);
 sifinvol_4(1,3)+=-sifbcv_4(2,2)*(kf1-sikdispbcv_4(2))-
   sifbcv_4(2,3)*(kf1-f_50)-sifbcv_4(2,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10003 Line: 3 tank: 2 - bc: 25 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_4(25))*sipcvbc_4(3);
 f_50=f_20+sicsgasbc_4(25);
 f_2=fmax(kf0,silvolne_4(2)-sizvbcne_4(3));
 f_1=-sifbcv_4(3,3);
 yshout12c(32,3,25,&sitvolsp_4(2),&sicgasbc_4(1,1),
  &sitlvolne_4(2),&sitbc_4(25),&sipbc_4(25),&sidvgbc_4(25),
  &sipvol_4(2),&f_2,&sikheatdwn_4,&f_1,&sivvol_4(2),&siztank_4(2),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+71]+=-sifbcv_4(3,3)*(sicgasbc_4(25,ii)-f_50*sicgasvol_4(2,ii))-
    sifbcv_4(3,1)*(sicgasbc_4(25,ii)-sicgasvol_4(2,ii));
 }
 sifncvol_4(2)+=-sifbcv_4(3,3)*f_50;
 y1mhvg8[71]+=-sifbcv_4(3,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(2))-
   sifbcv_4(3,1)*(sihvgbc_4(25)-sihvgvol_4(2));
 agmg8[249]+=-(sifbcv_4(3,3)*f_50+sifbcv_4(3,1))*sidtt_4;
 y1mhl8[71]+=-sifbcv_4(3,2)*sikdispbcv_4(3)*(sihlbc_4(25)-sihlvol_4(2));
 y1mhl8[73]+=-sifbcv_4(3,2)*(kf1-sikdispbcv_4(3))*(sihlbc_4(25)-sihlvolne_4(2))-
   sifbcv_4(3,3)*(sihvgbc_4(25)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_4(2))-
   sifbcv_4(3,4)*(sihlbc_4(25)-sihlvolne_4(2));
 agmhl8[257]+=-(sifbcv_4(3,2)*sikdispbcv_4(3))*sidtt_4;
 agmhl8[273]+=-(sifbcv_4(3,3)*(kf1-f_50)+sifbcv_4(3,4)+
   sifbcv_4(3,2)*(kf1-sikdispbcv_4(3)))*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+71]+=-sifbcv_4(3,3)*f_50*(sicxvgbc_4(25,ii)-sicxvgvol_4(2,ii))-
    sifbcv_4(3,1)*(sicxvgbc_4(25,ii)-sicxvgvol_4(2,ii));
  y1cxl8[74*(ii-1)+71]+=-sifbcv_4(3,2)*sikdispbcv_4(3)*(sicxlbc_4(25,ii)-sicxlvol_4(2,ii));
  y1cxl8[74*(ii-1)+73]+=-sifbcv_4(3,2)*(kf1-sikdispbcv_4(3))*(sicxlbc_4(25,ii)-sicxlvolne_4(2,ii))-
    sifbcv_4(3,3)*(kf1-f_50)*(sicxvgbc_4(25,ii)-sicxlvolne_4(2,ii))-
    sifbcv_4(3,4)*(sicxlbc_4(25,ii)-sicxlvolne_4(2,ii));
 }
 sifinvol_4(2,1)+=-sifbcv_4(3,3)*f_20-sifbcv_4(3,1)*(kf1-sicsgasbc_4(25));
 sifinvol_4(2,4)+=-sifbcv_4(3,3);
 siy18vol_4(2,1)+=-sifbcv_4(3,3)*f_50-sifbcv_4(3,1)-sifvbc_4(3,1);
 siy18vol_4(2,2)+=-sifbcv_4(3,2)*sikdispbcv_4(3)-sifvbc_4(3,2);
 siy18vol_4(2,3)+=-sifbcv_4(3,2)*(kf1-sikdispbcv_4(3))-sifvbc_4(3,3)-
   sifbcv_4(3,3)*(kf1-f_50)-sifbcv_4(3,4);
 sifinvol_4(2,2)+=-sifbcv_4(3,2)*sikdispbcv_4(3);
 sifinvol_4(2,3)+=-sifbcv_4(3,2)*(kf1-sikdispbcv_4(3))-
   sifbcv_4(3,3)*(kf1-f_50)-sifbcv_4(3,4);
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10004 Line: 4 tank: 2 - bc: 24 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgasbc_4(24))*sipcvbc_4(4);
 f_50=f_20+sicsgasbc_4(24);
 f_2=fmax(kf0,silvolne_4(2)-sizvbcne_4(4));
 f_1=-sifbcv_4(4,3);
 yshout12c(32,3,24,&sitvolsp_4(2),&sicgasbc_4(1,1),
  &sitlvolne_4(2),&sitbc_4(24),&sipbc_4(24),&sidvgbc_4(24),
  &sipvol_4(2),&f_2,&sikheatdwn_4,&f_1,&sivvol_4(2),&siztank_4(2),&f_51,&f_18);
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+71]+=-sifbcv_4(4,3)*(sicgasbc_4(24,ii)-f_50*sicgasvol_4(2,ii))-
    sifbcv_4(4,1)*(sicgasbc_4(24,ii)-sicgasvol_4(2,ii));
 }
 sifncvol_4(2)+=-sifbcv_4(4,3)*f_50;
 y1mhvg8[71]+=-sifbcv_4(4,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(2))-
   sifbcv_4(4,1)*(sihvgbc_4(24)-sihvgvol_4(2));
 agmg8[249]+=-(sifbcv_4(4,3)*f_50+sifbcv_4(4,1))*sidtt_4;
 y1mhl8[71]+=-sifbcv_4(4,2)*sikdispbcv_4(4)*(sihlbc_4(24)-sihlvol_4(2));
 y1mhl8[73]+=-sifbcv_4(4,2)*(kf1-sikdispbcv_4(4))*(sihlbc_4(24)-sihlvolne_4(2))-
   sifbcv_4(4,3)*(sihvgbc_4(24)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_4(2))-
   sifbcv_4(4,4)*(sihlbc_4(24)-sihlvolne_4(2));
 agmhl8[257]+=-(sifbcv_4(4,2)*sikdispbcv_4(4))*sidtt_4;
 agmhl8[273]+=-(sifbcv_4(4,3)*(kf1-f_50)+sifbcv_4(4,4)+
   sifbcv_4(4,2)*(kf1-sikdispbcv_4(4)))*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+71]+=-sifbcv_4(4,3)*f_50*(sicxvgbc_4(24,ii)-sicxvgvol_4(2,ii))-
    sifbcv_4(4,1)*(sicxvgbc_4(24,ii)-sicxvgvol_4(2,ii));
  y1cxl8[74*(ii-1)+71]+=-sifbcv_4(4,2)*sikdispbcv_4(4)*(sicxlbc_4(24,ii)-sicxlvol_4(2,ii));
  y1cxl8[74*(ii-1)+73]+=-sifbcv_4(4,2)*(kf1-sikdispbcv_4(4))*(sicxlbc_4(24,ii)-sicxlvolne_4(2,ii))-
    sifbcv_4(4,3)*(kf1-f_50)*(sicxvgbc_4(24,ii)-sicxlvolne_4(2,ii))-
    sifbcv_4(4,4)*(sicxlbc_4(24,ii)-sicxlvolne_4(2,ii));
 }
 sifinvol_4(2,1)+=-sifbcv_4(4,3)*f_20-sifbcv_4(4,1)*(kf1-sicsgasbc_4(24));
 sifinvol_4(2,4)+=-sifbcv_4(4,3);
 siy18vol_4(2,1)+=-sifbcv_4(4,3)*f_50-sifbcv_4(4,1)-sifvbc_4(4,1);
 siy18vol_4(2,2)+=-sifbcv_4(4,2)*sikdispbcv_4(4)-sifvbc_4(4,2);
 siy18vol_4(2,3)+=-sifbcv_4(4,2)*(kf1-sikdispbcv_4(4))-sifvbc_4(4,3)-
   sifbcv_4(4,3)*(kf1-f_50)-sifbcv_4(4,4);
 sifinvol_4(2,2)+=-sifbcv_4(4,2)*sikdispbcv_4(4);
 sifinvol_4(2,3)+=-sifbcv_4(4,2)*(kf1-sikdispbcv_4(4))-
   sifbcv_4(4,3)*(kf1-f_50)-sifbcv_4(4,4);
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

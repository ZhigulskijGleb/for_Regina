/*program ssivvfh4 */
/*module yssv20gc */
/*module ysirtt1c */
/*module yswas4c */
/*module yssvv11c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivvfh4.h"
/*global sifncvol_4 */
/*global sifinvol_4 */
/*global siy18vol_4 */
/*global sicsxlvol_4 */
/*global sicxvgvol_4 */
/*global sicgasvol_4 */
/*global sihgasvol_4 */
/*global sicpgasvol_4 */
/*global sitvgvol_4 */
/*global sihvvol_4 */
/*global sicpvvol_4 */
/*global sidvgvol_4 */
/*global sicsgasvol_4 */
/*global sidlvolne_4 */
/*global sipvol_4 */
/*global sivvol_4 */
/*global siztank_4 */
/*global sifilvolne_4 */
/*global sihvgvol_4 */
/*global sihlvol_4 */
/*global sihlvolne_4 */
/*global silvolne_4 */
/*global sitvolsp_4 */
/*global sicsxlvolne_4 */
/*global sicxlvolne_4 */
/*global sicxlvol_4 */
/*global sitlvolne_4 */
/*global sipcvv1_4 */
/*global sipcvv2_4 */
/*global sifvv1_4 */
/*global sifvv2_4 */
/*global sizvv1ne_4 */
/*global sizvv2ne_4 */
/*global sidtt_4 */
/*global sikheatdwn_4 */
static void yshout12c(int,int,int,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *);
 void ssivvfh4(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
 double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: tank - tank
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1,f_2,f_50,f_51,f_52,f_53,f_22,f_23,f_18,f_19;
 static double kf0=0.0,kf1=1.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line: 1; tank: 1->tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_22=(kf1-sicsgasvol_4(1))*sipcvv2_4(1);
 f_23=(kf1-sicsgasvol_4(2))*sipcvv1_4(1);
 f_50=f_22+sicsgasvol_4(1);
 f_53=f_23+sicsgasvol_4(2);
 f_2=fmax(kf0,silvolne_4(2)-sizvv2ne_4(1));
 yshout12c(2,3,1,&sitvolsp_4(2),&sicgasvol_4(1,1),
  &sitlvolne_4(2),&sitvgvol_4(1),&sipvol_4(1),&sidvgvol_4(1),
  &sipvol_4(2),&f_2,&sikheatdwn_4,&sifvv1_4(1,3),&sivvol_4(2),&siztank_4(2),&f_51,&f_18);
 f_2=fmax(kf0,silvolne_4(1)-sizvv1ne_4(1));
 f_1=-sifvv2_4(1,3);
 yshout12c(2,3,2,&sitvolsp_4(1),&sicgasvol_4(1,1),
  &sitlvolne_4(1),&sitvgvol_4(2),&sipvol_4(2),&sidvgvol_4(2),
  &sipvol_4(1),&f_2,&sikheatdwn_4,&f_1,&sivvol_4(1),&siztank_4(1),&f_52,&f_19);
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+71]+=sifvv1_4(1,3)*(sicgasvol_4(1,ii)-f_50*sicgasvol_4(2,ii))+
    sifvv1_4(1,1)*(sicgasvol_4(1,ii)-sicgasvol_4(2,ii));
  y1gas8[72*(ii-1)+70]+=-sifvv2_4(1,3)*(sicgasvol_4(2,ii)-f_53*sicgasvol_4(1,ii))-
    sifvv2_4(1,1)*(sicgasvol_4(2,ii)-sicgasvol_4(1,ii));
 }
 sifncvol_4(1)+=-sifvv2_4(1,3)*f_53;
 sifncvol_4(2)+=sifvv1_4(1,3)*f_50;
 y1mhvg8[71]+=sifvv1_4(1,3)*(f_18+f_22*f_51-f_50*sihvgvol_4(2))+
   sifvv1_4(1,1)*(sihvgvol_4(1)-sihvgvol_4(2));
 y1mhvg8[70]+=-sifvv2_4(1,3)*(f_19+f_23*f_52-f_53*sihvgvol_4(1))-
   sifvv2_4(1,1)*(sihvgvol_4(2)-sihvgvol_4(1));
 y1mhl8[71]+=sifvv1_4(1,2)*(sihlvol_4(1)-sihlvol_4(2));
 y1mhl8[70]+=-sifvv2_4(1,2)*(sihlvol_4(2)-sihlvol_4(1));
 y1mhl8[73]+=sifvv1_4(1,5)*(sihlvolne_4(1)-sihlvolne_4(2))+
   sifvv1_4(1,3)*(sihvgvol_4(1)-f_18-f_22*f_51-(kf1-f_50)*sihlvolne_4(2))+
   sifvv1_4(1,4)*(sihlvol_4(1)-sihlvolne_4(2))+
   sifvv1_4(1,6)*(sihlvolne_4(1)-sihlvolne_4(2));
 y1mhl8[72]+=-sifvv2_4(1,5)*(sihlvolne_4(2)-sihlvolne_4(1))-
   sifvv2_4(1,3)*(sihvgvol_4(2)-f_19-f_23*f_52-(kf1-f_53)*sihlvolne_4(1))-
   sifvv2_4(1,4)*(sihlvol_4(2)-sihlvolne_4(1))-
   sifvv2_4(1,6)*(sihlvolne_4(2)-sihlvolne_4(1));
 agmg8[241]+=-(sifvv2_4(1,3)*f_53+sifvv2_4(1,1))*sidtt_4;
 agmg8[247]+=(sifvv1_4(1,3)*f_50+sifvv1_4(1,1))*sidtt_4;
 agmg8[242]+=(sifvv2_4(1,3)+sifvv2_4(1,1))*sidtt_4;
 agmg8[246]+=-(sifvv1_4(1,3)+sifvv1_4(1,1))*sidtt_4;
 agmhl8[247]+=-sifvv2_4(1,2)*sidtt_4;
 agmhl8[255]+=sifvv1_4(1,2)*sidtt_4;
 agmhl8[248]+=sifvv2_4(1,2)*sidtt_4;
 agmhl8[254]+=-sifvv1_4(1,2)*sidtt_4;
 agmhl8[262]+=sifvv2_4(1,4)*sidtt_4;
 agmhl8[268]+=-sifvv1_4(1,4)*sidtt_4;
 agmhl8[263]+=-(sifvv2_4(1,3)*(kf1-f_53)+sifvv2_4(1,4)+
   sifvv2_4(1,6)+sifvv2_4(1,5))*sidtt_4;
 agmhl8[271]+=(sifvv1_4(1,3)*(kf1-f_50)+sifvv1_4(1,4)+
   sifvv1_4(1,6)+sifvv1_4(1,5))*sidtt_4;
 agmhl8[264]+=(sifvv2_4(1,5)+sifvv2_4(1,6))*sidtt_4;
 agmhl8[270]+=-(sifvv1_4(1,5)+sifvv1_4(1,6))*sidtt_4;
 siy18vol_4(2,1)+=sifvv1_4(1,3)*f_50+sifvv2_4(1,3)+sifvv2_4(1,1)+sifvv1_4(1,1);
 siy18vol_4(1,1)+=-sifvv2_4(1,3)*f_53-sifvv1_4(1,3)-sifvv2_4(1,1)-sifvv1_4(1,1);
 siy18vol_4(2,2)+=sifvv2_4(1,4)+sifvv1_4(1,2)+sifvv2_4(1,2);
 siy18vol_4(1,2)+=-sifvv1_4(1,4)-sifvv2_4(1,2)-sifvv1_4(1,2);
 siy18vol_4(2,3)+=sifvv1_4(1,5)+sifvv1_4(1,3)*(kf1-f_50)+
   sifvv1_4(1,4)+sifvv2_4(1,6)+sifvv1_4(1,6)+sifvv2_4(1,5);
 siy18vol_4(1,3)+=-sifvv2_4(1,5)-sifvv2_4(1,3)*(kf1-f_53)-
   sifvv2_4(1,4)-sifvv1_4(1,6)-sifvv2_4(1,6)-sifvv1_4(1,5);
 sifinvol_4(2,1)+=sifvv1_4(1,3)*f_22+sifvv1_4(1,1)*(kf1-sicsgasvol_4(1));
 sifinvol_4(1,1)+=-sifvv2_4(1,3)*f_23-sifvv2_4(1,1)*(kf1-sicsgasvol_4(2));
 sifinvol_4(2,4)+=sifvv1_4(1,3);
 sifinvol_4(1,4)+=-sifvv2_4(1,3);
 sifinvol_4(2,2)+=sifvv1_4(1,2);
 sifinvol_4(1,2)+=-sifvv2_4(1,2);
 sifinvol_4(2,3)+=sifvv1_4(1,5)+sifvv1_4(1,3)*(kf1-f_50)+sifvv1_4(1,4)+sifvv1_4(1,6);
 sifinvol_4(1,3)+=-sifvv2_4(1,5)-sifvv2_4(1,3)*(kf1-f_53)-sifvv2_4(1,4)-sifvv2_4(1,6);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+71]+=sifvv1_4(1,3)*f_50*(sicxvgvol_4(1,ii)-sicxvgvol_4(2,ii))+
    sifvv1_4(1,1)*(sicxvgvol_4(1,ii)-sicxvgvol_4(2,ii));
  y1cxvg8[72*(ii-1)+70]+=-sifvv2_4(1,3)*f_53*(sicxvgvol_4(2,ii)-sicxvgvol_4(1,ii))-
    sifvv2_4(1,1)*(sicxvgvol_4(2,ii)-sicxvgvol_4(1,ii));
  y1cxl8[74*(ii-1)+71]+=sifvv1_4(1,2)*(sicxlvol_4(1,ii)-sicxlvol_4(2,ii));
  y1cxl8[74*(ii-1)+70]+=-sifvv2_4(1,2)*(sicxlvol_4(2,ii)-sicxlvol_4(1,ii));
  y1cxl8[74*(ii-1)+73]+=(sifvv1_4(1,6)+sifvv1_4(1,5))*(sicxlvolne_4(1,ii)-
    sicxlvolne_4(2,ii))+sifvv1_4(1,3)*(kf1-f_50)*(sicxvgvol_4(1,ii)-sicxlvolne_4(2,ii))+
    sifvv1_4(1,4)*(sicxlvol_4(1,ii)-sicxlvolne_4(2,ii));
  y1cxl8[74*(ii-1)+72]+=-(sifvv2_4(1,6)+sifvv2_4(1,5))*(sicxlvolne_4(2,ii)-
    sicxlvolne_4(1,ii))-sifvv2_4(1,3)*(kf1-f_53)*(sicxvgvol_4(2,ii)-sicxlvolne_4(1,ii))-
    sifvv2_4(1,4)*(sicxlvol_4(2,ii)-sicxlvolne_4(1,ii));
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line: 2; tank: 1->tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_22=(kf1-sicsgasvol_4(1))*sipcvv2_4(2);
 f_23=(kf1-sicsgasvol_4(2))*sipcvv1_4(2);
 f_50=f_22+sicsgasvol_4(1);
 f_53=f_23+sicsgasvol_4(2);
 f_2=fmax(kf0,silvolne_4(2)-sizvv2ne_4(2));
 yshout12c(2,3,1,&sitvolsp_4(2),&sicgasvol_4(1,1),
  &sitlvolne_4(2),&sitvgvol_4(1),&sipvol_4(1),&sidvgvol_4(1),
  &sipvol_4(2),&f_2,&sikheatdwn_4,&sifvv1_4(2,3),&sivvol_4(2),&siztank_4(2),&f_51,&f_18);
 f_2=fmax(kf0,silvolne_4(1)-sizvv1ne_4(2));
 f_1=-sifvv2_4(2,3);
 yshout12c(2,3,2,&sitvolsp_4(1),&sicgasvol_4(1,1),
  &sitlvolne_4(1),&sitvgvol_4(2),&sipvol_4(2),&sidvgvol_4(2),
  &sipvol_4(1),&f_2,&sikheatdwn_4,&f_1,&sivvol_4(1),&siztank_4(1),&f_52,&f_19);
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+71]+=sifvv1_4(2,3)*(sicgasvol_4(1,ii)-f_50*sicgasvol_4(2,ii))+
    sifvv1_4(2,1)*(sicgasvol_4(1,ii)-sicgasvol_4(2,ii));
  y1gas8[72*(ii-1)+70]+=-sifvv2_4(2,3)*(sicgasvol_4(2,ii)-f_53*sicgasvol_4(1,ii))-
    sifvv2_4(2,1)*(sicgasvol_4(2,ii)-sicgasvol_4(1,ii));
 }
 sifncvol_4(1)+=-sifvv2_4(2,3)*f_53;
 sifncvol_4(2)+=sifvv1_4(2,3)*f_50;
 y1mhvg8[71]+=sifvv1_4(2,3)*(f_18+f_22*f_51-f_50*sihvgvol_4(2))+
   sifvv1_4(2,1)*(sihvgvol_4(1)-sihvgvol_4(2));
 y1mhvg8[70]+=-sifvv2_4(2,3)*(f_19+f_23*f_52-f_53*sihvgvol_4(1))-
   sifvv2_4(2,1)*(sihvgvol_4(2)-sihvgvol_4(1));
 y1mhl8[71]+=sifvv1_4(2,2)*(sihlvol_4(1)-sihlvol_4(2));
 y1mhl8[70]+=-sifvv2_4(2,2)*(sihlvol_4(2)-sihlvol_4(1));
 y1mhl8[73]+=sifvv1_4(2,5)*(sihlvolne_4(1)-sihlvolne_4(2))+
   sifvv1_4(2,3)*(sihvgvol_4(1)-f_18-f_22*f_51-(kf1-f_50)*sihlvolne_4(2))+
   sifvv1_4(2,4)*(sihlvol_4(1)-sihlvolne_4(2))+
   sifvv1_4(2,6)*(sihlvolne_4(1)-sihlvolne_4(2));
 y1mhl8[72]+=-sifvv2_4(2,5)*(sihlvolne_4(2)-sihlvolne_4(1))-
   sifvv2_4(2,3)*(sihvgvol_4(2)-f_19-f_23*f_52-(kf1-f_53)*sihlvolne_4(1))-
   sifvv2_4(2,4)*(sihlvol_4(2)-sihlvolne_4(1))-
   sifvv2_4(2,6)*(sihlvolne_4(2)-sihlvolne_4(1));
 agmg8[241]+=-(sifvv2_4(2,3)*f_53+sifvv2_4(2,1))*sidtt_4;
 agmg8[247]+=(sifvv1_4(2,3)*f_50+sifvv1_4(2,1))*sidtt_4;
 agmg8[242]+=(sifvv2_4(2,3)+sifvv2_4(2,1))*sidtt_4;
 agmg8[246]+=-(sifvv1_4(2,3)+sifvv1_4(2,1))*sidtt_4;
 agmhl8[247]+=-sifvv2_4(2,2)*sidtt_4;
 agmhl8[255]+=sifvv1_4(2,2)*sidtt_4;
 agmhl8[248]+=sifvv2_4(2,2)*sidtt_4;
 agmhl8[254]+=-sifvv1_4(2,2)*sidtt_4;
 agmhl8[262]+=sifvv2_4(2,4)*sidtt_4;
 agmhl8[268]+=-sifvv1_4(2,4)*sidtt_4;
 agmhl8[263]+=-(sifvv2_4(2,3)*(kf1-f_53)+sifvv2_4(2,4)+
   sifvv2_4(2,6)+sifvv2_4(2,5))*sidtt_4;
 agmhl8[271]+=(sifvv1_4(2,3)*(kf1-f_50)+sifvv1_4(2,4)+
   sifvv1_4(2,6)+sifvv1_4(2,5))*sidtt_4;
 agmhl8[264]+=(sifvv2_4(2,5)+sifvv2_4(2,6))*sidtt_4;
 agmhl8[270]+=-(sifvv1_4(2,5)+sifvv1_4(2,6))*sidtt_4;
 siy18vol_4(2,1)+=sifvv1_4(2,3)*f_50+sifvv2_4(2,3)+sifvv2_4(2,1)+sifvv1_4(2,1);
 siy18vol_4(1,1)+=-sifvv2_4(2,3)*f_53-sifvv1_4(2,3)-sifvv2_4(2,1)-sifvv1_4(2,1);
 siy18vol_4(2,2)+=sifvv2_4(2,4)+sifvv1_4(2,2)+sifvv2_4(2,2);
 siy18vol_4(1,2)+=-sifvv1_4(2,4)-sifvv2_4(2,2)-sifvv1_4(2,2);
 siy18vol_4(2,3)+=sifvv1_4(2,5)+sifvv1_4(2,3)*(kf1-f_50)+
   sifvv1_4(2,4)+sifvv2_4(2,6)+sifvv1_4(2,6)+sifvv2_4(2,5);
 siy18vol_4(1,3)+=-sifvv2_4(2,5)-sifvv2_4(2,3)*(kf1-f_53)-
   sifvv2_4(2,4)-sifvv1_4(2,6)-sifvv2_4(2,6)-sifvv1_4(2,5);
 sifinvol_4(2,1)+=sifvv1_4(2,3)*f_22+sifvv1_4(2,1)*(kf1-sicsgasvol_4(1));
 sifinvol_4(1,1)+=-sifvv2_4(2,3)*f_23-sifvv2_4(2,1)*(kf1-sicsgasvol_4(2));
 sifinvol_4(2,4)+=sifvv1_4(2,3);
 sifinvol_4(1,4)+=-sifvv2_4(2,3);
 sifinvol_4(2,2)+=sifvv1_4(2,2);
 sifinvol_4(1,2)+=-sifvv2_4(2,2);
 sifinvol_4(2,3)+=sifvv1_4(2,5)+sifvv1_4(2,3)*(kf1-f_50)+sifvv1_4(2,4)+sifvv1_4(2,6);
 sifinvol_4(1,3)+=-sifvv2_4(2,5)-sifvv2_4(2,3)*(kf1-f_53)-sifvv2_4(2,4)-sifvv2_4(2,6);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+71]+=sifvv1_4(2,3)*f_50*(sicxvgvol_4(1,ii)-sicxvgvol_4(2,ii))+
    sifvv1_4(2,1)*(sicxvgvol_4(1,ii)-sicxvgvol_4(2,ii));
  y1cxvg8[72*(ii-1)+70]+=-sifvv2_4(2,3)*f_53*(sicxvgvol_4(2,ii)-sicxvgvol_4(1,ii))-
    sifvv2_4(2,1)*(sicxvgvol_4(2,ii)-sicxvgvol_4(1,ii));
  y1cxl8[74*(ii-1)+71]+=sifvv1_4(2,2)*(sicxlvol_4(1,ii)-sicxlvol_4(2,ii));
  y1cxl8[74*(ii-1)+70]+=-sifvv2_4(2,2)*(sicxlvol_4(2,ii)-sicxlvol_4(1,ii));
  y1cxl8[74*(ii-1)+73]+=(sifvv1_4(2,6)+sifvv1_4(2,5))*(sicxlvolne_4(1,ii)-
    sicxlvolne_4(2,ii))+sifvv1_4(2,3)*(kf1-f_50)*(sicxvgvol_4(1,ii)-sicxlvolne_4(2,ii))+
    sifvv1_4(2,4)*(sicxlvol_4(1,ii)-sicxlvolne_4(2,ii));
  y1cxl8[74*(ii-1)+72]+=-(sifvv2_4(2,6)+sifvv2_4(2,5))*(sicxlvolne_4(2,ii)-
    sicxlvolne_4(1,ii))-sifvv2_4(2,3)*(kf1-f_53)*(sicxvgvol_4(2,ii)-sicxlvolne_4(1,ii))-
    sifvv2_4(2,4)*(sicxlvol_4(2,ii)-sicxlvolne_4(1,ii));
 }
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

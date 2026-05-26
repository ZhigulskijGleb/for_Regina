/*program ssivvfh3 */
/*module yssv20gc */
/*module ysirtt1c */
/*module yswas4c */
/*module yssvv11c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivvfh3.h"
/*global sifncvol_3 */
/*global sifinvol_3 */
/*global siy18vol_3 */
/*global sicsxlvol_3 */
/*global sicxvgvol_3 */
/*global sicgasvol_3 */
/*global sihgasvol_3 */
/*global sicpgasvol_3 */
/*global sitvgvol_3 */
/*global sihvvol_3 */
/*global sicpvvol_3 */
/*global sidvgvol_3 */
/*global sicsgasvol_3 */
/*global sidlvolne_3 */
/*global sipvol_3 */
/*global sivvol_3 */
/*global siztank_3 */
/*global sifilvolne_3 */
/*global sihvgvol_3 */
/*global sihlvol_3 */
/*global sihlvolne_3 */
/*global silvolne_3 */
/*global sitvolsp_3 */
/*global sicsxlvolne_3 */
/*global sicxlvolne_3 */
/*global sicxlvol_3 */
/*global sitlvolne_3 */
/*global sipcvv1_3 */
/*global sipcvv2_3 */
/*global sifvv1_3 */
/*global sifvv2_3 */
/*global sizvv1ne_3 */
/*global sizvv2ne_3 */
/*global sidtt_3 */
/*global sikheatdwn_3 */
static void yshout12c(int,int,int,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *);
 void ssivvfh3(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
 double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: tank - tank
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1,f_2,f_50,f_51,f_52,f_53,f_22,f_23,f_18,f_19;
 static double kf0=0.0,kf1=1.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line: 1; tank: 6->tank: 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_22=(kf1-sicsgasvol_3(6))*sipcvv2_3(1);
 f_23=(kf1-sicsgasvol_3(5))*sipcvv1_3(1);
 f_50=f_22+sicsgasvol_3(6);
 f_53=f_23+sicsgasvol_3(5);
 f_2=fmax(kf0,silvolne_3(5)-sizvv2ne_3(1));
 yshout12c(12,3,6,&sitvolsp_3(5),&sicgasvol_3(1,1),
  &sitlvolne_3(5),&sitvgvol_3(6),&sipvol_3(6),&sidvgvol_3(6),
  &sipvol_3(5),&f_2,&sikheatdwn_3,&sifvv1_3(1,3),&sivvol_3(5),&siztank_3(5),&f_51,&f_18);
 f_2=fmax(kf0,silvolne_3(6)-sizvv1ne_3(1));
 f_1=-sifvv2_3(1,3);
 yshout12c(12,3,5,&sitvolsp_3(6),&sicgasvol_3(1,1),
  &sitlvolne_3(6),&sitvgvol_3(5),&sipvol_3(5),&sidvgvol_3(5),
  &sipvol_3(6),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(6),&siztank_3(6),&f_52,&f_19);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+211]+=sifvv1_3(1,3)*(sicgasvol_3(6,ii)-f_50*sicgasvol_3(5,ii))+
    sifvv1_3(1,1)*(sicgasvol_3(6,ii)-sicgasvol_3(5,ii));
  y1gas8[219*(ii-1)+212]+=-sifvv2_3(1,3)*(sicgasvol_3(5,ii)-f_53*sicgasvol_3(6,ii))-
    sifvv2_3(1,1)*(sicgasvol_3(5,ii)-sicgasvol_3(6,ii));
 }
 sifncvol_3(6)+=-sifvv2_3(1,3)*f_53;
 sifncvol_3(5)+=sifvv1_3(1,3)*f_50;
 y1mhvg8[211]+=sifvv1_3(1,3)*(f_18+f_22*f_51-f_50*sihvgvol_3(5))+
   sifvv1_3(1,1)*(sihvgvol_3(6)-sihvgvol_3(5));
 y1mhvg8[212]+=-sifvv2_3(1,3)*(f_19+f_23*f_52-f_53*sihvgvol_3(6))-
   sifvv2_3(1,1)*(sihvgvol_3(5)-sihvgvol_3(6));
 y1mhl8[211]+=sifvv1_3(1,2)*(sihlvol_3(6)-sihlvol_3(5));
 y1mhl8[212]+=-sifvv2_3(1,2)*(sihlvol_3(5)-sihlvol_3(6));
 y1mhl8[223]+=sifvv1_3(1,5)*(sihlvolne_3(6)-sihlvolne_3(5))+
   sifvv1_3(1,3)*(sihvgvol_3(6)-f_18-f_22*f_51-(kf1-f_50)*sihlvolne_3(5))+
   sifvv1_3(1,4)*(sihlvol_3(6)-sihlvolne_3(5))+
   sifvv1_3(1,6)*(sihlvolne_3(6)-sihlvolne_3(5));
 y1mhl8[224]+=-sifvv2_3(1,5)*(sihlvolne_3(5)-sihlvolne_3(6))-
   sifvv2_3(1,3)*(sihvgvol_3(5)-f_19-f_23*f_52-(kf1-f_53)*sihlvolne_3(6))-
   sifvv2_3(1,4)*(sihlvol_3(5)-sihlvolne_3(6))-
   sifvv2_3(1,6)*(sihlvolne_3(5)-sihlvolne_3(6));
 agmg8[725]+=-(sifvv2_3(1,3)*f_53+sifvv2_3(1,1))*sidtt_3;
 agmg8[719]+=(sifvv1_3(1,3)*f_50+sifvv1_3(1,1))*sidtt_3;
 agmg8[724]+=(sifvv2_3(1,3)+sifvv2_3(1,1))*sidtt_3;
 agmg8[720]+=-(sifvv1_3(1,3)+sifvv1_3(1,1))*sidtt_3;
 agmhl8[761]+=-sifvv2_3(1,2)*sidtt_3;
 agmhl8[753]+=sifvv1_3(1,2)*sidtt_3;
 agmhl8[760]+=sifvv2_3(1,2)*sidtt_3;
 agmhl8[754]+=-sifvv1_3(1,2)*sidtt_3;
 agmhl8[822]+=sifvv2_3(1,4)*sidtt_3;
 agmhl8[816]+=-sifvv1_3(1,4)*sidtt_3;
 agmhl8[825]+=-(sifvv2_3(1,3)*(kf1-f_53)+sifvv2_3(1,4)+
   sifvv2_3(1,6)+sifvv2_3(1,5))*sidtt_3;
 agmhl8[817]+=(sifvv1_3(1,3)*(kf1-f_50)+sifvv1_3(1,4)+
   sifvv1_3(1,6)+sifvv1_3(1,5))*sidtt_3;
 agmhl8[824]+=(sifvv2_3(1,5)+sifvv2_3(1,6))*sidtt_3;
 agmhl8[818]+=-(sifvv1_3(1,5)+sifvv1_3(1,6))*sidtt_3;
 siy18vol_3(5,1)+=sifvv1_3(1,3)*f_50+sifvv2_3(1,3)+sifvv2_3(1,1)+sifvv1_3(1,1);
 siy18vol_3(6,1)+=-sifvv2_3(1,3)*f_53-sifvv1_3(1,3)-sifvv2_3(1,1)-sifvv1_3(1,1);
 siy18vol_3(5,2)+=sifvv2_3(1,4)+sifvv1_3(1,2)+sifvv2_3(1,2);
 siy18vol_3(6,2)+=-sifvv1_3(1,4)-sifvv2_3(1,2)-sifvv1_3(1,2);
 siy18vol_3(5,3)+=sifvv1_3(1,5)+sifvv1_3(1,3)*(kf1-f_50)+
   sifvv1_3(1,4)+sifvv2_3(1,6)+sifvv1_3(1,6)+sifvv2_3(1,5);
 siy18vol_3(6,3)+=-sifvv2_3(1,5)-sifvv2_3(1,3)*(kf1-f_53)-
   sifvv2_3(1,4)-sifvv1_3(1,6)-sifvv2_3(1,6)-sifvv1_3(1,5);
 sifinvol_3(5,1)+=sifvv1_3(1,3)*f_22+sifvv1_3(1,1)*(kf1-sicsgasvol_3(6));
 sifinvol_3(6,1)+=-sifvv2_3(1,3)*f_23-sifvv2_3(1,1)*(kf1-sicsgasvol_3(5));
 sifinvol_3(5,4)+=sifvv1_3(1,3);
 sifinvol_3(6,4)+=-sifvv2_3(1,3);
 sifinvol_3(5,2)+=sifvv1_3(1,2);
 sifinvol_3(6,2)+=-sifvv2_3(1,2);
 sifinvol_3(5,3)+=sifvv1_3(1,5)+sifvv1_3(1,3)*(kf1-f_50)+sifvv1_3(1,4)+sifvv1_3(1,6);
 sifinvol_3(6,3)+=-sifvv2_3(1,5)-sifvv2_3(1,3)*(kf1-f_53)-sifvv2_3(1,4)-sifvv2_3(1,6);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+211]+=sifvv1_3(1,3)*f_50*(sicxvgvol_3(6,ii)-sicxvgvol_3(5,ii))+
    sifvv1_3(1,1)*(sicxvgvol_3(6,ii)-sicxvgvol_3(5,ii));
  y1cxvg8[219*(ii-1)+212]+=-sifvv2_3(1,3)*f_53*(sicxvgvol_3(5,ii)-sicxvgvol_3(6,ii))-
    sifvv2_3(1,1)*(sicxvgvol_3(5,ii)-sicxvgvol_3(6,ii));
  y1cxl8[231*(ii-1)+211]+=sifvv1_3(1,2)*(sicxlvol_3(6,ii)-sicxlvol_3(5,ii));
  y1cxl8[231*(ii-1)+212]+=-sifvv2_3(1,2)*(sicxlvol_3(5,ii)-sicxlvol_3(6,ii));
  y1cxl8[231*(ii-1)+223]+=(sifvv1_3(1,6)+sifvv1_3(1,5))*(sicxlvolne_3(6,ii)-
    sicxlvolne_3(5,ii))+sifvv1_3(1,3)*(kf1-f_50)*(sicxvgvol_3(6,ii)-sicxlvolne_3(5,ii))+
    sifvv1_3(1,4)*(sicxlvol_3(6,ii)-sicxlvolne_3(5,ii));
  y1cxl8[231*(ii-1)+224]+=-(sifvv2_3(1,6)+sifvv2_3(1,5))*(sicxlvolne_3(5,ii)-
    sicxlvolne_3(6,ii))-sifvv2_3(1,3)*(kf1-f_53)*(sicxvgvol_3(5,ii)-sicxlvolne_3(6,ii))-
    sifvv2_3(1,4)*(sicxlvol_3(5,ii)-sicxlvolne_3(6,ii));
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line: 2; tank: 11->tank: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_22=(kf1-sicsgasvol_3(11))*sipcvv2_3(2);
 f_23=(kf1-sicsgasvol_3(12))*sipcvv1_3(2);
 f_50=f_22+sicsgasvol_3(11);
 f_53=f_23+sicsgasvol_3(12);
 f_2=fmax(kf0,silvolne_3(12)-sizvv2ne_3(2));
 yshout12c(12,3,11,&sitvolsp_3(12),&sicgasvol_3(1,1),
  &sitlvolne_3(12),&sitvgvol_3(11),&sipvol_3(11),&sidvgvol_3(11),
  &sipvol_3(12),&f_2,&sikheatdwn_3,&sifvv1_3(2,3),&sivvol_3(12),&siztank_3(12),&f_51,&f_18);
 f_2=fmax(kf0,silvolne_3(11)-sizvv1ne_3(2));
 f_1=-sifvv2_3(2,3);
 yshout12c(12,3,12,&sitvolsp_3(11),&sicgasvol_3(1,1),
  &sitlvolne_3(11),&sitvgvol_3(12),&sipvol_3(12),&sidvgvol_3(12),
  &sipvol_3(11),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(11),&siztank_3(11),&f_52,&f_19);
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+218]+=sifvv1_3(2,3)*(sicgasvol_3(11,ii)-f_50*sicgasvol_3(12,ii))+
    sifvv1_3(2,1)*(sicgasvol_3(11,ii)-sicgasvol_3(12,ii));
  y1gas8[219*(ii-1)+217]+=-sifvv2_3(2,3)*(sicgasvol_3(12,ii)-f_53*sicgasvol_3(11,ii))-
    sifvv2_3(2,1)*(sicgasvol_3(12,ii)-sicgasvol_3(11,ii));
 }
 sifncvol_3(11)+=-sifvv2_3(2,3)*f_53;
 sifncvol_3(12)+=sifvv1_3(2,3)*f_50;
 y1mhvg8[218]+=sifvv1_3(2,3)*(f_18+f_22*f_51-f_50*sihvgvol_3(12))+
   sifvv1_3(2,1)*(sihvgvol_3(11)-sihvgvol_3(12));
 y1mhvg8[217]+=-sifvv2_3(2,3)*(f_19+f_23*f_52-f_53*sihvgvol_3(11))-
   sifvv2_3(2,1)*(sihvgvol_3(12)-sihvgvol_3(11));
 y1mhl8[218]+=sifvv1_3(2,2)*(sihlvol_3(11)-sihlvol_3(12));
 y1mhl8[217]+=-sifvv2_3(2,2)*(sihlvol_3(12)-sihlvol_3(11));
 y1mhl8[230]+=sifvv1_3(2,5)*(sihlvolne_3(11)-sihlvolne_3(12))+
   sifvv1_3(2,3)*(sihvgvol_3(11)-f_18-f_22*f_51-(kf1-f_50)*sihlvolne_3(12))+
   sifvv1_3(2,4)*(sihlvol_3(11)-sihlvolne_3(12))+
   sifvv1_3(2,6)*(sihlvolne_3(11)-sihlvolne_3(12));
 y1mhl8[229]+=-sifvv2_3(2,5)*(sihlvolne_3(12)-sihlvolne_3(11))-
   sifvv2_3(2,3)*(sihvgvol_3(12)-f_19-f_23*f_52-(kf1-f_53)*sihlvolne_3(11))-
   sifvv2_3(2,4)*(sihlvol_3(12)-sihlvolne_3(11))-
   sifvv2_3(2,6)*(sihlvolne_3(12)-sihlvolne_3(11));
 agmg8[742]+=-(sifvv2_3(2,3)*f_53+sifvv2_3(2,1))*sidtt_3;
 agmg8[748]+=(sifvv1_3(2,3)*f_50+sifvv1_3(2,1))*sidtt_3;
 agmg8[743]+=(sifvv2_3(2,3)+sifvv2_3(2,1))*sidtt_3;
 agmg8[747]+=-(sifvv1_3(2,3)+sifvv1_3(2,1))*sidtt_3;
 agmhl8[784]+=-sifvv2_3(2,2)*sidtt_3;
 agmhl8[792]+=sifvv1_3(2,2)*sidtt_3;
 agmhl8[785]+=sifvv2_3(2,2)*sidtt_3;
 agmhl8[791]+=-sifvv1_3(2,2)*sidtt_3;
 agmhl8[847]+=sifvv2_3(2,4)*sidtt_3;
 agmhl8[853]+=-sifvv1_3(2,4)*sidtt_3;
 agmhl8[848]+=-(sifvv2_3(2,3)*(kf1-f_53)+sifvv2_3(2,4)+
   sifvv2_3(2,6)+sifvv2_3(2,5))*sidtt_3;
 agmhl8[856]+=(sifvv1_3(2,3)*(kf1-f_50)+sifvv1_3(2,4)+
   sifvv1_3(2,6)+sifvv1_3(2,5))*sidtt_3;
 agmhl8[849]+=(sifvv2_3(2,5)+sifvv2_3(2,6))*sidtt_3;
 agmhl8[855]+=-(sifvv1_3(2,5)+sifvv1_3(2,6))*sidtt_3;
 siy18vol_3(12,1)+=sifvv1_3(2,3)*f_50+sifvv2_3(2,3)+sifvv2_3(2,1)+sifvv1_3(2,1);
 siy18vol_3(11,1)+=-sifvv2_3(2,3)*f_53-sifvv1_3(2,3)-sifvv2_3(2,1)-sifvv1_3(2,1);
 siy18vol_3(12,2)+=sifvv2_3(2,4)+sifvv1_3(2,2)+sifvv2_3(2,2);
 siy18vol_3(11,2)+=-sifvv1_3(2,4)-sifvv2_3(2,2)-sifvv1_3(2,2);
 siy18vol_3(12,3)+=sifvv1_3(2,5)+sifvv1_3(2,3)*(kf1-f_50)+
   sifvv1_3(2,4)+sifvv2_3(2,6)+sifvv1_3(2,6)+sifvv2_3(2,5);
 siy18vol_3(11,3)+=-sifvv2_3(2,5)-sifvv2_3(2,3)*(kf1-f_53)-
   sifvv2_3(2,4)-sifvv1_3(2,6)-sifvv2_3(2,6)-sifvv1_3(2,5);
 sifinvol_3(12,1)+=sifvv1_3(2,3)*f_22+sifvv1_3(2,1)*(kf1-sicsgasvol_3(11));
 sifinvol_3(11,1)+=-sifvv2_3(2,3)*f_23-sifvv2_3(2,1)*(kf1-sicsgasvol_3(12));
 sifinvol_3(12,4)+=sifvv1_3(2,3);
 sifinvol_3(11,4)+=-sifvv2_3(2,3);
 sifinvol_3(12,2)+=sifvv1_3(2,2);
 sifinvol_3(11,2)+=-sifvv2_3(2,2);
 sifinvol_3(12,3)+=sifvv1_3(2,5)+sifvv1_3(2,3)*(kf1-f_50)+sifvv1_3(2,4)+sifvv1_3(2,6);
 sifinvol_3(11,3)+=-sifvv2_3(2,5)-sifvv2_3(2,3)*(kf1-f_53)-sifvv2_3(2,4)-sifvv2_3(2,6);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+218]+=sifvv1_3(2,3)*f_50*(sicxvgvol_3(11,ii)-sicxvgvol_3(12,ii))+
    sifvv1_3(2,1)*(sicxvgvol_3(11,ii)-sicxvgvol_3(12,ii));
  y1cxvg8[219*(ii-1)+217]+=-sifvv2_3(2,3)*f_53*(sicxvgvol_3(12,ii)-sicxvgvol_3(11,ii))-
    sifvv2_3(2,1)*(sicxvgvol_3(12,ii)-sicxvgvol_3(11,ii));
  y1cxl8[231*(ii-1)+218]+=sifvv1_3(2,2)*(sicxlvol_3(11,ii)-sicxlvol_3(12,ii));
  y1cxl8[231*(ii-1)+217]+=-sifvv2_3(2,2)*(sicxlvol_3(12,ii)-sicxlvol_3(11,ii));
  y1cxl8[231*(ii-1)+230]+=(sifvv1_3(2,6)+sifvv1_3(2,5))*(sicxlvolne_3(11,ii)-
    sicxlvolne_3(12,ii))+sifvv1_3(2,3)*(kf1-f_50)*(sicxvgvol_3(11,ii)-sicxlvolne_3(12,ii))+
    sifvv1_3(2,4)*(sicxlvol_3(11,ii)-sicxlvolne_3(12,ii));
  y1cxl8[231*(ii-1)+229]+=-(sifvv2_3(2,6)+sifvv2_3(2,5))*(sicxlvolne_3(12,ii)-
    sicxlvolne_3(11,ii))-sifvv2_3(2,3)*(kf1-f_53)*(sicxvgvol_3(12,ii)-sicxlvolne_3(11,ii))-
    sifvv2_3(2,4)*(sicxlvol_3(12,ii)-sicxlvolne_3(11,ii));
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

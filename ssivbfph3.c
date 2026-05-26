/*program ssivbfph3 */
/*module yssv20gc */
/*module ysirtt1c */
/*module yswas4c */
/*module yssvv11c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivbfph3.h"
/*global iahvgpnt_1 */
/*global iahlpnt_1 */
/*global iatvgpnt_1 */
/*global iadvgpnt_1 */
/*global iacsgaspnt_1 */
/*global iacgaspnt_1 */
/*global iahgaspnt_1 */
/*global iahvpnt_1 */
/*global iappnt_1 */
/*global iadlpnt_1 */
/*global iacxlpnt_1 */
/*global iacsxlpnt_1 */
/*global iacxvgpnt_1 */
/*global iapflowpb_1 */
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
/*global silvolne_3 */
/*global sitvolsp_3 */
/*global sicsxlvolne_3 */
/*global sicxlvolne_3 */
/*global sicxlvol_3 */
/*global sitlvolne_3 */
/*global sifvbc_3 */
/*global sifbcv_3 */
/*global sipcvbc_3 */
/*global sizvbcne_3 */
/*global sicgasbc_3 */
/*global sikdispbcv_3 */
/*global sidtt_3 */
/*global sikheatdwn_3 */
static void yshout12c(int,int,int,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *);
 void ssivbfph3(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
  double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: tank - boundary(node)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line tank - boundary number: 7
 cc  Equation : 10002       Line tank - boundary number: 8
 cc  Equation : 10003       Line tank - boundary number: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1,f_2,f_20,f_50,f_18,f_51;
 static double kf0=0.0,kf1=1.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line: 7 tank: 3 - bc: 63 alien line: 21 node: 35, task ia_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_2=fmax(kf0,silvolne_3(3)-sizvbcne_3(7));
 f_1=-sifbcv_3(7,3);
 f_20=(kf1-iacsgaspnt_1(35))*sipcvbc_3(7);
 f_50=f_20+iacsgaspnt_1(35);
 yshout12c(75,3,63,&sitvolsp_3(3),&sicgasbc_3(1,1),
  &sitlvolne_3(3),&iatvgpnt_1(35),&iappnt_1(35),&iadvgpnt_1(35),
  &sipvol_3(3),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(3),&siztank_3(3),&f_51,&f_18);
 sifncvol_3(3)+=-sifbcv_3(7,3)*f_50;
 y1mhvg8[209]+=-sifbcv_3(7,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(3))-
   sifbcv_3(7,1)*(iahvgpnt_1(35)-sihvgvol_3(3));
 y1mhl8[209]+=-sifbcv_3(7,2)*sikdispbcv_3(7)*(iahlpnt_1(35)-sihlvol_3(3));
 y1mhl8[221]+=-sifbcv_3(7,2)*(kf1-sikdispbcv_3(7))*(iahlpnt_1(35)-sihlvolne_3(3))-
   sifbcv_3(7,3)*(iahvgpnt_1(35)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(3))-
   sifbcv_3(7,4)*(iahlpnt_1(35)-sihlvolne_3(3));
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+209]+=-sifbcv_3(7,3)*(iacgaspnt_1(35,ii)-f_50*sicgasvol_3(3,ii))-
    sifbcv_3(7,1)*(iacgaspnt_1(35,ii)-sicgasvol_3(3,ii));
 }
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+209]+=-sifbcv_3(7,3)*f_50*(iacxvgpnt_1(35,ii)-sicxvgvol_3(3,ii))-
    sifbcv_3(7,1)*(iacxvgpnt_1(35,ii)-sicxvgvol_3(3,ii));
  y1cxl8[231*(ii-1)+209]+=-sifbcv_3(7,2)*sikdispbcv_3(7)*(iacxlpnt_1(35,ii)-sicxlvol_3(3,ii));
  y1cxl8[231*(ii-1)+221]+=-sifbcv_3(7,2)*(kf1-sikdispbcv_3(7))*(iacxlpnt_1(35,ii)-sicxlvolne_3(3,ii))-
    sifbcv_3(7,3)*(kf1-f_50)*(iacxvgpnt_1(35,ii)-sicxlvolne_3(3,ii))-
    sifbcv_3(7,4)*(iacxlpnt_1(35,ii)-sicxlvolne_3(3,ii));
 }
 sifinvol_3(3,1)+=-sifbcv_3(7,3)*f_20-sifbcv_3(7,1)*(kf1-iacsgaspnt_1(35));
 sifinvol_3(3,4)+=-sifbcv_3(7,3);
 siy18vol_3(3,1)+=-sifbcv_3(7,3)*f_50-sifbcv_3(7,1)-sifvbc_3(7,1);
 siy18vol_3(3,2)+=-sifbcv_3(7,2)*sikdispbcv_3(7)-sifvbc_3(7,2);
 siy18vol_3(3,3)+=-sifbcv_3(7,2)*(kf1-sikdispbcv_3(7))-sifvbc_3(7,3)-
   sifbcv_3(7,3)*(kf1-f_50)-sifbcv_3(7,4);
 sifinvol_3(3,2)+=-sifbcv_3(7,2)*sikdispbcv_3(7);
 sifinvol_3(3,3)+=-sifbcv_3(7,2)*(kf1-sikdispbcv_3(7))-
   sifbcv_3(7,3)*(kf1-f_50)-sifbcv_3(7,4);
 agmg8[713]+=-(sifbcv_3(7,3)*f_50+sifbcv_3(7,1))*sidtt_3;
 agmhl8[745]+=-(sifbcv_3(7,2)*sikdispbcv_3(7))*sidtt_3;
 agmhl8[808]+=-(sifbcv_3(7,3)*(kf1-f_50)+sifbcv_3(7,4)+
   sifbcv_3(7,2)*(kf1-sikdispbcv_3(7)))*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line: 8 tank: 7 - bc: 64 alien line: 22 node: 35, task ia_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_2=fmax(kf0,silvolne_3(7)-sizvbcne_3(8));
 f_1=-sifbcv_3(8,3);
 f_20=(kf1-iacsgaspnt_1(35))*sipcvbc_3(8);
 f_50=f_20+iacsgaspnt_1(35);
 yshout12c(75,3,64,&sitvolsp_3(7),&sicgasbc_3(1,1),
  &sitlvolne_3(7),&iatvgpnt_1(35),&iappnt_1(35),&iadvgpnt_1(35),
  &sipvol_3(7),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(7),&siztank_3(7),&f_51,&f_18);
 sifncvol_3(7)+=-sifbcv_3(8,3)*f_50;
 y1mhvg8[213]+=-sifbcv_3(8,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(7))-
   sifbcv_3(8,1)*(iahvgpnt_1(35)-sihvgvol_3(7));
 y1mhl8[213]+=-sifbcv_3(8,2)*sikdispbcv_3(8)*(iahlpnt_1(35)-sihlvol_3(7));
 y1mhl8[225]+=-sifbcv_3(8,2)*(kf1-sikdispbcv_3(8))*(iahlpnt_1(35)-sihlvolne_3(7))-
   sifbcv_3(8,3)*(iahvgpnt_1(35)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(7))-
   sifbcv_3(8,4)*(iahlpnt_1(35)-sihlvolne_3(7));
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+213]+=-sifbcv_3(8,3)*(iacgaspnt_1(35,ii)-f_50*sicgasvol_3(7,ii))-
    sifbcv_3(8,1)*(iacgaspnt_1(35,ii)-sicgasvol_3(7,ii));
 }
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+213]+=-sifbcv_3(8,3)*f_50*(iacxvgpnt_1(35,ii)-sicxvgvol_3(7,ii))-
    sifbcv_3(8,1)*(iacxvgpnt_1(35,ii)-sicxvgvol_3(7,ii));
  y1cxl8[231*(ii-1)+213]+=-sifbcv_3(8,2)*sikdispbcv_3(8)*(iacxlpnt_1(35,ii)-sicxlvol_3(7,ii));
  y1cxl8[231*(ii-1)+225]+=-sifbcv_3(8,2)*(kf1-sikdispbcv_3(8))*(iacxlpnt_1(35,ii)-sicxlvolne_3(7,ii))-
    sifbcv_3(8,3)*(kf1-f_50)*(iacxvgpnt_1(35,ii)-sicxlvolne_3(7,ii))-
    sifbcv_3(8,4)*(iacxlpnt_1(35,ii)-sicxlvolne_3(7,ii));
 }
 sifinvol_3(7,1)+=-sifbcv_3(8,3)*f_20-sifbcv_3(8,1)*(kf1-iacsgaspnt_1(35));
 sifinvol_3(7,4)+=-sifbcv_3(8,3);
 siy18vol_3(7,1)+=-sifbcv_3(8,3)*f_50-sifbcv_3(8,1)-sifvbc_3(8,1);
 siy18vol_3(7,2)+=-sifbcv_3(8,2)*sikdispbcv_3(8)-sifvbc_3(8,2);
 siy18vol_3(7,3)+=-sifbcv_3(8,2)*(kf1-sikdispbcv_3(8))-sifvbc_3(8,3)-
   sifbcv_3(8,3)*(kf1-f_50)-sifbcv_3(8,4);
 sifinvol_3(7,2)+=-sifbcv_3(8,2)*sikdispbcv_3(8);
 sifinvol_3(7,3)+=-sifbcv_3(8,2)*(kf1-sikdispbcv_3(8))-
   sifbcv_3(8,3)*(kf1-f_50)-sifbcv_3(8,4);
 agmg8[728]+=-(sifbcv_3(8,3)*f_50+sifbcv_3(8,1))*sidtt_3;
 agmhl8[766]+=-(sifbcv_3(8,2)*sikdispbcv_3(8))*sidtt_3;
 agmhl8[829]+=-(sifbcv_3(8,3)*(kf1-f_50)+sifbcv_3(8,4)+
   sifbcv_3(8,2)*(kf1-sikdispbcv_3(8)))*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10003 Line: 9 tank: 10 - bc: 65 alien line: 23 node: 35, task ia_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_2=fmax(kf0,silvolne_3(10)-sizvbcne_3(9));
 f_1=-sifbcv_3(9,3);
 f_20=(kf1-iacsgaspnt_1(35))*sipcvbc_3(9);
 f_50=f_20+iacsgaspnt_1(35);
 yshout12c(75,3,65,&sitvolsp_3(10),&sicgasbc_3(1,1),
  &sitlvolne_3(10),&iatvgpnt_1(35),&iappnt_1(35),&iadvgpnt_1(35),
  &sipvol_3(10),&f_2,&sikheatdwn_3,&f_1,&sivvol_3(10),&siztank_3(10),&f_51,&f_18);
 sifncvol_3(10)+=-sifbcv_3(9,3)*f_50;
 y1mhvg8[216]+=-sifbcv_3(9,3)*(f_18+f_20*f_51-f_50*sihvgvol_3(10))-
   sifbcv_3(9,1)*(iahvgpnt_1(35)-sihvgvol_3(10));
 y1mhl8[216]+=-sifbcv_3(9,2)*sikdispbcv_3(9)*(iahlpnt_1(35)-sihlvol_3(10));
 y1mhl8[228]+=-sifbcv_3(9,2)*(kf1-sikdispbcv_3(9))*(iahlpnt_1(35)-sihlvolne_3(10))-
   sifbcv_3(9,3)*(iahvgpnt_1(35)-f_18-f_20*f_51-(kf1-f_50)*sihlvolne_3(10))-
   sifbcv_3(9,4)*(iahlpnt_1(35)-sihlvolne_3(10));
 for(ii=1;ii<=3;ii++) {
  y1gas8[219*(ii-1)+216]+=-sifbcv_3(9,3)*(iacgaspnt_1(35,ii)-f_50*sicgasvol_3(10,ii))-
    sifbcv_3(9,1)*(iacgaspnt_1(35,ii)-sicgasvol_3(10,ii));
 }
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+216]+=-sifbcv_3(9,3)*f_50*(iacxvgpnt_1(35,ii)-sicxvgvol_3(10,ii))-
    sifbcv_3(9,1)*(iacxvgpnt_1(35,ii)-sicxvgvol_3(10,ii));
  y1cxl8[231*(ii-1)+216]+=-sifbcv_3(9,2)*sikdispbcv_3(9)*(iacxlpnt_1(35,ii)-sicxlvol_3(10,ii));
  y1cxl8[231*(ii-1)+228]+=-sifbcv_3(9,2)*(kf1-sikdispbcv_3(9))*(iacxlpnt_1(35,ii)-sicxlvolne_3(10,ii))-
    sifbcv_3(9,3)*(kf1-f_50)*(iacxvgpnt_1(35,ii)-sicxlvolne_3(10,ii))-
    sifbcv_3(9,4)*(iacxlpnt_1(35,ii)-sicxlvolne_3(10,ii));
 }
 sifinvol_3(10,1)+=-sifbcv_3(9,3)*f_20-sifbcv_3(9,1)*(kf1-iacsgaspnt_1(35));
 sifinvol_3(10,4)+=-sifbcv_3(9,3);
 siy18vol_3(10,1)+=-sifbcv_3(9,3)*f_50-sifbcv_3(9,1)-sifvbc_3(9,1);
 siy18vol_3(10,2)+=-sifbcv_3(9,2)*sikdispbcv_3(9)-sifvbc_3(9,2);
 siy18vol_3(10,3)+=-sifbcv_3(9,2)*(kf1-sikdispbcv_3(9))-sifvbc_3(9,3)-
   sifbcv_3(9,3)*(kf1-f_50)-sifbcv_3(9,4);
 sifinvol_3(10,2)+=-sifbcv_3(9,2)*sikdispbcv_3(9);
 sifinvol_3(10,3)+=-sifbcv_3(9,2)*(kf1-sikdispbcv_3(9))-
   sifbcv_3(9,3)*(kf1-f_50)-sifbcv_3(9,4);
 agmg8[738]+=-(sifbcv_3(9,3)*f_50+sifbcv_3(9,1))*sidtt_3;
 agmhl8[779]+=-(sifbcv_3(9,2)*sikdispbcv_3(9))*sidtt_3;
 agmhl8[842]+=-(sifbcv_3(9,3)*(kf1-f_50)+sifbcv_3(9,4)+
   sifbcv_3(9,2)*(kf1-sikdispbcv_3(9)))*sidtt_3;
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

/*program ssipvfh4 */
/*module yssv20gc */
/*module ysirtt1c */
/*module yswas4c */
/*module yssvv11c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipvfh4.h"
/*global sitmvol1_4 */
/*global sitmvol2_4 */
/*global sihvgpnt_4 */
/*global siy18pnt_4 */
/*global sifinpnt_4 */
/*global sicgaspnt_4 */
/*global sicsgaspnt_4 */
/*global sicxvgpnt_4 */
/*global sicsxlpnt_4 */
/*global sicxlpnt_4 */
/*global sitmpnt_4 */
/*global sikmcpnt_4 */
/*global sihlpnt_4 */
/*global sitvgpnt_4 */
/*global sihvpnt_4 */
/*global sidvgpnt_4 */
/*global sidlpnt_4 */
/*global sippnt_4 */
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
/*global sihvvol_4 */
/*global sitvolsp_4 */
/*global sifilvolne_4 */
/*global sihvgvol_4 */
/*global sihlvol_4 */
/*global sihlvolne_4 */
/*global silvolne_4 */
/*global sicsxlvolne_4 */
/*global sicxlvolne_4 */
/*global sicxlvol_4 */
/*global sitlvolne_4 */
/*global sifvp_4 */
/*global sifpv_4 */
/*global sipcpv_4 */
/*global sizpv_4 */
/*global sikdvp_4 */
/*global siyvp_4 */
/*global silrpv_4 */
/*global sidmpv_4 */
/*global sidipv_4 */
/*global sipflowpv_4 */
/*global silmpv_4 */
/*global sikdisppv_4 */
/*global sidtt_4 */
/*global sikheatdwn_4 */
static void yshout12c(int,int,int,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *);
 void ssipvfh4(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
  double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: node - tank
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1,f_2,f_3,f_5,f_50,f_51,f_18,f_20,f_6,f_7;
 static double kf0=0.0,kf1=1.0,kf2=2.0,eps=1.0e-3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10001 Line node-tank: 1, node: 65, tank: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgaspnt_4(65))*sipcpv_4(1);
 f_50=f_20+sicsgaspnt_4(65);
 f_2=fmax(kf0,silvolne_4(1)-siyvp_4(1));
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+64]-=sifvp_4(1,1)*(sicgasvol_4(1,ii)-sicgaspnt_4(65,ii));
  y1gas8[72*(ii-1)+70]+=sifpv_4(1,3)*(sicgaspnt_4(65,ii)-f_50*sicgasvol_4(1,ii))+
    sifpv_4(1,1)*(sicgaspnt_4(65,ii)-sicgasvol_4(1,ii));
 }
 sifncvol_4(1)+=sifpv_4(1,3)*f_50;
 f_1=sipflowpv_4(1,4)-sidlvolne_4(1)*chkg*sizpv_4(1)-sipflowpv_4(1,2);
 f_5=fmax(kf0,-sifvp_4(1,3)/sidlvolne_4(1)*f_1);
 yshout12c(70,3,65,&sitvolsp_4(1),&sicgaspnt_4(1,1),
  &sitlvolne_4(1),&sitvgpnt_4(65),&sippnt_4(65),&sidvgpnt_4(65),
  &sipvol_4(1),&f_2,&sikheatdwn_4,&sifpv_4(1,3),&sivvol_4(1),&siztank_4(1),&f_51,&f_18);
 y1mhvg8[64]-=sifvp_4(1,1)*(sihvgvol_4(1)-sihvgpnt_4(65));
 y1mhvg8[70]+=sifpv_4(1,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(1))+
   sifpv_4(1,1)*(sihvgpnt_4(65)-sihvgvol_4(1));
 y1mhl8[64]+=-sifvp_4(1,3)*(sihlvolne_4(1)-sihlpnt_4(65))-
   sifvp_4(1,2)*(sihlvol_4(1)-sihlpnt_4(65))+f_5;
 f_1=sipflowpv_4(1,2)+sidlpnt_4(65)*chkg*sizpv_4(1)-sipflowpv_4(1,3);
 f_6=fmax(kf0,sifpv_4(1,2)*sikdisppv_4(1)/sidlpnt_4(65)*f_1);
 y1mhl8[70]+=sifpv_4(1,2)*sikdisppv_4(1)*(sihlpnt_4(65)-sihlvol_4(1))+f_6;
 f_1=sipflowpv_4(1,2)+sidlpnt_4(65)*chkg*sizpv_4(1)-sipflowpv_4(1,4);
 f_7=fmax(kf0,(sifpv_4(1,2)*(kf1-sikdisppv_4(1))+sifpv_4(1,4))/sidlpnt_4(65)*f_1);
 y1mhl8[72]+=sifpv_4(1,3)*(sihvgpnt_4(65)-f_18-f_20*f_51-
   (kf1-f_50)*sihlvolne_4(1))+sifpv_4(1,4)*(sihlpnt_4(65)-sihlvolne_4(1))+
   sifpv_4(1,2)*(kf1-sikdisppv_4(1))*(sihlpnt_4(65)-sihlvolne_4(1))+f_7;
 f_2=silmpv_4(1)*chkpi*sidipv_4(1)*sidmpv_4(1)/silrpv_4(1);
 f_1=fmin(siyvp_4(1)+sikdvp_4(1)/kf2,siztank_4(1)-eps);
 ii=(int)(f_1/siztank_4(1)*(float)12)+1;
 sitmpnt_4(65)=(sikmcpnt_4(65)*sitmpnt_4(65)+sidtt_4*sitmvol1_4(ii)*f_2)/
    (sikmcpnt_4(65)+sidtt_4*f_2);
 agmg8[213]-=sifvp_4(1,1)*sidtt_4;
 agmg8[215]+=sifvp_4(1,1)*sidtt_4;
 agmg8[241]+=(sifpv_4(1,3)*f_50+sifpv_4(1,1))*sidtt_4;
 agmg8[238]-=(sifpv_4(1,3)+sifpv_4(1,1))*sidtt_4;
 agmhl8[213]-=(sifvp_4(1,2)+sifvp_4(1,3))*sidtt_4;
 agmhl8[215]+=sifvp_4(1,2)*sidtt_4;
 agmhl8[216]+=sifvp_4(1,3)*sidtt_4;
 agmhl8[244]-=sifpv_4(1,2)*sikdisppv_4(1)*sidtt_4;
 agmhl8[247]+=sifpv_4(1,2)*sikdisppv_4(1)*sidtt_4;
 agmhl8[258]-=(sifpv_4(1,4)+sifpv_4(1,2)*(kf1-sikdisppv_4(1)))*sidtt_4;
 agmhl8[263]+=(sifpv_4(1,3)*(kf1-f_50)+sifpv_4(1,4)+
   sifpv_4(1,2)*(kf1-sikdisppv_4(1)))*sidtt_4;
 siy18vol_4(1,1)+=sifpv_4(1,1)+sifvp_4(1,1)+sifpv_4(1,3)*f_50;
 siy18vol_4(1,2)+=sifvp_4(1,2)+sifpv_4(1,2)*sikdisppv_4(1);
 siy18vol_4(1,3)+=sifpv_4(1,2)*(kf1-sikdisppv_4(1))+
   sifpv_4(1,3)*(kf1-f_50)+sifpv_4(1,4)+sifvp_4(1,3);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+64]-=sifvp_4(1,1)*(sicxvgvol_4(1,ii)-sicxvgpnt_4(65,ii));
  y1cxvg8[72*(ii-1)+70]+=sifpv_4(1,3)*f_50*(sicxvgpnt_4(65,ii)-sicxvgvol_4(1,ii))+
    sifpv_4(1,1)*(sicxvgpnt_4(65,ii)-sicxvgvol_4(1,ii));
  y1cxl8[74*(ii-1)+64]+=-sifvp_4(1,2)*(sicxlvol_4(1,ii)-sicxlpnt_4(65,ii))-
    sifvp_4(1,3)*(sicxlvolne_4(1,ii)-sicxlpnt_4(65,ii));
  y1cxl8[74*(ii-1)+70]+=sifpv_4(1,2)*sikdisppv_4(1)*(sicxlpnt_4(65,ii)-sicxlvol_4(1,ii));
  y1cxl8[74*(ii-1)+72]+=sifpv_4(1,2)*(kf1-sikdisppv_4(1))*
    (sicxlpnt_4(65,ii)-sicxlvolne_4(1,ii))+
    sifpv_4(1,3)*(kf1-f_50)*(sicxvgpnt_4(65,ii)-sicxlvolne_4(1,ii))+
    sifpv_4(1,4)*(sicxlpnt_4(65,ii)-sicxlvolne_4(1,ii));
 }
 sifinvol_4(1,1)+=sifpv_4(1,1)*(kf1-sicsgaspnt_4(65))+sifpv_4(1,3)*f_20;
 sifinvol_4(1,2)+=sifpv_4(1,2)*sikdisppv_4(1);
 sifinvol_4(1,3)+=sifpv_4(1,2)*(kf1-sikdisppv_4(1))+
   sifpv_4(1,3)*(kf1-f_50)+sifpv_4(1,4);
 sifinvol_4(1,4)+=sifpv_4(1,3);
 siy18pnt_4(65,1)+=-sifpv_4(1,1)-sifpv_4(1,3)-sifvp_4(1,1);
 siy18pnt_4(65,2)+=-sifvp_4(1,2)-sifpv_4(1,4)-sifvp_4(1,3)-sifpv_4(1,2);
 sifinpnt_4(65,1)+=-sifvp_4(1,1)*(kf1-sicsgasvol_4(1));
 sifinpnt_4(65,2)+=-sifvp_4(1,2)-sifvp_4(1,3);
 sifinpnt_4(65,3)+=-sifvp_4(1,1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10002 Line node-tank: 2, node: 66, tank: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgaspnt_4(66))*sipcpv_4(2);
 f_50=f_20+sicsgaspnt_4(66);
 f_2=fmax(kf0,silvolne_4(1)-siyvp_4(2));
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+65]-=sifvp_4(2,1)*(sicgasvol_4(1,ii)-sicgaspnt_4(66,ii));
  y1gas8[72*(ii-1)+70]+=sifpv_4(2,3)*(sicgaspnt_4(66,ii)-f_50*sicgasvol_4(1,ii))+
    sifpv_4(2,1)*(sicgaspnt_4(66,ii)-sicgasvol_4(1,ii));
 }
 sifncvol_4(1)+=sifpv_4(2,3)*f_50;
 f_1=sipflowpv_4(2,4)-sidlvolne_4(1)*chkg*sizpv_4(2)-sipflowpv_4(2,2);
 f_5=fmax(kf0,-sifvp_4(2,3)/sidlvolne_4(1)*f_1);
 yshout12c(70,3,66,&sitvolsp_4(1),&sicgaspnt_4(1,1),
  &sitlvolne_4(1),&sitvgpnt_4(66),&sippnt_4(66),&sidvgpnt_4(66),
  &sipvol_4(1),&f_2,&sikheatdwn_4,&sifpv_4(2,3),&sivvol_4(1),&siztank_4(1),&f_51,&f_18);
 y1mhvg8[65]-=sifvp_4(2,1)*(sihvgvol_4(1)-sihvgpnt_4(66));
 y1mhvg8[70]+=sifpv_4(2,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(1))+
   sifpv_4(2,1)*(sihvgpnt_4(66)-sihvgvol_4(1));
 y1mhl8[65]+=-sifvp_4(2,3)*(sihlvolne_4(1)-sihlpnt_4(66))-
   sifvp_4(2,2)*(sihlvol_4(1)-sihlpnt_4(66))+f_5;
 f_1=sipflowpv_4(2,2)+sidlpnt_4(66)*chkg*sizpv_4(2)-sipflowpv_4(2,3);
 f_6=fmax(kf0,sifpv_4(2,2)*sikdisppv_4(2)/sidlpnt_4(66)*f_1);
 y1mhl8[70]+=sifpv_4(2,2)*sikdisppv_4(2)*(sihlpnt_4(66)-sihlvol_4(1))+f_6;
 f_1=sipflowpv_4(2,2)+sidlpnt_4(66)*chkg*sizpv_4(2)-sipflowpv_4(2,4);
 f_7=fmax(kf0,(sifpv_4(2,2)*(kf1-sikdisppv_4(2))+sifpv_4(2,4))/sidlpnt_4(66)*f_1);
 y1mhl8[72]+=sifpv_4(2,3)*(sihvgpnt_4(66)-f_18-f_20*f_51-
   (kf1-f_50)*sihlvolne_4(1))+sifpv_4(2,4)*(sihlpnt_4(66)-sihlvolne_4(1))+
   sifpv_4(2,2)*(kf1-sikdisppv_4(2))*(sihlpnt_4(66)-sihlvolne_4(1))+f_7;
 f_2=silmpv_4(2)*chkpi*sidipv_4(2)*sidmpv_4(2)/silrpv_4(2);
 f_1=fmin(siyvp_4(2)+sikdvp_4(2)/kf2,siztank_4(1)-eps);
 ii=(int)(f_1/siztank_4(1)*(float)12)+1;
 sitmpnt_4(66)=(sikmcpnt_4(66)*sitmpnt_4(66)+sidtt_4*sitmvol1_4(ii)*f_2)/
    (sikmcpnt_4(66)+sidtt_4*f_2);
 agmg8[218]-=sifvp_4(2,1)*sidtt_4;
 agmg8[220]+=sifvp_4(2,1)*sidtt_4;
 agmg8[241]+=(sifpv_4(2,3)*f_50+sifpv_4(2,1))*sidtt_4;
 agmg8[239]-=(sifpv_4(2,3)+sifpv_4(2,1))*sidtt_4;
 agmhl8[219]-=(sifvp_4(2,2)+sifvp_4(2,3))*sidtt_4;
 agmhl8[221]+=sifvp_4(2,2)*sidtt_4;
 agmhl8[222]+=sifvp_4(2,3)*sidtt_4;
 agmhl8[245]-=sifpv_4(2,2)*sikdisppv_4(2)*sidtt_4;
 agmhl8[247]+=sifpv_4(2,2)*sikdisppv_4(2)*sidtt_4;
 agmhl8[259]-=(sifpv_4(2,4)+sifpv_4(2,2)*(kf1-sikdisppv_4(2)))*sidtt_4;
 agmhl8[263]+=(sifpv_4(2,3)*(kf1-f_50)+sifpv_4(2,4)+
   sifpv_4(2,2)*(kf1-sikdisppv_4(2)))*sidtt_4;
 siy18vol_4(1,1)+=sifpv_4(2,1)+sifvp_4(2,1)+sifpv_4(2,3)*f_50;
 siy18vol_4(1,2)+=sifvp_4(2,2)+sifpv_4(2,2)*sikdisppv_4(2);
 siy18vol_4(1,3)+=sifpv_4(2,2)*(kf1-sikdisppv_4(2))+
   sifpv_4(2,3)*(kf1-f_50)+sifpv_4(2,4)+sifvp_4(2,3);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+65]-=sifvp_4(2,1)*(sicxvgvol_4(1,ii)-sicxvgpnt_4(66,ii));
  y1cxvg8[72*(ii-1)+70]+=sifpv_4(2,3)*f_50*(sicxvgpnt_4(66,ii)-sicxvgvol_4(1,ii))+
    sifpv_4(2,1)*(sicxvgpnt_4(66,ii)-sicxvgvol_4(1,ii));
  y1cxl8[74*(ii-1)+65]+=-sifvp_4(2,2)*(sicxlvol_4(1,ii)-sicxlpnt_4(66,ii))-
    sifvp_4(2,3)*(sicxlvolne_4(1,ii)-sicxlpnt_4(66,ii));
  y1cxl8[74*(ii-1)+70]+=sifpv_4(2,2)*sikdisppv_4(2)*(sicxlpnt_4(66,ii)-sicxlvol_4(1,ii));
  y1cxl8[74*(ii-1)+72]+=sifpv_4(2,2)*(kf1-sikdisppv_4(2))*
    (sicxlpnt_4(66,ii)-sicxlvolne_4(1,ii))+
    sifpv_4(2,3)*(kf1-f_50)*(sicxvgpnt_4(66,ii)-sicxlvolne_4(1,ii))+
    sifpv_4(2,4)*(sicxlpnt_4(66,ii)-sicxlvolne_4(1,ii));
 }
 sifinvol_4(1,1)+=sifpv_4(2,1)*(kf1-sicsgaspnt_4(66))+sifpv_4(2,3)*f_20;
 sifinvol_4(1,2)+=sifpv_4(2,2)*sikdisppv_4(2);
 sifinvol_4(1,3)+=sifpv_4(2,2)*(kf1-sikdisppv_4(2))+
   sifpv_4(2,3)*(kf1-f_50)+sifpv_4(2,4);
 sifinvol_4(1,4)+=sifpv_4(2,3);
 siy18pnt_4(66,1)+=-sifpv_4(2,1)-sifpv_4(2,3)-sifvp_4(2,1);
 siy18pnt_4(66,2)+=-sifvp_4(2,2)-sifpv_4(2,4)-sifvp_4(2,3)-sifpv_4(2,2);
 sifinpnt_4(66,1)+=-sifvp_4(2,1)*(kf1-sicsgasvol_4(1));
 sifinpnt_4(66,2)+=-sifvp_4(2,2)-sifvp_4(2,3);
 sifinpnt_4(66,3)+=-sifvp_4(2,1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10003 Line node-tank: 3, node: 67, tank: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgaspnt_4(67))*sipcpv_4(3);
 f_50=f_20+sicsgaspnt_4(67);
 f_2=fmax(kf0,silvolne_4(1)-siyvp_4(3));
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+66]-=sifvp_4(3,1)*(sicgasvol_4(1,ii)-sicgaspnt_4(67,ii));
  y1gas8[72*(ii-1)+70]+=sifpv_4(3,3)*(sicgaspnt_4(67,ii)-f_50*sicgasvol_4(1,ii))+
    sifpv_4(3,1)*(sicgaspnt_4(67,ii)-sicgasvol_4(1,ii));
 }
 sifncvol_4(1)+=sifpv_4(3,3)*f_50;
 f_1=sipflowpv_4(3,4)-sidlvolne_4(1)*chkg*sizpv_4(3)-sipflowpv_4(3,2);
 f_5=fmax(kf0,-sifvp_4(3,3)/sidlvolne_4(1)*f_1);
 yshout12c(70,3,67,&sitvolsp_4(1),&sicgaspnt_4(1,1),
  &sitlvolne_4(1),&sitvgpnt_4(67),&sippnt_4(67),&sidvgpnt_4(67),
  &sipvol_4(1),&f_2,&sikheatdwn_4,&sifpv_4(3,3),&sivvol_4(1),&siztank_4(1),&f_51,&f_18);
 y1mhvg8[66]-=sifvp_4(3,1)*(sihvgvol_4(1)-sihvgpnt_4(67));
 y1mhvg8[70]+=sifpv_4(3,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(1))+
   sifpv_4(3,1)*(sihvgpnt_4(67)-sihvgvol_4(1));
 y1mhl8[66]+=-sifvp_4(3,3)*(sihlvolne_4(1)-sihlpnt_4(67))-
   sifvp_4(3,2)*(sihlvol_4(1)-sihlpnt_4(67))+f_5;
 f_1=sipflowpv_4(3,2)+sidlpnt_4(67)*chkg*sizpv_4(3)-sipflowpv_4(3,3);
 f_6=fmax(kf0,sifpv_4(3,2)*sikdisppv_4(3)/sidlpnt_4(67)*f_1);
 y1mhl8[70]+=sifpv_4(3,2)*sikdisppv_4(3)*(sihlpnt_4(67)-sihlvol_4(1))+f_6;
 f_1=sipflowpv_4(3,2)+sidlpnt_4(67)*chkg*sizpv_4(3)-sipflowpv_4(3,4);
 f_7=fmax(kf0,(sifpv_4(3,2)*(kf1-sikdisppv_4(3))+sifpv_4(3,4))/sidlpnt_4(67)*f_1);
 y1mhl8[72]+=sifpv_4(3,3)*(sihvgpnt_4(67)-f_18-f_20*f_51-
   (kf1-f_50)*sihlvolne_4(1))+sifpv_4(3,4)*(sihlpnt_4(67)-sihlvolne_4(1))+
   sifpv_4(3,2)*(kf1-sikdisppv_4(3))*(sihlpnt_4(67)-sihlvolne_4(1))+f_7;
 f_2=silmpv_4(3)*chkpi*sidipv_4(3)*sidmpv_4(3)/silrpv_4(3);
 f_1=fmin(siyvp_4(3)+sikdvp_4(3)/kf2,siztank_4(1)-eps);
 ii=(int)(f_1/siztank_4(1)*(float)12)+1;
 sitmpnt_4(67)=(sikmcpnt_4(67)*sitmpnt_4(67)+sidtt_4*sitmvol1_4(ii)*f_2)/
    (sikmcpnt_4(67)+sidtt_4*f_2);
 agmg8[223]-=sifvp_4(3,1)*sidtt_4;
 agmg8[225]+=sifvp_4(3,1)*sidtt_4;
 agmg8[241]+=(sifpv_4(3,3)*f_50+sifpv_4(3,1))*sidtt_4;
 agmg8[240]-=(sifpv_4(3,3)+sifpv_4(3,1))*sidtt_4;
 agmhl8[225]-=(sifvp_4(3,2)+sifvp_4(3,3))*sidtt_4;
 agmhl8[227]+=sifvp_4(3,2)*sidtt_4;
 agmhl8[229]+=sifvp_4(3,3)*sidtt_4;
 agmhl8[246]-=sifpv_4(3,2)*sikdisppv_4(3)*sidtt_4;
 agmhl8[247]+=sifpv_4(3,2)*sikdisppv_4(3)*sidtt_4;
 agmhl8[260]-=(sifpv_4(3,4)+sifpv_4(3,2)*(kf1-sikdisppv_4(3)))*sidtt_4;
 agmhl8[263]+=(sifpv_4(3,3)*(kf1-f_50)+sifpv_4(3,4)+
   sifpv_4(3,2)*(kf1-sikdisppv_4(3)))*sidtt_4;
 siy18vol_4(1,1)+=sifpv_4(3,1)+sifvp_4(3,1)+sifpv_4(3,3)*f_50;
 siy18vol_4(1,2)+=sifvp_4(3,2)+sifpv_4(3,2)*sikdisppv_4(3);
 siy18vol_4(1,3)+=sifpv_4(3,2)*(kf1-sikdisppv_4(3))+
   sifpv_4(3,3)*(kf1-f_50)+sifpv_4(3,4)+sifvp_4(3,3);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+66]-=sifvp_4(3,1)*(sicxvgvol_4(1,ii)-sicxvgpnt_4(67,ii));
  y1cxvg8[72*(ii-1)+70]+=sifpv_4(3,3)*f_50*(sicxvgpnt_4(67,ii)-sicxvgvol_4(1,ii))+
    sifpv_4(3,1)*(sicxvgpnt_4(67,ii)-sicxvgvol_4(1,ii));
  y1cxl8[74*(ii-1)+66]+=-sifvp_4(3,2)*(sicxlvol_4(1,ii)-sicxlpnt_4(67,ii))-
    sifvp_4(3,3)*(sicxlvolne_4(1,ii)-sicxlpnt_4(67,ii));
  y1cxl8[74*(ii-1)+70]+=sifpv_4(3,2)*sikdisppv_4(3)*(sicxlpnt_4(67,ii)-sicxlvol_4(1,ii));
  y1cxl8[74*(ii-1)+72]+=sifpv_4(3,2)*(kf1-sikdisppv_4(3))*
    (sicxlpnt_4(67,ii)-sicxlvolne_4(1,ii))+
    sifpv_4(3,3)*(kf1-f_50)*(sicxvgpnt_4(67,ii)-sicxlvolne_4(1,ii))+
    sifpv_4(3,4)*(sicxlpnt_4(67,ii)-sicxlvolne_4(1,ii));
 }
 sifinvol_4(1,1)+=sifpv_4(3,1)*(kf1-sicsgaspnt_4(67))+sifpv_4(3,3)*f_20;
 sifinvol_4(1,2)+=sifpv_4(3,2)*sikdisppv_4(3);
 sifinvol_4(1,3)+=sifpv_4(3,2)*(kf1-sikdisppv_4(3))+
   sifpv_4(3,3)*(kf1-f_50)+sifpv_4(3,4);
 sifinvol_4(1,4)+=sifpv_4(3,3);
 siy18pnt_4(67,1)+=-sifpv_4(3,1)-sifpv_4(3,3)-sifvp_4(3,1);
 siy18pnt_4(67,2)+=-sifvp_4(3,2)-sifpv_4(3,4)-sifvp_4(3,3)-sifpv_4(3,2);
 sifinpnt_4(67,1)+=-sifvp_4(3,1)*(kf1-sicsgasvol_4(1));
 sifinpnt_4(67,2)+=-sifvp_4(3,2)-sifvp_4(3,3);
 sifinpnt_4(67,3)+=-sifvp_4(3,1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10004 Line node-tank: 4, node: 67, tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgaspnt_4(67))*sipcpv_4(4);
 f_50=f_20+sicsgaspnt_4(67);
 f_2=fmax(kf0,silvolne_4(2)-siyvp_4(4));
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+66]-=sifvp_4(4,1)*(sicgasvol_4(2,ii)-sicgaspnt_4(67,ii));
  y1gas8[72*(ii-1)+71]+=sifpv_4(4,3)*(sicgaspnt_4(67,ii)-f_50*sicgasvol_4(2,ii))+
    sifpv_4(4,1)*(sicgaspnt_4(67,ii)-sicgasvol_4(2,ii));
 }
 sifncvol_4(2)+=sifpv_4(4,3)*f_50;
 f_1=sipflowpv_4(4,4)-sidlvolne_4(2)*chkg*sizpv_4(4)-sipflowpv_4(4,2);
 f_5=fmax(kf0,-sifvp_4(4,3)/sidlvolne_4(2)*f_1);
 yshout12c(70,3,67,&sitvolsp_4(2),&sicgaspnt_4(1,1),
  &sitlvolne_4(2),&sitvgpnt_4(67),&sippnt_4(67),&sidvgpnt_4(67),
  &sipvol_4(2),&f_2,&sikheatdwn_4,&sifpv_4(4,3),&sivvol_4(2),&siztank_4(2),&f_51,&f_18);
 y1mhvg8[66]-=sifvp_4(4,1)*(sihvgvol_4(2)-sihvgpnt_4(67));
 y1mhvg8[71]+=sifpv_4(4,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(2))+
   sifpv_4(4,1)*(sihvgpnt_4(67)-sihvgvol_4(2));
 y1mhl8[66]+=-sifvp_4(4,3)*(sihlvolne_4(2)-sihlpnt_4(67))-
   sifvp_4(4,2)*(sihlvol_4(2)-sihlpnt_4(67))+f_5;
 f_1=sipflowpv_4(4,2)+sidlpnt_4(67)*chkg*sizpv_4(4)-sipflowpv_4(4,3);
 f_6=fmax(kf0,sifpv_4(4,2)*sikdisppv_4(4)/sidlpnt_4(67)*f_1);
 y1mhl8[71]+=sifpv_4(4,2)*sikdisppv_4(4)*(sihlpnt_4(67)-sihlvol_4(2))+f_6;
 f_1=sipflowpv_4(4,2)+sidlpnt_4(67)*chkg*sizpv_4(4)-sipflowpv_4(4,4);
 f_7=fmax(kf0,(sifpv_4(4,2)*(kf1-sikdisppv_4(4))+sifpv_4(4,4))/sidlpnt_4(67)*f_1);
 y1mhl8[73]+=sifpv_4(4,3)*(sihvgpnt_4(67)-f_18-f_20*f_51-
   (kf1-f_50)*sihlvolne_4(2))+sifpv_4(4,4)*(sihlpnt_4(67)-sihlvolne_4(2))+
   sifpv_4(4,2)*(kf1-sikdisppv_4(4))*(sihlpnt_4(67)-sihlvolne_4(2))+f_7;
 f_2=silmpv_4(4)*chkpi*sidipv_4(4)*sidmpv_4(4)/silrpv_4(4);
 f_1=fmin(siyvp_4(4)+sikdvp_4(4)/kf2,siztank_4(2)-eps);
 ii=(int)(f_1/siztank_4(2)*(float)12)+1;
 sitmpnt_4(67)=(sikmcpnt_4(67)*sitmpnt_4(67)+sidtt_4*sitmvol2_4(ii)*f_2)/
    (sikmcpnt_4(67)+sidtt_4*f_2);
 agmg8[223]-=sifvp_4(4,1)*sidtt_4;
 agmg8[226]+=sifvp_4(4,1)*sidtt_4;
 agmg8[247]+=(sifpv_4(4,3)*f_50+sifpv_4(4,1))*sidtt_4;
 agmg8[243]-=(sifpv_4(4,3)+sifpv_4(4,1))*sidtt_4;
 agmhl8[225]-=(sifvp_4(4,2)+sifvp_4(4,3))*sidtt_4;
 agmhl8[228]+=sifvp_4(4,2)*sidtt_4;
 agmhl8[230]+=sifvp_4(4,3)*sidtt_4;
 agmhl8[251]-=sifpv_4(4,2)*sikdisppv_4(4)*sidtt_4;
 agmhl8[255]+=sifpv_4(4,2)*sikdisppv_4(4)*sidtt_4;
 agmhl8[265]-=(sifpv_4(4,4)+sifpv_4(4,2)*(kf1-sikdisppv_4(4)))*sidtt_4;
 agmhl8[271]+=(sifpv_4(4,3)*(kf1-f_50)+sifpv_4(4,4)+
   sifpv_4(4,2)*(kf1-sikdisppv_4(4)))*sidtt_4;
 siy18vol_4(2,1)+=sifpv_4(4,1)+sifvp_4(4,1)+sifpv_4(4,3)*f_50;
 siy18vol_4(2,2)+=sifvp_4(4,2)+sifpv_4(4,2)*sikdisppv_4(4);
 siy18vol_4(2,3)+=sifpv_4(4,2)*(kf1-sikdisppv_4(4))+
   sifpv_4(4,3)*(kf1-f_50)+sifpv_4(4,4)+sifvp_4(4,3);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+66]-=sifvp_4(4,1)*(sicxvgvol_4(2,ii)-sicxvgpnt_4(67,ii));
  y1cxvg8[72*(ii-1)+71]+=sifpv_4(4,3)*f_50*(sicxvgpnt_4(67,ii)-sicxvgvol_4(2,ii))+
    sifpv_4(4,1)*(sicxvgpnt_4(67,ii)-sicxvgvol_4(2,ii));
  y1cxl8[74*(ii-1)+66]+=-sifvp_4(4,2)*(sicxlvol_4(2,ii)-sicxlpnt_4(67,ii))-
    sifvp_4(4,3)*(sicxlvolne_4(2,ii)-sicxlpnt_4(67,ii));
  y1cxl8[74*(ii-1)+71]+=sifpv_4(4,2)*sikdisppv_4(4)*(sicxlpnt_4(67,ii)-sicxlvol_4(2,ii));
  y1cxl8[74*(ii-1)+73]+=sifpv_4(4,2)*(kf1-sikdisppv_4(4))*
    (sicxlpnt_4(67,ii)-sicxlvolne_4(2,ii))+
    sifpv_4(4,3)*(kf1-f_50)*(sicxvgpnt_4(67,ii)-sicxlvolne_4(2,ii))+
    sifpv_4(4,4)*(sicxlpnt_4(67,ii)-sicxlvolne_4(2,ii));
 }
 sifinvol_4(2,1)+=sifpv_4(4,1)*(kf1-sicsgaspnt_4(67))+sifpv_4(4,3)*f_20;
 sifinvol_4(2,2)+=sifpv_4(4,2)*sikdisppv_4(4);
 sifinvol_4(2,3)+=sifpv_4(4,2)*(kf1-sikdisppv_4(4))+
   sifpv_4(4,3)*(kf1-f_50)+sifpv_4(4,4);
 sifinvol_4(2,4)+=sifpv_4(4,3);
 siy18pnt_4(67,1)+=-sifpv_4(4,1)-sifpv_4(4,3)-sifvp_4(4,1);
 siy18pnt_4(67,2)+=-sifvp_4(4,2)-sifpv_4(4,4)-sifvp_4(4,3)-sifpv_4(4,2);
 sifinpnt_4(67,1)+=-sifvp_4(4,1)*(kf1-sicsgasvol_4(2));
 sifinpnt_4(67,2)+=-sifvp_4(4,2)-sifvp_4(4,3);
 sifinpnt_4(67,3)+=-sifvp_4(4,1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10005 Line node-tank: 5, node: 68, tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgaspnt_4(68))*sipcpv_4(5);
 f_50=f_20+sicsgaspnt_4(68);
 f_2=fmax(kf0,silvolne_4(2)-siyvp_4(5));
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+67]-=sifvp_4(5,1)*(sicgasvol_4(2,ii)-sicgaspnt_4(68,ii));
  y1gas8[72*(ii-1)+71]+=sifpv_4(5,3)*(sicgaspnt_4(68,ii)-f_50*sicgasvol_4(2,ii))+
    sifpv_4(5,1)*(sicgaspnt_4(68,ii)-sicgasvol_4(2,ii));
 }
 sifncvol_4(2)+=sifpv_4(5,3)*f_50;
 f_1=sipflowpv_4(5,4)-sidlvolne_4(2)*chkg*sizpv_4(5)-sipflowpv_4(5,2);
 f_5=fmax(kf0,-sifvp_4(5,3)/sidlvolne_4(2)*f_1);
 yshout12c(70,3,68,&sitvolsp_4(2),&sicgaspnt_4(1,1),
  &sitlvolne_4(2),&sitvgpnt_4(68),&sippnt_4(68),&sidvgpnt_4(68),
  &sipvol_4(2),&f_2,&sikheatdwn_4,&sifpv_4(5,3),&sivvol_4(2),&siztank_4(2),&f_51,&f_18);
 y1mhvg8[67]-=sifvp_4(5,1)*(sihvgvol_4(2)-sihvgpnt_4(68));
 y1mhvg8[71]+=sifpv_4(5,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(2))+
   sifpv_4(5,1)*(sihvgpnt_4(68)-sihvgvol_4(2));
 y1mhl8[67]+=-sifvp_4(5,3)*(sihlvolne_4(2)-sihlpnt_4(68))-
   sifvp_4(5,2)*(sihlvol_4(2)-sihlpnt_4(68))+f_5;
 f_1=sipflowpv_4(5,2)+sidlpnt_4(68)*chkg*sizpv_4(5)-sipflowpv_4(5,3);
 f_6=fmax(kf0,sifpv_4(5,2)*sikdisppv_4(5)/sidlpnt_4(68)*f_1);
 y1mhl8[71]+=sifpv_4(5,2)*sikdisppv_4(5)*(sihlpnt_4(68)-sihlvol_4(2))+f_6;
 f_1=sipflowpv_4(5,2)+sidlpnt_4(68)*chkg*sizpv_4(5)-sipflowpv_4(5,4);
 f_7=fmax(kf0,(sifpv_4(5,2)*(kf1-sikdisppv_4(5))+sifpv_4(5,4))/sidlpnt_4(68)*f_1);
 y1mhl8[73]+=sifpv_4(5,3)*(sihvgpnt_4(68)-f_18-f_20*f_51-
   (kf1-f_50)*sihlvolne_4(2))+sifpv_4(5,4)*(sihlpnt_4(68)-sihlvolne_4(2))+
   sifpv_4(5,2)*(kf1-sikdisppv_4(5))*(sihlpnt_4(68)-sihlvolne_4(2))+f_7;
 f_2=silmpv_4(5)*chkpi*sidipv_4(5)*sidmpv_4(5)/silrpv_4(5);
 f_1=fmin(siyvp_4(5)+sikdvp_4(5)/kf2,siztank_4(2)-eps);
 ii=(int)(f_1/siztank_4(2)*(float)12)+1;
 sitmpnt_4(68)=(sikmcpnt_4(68)*sitmpnt_4(68)+sidtt_4*sitmvol2_4(ii)*f_2)/
    (sikmcpnt_4(68)+sidtt_4*f_2);
 agmg8[229]-=sifvp_4(5,1)*sidtt_4;
 agmg8[231]+=sifvp_4(5,1)*sidtt_4;
 agmg8[247]+=(sifpv_4(5,3)*f_50+sifpv_4(5,1))*sidtt_4;
 agmg8[244]-=(sifpv_4(5,3)+sifpv_4(5,1))*sidtt_4;
 agmhl8[233]-=(sifvp_4(5,2)+sifvp_4(5,3))*sidtt_4;
 agmhl8[235]+=sifvp_4(5,2)*sidtt_4;
 agmhl8[236]+=sifvp_4(5,3)*sidtt_4;
 agmhl8[252]-=sifpv_4(5,2)*sikdisppv_4(5)*sidtt_4;
 agmhl8[255]+=sifpv_4(5,2)*sikdisppv_4(5)*sidtt_4;
 agmhl8[266]-=(sifpv_4(5,4)+sifpv_4(5,2)*(kf1-sikdisppv_4(5)))*sidtt_4;
 agmhl8[271]+=(sifpv_4(5,3)*(kf1-f_50)+sifpv_4(5,4)+
   sifpv_4(5,2)*(kf1-sikdisppv_4(5)))*sidtt_4;
 siy18vol_4(2,1)+=sifpv_4(5,1)+sifvp_4(5,1)+sifpv_4(5,3)*f_50;
 siy18vol_4(2,2)+=sifvp_4(5,2)+sifpv_4(5,2)*sikdisppv_4(5);
 siy18vol_4(2,3)+=sifpv_4(5,2)*(kf1-sikdisppv_4(5))+
   sifpv_4(5,3)*(kf1-f_50)+sifpv_4(5,4)+sifvp_4(5,3);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+67]-=sifvp_4(5,1)*(sicxvgvol_4(2,ii)-sicxvgpnt_4(68,ii));
  y1cxvg8[72*(ii-1)+71]+=sifpv_4(5,3)*f_50*(sicxvgpnt_4(68,ii)-sicxvgvol_4(2,ii))+
    sifpv_4(5,1)*(sicxvgpnt_4(68,ii)-sicxvgvol_4(2,ii));
  y1cxl8[74*(ii-1)+67]+=-sifvp_4(5,2)*(sicxlvol_4(2,ii)-sicxlpnt_4(68,ii))-
    sifvp_4(5,3)*(sicxlvolne_4(2,ii)-sicxlpnt_4(68,ii));
  y1cxl8[74*(ii-1)+71]+=sifpv_4(5,2)*sikdisppv_4(5)*(sicxlpnt_4(68,ii)-sicxlvol_4(2,ii));
  y1cxl8[74*(ii-1)+73]+=sifpv_4(5,2)*(kf1-sikdisppv_4(5))*
    (sicxlpnt_4(68,ii)-sicxlvolne_4(2,ii))+
    sifpv_4(5,3)*(kf1-f_50)*(sicxvgpnt_4(68,ii)-sicxlvolne_4(2,ii))+
    sifpv_4(5,4)*(sicxlpnt_4(68,ii)-sicxlvolne_4(2,ii));
 }
 sifinvol_4(2,1)+=sifpv_4(5,1)*(kf1-sicsgaspnt_4(68))+sifpv_4(5,3)*f_20;
 sifinvol_4(2,2)+=sifpv_4(5,2)*sikdisppv_4(5);
 sifinvol_4(2,3)+=sifpv_4(5,2)*(kf1-sikdisppv_4(5))+
   sifpv_4(5,3)*(kf1-f_50)+sifpv_4(5,4);
 sifinvol_4(2,4)+=sifpv_4(5,3);
 siy18pnt_4(68,1)+=-sifpv_4(5,1)-sifpv_4(5,3)-sifvp_4(5,1);
 siy18pnt_4(68,2)+=-sifvp_4(5,2)-sifpv_4(5,4)-sifvp_4(5,3)-sifpv_4(5,2);
 sifinpnt_4(68,1)+=-sifvp_4(5,1)*(kf1-sicsgasvol_4(2));
 sifinpnt_4(68,2)+=-sifvp_4(5,2)-sifvp_4(5,3);
 sifinpnt_4(68,3)+=-sifvp_4(5,1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10006 Line node-tank: 6, node: 69, tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_20=(kf1-sicsgaspnt_4(69))*sipcpv_4(6);
 f_50=f_20+sicsgaspnt_4(69);
 f_2=fmax(kf0,silvolne_4(2)-siyvp_4(6));
 for(ii=1;ii<=3;ii++) {
  y1gas8[72*(ii-1)+68]-=sifvp_4(6,1)*(sicgasvol_4(2,ii)-sicgaspnt_4(69,ii));
  y1gas8[72*(ii-1)+71]+=sifpv_4(6,3)*(sicgaspnt_4(69,ii)-f_50*sicgasvol_4(2,ii))+
    sifpv_4(6,1)*(sicgaspnt_4(69,ii)-sicgasvol_4(2,ii));
 }
 sifncvol_4(2)+=sifpv_4(6,3)*f_50;
 f_1=sipflowpv_4(6,4)-sidlvolne_4(2)*chkg*sizpv_4(6)-sipflowpv_4(6,2);
 f_5=fmax(kf0,-sifvp_4(6,3)/sidlvolne_4(2)*f_1);
 yshout12c(70,3,69,&sitvolsp_4(2),&sicgaspnt_4(1,1),
  &sitlvolne_4(2),&sitvgpnt_4(69),&sippnt_4(69),&sidvgpnt_4(69),
  &sipvol_4(2),&f_2,&sikheatdwn_4,&sifpv_4(6,3),&sivvol_4(2),&siztank_4(2),&f_51,&f_18);
 y1mhvg8[68]-=sifvp_4(6,1)*(sihvgvol_4(2)-sihvgpnt_4(69));
 y1mhvg8[71]+=sifpv_4(6,3)*(f_18+f_20*f_51-f_50*sihvgvol_4(2))+
   sifpv_4(6,1)*(sihvgpnt_4(69)-sihvgvol_4(2));
 y1mhl8[68]+=-sifvp_4(6,3)*(sihlvolne_4(2)-sihlpnt_4(69))-
   sifvp_4(6,2)*(sihlvol_4(2)-sihlpnt_4(69))+f_5;
 f_1=sipflowpv_4(6,2)+sidlpnt_4(69)*chkg*sizpv_4(6)-sipflowpv_4(6,3);
 f_6=fmax(kf0,sifpv_4(6,2)*sikdisppv_4(6)/sidlpnt_4(69)*f_1);
 y1mhl8[71]+=sifpv_4(6,2)*sikdisppv_4(6)*(sihlpnt_4(69)-sihlvol_4(2))+f_6;
 f_1=sipflowpv_4(6,2)+sidlpnt_4(69)*chkg*sizpv_4(6)-sipflowpv_4(6,4);
 f_7=fmax(kf0,(sifpv_4(6,2)*(kf1-sikdisppv_4(6))+sifpv_4(6,4))/sidlpnt_4(69)*f_1);
 y1mhl8[73]+=sifpv_4(6,3)*(sihvgpnt_4(69)-f_18-f_20*f_51-
   (kf1-f_50)*sihlvolne_4(2))+sifpv_4(6,4)*(sihlpnt_4(69)-sihlvolne_4(2))+
   sifpv_4(6,2)*(kf1-sikdisppv_4(6))*(sihlpnt_4(69)-sihlvolne_4(2))+f_7;
 f_2=silmpv_4(6)*chkpi*sidipv_4(6)*sidmpv_4(6)/silrpv_4(6);
 f_1=fmin(siyvp_4(6)+sikdvp_4(6)/kf2,siztank_4(2)-eps);
 ii=(int)(f_1/siztank_4(2)*(float)12)+1;
 sitmpnt_4(69)=(sikmcpnt_4(69)*sitmpnt_4(69)+sidtt_4*sitmvol2_4(ii)*f_2)/
    (sikmcpnt_4(69)+sidtt_4*f_2);
 agmg8[234]-=sifvp_4(6,1)*sidtt_4;
 agmg8[235]+=sifvp_4(6,1)*sidtt_4;
 agmg8[247]+=(sifpv_4(6,3)*f_50+sifpv_4(6,1))*sidtt_4;
 agmg8[245]-=(sifpv_4(6,3)+sifpv_4(6,1))*sidtt_4;
 agmhl8[239]-=(sifvp_4(6,2)+sifvp_4(6,3))*sidtt_4;
 agmhl8[240]+=sifvp_4(6,2)*sidtt_4;
 agmhl8[241]+=sifvp_4(6,3)*sidtt_4;
 agmhl8[253]-=sifpv_4(6,2)*sikdisppv_4(6)*sidtt_4;
 agmhl8[255]+=sifpv_4(6,2)*sikdisppv_4(6)*sidtt_4;
 agmhl8[267]-=(sifpv_4(6,4)+sifpv_4(6,2)*(kf1-sikdisppv_4(6)))*sidtt_4;
 agmhl8[271]+=(sifpv_4(6,3)*(kf1-f_50)+sifpv_4(6,4)+
   sifpv_4(6,2)*(kf1-sikdisppv_4(6)))*sidtt_4;
 siy18vol_4(2,1)+=sifpv_4(6,1)+sifvp_4(6,1)+sifpv_4(6,3)*f_50;
 siy18vol_4(2,2)+=sifvp_4(6,2)+sifpv_4(6,2)*sikdisppv_4(6);
 siy18vol_4(2,3)+=sifpv_4(6,2)*(kf1-sikdisppv_4(6))+
   sifpv_4(6,3)*(kf1-f_50)+sifpv_4(6,4)+sifvp_4(6,3);
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+68]-=sifvp_4(6,1)*(sicxvgvol_4(2,ii)-sicxvgpnt_4(69,ii));
  y1cxvg8[72*(ii-1)+71]+=sifpv_4(6,3)*f_50*(sicxvgpnt_4(69,ii)-sicxvgvol_4(2,ii))+
    sifpv_4(6,1)*(sicxvgpnt_4(69,ii)-sicxvgvol_4(2,ii));
  y1cxl8[74*(ii-1)+68]+=-sifvp_4(6,2)*(sicxlvol_4(2,ii)-sicxlpnt_4(69,ii))-
    sifvp_4(6,3)*(sicxlvolne_4(2,ii)-sicxlpnt_4(69,ii));
  y1cxl8[74*(ii-1)+71]+=sifpv_4(6,2)*sikdisppv_4(6)*(sicxlpnt_4(69,ii)-sicxlvol_4(2,ii));
  y1cxl8[74*(ii-1)+73]+=sifpv_4(6,2)*(kf1-sikdisppv_4(6))*
    (sicxlpnt_4(69,ii)-sicxlvolne_4(2,ii))+
    sifpv_4(6,3)*(kf1-f_50)*(sicxvgpnt_4(69,ii)-sicxlvolne_4(2,ii))+
    sifpv_4(6,4)*(sicxlpnt_4(69,ii)-sicxlvolne_4(2,ii));
 }
 sifinvol_4(2,1)+=sifpv_4(6,1)*(kf1-sicsgaspnt_4(69))+sifpv_4(6,3)*f_20;
 sifinvol_4(2,2)+=sifpv_4(6,2)*sikdisppv_4(6);
 sifinvol_4(2,3)+=sifpv_4(6,2)*(kf1-sikdisppv_4(6))+
   sifpv_4(6,3)*(kf1-f_50)+sifpv_4(6,4);
 sifinvol_4(2,4)+=sifpv_4(6,3);
 siy18pnt_4(69,1)+=-sifpv_4(6,1)-sifpv_4(6,3)-sifvp_4(6,1);
 siy18pnt_4(69,2)+=-sifvp_4(6,2)-sifpv_4(6,4)-sifvp_4(6,3)-sifpv_4(6,2);
 sifinpnt_4(69,1)+=-sifvp_4(6,1)*(kf1-sicsgasvol_4(2));
 sifinpnt_4(69,2)+=-sifvp_4(6,2)-sifvp_4(6,3);
 sifinpnt_4(69,3)+=-sifvp_4(6,1);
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

/*program ssiphc4 */
/*module ysirt41c */
/*module yswas4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiphc4.h"
/*global sidtt_4 */
/*global siksnap_4 */
/*global sippnt_4 */
/*global sifipnt_4 */
/*global simvgpnt_4 */
/*global sihvgpnt_4 */
/*global siy18pnt_4 */
/*global siy28hpnt_4 */
/*global siy28balpnt_4 */
/*global siy18hpnt_4 */
/*global simlpnt_4 */
/*global sihlpnt_4 */
/*global sitvgpnt_c_4 */
/*global sitvgpnt_4 */
/*global sicpvgpnt_4 */
/*global sitlpnt_4 */
/*global sicplpnt_4 */
/*global sipvpnt_4 */
/*global sirvpnt_4 */
/*global sicgaspnt_4 */
/*global sipgaspnt_4 */
/*global sidppnt_ti_4 */
/*global sitimerv_4 */
/*global silvolne_4 */
/*global silphvolne_4 */
/*global sifncvol_4 */
/*global sikwncvol_4 */
/*global sisvolne_4 */
/*global sifilvolne_4 */
/*global sidvgvol_4 */
/*global sitvgvol_4 */
/*global sipvvol_4 */
/*global sitlvolne_4 */
/*global sitvolsp_4 */
/*global sipgasvol_4 */
/*global sicgasvol_4 */
/*global sirvvol_4 */
/*global sicplvolne_4 */
/*global sicplvol_4 */
/*global sicpvgvol_4 */
/*global sitvgvol_c_4 */
/*global sipvol_4 */
/*global sitlvol_4 */
/*global sitvols_4 */
/*global sifilvolne_4 */
/*global sifivol_4 */
/*global siy28hvol_4 */
/*global siy18hvol_4 */
/*global siy18vol_4 */
/*global siy28vol_4 */
/*global simlvolne_4 */
/*global sihlvol_4 */
/*global sihlvolne_4 */
/*global simlvol_4 */
/*global sihvgvol_4 */
/*global simvgvol_4 */
/*global siztank_4 */
/*global sidpvol_ti_4 */
/*global yp:rsimstank32_s */
/*global yp:fsimstank32_s */
/*global ypxfsimstank32_l */
/*global yp:rsimstank33_s */
/*global yp:fsimstank33_s */
/*global ypxfsimstank33_l */
 void ssiphc4(double *y1m8,double *y1mtmp,double *y1mhvg8,double *y1mhl8,
               double *y1gas8,double *y1cxvg8,double *y1cxl8)
{
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //      Parameters calculation after matrix solution
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 int ii,ll;
 double xx,f_11,f_78,f_1,f_2,f_3,f_5,f_6;
 static double kf0=0.0,kf1=1.0,kf2=2.0,kfp01=0.01,tlmin=275.0,rgas[3]={
   259.4,296.4,4150.0};
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001   New parameters: P, H, T, C, Fi in node: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(1)=fmax(chkps[0],sippnt_4(1)+y1m8[0]*sidtt_4);
 f_2=y1mtmp[72]*siy28balpnt_4(1)+y1m8[72]*(kf1-siy28balpnt_4(1));
 sifipnt_4(1)=fmax(kf0,fmin(kf1,sifipnt_4(1)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+0]*sitvgpnt_c_4(1,ii);
  f_78+=sicgaspnt_4(1,ii);
  f_2 +=sicgaspnt_4(1,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(1);
 f_5=(simvgpnt_4(1)*y1mhvg8[0]+siy18pnt_4(1,1)*(sihvgpnt_4(1)+
   y1mhvg8[0]*sidtt_4))*sidtt_4;
 siy28hpnt_4(1,1)=(siy28hpnt_4(1,1)+siy18hpnt_4(1,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(1)*y1mhl8[0]+siy18pnt_4(1,2)*(sihlpnt_4(1)+
   y1mhl8[0]*sidtt_4))*sidtt_4;
 siy28hpnt_4(1,2)=(siy28hpnt_4(1,2)+siy18hpnt_4(1,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(1)=fmax(tlmin,sitvgpnt_4(1)+(y1mhvg8[0]/sicpvgpnt_4(1)+f_3)*sidtt_4);
 sitlpnt_4(1)=fmax(tlmin,sitlpnt_4(1)+y1mhl8[0]/sicplpnt_4(1)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(1,ii)=sippnt_4(1)*sicgaspnt_4(1,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(1,ii);
 }
 sipvpnt_4(1)=sippnt_4(1)-f_1;
 sidppnt_ti_4(1)=y1m8[0];
 ysirt41c(&sipvpnt_4(1),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(1)=fmax(sitvgpnt_4(1),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(1)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002   New parameters: P, H, T, C, Fi in node: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(2)=fmax(chkps[0],sippnt_4(2)+y1m8[1]*sidtt_4);
 f_2=y1mtmp[73]*siy28balpnt_4(2)+y1m8[73]*(kf1-siy28balpnt_4(2));
 sifipnt_4(2)=fmax(kf0,fmin(kf1,sifipnt_4(2)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+1]*sitvgpnt_c_4(2,ii);
  f_78+=sicgaspnt_4(2,ii);
  f_2 +=sicgaspnt_4(2,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(2);
 f_5=(simvgpnt_4(2)*y1mhvg8[1]+siy18pnt_4(2,1)*(sihvgpnt_4(2)+
   y1mhvg8[1]*sidtt_4))*sidtt_4;
 siy28hpnt_4(2,1)=(siy28hpnt_4(2,1)+siy18hpnt_4(2,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(2)*y1mhl8[1]+siy18pnt_4(2,2)*(sihlpnt_4(2)+
   y1mhl8[1]*sidtt_4))*sidtt_4;
 siy28hpnt_4(2,2)=(siy28hpnt_4(2,2)+siy18hpnt_4(2,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(2)=fmax(tlmin,sitvgpnt_4(2)+(y1mhvg8[1]/sicpvgpnt_4(2)+f_3)*sidtt_4);
 sitlpnt_4(2)=fmax(tlmin,sitlpnt_4(2)+y1mhl8[1]/sicplpnt_4(2)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(2,ii)=sippnt_4(2)*sicgaspnt_4(2,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(2,ii);
 }
 sipvpnt_4(2)=sippnt_4(2)-f_1;
 sidppnt_ti_4(2)=y1m8[1];
 ysirt41c(&sipvpnt_4(2),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(2)=fmax(sitvgpnt_4(2),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(2)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003   New parameters: P, H, T, C, Fi in node: 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(3)=fmax(chkps[0],sippnt_4(3)+y1m8[2]*sidtt_4);
 f_2=y1mtmp[74]*siy28balpnt_4(3)+y1m8[74]*(kf1-siy28balpnt_4(3));
 sifipnt_4(3)=fmax(kf0,fmin(kf1,sifipnt_4(3)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+2]*sitvgpnt_c_4(3,ii);
  f_78+=sicgaspnt_4(3,ii);
  f_2 +=sicgaspnt_4(3,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(3);
 f_5=(simvgpnt_4(3)*y1mhvg8[2]+siy18pnt_4(3,1)*(sihvgpnt_4(3)+
   y1mhvg8[2]*sidtt_4))*sidtt_4;
 siy28hpnt_4(3,1)=(siy28hpnt_4(3,1)+siy18hpnt_4(3,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(3)*y1mhl8[2]+siy18pnt_4(3,2)*(sihlpnt_4(3)+
   y1mhl8[2]*sidtt_4))*sidtt_4;
 siy28hpnt_4(3,2)=(siy28hpnt_4(3,2)+siy18hpnt_4(3,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(3)=fmax(tlmin,sitvgpnt_4(3)+(y1mhvg8[2]/sicpvgpnt_4(3)+f_3)*sidtt_4);
 sitlpnt_4(3)=fmax(tlmin,sitlpnt_4(3)+y1mhl8[2]/sicplpnt_4(3)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(3,ii)=sippnt_4(3)*sicgaspnt_4(3,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(3,ii);
 }
 sipvpnt_4(3)=sippnt_4(3)-f_1;
 sidppnt_ti_4(3)=y1m8[2];
 ysirt41c(&sipvpnt_4(3),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(3)=fmax(sitvgpnt_4(3),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(3)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004   New parameters: P, H, T, C, Fi in node: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(4)=fmax(chkps[0],sippnt_4(4)+y1m8[3]*sidtt_4);
 f_2=y1mtmp[75]*siy28balpnt_4(4)+y1m8[75]*(kf1-siy28balpnt_4(4));
 sifipnt_4(4)=fmax(kf0,fmin(kf1,sifipnt_4(4)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+3]*sitvgpnt_c_4(4,ii);
  f_78+=sicgaspnt_4(4,ii);
  f_2 +=sicgaspnt_4(4,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(4);
 f_5=(simvgpnt_4(4)*y1mhvg8[3]+siy18pnt_4(4,1)*(sihvgpnt_4(4)+
   y1mhvg8[3]*sidtt_4))*sidtt_4;
 siy28hpnt_4(4,1)=(siy28hpnt_4(4,1)+siy18hpnt_4(4,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(4)*y1mhl8[3]+siy18pnt_4(4,2)*(sihlpnt_4(4)+
   y1mhl8[3]*sidtt_4))*sidtt_4;
 siy28hpnt_4(4,2)=(siy28hpnt_4(4,2)+siy18hpnt_4(4,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(4)=fmax(tlmin,sitvgpnt_4(4)+(y1mhvg8[3]/sicpvgpnt_4(4)+f_3)*sidtt_4);
 sitlpnt_4(4)=fmax(tlmin,sitlpnt_4(4)+y1mhl8[3]/sicplpnt_4(4)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(4,ii)=sippnt_4(4)*sicgaspnt_4(4,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(4,ii);
 }
 sipvpnt_4(4)=sippnt_4(4)-f_1;
 sidppnt_ti_4(4)=y1m8[3];
 ysirt41c(&sipvpnt_4(4),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(4)=fmax(sitvgpnt_4(4),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(4)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005   New parameters: P, H, T, C, Fi in node: 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(5)=fmax(chkps[0],sippnt_4(5)+y1m8[4]*sidtt_4);
 f_2=y1mtmp[76]*siy28balpnt_4(5)+y1m8[76]*(kf1-siy28balpnt_4(5));
 sifipnt_4(5)=fmax(kf0,fmin(kf1,sifipnt_4(5)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+4]*sitvgpnt_c_4(5,ii);
  f_78+=sicgaspnt_4(5,ii);
  f_2 +=sicgaspnt_4(5,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(5);
 f_5=(simvgpnt_4(5)*y1mhvg8[4]+siy18pnt_4(5,1)*(sihvgpnt_4(5)+
   y1mhvg8[4]*sidtt_4))*sidtt_4;
 siy28hpnt_4(5,1)=(siy28hpnt_4(5,1)+siy18hpnt_4(5,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(5)*y1mhl8[4]+siy18pnt_4(5,2)*(sihlpnt_4(5)+
   y1mhl8[4]*sidtt_4))*sidtt_4;
 siy28hpnt_4(5,2)=(siy28hpnt_4(5,2)+siy18hpnt_4(5,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(5)=fmax(tlmin,sitvgpnt_4(5)+(y1mhvg8[4]/sicpvgpnt_4(5)+f_3)*sidtt_4);
 sitlpnt_4(5)=fmax(tlmin,sitlpnt_4(5)+y1mhl8[4]/sicplpnt_4(5)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(5,ii)=sippnt_4(5)*sicgaspnt_4(5,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(5,ii);
 }
 sipvpnt_4(5)=sippnt_4(5)-f_1;
 sidppnt_ti_4(5)=y1m8[4];
 ysirt41c(&sipvpnt_4(5),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(5)=fmax(sitvgpnt_4(5),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(5)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006   New parameters: P, H, T, C, Fi in node: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(6)=fmax(chkps[0],sippnt_4(6)+y1m8[5]*sidtt_4);
 f_2=y1mtmp[77]*siy28balpnt_4(6)+y1m8[77]*(kf1-siy28balpnt_4(6));
 sifipnt_4(6)=fmax(kf0,fmin(kf1,sifipnt_4(6)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+5]*sitvgpnt_c_4(6,ii);
  f_78+=sicgaspnt_4(6,ii);
  f_2 +=sicgaspnt_4(6,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(6);
 f_5=(simvgpnt_4(6)*y1mhvg8[5]+siy18pnt_4(6,1)*(sihvgpnt_4(6)+
   y1mhvg8[5]*sidtt_4))*sidtt_4;
 siy28hpnt_4(6,1)=(siy28hpnt_4(6,1)+siy18hpnt_4(6,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(6)*y1mhl8[5]+siy18pnt_4(6,2)*(sihlpnt_4(6)+
   y1mhl8[5]*sidtt_4))*sidtt_4;
 siy28hpnt_4(6,2)=(siy28hpnt_4(6,2)+siy18hpnt_4(6,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(6)=fmax(tlmin,sitvgpnt_4(6)+(y1mhvg8[5]/sicpvgpnt_4(6)+f_3)*sidtt_4);
 sitlpnt_4(6)=fmax(tlmin,sitlpnt_4(6)+y1mhl8[5]/sicplpnt_4(6)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(6,ii)=sippnt_4(6)*sicgaspnt_4(6,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(6,ii);
 }
 sipvpnt_4(6)=sippnt_4(6)-f_1;
 sidppnt_ti_4(6)=y1m8[5];
 ysirt41c(&sipvpnt_4(6),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(6)=fmax(sitvgpnt_4(6),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(6)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007   New parameters: P, H, T, C, Fi in node: 7
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(7)=fmax(chkps[0],sippnt_4(7)+y1m8[6]*sidtt_4);
 f_2=y1mtmp[78]*siy28balpnt_4(7)+y1m8[78]*(kf1-siy28balpnt_4(7));
 sifipnt_4(7)=fmax(kf0,fmin(kf1,sifipnt_4(7)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+6]*sitvgpnt_c_4(7,ii);
  f_78+=sicgaspnt_4(7,ii);
  f_2 +=sicgaspnt_4(7,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(7);
 f_5=(simvgpnt_4(7)*y1mhvg8[6]+siy18pnt_4(7,1)*(sihvgpnt_4(7)+
   y1mhvg8[6]*sidtt_4))*sidtt_4;
 siy28hpnt_4(7,1)=(siy28hpnt_4(7,1)+siy18hpnt_4(7,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(7)*y1mhl8[6]+siy18pnt_4(7,2)*(sihlpnt_4(7)+
   y1mhl8[6]*sidtt_4))*sidtt_4;
 siy28hpnt_4(7,2)=(siy28hpnt_4(7,2)+siy18hpnt_4(7,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(7)=fmax(tlmin,sitvgpnt_4(7)+(y1mhvg8[6]/sicpvgpnt_4(7)+f_3)*sidtt_4);
 sitlpnt_4(7)=fmax(tlmin,sitlpnt_4(7)+y1mhl8[6]/sicplpnt_4(7)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(7,ii)=sippnt_4(7)*sicgaspnt_4(7,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(7,ii);
 }
 sipvpnt_4(7)=sippnt_4(7)-f_1;
 sidppnt_ti_4(7)=y1m8[6];
 ysirt41c(&sipvpnt_4(7),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(7)=fmax(sitvgpnt_4(7),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(7)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008   New parameters: P, H, T, C, Fi in node: 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(8)=fmax(chkps[0],sippnt_4(8)+y1m8[7]*sidtt_4);
 f_2=y1mtmp[79]*siy28balpnt_4(8)+y1m8[79]*(kf1-siy28balpnt_4(8));
 sifipnt_4(8)=fmax(kf0,fmin(kf1,sifipnt_4(8)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+7]*sitvgpnt_c_4(8,ii);
  f_78+=sicgaspnt_4(8,ii);
  f_2 +=sicgaspnt_4(8,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(8);
 f_5=(simvgpnt_4(8)*y1mhvg8[7]+siy18pnt_4(8,1)*(sihvgpnt_4(8)+
   y1mhvg8[7]*sidtt_4))*sidtt_4;
 siy28hpnt_4(8,1)=(siy28hpnt_4(8,1)+siy18hpnt_4(8,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(8)*y1mhl8[7]+siy18pnt_4(8,2)*(sihlpnt_4(8)+
   y1mhl8[7]*sidtt_4))*sidtt_4;
 siy28hpnt_4(8,2)=(siy28hpnt_4(8,2)+siy18hpnt_4(8,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(8)=fmax(tlmin,sitvgpnt_4(8)+(y1mhvg8[7]/sicpvgpnt_4(8)+f_3)*sidtt_4);
 sitlpnt_4(8)=fmax(tlmin,sitlpnt_4(8)+y1mhl8[7]/sicplpnt_4(8)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(8,ii)=sippnt_4(8)*sicgaspnt_4(8,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(8,ii);
 }
 sipvpnt_4(8)=sippnt_4(8)-f_1;
 sidppnt_ti_4(8)=y1m8[7];
 ysirt41c(&sipvpnt_4(8),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(8)=fmax(sitvgpnt_4(8),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(8)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009   New parameters: P, H, T, C, Fi in node: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(9)=fmax(chkps[0],sippnt_4(9)+y1m8[8]*sidtt_4);
 f_2=y1mtmp[80]*siy28balpnt_4(9)+y1m8[80]*(kf1-siy28balpnt_4(9));
 sifipnt_4(9)=fmax(kf0,fmin(kf1,sifipnt_4(9)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+8]*sitvgpnt_c_4(9,ii);
  f_78+=sicgaspnt_4(9,ii);
  f_2 +=sicgaspnt_4(9,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(9);
 f_5=(simvgpnt_4(9)*y1mhvg8[8]+siy18pnt_4(9,1)*(sihvgpnt_4(9)+
   y1mhvg8[8]*sidtt_4))*sidtt_4;
 siy28hpnt_4(9,1)=(siy28hpnt_4(9,1)+siy18hpnt_4(9,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(9)*y1mhl8[8]+siy18pnt_4(9,2)*(sihlpnt_4(9)+
   y1mhl8[8]*sidtt_4))*sidtt_4;
 siy28hpnt_4(9,2)=(siy28hpnt_4(9,2)+siy18hpnt_4(9,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(9)=fmax(tlmin,sitvgpnt_4(9)+(y1mhvg8[8]/sicpvgpnt_4(9)+f_3)*sidtt_4);
 sitlpnt_4(9)=fmax(tlmin,sitlpnt_4(9)+y1mhl8[8]/sicplpnt_4(9)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(9,ii)=sippnt_4(9)*sicgaspnt_4(9,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(9,ii);
 }
 sipvpnt_4(9)=sippnt_4(9)-f_1;
 sidppnt_ti_4(9)=y1m8[8];
 ysirt41c(&sipvpnt_4(9),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(9)=fmax(sitvgpnt_4(9),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(9)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010   New parameters: P, H, T, C, Fi in node: 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(10)=fmax(chkps[0],sippnt_4(10)+y1m8[9]*sidtt_4);
 f_2=y1mtmp[81]*siy28balpnt_4(10)+y1m8[81]*(kf1-siy28balpnt_4(10));
 sifipnt_4(10)=fmax(kf0,fmin(kf1,sifipnt_4(10)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+9]*sitvgpnt_c_4(10,ii);
  f_78+=sicgaspnt_4(10,ii);
  f_2 +=sicgaspnt_4(10,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(10);
 f_5=(simvgpnt_4(10)*y1mhvg8[9]+siy18pnt_4(10,1)*(sihvgpnt_4(10)+
   y1mhvg8[9]*sidtt_4))*sidtt_4;
 siy28hpnt_4(10,1)=(siy28hpnt_4(10,1)+siy18hpnt_4(10,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(10)*y1mhl8[9]+siy18pnt_4(10,2)*(sihlpnt_4(10)+
   y1mhl8[9]*sidtt_4))*sidtt_4;
 siy28hpnt_4(10,2)=(siy28hpnt_4(10,2)+siy18hpnt_4(10,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(10)=fmax(tlmin,sitvgpnt_4(10)+(y1mhvg8[9]/sicpvgpnt_4(10)+f_3)*sidtt_4);
 sitlpnt_4(10)=fmax(tlmin,sitlpnt_4(10)+y1mhl8[9]/sicplpnt_4(10)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(10,ii)=sippnt_4(10)*sicgaspnt_4(10,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(10,ii);
 }
 sipvpnt_4(10)=sippnt_4(10)-f_1;
 sidppnt_ti_4(10)=y1m8[9];
 ysirt41c(&sipvpnt_4(10),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(10)=fmax(sitvgpnt_4(10),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(10)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011   New parameters: P, H, T, C, Fi in node: 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(11)=fmax(chkps[0],sippnt_4(11)+y1m8[10]*sidtt_4);
 f_2=y1mtmp[82]*siy28balpnt_4(11)+y1m8[82]*(kf1-siy28balpnt_4(11));
 sifipnt_4(11)=fmax(kf0,fmin(kf1,sifipnt_4(11)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+10]*sitvgpnt_c_4(11,ii);
  f_78+=sicgaspnt_4(11,ii);
  f_2 +=sicgaspnt_4(11,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(11);
 f_5=(simvgpnt_4(11)*y1mhvg8[10]+siy18pnt_4(11,1)*(sihvgpnt_4(11)+
   y1mhvg8[10]*sidtt_4))*sidtt_4;
 siy28hpnt_4(11,1)=(siy28hpnt_4(11,1)+siy18hpnt_4(11,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(11)*y1mhl8[10]+siy18pnt_4(11,2)*(sihlpnt_4(11)+
   y1mhl8[10]*sidtt_4))*sidtt_4;
 siy28hpnt_4(11,2)=(siy28hpnt_4(11,2)+siy18hpnt_4(11,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(11)=fmax(tlmin,sitvgpnt_4(11)+(y1mhvg8[10]/sicpvgpnt_4(11)+f_3)*sidtt_4);
 sitlpnt_4(11)=fmax(tlmin,sitlpnt_4(11)+y1mhl8[10]/sicplpnt_4(11)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(11,ii)=sippnt_4(11)*sicgaspnt_4(11,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(11,ii);
 }
 sipvpnt_4(11)=sippnt_4(11)-f_1;
 sidppnt_ti_4(11)=y1m8[10];
 ysirt41c(&sipvpnt_4(11),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(11)=fmax(sitvgpnt_4(11),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(11)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012   New parameters: P, H, T, C, Fi in node: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(12)=fmax(chkps[0],sippnt_4(12)+y1m8[11]*sidtt_4);
 f_2=y1mtmp[83]*siy28balpnt_4(12)+y1m8[83]*(kf1-siy28balpnt_4(12));
 sifipnt_4(12)=fmax(kf0,fmin(kf1,sifipnt_4(12)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+11]*sitvgpnt_c_4(12,ii);
  f_78+=sicgaspnt_4(12,ii);
  f_2 +=sicgaspnt_4(12,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(12);
 f_5=(simvgpnt_4(12)*y1mhvg8[11]+siy18pnt_4(12,1)*(sihvgpnt_4(12)+
   y1mhvg8[11]*sidtt_4))*sidtt_4;
 siy28hpnt_4(12,1)=(siy28hpnt_4(12,1)+siy18hpnt_4(12,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(12)*y1mhl8[11]+siy18pnt_4(12,2)*(sihlpnt_4(12)+
   y1mhl8[11]*sidtt_4))*sidtt_4;
 siy28hpnt_4(12,2)=(siy28hpnt_4(12,2)+siy18hpnt_4(12,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(12)=fmax(tlmin,sitvgpnt_4(12)+(y1mhvg8[11]/sicpvgpnt_4(12)+f_3)*sidtt_4);
 sitlpnt_4(12)=fmax(tlmin,sitlpnt_4(12)+y1mhl8[11]/sicplpnt_4(12)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(12,ii)=sippnt_4(12)*sicgaspnt_4(12,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(12,ii);
 }
 sipvpnt_4(12)=sippnt_4(12)-f_1;
 sidppnt_ti_4(12)=y1m8[11];
 ysirt41c(&sipvpnt_4(12),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(12)=fmax(sitvgpnt_4(12),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(12)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013   New parameters: P, H, T, C, Fi in node: 13
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(13)=fmax(chkps[0],sippnt_4(13)+y1m8[12]*sidtt_4);
 f_2=y1mtmp[84]*siy28balpnt_4(13)+y1m8[84]*(kf1-siy28balpnt_4(13));
 sifipnt_4(13)=fmax(kf0,fmin(kf1,sifipnt_4(13)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+12]*sitvgpnt_c_4(13,ii);
  f_78+=sicgaspnt_4(13,ii);
  f_2 +=sicgaspnt_4(13,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(13);
 f_5=(simvgpnt_4(13)*y1mhvg8[12]+siy18pnt_4(13,1)*(sihvgpnt_4(13)+
   y1mhvg8[12]*sidtt_4))*sidtt_4;
 siy28hpnt_4(13,1)=(siy28hpnt_4(13,1)+siy18hpnt_4(13,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(13)*y1mhl8[12]+siy18pnt_4(13,2)*(sihlpnt_4(13)+
   y1mhl8[12]*sidtt_4))*sidtt_4;
 siy28hpnt_4(13,2)=(siy28hpnt_4(13,2)+siy18hpnt_4(13,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(13)=fmax(tlmin,sitvgpnt_4(13)+(y1mhvg8[12]/sicpvgpnt_4(13)+f_3)*sidtt_4);
 sitlpnt_4(13)=fmax(tlmin,sitlpnt_4(13)+y1mhl8[12]/sicplpnt_4(13)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(13,ii)=sippnt_4(13)*sicgaspnt_4(13,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(13,ii);
 }
 sipvpnt_4(13)=sippnt_4(13)-f_1;
 sidppnt_ti_4(13)=y1m8[12];
 ysirt41c(&sipvpnt_4(13),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(13)=fmax(sitvgpnt_4(13),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(13)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014   New parameters: P, H, T, C, Fi in node: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(14)=fmax(chkps[0],sippnt_4(14)+y1m8[13]*sidtt_4);
 f_2=y1mtmp[85]*siy28balpnt_4(14)+y1m8[85]*(kf1-siy28balpnt_4(14));
 sifipnt_4(14)=fmax(kf0,fmin(kf1,sifipnt_4(14)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+13]*sitvgpnt_c_4(14,ii);
  f_78+=sicgaspnt_4(14,ii);
  f_2 +=sicgaspnt_4(14,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(14);
 f_5=(simvgpnt_4(14)*y1mhvg8[13]+siy18pnt_4(14,1)*(sihvgpnt_4(14)+
   y1mhvg8[13]*sidtt_4))*sidtt_4;
 siy28hpnt_4(14,1)=(siy28hpnt_4(14,1)+siy18hpnt_4(14,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(14)*y1mhl8[13]+siy18pnt_4(14,2)*(sihlpnt_4(14)+
   y1mhl8[13]*sidtt_4))*sidtt_4;
 siy28hpnt_4(14,2)=(siy28hpnt_4(14,2)+siy18hpnt_4(14,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(14)=fmax(tlmin,sitvgpnt_4(14)+(y1mhvg8[13]/sicpvgpnt_4(14)+f_3)*sidtt_4);
 sitlpnt_4(14)=fmax(tlmin,sitlpnt_4(14)+y1mhl8[13]/sicplpnt_4(14)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(14,ii)=sippnt_4(14)*sicgaspnt_4(14,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(14,ii);
 }
 sipvpnt_4(14)=sippnt_4(14)-f_1;
 sidppnt_ti_4(14)=y1m8[13];
 ysirt41c(&sipvpnt_4(14),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(14)=fmax(sitvgpnt_4(14),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(14)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015   New parameters: P, H, T, C, Fi in node: 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(15)=fmax(chkps[0],sippnt_4(15)+y1m8[14]*sidtt_4);
 f_2=y1mtmp[86]*siy28balpnt_4(15)+y1m8[86]*(kf1-siy28balpnt_4(15));
 sifipnt_4(15)=fmax(kf0,fmin(kf1,sifipnt_4(15)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+14]*sitvgpnt_c_4(15,ii);
  f_78+=sicgaspnt_4(15,ii);
  f_2 +=sicgaspnt_4(15,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(15);
 f_5=(simvgpnt_4(15)*y1mhvg8[14]+siy18pnt_4(15,1)*(sihvgpnt_4(15)+
   y1mhvg8[14]*sidtt_4))*sidtt_4;
 siy28hpnt_4(15,1)=(siy28hpnt_4(15,1)+siy18hpnt_4(15,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(15)*y1mhl8[14]+siy18pnt_4(15,2)*(sihlpnt_4(15)+
   y1mhl8[14]*sidtt_4))*sidtt_4;
 siy28hpnt_4(15,2)=(siy28hpnt_4(15,2)+siy18hpnt_4(15,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(15)=fmax(tlmin,sitvgpnt_4(15)+(y1mhvg8[14]/sicpvgpnt_4(15)+f_3)*sidtt_4);
 sitlpnt_4(15)=fmax(tlmin,sitlpnt_4(15)+y1mhl8[14]/sicplpnt_4(15)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(15,ii)=sippnt_4(15)*sicgaspnt_4(15,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(15,ii);
 }
 sipvpnt_4(15)=sippnt_4(15)-f_1;
 sidppnt_ti_4(15)=y1m8[14];
 ysirt41c(&sipvpnt_4(15),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(15)=fmax(sitvgpnt_4(15),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(15)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016   New parameters: P, H, T, C, Fi in node: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(16)=fmax(chkps[0],sippnt_4(16)+y1m8[15]*sidtt_4);
 f_2=y1mtmp[87]*siy28balpnt_4(16)+y1m8[87]*(kf1-siy28balpnt_4(16));
 sifipnt_4(16)=fmax(kf0,fmin(kf1,sifipnt_4(16)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+15]*sitvgpnt_c_4(16,ii);
  f_78+=sicgaspnt_4(16,ii);
  f_2 +=sicgaspnt_4(16,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(16);
 f_5=(simvgpnt_4(16)*y1mhvg8[15]+siy18pnt_4(16,1)*(sihvgpnt_4(16)+
   y1mhvg8[15]*sidtt_4))*sidtt_4;
 siy28hpnt_4(16,1)=(siy28hpnt_4(16,1)+siy18hpnt_4(16,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(16)*y1mhl8[15]+siy18pnt_4(16,2)*(sihlpnt_4(16)+
   y1mhl8[15]*sidtt_4))*sidtt_4;
 siy28hpnt_4(16,2)=(siy28hpnt_4(16,2)+siy18hpnt_4(16,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(16)=fmax(tlmin,sitvgpnt_4(16)+(y1mhvg8[15]/sicpvgpnt_4(16)+f_3)*sidtt_4);
 sitlpnt_4(16)=fmax(tlmin,sitlpnt_4(16)+y1mhl8[15]/sicplpnt_4(16)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(16,ii)=sippnt_4(16)*sicgaspnt_4(16,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(16,ii);
 }
 sipvpnt_4(16)=sippnt_4(16)-f_1;
 sidppnt_ti_4(16)=y1m8[15];
 ysirt41c(&sipvpnt_4(16),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(16)=fmax(sitvgpnt_4(16),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(16)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017   New parameters: P, H, T, C, Fi in node: 17
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(17)=fmax(chkps[0],sippnt_4(17)+y1m8[16]*sidtt_4);
 f_2=y1mtmp[88]*siy28balpnt_4(17)+y1m8[88]*(kf1-siy28balpnt_4(17));
 sifipnt_4(17)=fmax(kf0,fmin(kf1,sifipnt_4(17)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+16]*sitvgpnt_c_4(17,ii);
  f_78+=sicgaspnt_4(17,ii);
  f_2 +=sicgaspnt_4(17,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(17);
 f_5=(simvgpnt_4(17)*y1mhvg8[16]+siy18pnt_4(17,1)*(sihvgpnt_4(17)+
   y1mhvg8[16]*sidtt_4))*sidtt_4;
 siy28hpnt_4(17,1)=(siy28hpnt_4(17,1)+siy18hpnt_4(17,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(17)*y1mhl8[16]+siy18pnt_4(17,2)*(sihlpnt_4(17)+
   y1mhl8[16]*sidtt_4))*sidtt_4;
 siy28hpnt_4(17,2)=(siy28hpnt_4(17,2)+siy18hpnt_4(17,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(17)=fmax(tlmin,sitvgpnt_4(17)+(y1mhvg8[16]/sicpvgpnt_4(17)+f_3)*sidtt_4);
 sitlpnt_4(17)=fmax(tlmin,sitlpnt_4(17)+y1mhl8[16]/sicplpnt_4(17)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(17,ii)=sippnt_4(17)*sicgaspnt_4(17,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(17,ii);
 }
 sipvpnt_4(17)=sippnt_4(17)-f_1;
 sidppnt_ti_4(17)=y1m8[16];
 ysirt41c(&sipvpnt_4(17),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(17)=fmax(sitvgpnt_4(17),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(17)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018   New parameters: P, H, T, C, Fi in node: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(18)=fmax(chkps[0],sippnt_4(18)+y1m8[17]*sidtt_4);
 f_2=y1mtmp[89]*siy28balpnt_4(18)+y1m8[89]*(kf1-siy28balpnt_4(18));
 sifipnt_4(18)=fmax(kf0,fmin(kf1,sifipnt_4(18)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+17]*sitvgpnt_c_4(18,ii);
  f_78+=sicgaspnt_4(18,ii);
  f_2 +=sicgaspnt_4(18,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(18);
 f_5=(simvgpnt_4(18)*y1mhvg8[17]+siy18pnt_4(18,1)*(sihvgpnt_4(18)+
   y1mhvg8[17]*sidtt_4))*sidtt_4;
 siy28hpnt_4(18,1)=(siy28hpnt_4(18,1)+siy18hpnt_4(18,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(18)*y1mhl8[17]+siy18pnt_4(18,2)*(sihlpnt_4(18)+
   y1mhl8[17]*sidtt_4))*sidtt_4;
 siy28hpnt_4(18,2)=(siy28hpnt_4(18,2)+siy18hpnt_4(18,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(18)=fmax(tlmin,sitvgpnt_4(18)+(y1mhvg8[17]/sicpvgpnt_4(18)+f_3)*sidtt_4);
 sitlpnt_4(18)=fmax(tlmin,sitlpnt_4(18)+y1mhl8[17]/sicplpnt_4(18)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(18,ii)=sippnt_4(18)*sicgaspnt_4(18,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(18,ii);
 }
 sipvpnt_4(18)=sippnt_4(18)-f_1;
 sidppnt_ti_4(18)=y1m8[17];
 ysirt41c(&sipvpnt_4(18),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(18)=fmax(sitvgpnt_4(18),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(18)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019   New parameters: P, H, T, C, Fi in node: 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(19)=fmax(chkps[0],sippnt_4(19)+y1m8[18]*sidtt_4);
 f_2=y1mtmp[90]*siy28balpnt_4(19)+y1m8[90]*(kf1-siy28balpnt_4(19));
 sifipnt_4(19)=fmax(kf0,fmin(kf1,sifipnt_4(19)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+18]*sitvgpnt_c_4(19,ii);
  f_78+=sicgaspnt_4(19,ii);
  f_2 +=sicgaspnt_4(19,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(19);
 f_5=(simvgpnt_4(19)*y1mhvg8[18]+siy18pnt_4(19,1)*(sihvgpnt_4(19)+
   y1mhvg8[18]*sidtt_4))*sidtt_4;
 siy28hpnt_4(19,1)=(siy28hpnt_4(19,1)+siy18hpnt_4(19,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(19)*y1mhl8[18]+siy18pnt_4(19,2)*(sihlpnt_4(19)+
   y1mhl8[18]*sidtt_4))*sidtt_4;
 siy28hpnt_4(19,2)=(siy28hpnt_4(19,2)+siy18hpnt_4(19,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(19)=fmax(tlmin,sitvgpnt_4(19)+(y1mhvg8[18]/sicpvgpnt_4(19)+f_3)*sidtt_4);
 sitlpnt_4(19)=fmax(tlmin,sitlpnt_4(19)+y1mhl8[18]/sicplpnt_4(19)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(19,ii)=sippnt_4(19)*sicgaspnt_4(19,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(19,ii);
 }
 sipvpnt_4(19)=sippnt_4(19)-f_1;
 sidppnt_ti_4(19)=y1m8[18];
 ysirt41c(&sipvpnt_4(19),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(19)=fmax(sitvgpnt_4(19),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(19)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020   New parameters: P, H, T, C, Fi in node: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(20)=fmax(chkps[0],sippnt_4(20)+y1m8[19]*sidtt_4);
 f_2=y1mtmp[91]*siy28balpnt_4(20)+y1m8[91]*(kf1-siy28balpnt_4(20));
 sifipnt_4(20)=fmax(kf0,fmin(kf1,sifipnt_4(20)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+19]*sitvgpnt_c_4(20,ii);
  f_78+=sicgaspnt_4(20,ii);
  f_2 +=sicgaspnt_4(20,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(20);
 f_5=(simvgpnt_4(20)*y1mhvg8[19]+siy18pnt_4(20,1)*(sihvgpnt_4(20)+
   y1mhvg8[19]*sidtt_4))*sidtt_4;
 siy28hpnt_4(20,1)=(siy28hpnt_4(20,1)+siy18hpnt_4(20,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(20)*y1mhl8[19]+siy18pnt_4(20,2)*(sihlpnt_4(20)+
   y1mhl8[19]*sidtt_4))*sidtt_4;
 siy28hpnt_4(20,2)=(siy28hpnt_4(20,2)+siy18hpnt_4(20,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(20)=fmax(tlmin,sitvgpnt_4(20)+(y1mhvg8[19]/sicpvgpnt_4(20)+f_3)*sidtt_4);
 sitlpnt_4(20)=fmax(tlmin,sitlpnt_4(20)+y1mhl8[19]/sicplpnt_4(20)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(20,ii)=sippnt_4(20)*sicgaspnt_4(20,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(20,ii);
 }
 sipvpnt_4(20)=sippnt_4(20)-f_1;
 sidppnt_ti_4(20)=y1m8[19];
 ysirt41c(&sipvpnt_4(20),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(20)=fmax(sitvgpnt_4(20),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(20)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021   New parameters: P, H, T, C, Fi in node: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(21)=fmax(chkps[0],sippnt_4(21)+y1m8[20]*sidtt_4);
 f_2=y1mtmp[92]*siy28balpnt_4(21)+y1m8[92]*(kf1-siy28balpnt_4(21));
 sifipnt_4(21)=fmax(kf0,fmin(kf1,sifipnt_4(21)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+20]*sitvgpnt_c_4(21,ii);
  f_78+=sicgaspnt_4(21,ii);
  f_2 +=sicgaspnt_4(21,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(21);
 f_5=(simvgpnt_4(21)*y1mhvg8[20]+siy18pnt_4(21,1)*(sihvgpnt_4(21)+
   y1mhvg8[20]*sidtt_4))*sidtt_4;
 siy28hpnt_4(21,1)=(siy28hpnt_4(21,1)+siy18hpnt_4(21,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(21)*y1mhl8[20]+siy18pnt_4(21,2)*(sihlpnt_4(21)+
   y1mhl8[20]*sidtt_4))*sidtt_4;
 siy28hpnt_4(21,2)=(siy28hpnt_4(21,2)+siy18hpnt_4(21,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(21)=fmax(tlmin,sitvgpnt_4(21)+(y1mhvg8[20]/sicpvgpnt_4(21)+f_3)*sidtt_4);
 sitlpnt_4(21)=fmax(tlmin,sitlpnt_4(21)+y1mhl8[20]/sicplpnt_4(21)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(21,ii)=sippnt_4(21)*sicgaspnt_4(21,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(21,ii);
 }
 sipvpnt_4(21)=sippnt_4(21)-f_1;
 sidppnt_ti_4(21)=y1m8[20];
 ysirt41c(&sipvpnt_4(21),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(21)=fmax(sitvgpnt_4(21),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(21)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022   New parameters: P, H, T, C, Fi in node: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(22)=fmax(chkps[0],sippnt_4(22)+y1m8[21]*sidtt_4);
 f_2=y1mtmp[93]*siy28balpnt_4(22)+y1m8[93]*(kf1-siy28balpnt_4(22));
 sifipnt_4(22)=fmax(kf0,fmin(kf1,sifipnt_4(22)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+21]*sitvgpnt_c_4(22,ii);
  f_78+=sicgaspnt_4(22,ii);
  f_2 +=sicgaspnt_4(22,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(22);
 f_5=(simvgpnt_4(22)*y1mhvg8[21]+siy18pnt_4(22,1)*(sihvgpnt_4(22)+
   y1mhvg8[21]*sidtt_4))*sidtt_4;
 siy28hpnt_4(22,1)=(siy28hpnt_4(22,1)+siy18hpnt_4(22,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(22)*y1mhl8[21]+siy18pnt_4(22,2)*(sihlpnt_4(22)+
   y1mhl8[21]*sidtt_4))*sidtt_4;
 siy28hpnt_4(22,2)=(siy28hpnt_4(22,2)+siy18hpnt_4(22,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(22)=fmax(tlmin,sitvgpnt_4(22)+(y1mhvg8[21]/sicpvgpnt_4(22)+f_3)*sidtt_4);
 sitlpnt_4(22)=fmax(tlmin,sitlpnt_4(22)+y1mhl8[21]/sicplpnt_4(22)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(22,ii)=sippnt_4(22)*sicgaspnt_4(22,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(22,ii);
 }
 sipvpnt_4(22)=sippnt_4(22)-f_1;
 sidppnt_ti_4(22)=y1m8[21];
 ysirt41c(&sipvpnt_4(22),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(22)=fmax(sitvgpnt_4(22),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(22)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023   New parameters: P, H, T, C, Fi in node: 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(23)=fmax(chkps[0],sippnt_4(23)+y1m8[22]*sidtt_4);
 f_2=y1mtmp[94]*siy28balpnt_4(23)+y1m8[94]*(kf1-siy28balpnt_4(23));
 sifipnt_4(23)=fmax(kf0,fmin(kf1,sifipnt_4(23)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+22]*sitvgpnt_c_4(23,ii);
  f_78+=sicgaspnt_4(23,ii);
  f_2 +=sicgaspnt_4(23,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(23);
 f_5=(simvgpnt_4(23)*y1mhvg8[22]+siy18pnt_4(23,1)*(sihvgpnt_4(23)+
   y1mhvg8[22]*sidtt_4))*sidtt_4;
 siy28hpnt_4(23,1)=(siy28hpnt_4(23,1)+siy18hpnt_4(23,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(23)*y1mhl8[22]+siy18pnt_4(23,2)*(sihlpnt_4(23)+
   y1mhl8[22]*sidtt_4))*sidtt_4;
 siy28hpnt_4(23,2)=(siy28hpnt_4(23,2)+siy18hpnt_4(23,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(23)=fmax(tlmin,sitvgpnt_4(23)+(y1mhvg8[22]/sicpvgpnt_4(23)+f_3)*sidtt_4);
 sitlpnt_4(23)=fmax(tlmin,sitlpnt_4(23)+y1mhl8[22]/sicplpnt_4(23)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(23,ii)=sippnt_4(23)*sicgaspnt_4(23,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(23,ii);
 }
 sipvpnt_4(23)=sippnt_4(23)-f_1;
 sidppnt_ti_4(23)=y1m8[22];
 ysirt41c(&sipvpnt_4(23),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(23)=fmax(sitvgpnt_4(23),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(23)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024   New parameters: P, H, T, C, Fi in node: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(24)=fmax(chkps[0],sippnt_4(24)+y1m8[23]*sidtt_4);
 f_2=y1mtmp[95]*siy28balpnt_4(24)+y1m8[95]*(kf1-siy28balpnt_4(24));
 sifipnt_4(24)=fmax(kf0,fmin(kf1,sifipnt_4(24)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+23]*sitvgpnt_c_4(24,ii);
  f_78+=sicgaspnt_4(24,ii);
  f_2 +=sicgaspnt_4(24,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(24);
 f_5=(simvgpnt_4(24)*y1mhvg8[23]+siy18pnt_4(24,1)*(sihvgpnt_4(24)+
   y1mhvg8[23]*sidtt_4))*sidtt_4;
 siy28hpnt_4(24,1)=(siy28hpnt_4(24,1)+siy18hpnt_4(24,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(24)*y1mhl8[23]+siy18pnt_4(24,2)*(sihlpnt_4(24)+
   y1mhl8[23]*sidtt_4))*sidtt_4;
 siy28hpnt_4(24,2)=(siy28hpnt_4(24,2)+siy18hpnt_4(24,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(24)=fmax(tlmin,sitvgpnt_4(24)+(y1mhvg8[23]/sicpvgpnt_4(24)+f_3)*sidtt_4);
 sitlpnt_4(24)=fmax(tlmin,sitlpnt_4(24)+y1mhl8[23]/sicplpnt_4(24)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(24,ii)=sippnt_4(24)*sicgaspnt_4(24,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(24,ii);
 }
 sipvpnt_4(24)=sippnt_4(24)-f_1;
 sidppnt_ti_4(24)=y1m8[23];
 ysirt41c(&sipvpnt_4(24),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(24)=fmax(sitvgpnt_4(24),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(24)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025   New parameters: P, H, T, C, Fi in node: 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(25)=fmax(chkps[0],sippnt_4(25)+y1m8[24]*sidtt_4);
 f_2=y1mtmp[96]*siy28balpnt_4(25)+y1m8[96]*(kf1-siy28balpnt_4(25));
 sifipnt_4(25)=fmax(kf0,fmin(kf1,sifipnt_4(25)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+24]*sitvgpnt_c_4(25,ii);
  f_78+=sicgaspnt_4(25,ii);
  f_2 +=sicgaspnt_4(25,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(25);
 f_5=(simvgpnt_4(25)*y1mhvg8[24]+siy18pnt_4(25,1)*(sihvgpnt_4(25)+
   y1mhvg8[24]*sidtt_4))*sidtt_4;
 siy28hpnt_4(25,1)=(siy28hpnt_4(25,1)+siy18hpnt_4(25,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(25)*y1mhl8[24]+siy18pnt_4(25,2)*(sihlpnt_4(25)+
   y1mhl8[24]*sidtt_4))*sidtt_4;
 siy28hpnt_4(25,2)=(siy28hpnt_4(25,2)+siy18hpnt_4(25,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(25)=fmax(tlmin,sitvgpnt_4(25)+(y1mhvg8[24]/sicpvgpnt_4(25)+f_3)*sidtt_4);
 sitlpnt_4(25)=fmax(tlmin,sitlpnt_4(25)+y1mhl8[24]/sicplpnt_4(25)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(25,ii)=sippnt_4(25)*sicgaspnt_4(25,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(25,ii);
 }
 sipvpnt_4(25)=sippnt_4(25)-f_1;
 sidppnt_ti_4(25)=y1m8[24];
 ysirt41c(&sipvpnt_4(25),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(25)=fmax(sitvgpnt_4(25),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(25)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026   New parameters: P, H, T, C, Fi in node: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(26)=fmax(chkps[0],sippnt_4(26)+y1m8[25]*sidtt_4);
 f_2=y1mtmp[97]*siy28balpnt_4(26)+y1m8[97]*(kf1-siy28balpnt_4(26));
 sifipnt_4(26)=fmax(kf0,fmin(kf1,sifipnt_4(26)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+25]*sitvgpnt_c_4(26,ii);
  f_78+=sicgaspnt_4(26,ii);
  f_2 +=sicgaspnt_4(26,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(26);
 f_5=(simvgpnt_4(26)*y1mhvg8[25]+siy18pnt_4(26,1)*(sihvgpnt_4(26)+
   y1mhvg8[25]*sidtt_4))*sidtt_4;
 siy28hpnt_4(26,1)=(siy28hpnt_4(26,1)+siy18hpnt_4(26,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(26)*y1mhl8[25]+siy18pnt_4(26,2)*(sihlpnt_4(26)+
   y1mhl8[25]*sidtt_4))*sidtt_4;
 siy28hpnt_4(26,2)=(siy28hpnt_4(26,2)+siy18hpnt_4(26,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(26)=fmax(tlmin,sitvgpnt_4(26)+(y1mhvg8[25]/sicpvgpnt_4(26)+f_3)*sidtt_4);
 sitlpnt_4(26)=fmax(tlmin,sitlpnt_4(26)+y1mhl8[25]/sicplpnt_4(26)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(26,ii)=sippnt_4(26)*sicgaspnt_4(26,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(26,ii);
 }
 sipvpnt_4(26)=sippnt_4(26)-f_1;
 sidppnt_ti_4(26)=y1m8[25];
 ysirt41c(&sipvpnt_4(26),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(26)=fmax(sitvgpnt_4(26),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(26)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10027   New parameters: P, H, T, C, Fi in node: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(27)=fmax(chkps[0],sippnt_4(27)+y1m8[26]*sidtt_4);
 f_2=y1mtmp[98]*siy28balpnt_4(27)+y1m8[98]*(kf1-siy28balpnt_4(27));
 sifipnt_4(27)=fmax(kf0,fmin(kf1,sifipnt_4(27)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+26]*sitvgpnt_c_4(27,ii);
  f_78+=sicgaspnt_4(27,ii);
  f_2 +=sicgaspnt_4(27,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(27);
 f_5=(simvgpnt_4(27)*y1mhvg8[26]+siy18pnt_4(27,1)*(sihvgpnt_4(27)+
   y1mhvg8[26]*sidtt_4))*sidtt_4;
 siy28hpnt_4(27,1)=(siy28hpnt_4(27,1)+siy18hpnt_4(27,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(27)*y1mhl8[26]+siy18pnt_4(27,2)*(sihlpnt_4(27)+
   y1mhl8[26]*sidtt_4))*sidtt_4;
 siy28hpnt_4(27,2)=(siy28hpnt_4(27,2)+siy18hpnt_4(27,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(27)=fmax(tlmin,sitvgpnt_4(27)+(y1mhvg8[26]/sicpvgpnt_4(27)+f_3)*sidtt_4);
 sitlpnt_4(27)=fmax(tlmin,sitlpnt_4(27)+y1mhl8[26]/sicplpnt_4(27)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(27,ii)=sippnt_4(27)*sicgaspnt_4(27,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(27,ii);
 }
 sipvpnt_4(27)=sippnt_4(27)-f_1;
 sidppnt_ti_4(27)=y1m8[26];
 ysirt41c(&sipvpnt_4(27),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(27)=fmax(sitvgpnt_4(27),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(27)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10028   New parameters: P, H, T, C, Fi in node: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(28)=fmax(chkps[0],sippnt_4(28)+y1m8[27]*sidtt_4);
 f_2=y1mtmp[99]*siy28balpnt_4(28)+y1m8[99]*(kf1-siy28balpnt_4(28));
 sifipnt_4(28)=fmax(kf0,fmin(kf1,sifipnt_4(28)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+27]*sitvgpnt_c_4(28,ii);
  f_78+=sicgaspnt_4(28,ii);
  f_2 +=sicgaspnt_4(28,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(28);
 f_5=(simvgpnt_4(28)*y1mhvg8[27]+siy18pnt_4(28,1)*(sihvgpnt_4(28)+
   y1mhvg8[27]*sidtt_4))*sidtt_4;
 siy28hpnt_4(28,1)=(siy28hpnt_4(28,1)+siy18hpnt_4(28,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(28)*y1mhl8[27]+siy18pnt_4(28,2)*(sihlpnt_4(28)+
   y1mhl8[27]*sidtt_4))*sidtt_4;
 siy28hpnt_4(28,2)=(siy28hpnt_4(28,2)+siy18hpnt_4(28,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(28)=fmax(tlmin,sitvgpnt_4(28)+(y1mhvg8[27]/sicpvgpnt_4(28)+f_3)*sidtt_4);
 sitlpnt_4(28)=fmax(tlmin,sitlpnt_4(28)+y1mhl8[27]/sicplpnt_4(28)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(28,ii)=sippnt_4(28)*sicgaspnt_4(28,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(28,ii);
 }
 sipvpnt_4(28)=sippnt_4(28)-f_1;
 sidppnt_ti_4(28)=y1m8[27];
 ysirt41c(&sipvpnt_4(28),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(28)=fmax(sitvgpnt_4(28),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(28)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10029   New parameters: P, H, T, C, Fi in node: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(29)=fmax(chkps[0],sippnt_4(29)+y1m8[28]*sidtt_4);
 f_2=y1mtmp[100]*siy28balpnt_4(29)+y1m8[100]*(kf1-siy28balpnt_4(29));
 sifipnt_4(29)=fmax(kf0,fmin(kf1,sifipnt_4(29)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+28]*sitvgpnt_c_4(29,ii);
  f_78+=sicgaspnt_4(29,ii);
  f_2 +=sicgaspnt_4(29,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(29);
 f_5=(simvgpnt_4(29)*y1mhvg8[28]+siy18pnt_4(29,1)*(sihvgpnt_4(29)+
   y1mhvg8[28]*sidtt_4))*sidtt_4;
 siy28hpnt_4(29,1)=(siy28hpnt_4(29,1)+siy18hpnt_4(29,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(29)*y1mhl8[28]+siy18pnt_4(29,2)*(sihlpnt_4(29)+
   y1mhl8[28]*sidtt_4))*sidtt_4;
 siy28hpnt_4(29,2)=(siy28hpnt_4(29,2)+siy18hpnt_4(29,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(29)=fmax(tlmin,sitvgpnt_4(29)+(y1mhvg8[28]/sicpvgpnt_4(29)+f_3)*sidtt_4);
 sitlpnt_4(29)=fmax(tlmin,sitlpnt_4(29)+y1mhl8[28]/sicplpnt_4(29)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(29,ii)=sippnt_4(29)*sicgaspnt_4(29,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(29,ii);
 }
 sipvpnt_4(29)=sippnt_4(29)-f_1;
 sidppnt_ti_4(29)=y1m8[28];
 ysirt41c(&sipvpnt_4(29),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(29)=fmax(sitvgpnt_4(29),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(29)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10030   New parameters: P, H, T, C, Fi in node: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(30)=fmax(chkps[0],sippnt_4(30)+y1m8[29]*sidtt_4);
 f_2=y1mtmp[101]*siy28balpnt_4(30)+y1m8[101]*(kf1-siy28balpnt_4(30));
 sifipnt_4(30)=fmax(kf0,fmin(kf1,sifipnt_4(30)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+29]*sitvgpnt_c_4(30,ii);
  f_78+=sicgaspnt_4(30,ii);
  f_2 +=sicgaspnt_4(30,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(30);
 f_5=(simvgpnt_4(30)*y1mhvg8[29]+siy18pnt_4(30,1)*(sihvgpnt_4(30)+
   y1mhvg8[29]*sidtt_4))*sidtt_4;
 siy28hpnt_4(30,1)=(siy28hpnt_4(30,1)+siy18hpnt_4(30,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(30)*y1mhl8[29]+siy18pnt_4(30,2)*(sihlpnt_4(30)+
   y1mhl8[29]*sidtt_4))*sidtt_4;
 siy28hpnt_4(30,2)=(siy28hpnt_4(30,2)+siy18hpnt_4(30,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(30)=fmax(tlmin,sitvgpnt_4(30)+(y1mhvg8[29]/sicpvgpnt_4(30)+f_3)*sidtt_4);
 sitlpnt_4(30)=fmax(tlmin,sitlpnt_4(30)+y1mhl8[29]/sicplpnt_4(30)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(30,ii)=sippnt_4(30)*sicgaspnt_4(30,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(30,ii);
 }
 sipvpnt_4(30)=sippnt_4(30)-f_1;
 sidppnt_ti_4(30)=y1m8[29];
 ysirt41c(&sipvpnt_4(30),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(30)=fmax(sitvgpnt_4(30),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(30)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10031   New parameters: P, H, T, C, Fi in node: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(31)=fmax(chkps[0],sippnt_4(31)+y1m8[30]*sidtt_4);
 f_2=y1mtmp[102]*siy28balpnt_4(31)+y1m8[102]*(kf1-siy28balpnt_4(31));
 sifipnt_4(31)=fmax(kf0,fmin(kf1,sifipnt_4(31)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+30]*sitvgpnt_c_4(31,ii);
  f_78+=sicgaspnt_4(31,ii);
  f_2 +=sicgaspnt_4(31,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(31);
 f_5=(simvgpnt_4(31)*y1mhvg8[30]+siy18pnt_4(31,1)*(sihvgpnt_4(31)+
   y1mhvg8[30]*sidtt_4))*sidtt_4;
 siy28hpnt_4(31,1)=(siy28hpnt_4(31,1)+siy18hpnt_4(31,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(31)*y1mhl8[30]+siy18pnt_4(31,2)*(sihlpnt_4(31)+
   y1mhl8[30]*sidtt_4))*sidtt_4;
 siy28hpnt_4(31,2)=(siy28hpnt_4(31,2)+siy18hpnt_4(31,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(31)=fmax(tlmin,sitvgpnt_4(31)+(y1mhvg8[30]/sicpvgpnt_4(31)+f_3)*sidtt_4);
 sitlpnt_4(31)=fmax(tlmin,sitlpnt_4(31)+y1mhl8[30]/sicplpnt_4(31)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(31,ii)=sippnt_4(31)*sicgaspnt_4(31,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(31,ii);
 }
 sipvpnt_4(31)=sippnt_4(31)-f_1;
 sidppnt_ti_4(31)=y1m8[30];
 ysirt41c(&sipvpnt_4(31),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(31)=fmax(sitvgpnt_4(31),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(31)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10032   New parameters: P, H, T, C, Fi in node: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(32)=fmax(chkps[0],sippnt_4(32)+y1m8[31]*sidtt_4);
 f_2=y1mtmp[103]*siy28balpnt_4(32)+y1m8[103]*(kf1-siy28balpnt_4(32));
 sifipnt_4(32)=fmax(kf0,fmin(kf1,sifipnt_4(32)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+31]*sitvgpnt_c_4(32,ii);
  f_78+=sicgaspnt_4(32,ii);
  f_2 +=sicgaspnt_4(32,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(32);
 f_5=(simvgpnt_4(32)*y1mhvg8[31]+siy18pnt_4(32,1)*(sihvgpnt_4(32)+
   y1mhvg8[31]*sidtt_4))*sidtt_4;
 siy28hpnt_4(32,1)=(siy28hpnt_4(32,1)+siy18hpnt_4(32,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(32)*y1mhl8[31]+siy18pnt_4(32,2)*(sihlpnt_4(32)+
   y1mhl8[31]*sidtt_4))*sidtt_4;
 siy28hpnt_4(32,2)=(siy28hpnt_4(32,2)+siy18hpnt_4(32,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(32)=fmax(tlmin,sitvgpnt_4(32)+(y1mhvg8[31]/sicpvgpnt_4(32)+f_3)*sidtt_4);
 sitlpnt_4(32)=fmax(tlmin,sitlpnt_4(32)+y1mhl8[31]/sicplpnt_4(32)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(32,ii)=sippnt_4(32)*sicgaspnt_4(32,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(32,ii);
 }
 sipvpnt_4(32)=sippnt_4(32)-f_1;
 sidppnt_ti_4(32)=y1m8[31];
 ysirt41c(&sipvpnt_4(32),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(32)=fmax(sitvgpnt_4(32),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(32)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10033   New parameters: P, H, T, C, Fi in node: 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(33)=fmax(chkps[0],sippnt_4(33)+y1m8[32]*sidtt_4);
 f_2=y1mtmp[104]*siy28balpnt_4(33)+y1m8[104]*(kf1-siy28balpnt_4(33));
 sifipnt_4(33)=fmax(kf0,fmin(kf1,sifipnt_4(33)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+32]*sitvgpnt_c_4(33,ii);
  f_78+=sicgaspnt_4(33,ii);
  f_2 +=sicgaspnt_4(33,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(33);
 f_5=(simvgpnt_4(33)*y1mhvg8[32]+siy18pnt_4(33,1)*(sihvgpnt_4(33)+
   y1mhvg8[32]*sidtt_4))*sidtt_4;
 siy28hpnt_4(33,1)=(siy28hpnt_4(33,1)+siy18hpnt_4(33,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(33)*y1mhl8[32]+siy18pnt_4(33,2)*(sihlpnt_4(33)+
   y1mhl8[32]*sidtt_4))*sidtt_4;
 siy28hpnt_4(33,2)=(siy28hpnt_4(33,2)+siy18hpnt_4(33,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(33)=fmax(tlmin,sitvgpnt_4(33)+(y1mhvg8[32]/sicpvgpnt_4(33)+f_3)*sidtt_4);
 sitlpnt_4(33)=fmax(tlmin,sitlpnt_4(33)+y1mhl8[32]/sicplpnt_4(33)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(33,ii)=sippnt_4(33)*sicgaspnt_4(33,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(33,ii);
 }
 sipvpnt_4(33)=sippnt_4(33)-f_1;
 sidppnt_ti_4(33)=y1m8[32];
 ysirt41c(&sipvpnt_4(33),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(33)=fmax(sitvgpnt_4(33),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(33)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10034   New parameters: P, H, T, C, Fi in node: 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(34)=fmax(chkps[0],sippnt_4(34)+y1m8[33]*sidtt_4);
 f_2=y1mtmp[105]*siy28balpnt_4(34)+y1m8[105]*(kf1-siy28balpnt_4(34));
 sifipnt_4(34)=fmax(kf0,fmin(kf1,sifipnt_4(34)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+33]*sitvgpnt_c_4(34,ii);
  f_78+=sicgaspnt_4(34,ii);
  f_2 +=sicgaspnt_4(34,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(34);
 f_5=(simvgpnt_4(34)*y1mhvg8[33]+siy18pnt_4(34,1)*(sihvgpnt_4(34)+
   y1mhvg8[33]*sidtt_4))*sidtt_4;
 siy28hpnt_4(34,1)=(siy28hpnt_4(34,1)+siy18hpnt_4(34,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(34)*y1mhl8[33]+siy18pnt_4(34,2)*(sihlpnt_4(34)+
   y1mhl8[33]*sidtt_4))*sidtt_4;
 siy28hpnt_4(34,2)=(siy28hpnt_4(34,2)+siy18hpnt_4(34,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(34)=fmax(tlmin,sitvgpnt_4(34)+(y1mhvg8[33]/sicpvgpnt_4(34)+f_3)*sidtt_4);
 sitlpnt_4(34)=fmax(tlmin,sitlpnt_4(34)+y1mhl8[33]/sicplpnt_4(34)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(34,ii)=sippnt_4(34)*sicgaspnt_4(34,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(34,ii);
 }
 sipvpnt_4(34)=sippnt_4(34)-f_1;
 sidppnt_ti_4(34)=y1m8[33];
 ysirt41c(&sipvpnt_4(34),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(34)=fmax(sitvgpnt_4(34),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(34)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10035   New parameters: P, H, T, C, Fi in node: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(35)=fmax(chkps[0],sippnt_4(35)+y1m8[34]*sidtt_4);
 f_2=y1mtmp[106]*siy28balpnt_4(35)+y1m8[106]*(kf1-siy28balpnt_4(35));
 sifipnt_4(35)=fmax(kf0,fmin(kf1,sifipnt_4(35)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+34]*sitvgpnt_c_4(35,ii);
  f_78+=sicgaspnt_4(35,ii);
  f_2 +=sicgaspnt_4(35,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(35);
 f_5=(simvgpnt_4(35)*y1mhvg8[34]+siy18pnt_4(35,1)*(sihvgpnt_4(35)+
   y1mhvg8[34]*sidtt_4))*sidtt_4;
 siy28hpnt_4(35,1)=(siy28hpnt_4(35,1)+siy18hpnt_4(35,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(35)*y1mhl8[34]+siy18pnt_4(35,2)*(sihlpnt_4(35)+
   y1mhl8[34]*sidtt_4))*sidtt_4;
 siy28hpnt_4(35,2)=(siy28hpnt_4(35,2)+siy18hpnt_4(35,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(35)=fmax(tlmin,sitvgpnt_4(35)+(y1mhvg8[34]/sicpvgpnt_4(35)+f_3)*sidtt_4);
 sitlpnt_4(35)=fmax(tlmin,sitlpnt_4(35)+y1mhl8[34]/sicplpnt_4(35)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(35,ii)=sippnt_4(35)*sicgaspnt_4(35,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(35,ii);
 }
 sipvpnt_4(35)=sippnt_4(35)-f_1;
 sidppnt_ti_4(35)=y1m8[34];
 ysirt41c(&sipvpnt_4(35),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(35)=fmax(sitvgpnt_4(35),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(35)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10036   New parameters: P, H, T, C, Fi in node: 36
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(36)=fmax(chkps[0],sippnt_4(36)+y1m8[35]*sidtt_4);
 f_2=y1mtmp[107]*siy28balpnt_4(36)+y1m8[107]*(kf1-siy28balpnt_4(36));
 sifipnt_4(36)=fmax(kf0,fmin(kf1,sifipnt_4(36)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+35]*sitvgpnt_c_4(36,ii);
  f_78+=sicgaspnt_4(36,ii);
  f_2 +=sicgaspnt_4(36,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(36);
 f_5=(simvgpnt_4(36)*y1mhvg8[35]+siy18pnt_4(36,1)*(sihvgpnt_4(36)+
   y1mhvg8[35]*sidtt_4))*sidtt_4;
 siy28hpnt_4(36,1)=(siy28hpnt_4(36,1)+siy18hpnt_4(36,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(36)*y1mhl8[35]+siy18pnt_4(36,2)*(sihlpnt_4(36)+
   y1mhl8[35]*sidtt_4))*sidtt_4;
 siy28hpnt_4(36,2)=(siy28hpnt_4(36,2)+siy18hpnt_4(36,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(36)=fmax(tlmin,sitvgpnt_4(36)+(y1mhvg8[35]/sicpvgpnt_4(36)+f_3)*sidtt_4);
 sitlpnt_4(36)=fmax(tlmin,sitlpnt_4(36)+y1mhl8[35]/sicplpnt_4(36)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(36,ii)=sippnt_4(36)*sicgaspnt_4(36,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(36,ii);
 }
 sipvpnt_4(36)=sippnt_4(36)-f_1;
 sidppnt_ti_4(36)=y1m8[35];
 ysirt41c(&sipvpnt_4(36),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(36)=fmax(sitvgpnt_4(36),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(36)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10037   New parameters: P, H, T, C, Fi in node: 37
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(37)=fmax(chkps[0],sippnt_4(37)+y1m8[36]*sidtt_4);
 f_2=y1mtmp[108]*siy28balpnt_4(37)+y1m8[108]*(kf1-siy28balpnt_4(37));
 sifipnt_4(37)=fmax(kf0,fmin(kf1,sifipnt_4(37)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+36]*sitvgpnt_c_4(37,ii);
  f_78+=sicgaspnt_4(37,ii);
  f_2 +=sicgaspnt_4(37,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(37);
 f_5=(simvgpnt_4(37)*y1mhvg8[36]+siy18pnt_4(37,1)*(sihvgpnt_4(37)+
   y1mhvg8[36]*sidtt_4))*sidtt_4;
 siy28hpnt_4(37,1)=(siy28hpnt_4(37,1)+siy18hpnt_4(37,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(37)*y1mhl8[36]+siy18pnt_4(37,2)*(sihlpnt_4(37)+
   y1mhl8[36]*sidtt_4))*sidtt_4;
 siy28hpnt_4(37,2)=(siy28hpnt_4(37,2)+siy18hpnt_4(37,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(37)=fmax(tlmin,sitvgpnt_4(37)+(y1mhvg8[36]/sicpvgpnt_4(37)+f_3)*sidtt_4);
 sitlpnt_4(37)=fmax(tlmin,sitlpnt_4(37)+y1mhl8[36]/sicplpnt_4(37)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(37,ii)=sippnt_4(37)*sicgaspnt_4(37,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(37,ii);
 }
 sipvpnt_4(37)=sippnt_4(37)-f_1;
 sidppnt_ti_4(37)=y1m8[36];
 ysirt41c(&sipvpnt_4(37),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(37)=fmax(sitvgpnt_4(37),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(37)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10038   New parameters: P, H, T, C, Fi in node: 38
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(38)=fmax(chkps[0],sippnt_4(38)+y1m8[37]*sidtt_4);
 f_2=y1mtmp[109]*siy28balpnt_4(38)+y1m8[109]*(kf1-siy28balpnt_4(38));
 sifipnt_4(38)=fmax(kf0,fmin(kf1,sifipnt_4(38)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+37]*sitvgpnt_c_4(38,ii);
  f_78+=sicgaspnt_4(38,ii);
  f_2 +=sicgaspnt_4(38,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(38);
 f_5=(simvgpnt_4(38)*y1mhvg8[37]+siy18pnt_4(38,1)*(sihvgpnt_4(38)+
   y1mhvg8[37]*sidtt_4))*sidtt_4;
 siy28hpnt_4(38,1)=(siy28hpnt_4(38,1)+siy18hpnt_4(38,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(38)*y1mhl8[37]+siy18pnt_4(38,2)*(sihlpnt_4(38)+
   y1mhl8[37]*sidtt_4))*sidtt_4;
 siy28hpnt_4(38,2)=(siy28hpnt_4(38,2)+siy18hpnt_4(38,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(38)=fmax(tlmin,sitvgpnt_4(38)+(y1mhvg8[37]/sicpvgpnt_4(38)+f_3)*sidtt_4);
 sitlpnt_4(38)=fmax(tlmin,sitlpnt_4(38)+y1mhl8[37]/sicplpnt_4(38)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(38,ii)=sippnt_4(38)*sicgaspnt_4(38,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(38,ii);
 }
 sipvpnt_4(38)=sippnt_4(38)-f_1;
 sidppnt_ti_4(38)=y1m8[37];
 ysirt41c(&sipvpnt_4(38),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(38)=fmax(sitvgpnt_4(38),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(38)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10039   New parameters: P, H, T, C, Fi in node: 39
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(39)=fmax(chkps[0],sippnt_4(39)+y1m8[38]*sidtt_4);
 f_2=y1mtmp[110]*siy28balpnt_4(39)+y1m8[110]*(kf1-siy28balpnt_4(39));
 sifipnt_4(39)=fmax(kf0,fmin(kf1,sifipnt_4(39)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+38]*sitvgpnt_c_4(39,ii);
  f_78+=sicgaspnt_4(39,ii);
  f_2 +=sicgaspnt_4(39,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(39);
 f_5=(simvgpnt_4(39)*y1mhvg8[38]+siy18pnt_4(39,1)*(sihvgpnt_4(39)+
   y1mhvg8[38]*sidtt_4))*sidtt_4;
 siy28hpnt_4(39,1)=(siy28hpnt_4(39,1)+siy18hpnt_4(39,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(39)*y1mhl8[38]+siy18pnt_4(39,2)*(sihlpnt_4(39)+
   y1mhl8[38]*sidtt_4))*sidtt_4;
 siy28hpnt_4(39,2)=(siy28hpnt_4(39,2)+siy18hpnt_4(39,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(39)=fmax(tlmin,sitvgpnt_4(39)+(y1mhvg8[38]/sicpvgpnt_4(39)+f_3)*sidtt_4);
 sitlpnt_4(39)=fmax(tlmin,sitlpnt_4(39)+y1mhl8[38]/sicplpnt_4(39)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(39,ii)=sippnt_4(39)*sicgaspnt_4(39,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(39,ii);
 }
 sipvpnt_4(39)=sippnt_4(39)-f_1;
 sidppnt_ti_4(39)=y1m8[38];
 ysirt41c(&sipvpnt_4(39),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(39)=fmax(sitvgpnt_4(39),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(39)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10040   New parameters: P, H, T, C, Fi in node: 40
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(40)=fmax(chkps[0],sippnt_4(40)+y1m8[39]*sidtt_4);
 f_2=y1mtmp[111]*siy28balpnt_4(40)+y1m8[111]*(kf1-siy28balpnt_4(40));
 sifipnt_4(40)=fmax(kf0,fmin(kf1,sifipnt_4(40)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+39]*sitvgpnt_c_4(40,ii);
  f_78+=sicgaspnt_4(40,ii);
  f_2 +=sicgaspnt_4(40,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(40);
 f_5=(simvgpnt_4(40)*y1mhvg8[39]+siy18pnt_4(40,1)*(sihvgpnt_4(40)+
   y1mhvg8[39]*sidtt_4))*sidtt_4;
 siy28hpnt_4(40,1)=(siy28hpnt_4(40,1)+siy18hpnt_4(40,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(40)*y1mhl8[39]+siy18pnt_4(40,2)*(sihlpnt_4(40)+
   y1mhl8[39]*sidtt_4))*sidtt_4;
 siy28hpnt_4(40,2)=(siy28hpnt_4(40,2)+siy18hpnt_4(40,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(40)=fmax(tlmin,sitvgpnt_4(40)+(y1mhvg8[39]/sicpvgpnt_4(40)+f_3)*sidtt_4);
 sitlpnt_4(40)=fmax(tlmin,sitlpnt_4(40)+y1mhl8[39]/sicplpnt_4(40)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(40,ii)=sippnt_4(40)*sicgaspnt_4(40,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(40,ii);
 }
 sipvpnt_4(40)=sippnt_4(40)-f_1;
 sidppnt_ti_4(40)=y1m8[39];
 ysirt41c(&sipvpnt_4(40),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(40)=fmax(sitvgpnt_4(40),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(40)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10041   New parameters: P, H, T, C, Fi in node: 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(41)=fmax(chkps[0],sippnt_4(41)+y1m8[40]*sidtt_4);
 f_2=y1mtmp[112]*siy28balpnt_4(41)+y1m8[112]*(kf1-siy28balpnt_4(41));
 sifipnt_4(41)=fmax(kf0,fmin(kf1,sifipnt_4(41)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+40]*sitvgpnt_c_4(41,ii);
  f_78+=sicgaspnt_4(41,ii);
  f_2 +=sicgaspnt_4(41,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(41);
 f_5=(simvgpnt_4(41)*y1mhvg8[40]+siy18pnt_4(41,1)*(sihvgpnt_4(41)+
   y1mhvg8[40]*sidtt_4))*sidtt_4;
 siy28hpnt_4(41,1)=(siy28hpnt_4(41,1)+siy18hpnt_4(41,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(41)*y1mhl8[40]+siy18pnt_4(41,2)*(sihlpnt_4(41)+
   y1mhl8[40]*sidtt_4))*sidtt_4;
 siy28hpnt_4(41,2)=(siy28hpnt_4(41,2)+siy18hpnt_4(41,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(41)=fmax(tlmin,sitvgpnt_4(41)+(y1mhvg8[40]/sicpvgpnt_4(41)+f_3)*sidtt_4);
 sitlpnt_4(41)=fmax(tlmin,sitlpnt_4(41)+y1mhl8[40]/sicplpnt_4(41)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(41,ii)=sippnt_4(41)*sicgaspnt_4(41,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(41,ii);
 }
 sipvpnt_4(41)=sippnt_4(41)-f_1;
 sidppnt_ti_4(41)=y1m8[40];
 ysirt41c(&sipvpnt_4(41),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(41)=fmax(sitvgpnt_4(41),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(41)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10042   New parameters: P, H, T, C, Fi in node: 42
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(42)=fmax(chkps[0],sippnt_4(42)+y1m8[41]*sidtt_4);
 f_2=y1mtmp[113]*siy28balpnt_4(42)+y1m8[113]*(kf1-siy28balpnt_4(42));
 sifipnt_4(42)=fmax(kf0,fmin(kf1,sifipnt_4(42)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+41]*sitvgpnt_c_4(42,ii);
  f_78+=sicgaspnt_4(42,ii);
  f_2 +=sicgaspnt_4(42,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(42);
 f_5=(simvgpnt_4(42)*y1mhvg8[41]+siy18pnt_4(42,1)*(sihvgpnt_4(42)+
   y1mhvg8[41]*sidtt_4))*sidtt_4;
 siy28hpnt_4(42,1)=(siy28hpnt_4(42,1)+siy18hpnt_4(42,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(42)*y1mhl8[41]+siy18pnt_4(42,2)*(sihlpnt_4(42)+
   y1mhl8[41]*sidtt_4))*sidtt_4;
 siy28hpnt_4(42,2)=(siy28hpnt_4(42,2)+siy18hpnt_4(42,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(42)=fmax(tlmin,sitvgpnt_4(42)+(y1mhvg8[41]/sicpvgpnt_4(42)+f_3)*sidtt_4);
 sitlpnt_4(42)=fmax(tlmin,sitlpnt_4(42)+y1mhl8[41]/sicplpnt_4(42)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(42,ii)=sippnt_4(42)*sicgaspnt_4(42,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(42,ii);
 }
 sipvpnt_4(42)=sippnt_4(42)-f_1;
 sidppnt_ti_4(42)=y1m8[41];
 ysirt41c(&sipvpnt_4(42),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(42)=fmax(sitvgpnt_4(42),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(42)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10043   New parameters: P, H, T, C, Fi in node: 43
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(43)=fmax(chkps[0],sippnt_4(43)+y1m8[42]*sidtt_4);
 f_2=y1mtmp[114]*siy28balpnt_4(43)+y1m8[114]*(kf1-siy28balpnt_4(43));
 sifipnt_4(43)=fmax(kf0,fmin(kf1,sifipnt_4(43)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+42]*sitvgpnt_c_4(43,ii);
  f_78+=sicgaspnt_4(43,ii);
  f_2 +=sicgaspnt_4(43,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(43);
 f_5=(simvgpnt_4(43)*y1mhvg8[42]+siy18pnt_4(43,1)*(sihvgpnt_4(43)+
   y1mhvg8[42]*sidtt_4))*sidtt_4;
 siy28hpnt_4(43,1)=(siy28hpnt_4(43,1)+siy18hpnt_4(43,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(43)*y1mhl8[42]+siy18pnt_4(43,2)*(sihlpnt_4(43)+
   y1mhl8[42]*sidtt_4))*sidtt_4;
 siy28hpnt_4(43,2)=(siy28hpnt_4(43,2)+siy18hpnt_4(43,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(43)=fmax(tlmin,sitvgpnt_4(43)+(y1mhvg8[42]/sicpvgpnt_4(43)+f_3)*sidtt_4);
 sitlpnt_4(43)=fmax(tlmin,sitlpnt_4(43)+y1mhl8[42]/sicplpnt_4(43)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(43,ii)=sippnt_4(43)*sicgaspnt_4(43,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(43,ii);
 }
 sipvpnt_4(43)=sippnt_4(43)-f_1;
 sidppnt_ti_4(43)=y1m8[42];
 ysirt41c(&sipvpnt_4(43),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(43)=fmax(sitvgpnt_4(43),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(43)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10044   New parameters: P, H, T, C, Fi in node: 44
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(44)=fmax(chkps[0],sippnt_4(44)+y1m8[43]*sidtt_4);
 f_2=y1mtmp[115]*siy28balpnt_4(44)+y1m8[115]*(kf1-siy28balpnt_4(44));
 sifipnt_4(44)=fmax(kf0,fmin(kf1,sifipnt_4(44)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+43]*sitvgpnt_c_4(44,ii);
  f_78+=sicgaspnt_4(44,ii);
  f_2 +=sicgaspnt_4(44,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(44);
 f_5=(simvgpnt_4(44)*y1mhvg8[43]+siy18pnt_4(44,1)*(sihvgpnt_4(44)+
   y1mhvg8[43]*sidtt_4))*sidtt_4;
 siy28hpnt_4(44,1)=(siy28hpnt_4(44,1)+siy18hpnt_4(44,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(44)*y1mhl8[43]+siy18pnt_4(44,2)*(sihlpnt_4(44)+
   y1mhl8[43]*sidtt_4))*sidtt_4;
 siy28hpnt_4(44,2)=(siy28hpnt_4(44,2)+siy18hpnt_4(44,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(44)=fmax(tlmin,sitvgpnt_4(44)+(y1mhvg8[43]/sicpvgpnt_4(44)+f_3)*sidtt_4);
 sitlpnt_4(44)=fmax(tlmin,sitlpnt_4(44)+y1mhl8[43]/sicplpnt_4(44)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(44,ii)=sippnt_4(44)*sicgaspnt_4(44,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(44,ii);
 }
 sipvpnt_4(44)=sippnt_4(44)-f_1;
 sidppnt_ti_4(44)=y1m8[43];
 ysirt41c(&sipvpnt_4(44),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(44)=fmax(sitvgpnt_4(44),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(44)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10045   New parameters: P, H, T, C, Fi in node: 45
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(45)=fmax(chkps[0],sippnt_4(45)+y1m8[44]*sidtt_4);
 f_2=y1mtmp[116]*siy28balpnt_4(45)+y1m8[116]*(kf1-siy28balpnt_4(45));
 sifipnt_4(45)=fmax(kf0,fmin(kf1,sifipnt_4(45)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+44]*sitvgpnt_c_4(45,ii);
  f_78+=sicgaspnt_4(45,ii);
  f_2 +=sicgaspnt_4(45,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(45);
 f_5=(simvgpnt_4(45)*y1mhvg8[44]+siy18pnt_4(45,1)*(sihvgpnt_4(45)+
   y1mhvg8[44]*sidtt_4))*sidtt_4;
 siy28hpnt_4(45,1)=(siy28hpnt_4(45,1)+siy18hpnt_4(45,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(45)*y1mhl8[44]+siy18pnt_4(45,2)*(sihlpnt_4(45)+
   y1mhl8[44]*sidtt_4))*sidtt_4;
 siy28hpnt_4(45,2)=(siy28hpnt_4(45,2)+siy18hpnt_4(45,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(45)=fmax(tlmin,sitvgpnt_4(45)+(y1mhvg8[44]/sicpvgpnt_4(45)+f_3)*sidtt_4);
 sitlpnt_4(45)=fmax(tlmin,sitlpnt_4(45)+y1mhl8[44]/sicplpnt_4(45)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(45,ii)=sippnt_4(45)*sicgaspnt_4(45,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(45,ii);
 }
 sipvpnt_4(45)=sippnt_4(45)-f_1;
 sidppnt_ti_4(45)=y1m8[44];
 ysirt41c(&sipvpnt_4(45),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(45)=fmax(sitvgpnt_4(45),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(45)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10046   New parameters: P, H, T, C, Fi in node: 46
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(46)=fmax(chkps[0],sippnt_4(46)+y1m8[45]*sidtt_4);
 f_2=y1mtmp[117]*siy28balpnt_4(46)+y1m8[117]*(kf1-siy28balpnt_4(46));
 sifipnt_4(46)=fmax(kf0,fmin(kf1,sifipnt_4(46)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+45]*sitvgpnt_c_4(46,ii);
  f_78+=sicgaspnt_4(46,ii);
  f_2 +=sicgaspnt_4(46,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(46);
 f_5=(simvgpnt_4(46)*y1mhvg8[45]+siy18pnt_4(46,1)*(sihvgpnt_4(46)+
   y1mhvg8[45]*sidtt_4))*sidtt_4;
 siy28hpnt_4(46,1)=(siy28hpnt_4(46,1)+siy18hpnt_4(46,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(46)*y1mhl8[45]+siy18pnt_4(46,2)*(sihlpnt_4(46)+
   y1mhl8[45]*sidtt_4))*sidtt_4;
 siy28hpnt_4(46,2)=(siy28hpnt_4(46,2)+siy18hpnt_4(46,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(46)=fmax(tlmin,sitvgpnt_4(46)+(y1mhvg8[45]/sicpvgpnt_4(46)+f_3)*sidtt_4);
 sitlpnt_4(46)=fmax(tlmin,sitlpnt_4(46)+y1mhl8[45]/sicplpnt_4(46)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(46,ii)=sippnt_4(46)*sicgaspnt_4(46,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(46,ii);
 }
 sipvpnt_4(46)=sippnt_4(46)-f_1;
 sidppnt_ti_4(46)=y1m8[45];
 ysirt41c(&sipvpnt_4(46),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(46)=fmax(sitvgpnt_4(46),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(46)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10047   New parameters: P, H, T, C, Fi in node: 47
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(47)=fmax(chkps[0],sippnt_4(47)+y1m8[46]*sidtt_4);
 f_2=y1mtmp[118]*siy28balpnt_4(47)+y1m8[118]*(kf1-siy28balpnt_4(47));
 sifipnt_4(47)=fmax(kf0,fmin(kf1,sifipnt_4(47)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+46]*sitvgpnt_c_4(47,ii);
  f_78+=sicgaspnt_4(47,ii);
  f_2 +=sicgaspnt_4(47,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(47);
 f_5=(simvgpnt_4(47)*y1mhvg8[46]+siy18pnt_4(47,1)*(sihvgpnt_4(47)+
   y1mhvg8[46]*sidtt_4))*sidtt_4;
 siy28hpnt_4(47,1)=(siy28hpnt_4(47,1)+siy18hpnt_4(47,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(47)*y1mhl8[46]+siy18pnt_4(47,2)*(sihlpnt_4(47)+
   y1mhl8[46]*sidtt_4))*sidtt_4;
 siy28hpnt_4(47,2)=(siy28hpnt_4(47,2)+siy18hpnt_4(47,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(47)=fmax(tlmin,sitvgpnt_4(47)+(y1mhvg8[46]/sicpvgpnt_4(47)+f_3)*sidtt_4);
 sitlpnt_4(47)=fmax(tlmin,sitlpnt_4(47)+y1mhl8[46]/sicplpnt_4(47)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(47,ii)=sippnt_4(47)*sicgaspnt_4(47,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(47,ii);
 }
 sipvpnt_4(47)=sippnt_4(47)-f_1;
 sidppnt_ti_4(47)=y1m8[46];
 ysirt41c(&sipvpnt_4(47),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(47)=fmax(sitvgpnt_4(47),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(47)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10048   New parameters: P, H, T, C, Fi in node: 48
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(48)=fmax(chkps[0],sippnt_4(48)+y1m8[47]*sidtt_4);
 f_2=y1mtmp[119]*siy28balpnt_4(48)+y1m8[119]*(kf1-siy28balpnt_4(48));
 sifipnt_4(48)=fmax(kf0,fmin(kf1,sifipnt_4(48)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+47]*sitvgpnt_c_4(48,ii);
  f_78+=sicgaspnt_4(48,ii);
  f_2 +=sicgaspnt_4(48,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(48);
 f_5=(simvgpnt_4(48)*y1mhvg8[47]+siy18pnt_4(48,1)*(sihvgpnt_4(48)+
   y1mhvg8[47]*sidtt_4))*sidtt_4;
 siy28hpnt_4(48,1)=(siy28hpnt_4(48,1)+siy18hpnt_4(48,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(48)*y1mhl8[47]+siy18pnt_4(48,2)*(sihlpnt_4(48)+
   y1mhl8[47]*sidtt_4))*sidtt_4;
 siy28hpnt_4(48,2)=(siy28hpnt_4(48,2)+siy18hpnt_4(48,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(48)=fmax(tlmin,sitvgpnt_4(48)+(y1mhvg8[47]/sicpvgpnt_4(48)+f_3)*sidtt_4);
 sitlpnt_4(48)=fmax(tlmin,sitlpnt_4(48)+y1mhl8[47]/sicplpnt_4(48)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(48,ii)=sippnt_4(48)*sicgaspnt_4(48,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(48,ii);
 }
 sipvpnt_4(48)=sippnt_4(48)-f_1;
 sidppnt_ti_4(48)=y1m8[47];
 ysirt41c(&sipvpnt_4(48),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(48)=fmax(sitvgpnt_4(48),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(48)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10049   New parameters: P, H, T, C, Fi in node: 49
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(49)=fmax(chkps[0],sippnt_4(49)+y1m8[48]*sidtt_4);
 f_2=y1mtmp[120]*siy28balpnt_4(49)+y1m8[120]*(kf1-siy28balpnt_4(49));
 sifipnt_4(49)=fmax(kf0,fmin(kf1,sifipnt_4(49)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+48]*sitvgpnt_c_4(49,ii);
  f_78+=sicgaspnt_4(49,ii);
  f_2 +=sicgaspnt_4(49,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(49);
 f_5=(simvgpnt_4(49)*y1mhvg8[48]+siy18pnt_4(49,1)*(sihvgpnt_4(49)+
   y1mhvg8[48]*sidtt_4))*sidtt_4;
 siy28hpnt_4(49,1)=(siy28hpnt_4(49,1)+siy18hpnt_4(49,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(49)*y1mhl8[48]+siy18pnt_4(49,2)*(sihlpnt_4(49)+
   y1mhl8[48]*sidtt_4))*sidtt_4;
 siy28hpnt_4(49,2)=(siy28hpnt_4(49,2)+siy18hpnt_4(49,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(49)=fmax(tlmin,sitvgpnt_4(49)+(y1mhvg8[48]/sicpvgpnt_4(49)+f_3)*sidtt_4);
 sitlpnt_4(49)=fmax(tlmin,sitlpnt_4(49)+y1mhl8[48]/sicplpnt_4(49)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(49,ii)=sippnt_4(49)*sicgaspnt_4(49,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(49,ii);
 }
 sipvpnt_4(49)=sippnt_4(49)-f_1;
 sidppnt_ti_4(49)=y1m8[48];
 ysirt41c(&sipvpnt_4(49),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(49)=fmax(sitvgpnt_4(49),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(49)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10050   New parameters: P, H, T, C, Fi in node: 50
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(50)=fmax(chkps[0],sippnt_4(50)+y1m8[49]*sidtt_4);
 f_2=y1mtmp[121]*siy28balpnt_4(50)+y1m8[121]*(kf1-siy28balpnt_4(50));
 sifipnt_4(50)=fmax(kf0,fmin(kf1,sifipnt_4(50)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+49]*sitvgpnt_c_4(50,ii);
  f_78+=sicgaspnt_4(50,ii);
  f_2 +=sicgaspnt_4(50,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(50);
 f_5=(simvgpnt_4(50)*y1mhvg8[49]+siy18pnt_4(50,1)*(sihvgpnt_4(50)+
   y1mhvg8[49]*sidtt_4))*sidtt_4;
 siy28hpnt_4(50,1)=(siy28hpnt_4(50,1)+siy18hpnt_4(50,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(50)*y1mhl8[49]+siy18pnt_4(50,2)*(sihlpnt_4(50)+
   y1mhl8[49]*sidtt_4))*sidtt_4;
 siy28hpnt_4(50,2)=(siy28hpnt_4(50,2)+siy18hpnt_4(50,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(50)=fmax(tlmin,sitvgpnt_4(50)+(y1mhvg8[49]/sicpvgpnt_4(50)+f_3)*sidtt_4);
 sitlpnt_4(50)=fmax(tlmin,sitlpnt_4(50)+y1mhl8[49]/sicplpnt_4(50)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(50,ii)=sippnt_4(50)*sicgaspnt_4(50,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(50,ii);
 }
 sipvpnt_4(50)=sippnt_4(50)-f_1;
 sidppnt_ti_4(50)=y1m8[49];
 ysirt41c(&sipvpnt_4(50),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(50)=fmax(sitvgpnt_4(50),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(50)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10051   New parameters: P, H, T, C, Fi in node: 51
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(51)=fmax(chkps[0],sippnt_4(51)+y1m8[50]*sidtt_4);
 f_2=y1mtmp[122]*siy28balpnt_4(51)+y1m8[122]*(kf1-siy28balpnt_4(51));
 sifipnt_4(51)=fmax(kf0,fmin(kf1,sifipnt_4(51)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+50]*sitvgpnt_c_4(51,ii);
  f_78+=sicgaspnt_4(51,ii);
  f_2 +=sicgaspnt_4(51,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(51);
 f_5=(simvgpnt_4(51)*y1mhvg8[50]+siy18pnt_4(51,1)*(sihvgpnt_4(51)+
   y1mhvg8[50]*sidtt_4))*sidtt_4;
 siy28hpnt_4(51,1)=(siy28hpnt_4(51,1)+siy18hpnt_4(51,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(51)*y1mhl8[50]+siy18pnt_4(51,2)*(sihlpnt_4(51)+
   y1mhl8[50]*sidtt_4))*sidtt_4;
 siy28hpnt_4(51,2)=(siy28hpnt_4(51,2)+siy18hpnt_4(51,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(51)=fmax(tlmin,sitvgpnt_4(51)+(y1mhvg8[50]/sicpvgpnt_4(51)+f_3)*sidtt_4);
 sitlpnt_4(51)=fmax(tlmin,sitlpnt_4(51)+y1mhl8[50]/sicplpnt_4(51)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(51,ii)=sippnt_4(51)*sicgaspnt_4(51,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(51,ii);
 }
 sipvpnt_4(51)=sippnt_4(51)-f_1;
 sidppnt_ti_4(51)=y1m8[50];
 ysirt41c(&sipvpnt_4(51),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(51)=fmax(sitvgpnt_4(51),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(51)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10052   New parameters: P, H, T, C, Fi in node: 52
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(52)=fmax(chkps[0],sippnt_4(52)+y1m8[51]*sidtt_4);
 f_2=y1mtmp[123]*siy28balpnt_4(52)+y1m8[123]*(kf1-siy28balpnt_4(52));
 sifipnt_4(52)=fmax(kf0,fmin(kf1,sifipnt_4(52)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+51]*sitvgpnt_c_4(52,ii);
  f_78+=sicgaspnt_4(52,ii);
  f_2 +=sicgaspnt_4(52,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(52);
 f_5=(simvgpnt_4(52)*y1mhvg8[51]+siy18pnt_4(52,1)*(sihvgpnt_4(52)+
   y1mhvg8[51]*sidtt_4))*sidtt_4;
 siy28hpnt_4(52,1)=(siy28hpnt_4(52,1)+siy18hpnt_4(52,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(52)*y1mhl8[51]+siy18pnt_4(52,2)*(sihlpnt_4(52)+
   y1mhl8[51]*sidtt_4))*sidtt_4;
 siy28hpnt_4(52,2)=(siy28hpnt_4(52,2)+siy18hpnt_4(52,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(52)=fmax(tlmin,sitvgpnt_4(52)+(y1mhvg8[51]/sicpvgpnt_4(52)+f_3)*sidtt_4);
 sitlpnt_4(52)=fmax(tlmin,sitlpnt_4(52)+y1mhl8[51]/sicplpnt_4(52)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(52,ii)=sippnt_4(52)*sicgaspnt_4(52,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(52,ii);
 }
 sipvpnt_4(52)=sippnt_4(52)-f_1;
 sidppnt_ti_4(52)=y1m8[51];
 ysirt41c(&sipvpnt_4(52),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(52)=fmax(sitvgpnt_4(52),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(52)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10053   New parameters: P, H, T, C, Fi in node: 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(53)=fmax(chkps[0],sippnt_4(53)+y1m8[52]*sidtt_4);
 f_2=y1mtmp[124]*siy28balpnt_4(53)+y1m8[124]*(kf1-siy28balpnt_4(53));
 sifipnt_4(53)=fmax(kf0,fmin(kf1,sifipnt_4(53)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+52]*sitvgpnt_c_4(53,ii);
  f_78+=sicgaspnt_4(53,ii);
  f_2 +=sicgaspnt_4(53,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(53);
 f_5=(simvgpnt_4(53)*y1mhvg8[52]+siy18pnt_4(53,1)*(sihvgpnt_4(53)+
   y1mhvg8[52]*sidtt_4))*sidtt_4;
 siy28hpnt_4(53,1)=(siy28hpnt_4(53,1)+siy18hpnt_4(53,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(53)*y1mhl8[52]+siy18pnt_4(53,2)*(sihlpnt_4(53)+
   y1mhl8[52]*sidtt_4))*sidtt_4;
 siy28hpnt_4(53,2)=(siy28hpnt_4(53,2)+siy18hpnt_4(53,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(53)=fmax(tlmin,sitvgpnt_4(53)+(y1mhvg8[52]/sicpvgpnt_4(53)+f_3)*sidtt_4);
 sitlpnt_4(53)=fmax(tlmin,sitlpnt_4(53)+y1mhl8[52]/sicplpnt_4(53)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(53,ii)=sippnt_4(53)*sicgaspnt_4(53,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(53,ii);
 }
 sipvpnt_4(53)=sippnt_4(53)-f_1;
 sidppnt_ti_4(53)=y1m8[52];
 ysirt41c(&sipvpnt_4(53),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(53)=fmax(sitvgpnt_4(53),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(53)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10054   New parameters: P, H, T, C, Fi in node: 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(54)=fmax(chkps[0],sippnt_4(54)+y1m8[53]*sidtt_4);
 f_2=y1mtmp[125]*siy28balpnt_4(54)+y1m8[125]*(kf1-siy28balpnt_4(54));
 sifipnt_4(54)=fmax(kf0,fmin(kf1,sifipnt_4(54)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+53]*sitvgpnt_c_4(54,ii);
  f_78+=sicgaspnt_4(54,ii);
  f_2 +=sicgaspnt_4(54,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(54);
 f_5=(simvgpnt_4(54)*y1mhvg8[53]+siy18pnt_4(54,1)*(sihvgpnt_4(54)+
   y1mhvg8[53]*sidtt_4))*sidtt_4;
 siy28hpnt_4(54,1)=(siy28hpnt_4(54,1)+siy18hpnt_4(54,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(54)*y1mhl8[53]+siy18pnt_4(54,2)*(sihlpnt_4(54)+
   y1mhl8[53]*sidtt_4))*sidtt_4;
 siy28hpnt_4(54,2)=(siy28hpnt_4(54,2)+siy18hpnt_4(54,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(54)=fmax(tlmin,sitvgpnt_4(54)+(y1mhvg8[53]/sicpvgpnt_4(54)+f_3)*sidtt_4);
 sitlpnt_4(54)=fmax(tlmin,sitlpnt_4(54)+y1mhl8[53]/sicplpnt_4(54)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(54,ii)=sippnt_4(54)*sicgaspnt_4(54,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(54,ii);
 }
 sipvpnt_4(54)=sippnt_4(54)-f_1;
 sidppnt_ti_4(54)=y1m8[53];
 ysirt41c(&sipvpnt_4(54),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(54)=fmax(sitvgpnt_4(54),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(54)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10055   New parameters: P, H, T, C, Fi in node: 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(55)=fmax(chkps[0],sippnt_4(55)+y1m8[54]*sidtt_4);
 f_2=y1mtmp[126]*siy28balpnt_4(55)+y1m8[126]*(kf1-siy28balpnt_4(55));
 sifipnt_4(55)=fmax(kf0,fmin(kf1,sifipnt_4(55)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+54]*sitvgpnt_c_4(55,ii);
  f_78+=sicgaspnt_4(55,ii);
  f_2 +=sicgaspnt_4(55,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(55);
 f_5=(simvgpnt_4(55)*y1mhvg8[54]+siy18pnt_4(55,1)*(sihvgpnt_4(55)+
   y1mhvg8[54]*sidtt_4))*sidtt_4;
 siy28hpnt_4(55,1)=(siy28hpnt_4(55,1)+siy18hpnt_4(55,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(55)*y1mhl8[54]+siy18pnt_4(55,2)*(sihlpnt_4(55)+
   y1mhl8[54]*sidtt_4))*sidtt_4;
 siy28hpnt_4(55,2)=(siy28hpnt_4(55,2)+siy18hpnt_4(55,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(55)=fmax(tlmin,sitvgpnt_4(55)+(y1mhvg8[54]/sicpvgpnt_4(55)+f_3)*sidtt_4);
 sitlpnt_4(55)=fmax(tlmin,sitlpnt_4(55)+y1mhl8[54]/sicplpnt_4(55)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(55,ii)=sippnt_4(55)*sicgaspnt_4(55,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(55,ii);
 }
 sipvpnt_4(55)=sippnt_4(55)-f_1;
 sidppnt_ti_4(55)=y1m8[54];
 ysirt41c(&sipvpnt_4(55),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(55)=fmax(sitvgpnt_4(55),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(55)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10056   New parameters: P, H, T, C, Fi in node: 56
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(56)=fmax(chkps[0],sippnt_4(56)+y1m8[55]*sidtt_4);
 f_2=y1mtmp[127]*siy28balpnt_4(56)+y1m8[127]*(kf1-siy28balpnt_4(56));
 sifipnt_4(56)=fmax(kf0,fmin(kf1,sifipnt_4(56)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+55]*sitvgpnt_c_4(56,ii);
  f_78+=sicgaspnt_4(56,ii);
  f_2 +=sicgaspnt_4(56,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(56);
 f_5=(simvgpnt_4(56)*y1mhvg8[55]+siy18pnt_4(56,1)*(sihvgpnt_4(56)+
   y1mhvg8[55]*sidtt_4))*sidtt_4;
 siy28hpnt_4(56,1)=(siy28hpnt_4(56,1)+siy18hpnt_4(56,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(56)*y1mhl8[55]+siy18pnt_4(56,2)*(sihlpnt_4(56)+
   y1mhl8[55]*sidtt_4))*sidtt_4;
 siy28hpnt_4(56,2)=(siy28hpnt_4(56,2)+siy18hpnt_4(56,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(56)=fmax(tlmin,sitvgpnt_4(56)+(y1mhvg8[55]/sicpvgpnt_4(56)+f_3)*sidtt_4);
 sitlpnt_4(56)=fmax(tlmin,sitlpnt_4(56)+y1mhl8[55]/sicplpnt_4(56)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(56,ii)=sippnt_4(56)*sicgaspnt_4(56,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(56,ii);
 }
 sipvpnt_4(56)=sippnt_4(56)-f_1;
 sidppnt_ti_4(56)=y1m8[55];
 ysirt41c(&sipvpnt_4(56),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(56)=fmax(sitvgpnt_4(56),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(56)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10057   New parameters: P, H, T, C, Fi in node: 57
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(57)=fmax(chkps[0],sippnt_4(57)+y1m8[56]*sidtt_4);
 f_2=y1mtmp[128]*siy28balpnt_4(57)+y1m8[128]*(kf1-siy28balpnt_4(57));
 sifipnt_4(57)=fmax(kf0,fmin(kf1,sifipnt_4(57)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+56]*sitvgpnt_c_4(57,ii);
  f_78+=sicgaspnt_4(57,ii);
  f_2 +=sicgaspnt_4(57,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(57);
 f_5=(simvgpnt_4(57)*y1mhvg8[56]+siy18pnt_4(57,1)*(sihvgpnt_4(57)+
   y1mhvg8[56]*sidtt_4))*sidtt_4;
 siy28hpnt_4(57,1)=(siy28hpnt_4(57,1)+siy18hpnt_4(57,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(57)*y1mhl8[56]+siy18pnt_4(57,2)*(sihlpnt_4(57)+
   y1mhl8[56]*sidtt_4))*sidtt_4;
 siy28hpnt_4(57,2)=(siy28hpnt_4(57,2)+siy18hpnt_4(57,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(57)=fmax(tlmin,sitvgpnt_4(57)+(y1mhvg8[56]/sicpvgpnt_4(57)+f_3)*sidtt_4);
 sitlpnt_4(57)=fmax(tlmin,sitlpnt_4(57)+y1mhl8[56]/sicplpnt_4(57)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(57,ii)=sippnt_4(57)*sicgaspnt_4(57,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(57,ii);
 }
 sipvpnt_4(57)=sippnt_4(57)-f_1;
 sidppnt_ti_4(57)=y1m8[56];
 ysirt41c(&sipvpnt_4(57),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(57)=fmax(sitvgpnt_4(57),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(57)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10058   New parameters: P, H, T, C, Fi in node: 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(58)=fmax(chkps[0],sippnt_4(58)+y1m8[57]*sidtt_4);
 f_2=y1mtmp[129]*siy28balpnt_4(58)+y1m8[129]*(kf1-siy28balpnt_4(58));
 sifipnt_4(58)=fmax(kf0,fmin(kf1,sifipnt_4(58)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+57]*sitvgpnt_c_4(58,ii);
  f_78+=sicgaspnt_4(58,ii);
  f_2 +=sicgaspnt_4(58,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(58);
 f_5=(simvgpnt_4(58)*y1mhvg8[57]+siy18pnt_4(58,1)*(sihvgpnt_4(58)+
   y1mhvg8[57]*sidtt_4))*sidtt_4;
 siy28hpnt_4(58,1)=(siy28hpnt_4(58,1)+siy18hpnt_4(58,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(58)*y1mhl8[57]+siy18pnt_4(58,2)*(sihlpnt_4(58)+
   y1mhl8[57]*sidtt_4))*sidtt_4;
 siy28hpnt_4(58,2)=(siy28hpnt_4(58,2)+siy18hpnt_4(58,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(58)=fmax(tlmin,sitvgpnt_4(58)+(y1mhvg8[57]/sicpvgpnt_4(58)+f_3)*sidtt_4);
 sitlpnt_4(58)=fmax(tlmin,sitlpnt_4(58)+y1mhl8[57]/sicplpnt_4(58)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(58,ii)=sippnt_4(58)*sicgaspnt_4(58,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(58,ii);
 }
 sipvpnt_4(58)=sippnt_4(58)-f_1;
 sidppnt_ti_4(58)=y1m8[57];
 ysirt41c(&sipvpnt_4(58),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(58)=fmax(sitvgpnt_4(58),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(58)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10059   New parameters: P, H, T, C, Fi in node: 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(59)=fmax(chkps[0],sippnt_4(59)+y1m8[58]*sidtt_4);
 f_2=y1mtmp[130]*siy28balpnt_4(59)+y1m8[130]*(kf1-siy28balpnt_4(59));
 sifipnt_4(59)=fmax(kf0,fmin(kf1,sifipnt_4(59)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+58]*sitvgpnt_c_4(59,ii);
  f_78+=sicgaspnt_4(59,ii);
  f_2 +=sicgaspnt_4(59,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(59);
 f_5=(simvgpnt_4(59)*y1mhvg8[58]+siy18pnt_4(59,1)*(sihvgpnt_4(59)+
   y1mhvg8[58]*sidtt_4))*sidtt_4;
 siy28hpnt_4(59,1)=(siy28hpnt_4(59,1)+siy18hpnt_4(59,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(59)*y1mhl8[58]+siy18pnt_4(59,2)*(sihlpnt_4(59)+
   y1mhl8[58]*sidtt_4))*sidtt_4;
 siy28hpnt_4(59,2)=(siy28hpnt_4(59,2)+siy18hpnt_4(59,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(59)=fmax(tlmin,sitvgpnt_4(59)+(y1mhvg8[58]/sicpvgpnt_4(59)+f_3)*sidtt_4);
 sitlpnt_4(59)=fmax(tlmin,sitlpnt_4(59)+y1mhl8[58]/sicplpnt_4(59)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(59,ii)=sippnt_4(59)*sicgaspnt_4(59,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(59,ii);
 }
 sipvpnt_4(59)=sippnt_4(59)-f_1;
 sidppnt_ti_4(59)=y1m8[58];
 ysirt41c(&sipvpnt_4(59),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(59)=fmax(sitvgpnt_4(59),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(59)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10060   New parameters: P, H, T, C, Fi in node: 60
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(60)=fmax(chkps[0],sippnt_4(60)+y1m8[59]*sidtt_4);
 f_2=y1mtmp[131]*siy28balpnt_4(60)+y1m8[131]*(kf1-siy28balpnt_4(60));
 sifipnt_4(60)=fmax(kf0,fmin(kf1,sifipnt_4(60)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+59]*sitvgpnt_c_4(60,ii);
  f_78+=sicgaspnt_4(60,ii);
  f_2 +=sicgaspnt_4(60,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(60);
 f_5=(simvgpnt_4(60)*y1mhvg8[59]+siy18pnt_4(60,1)*(sihvgpnt_4(60)+
   y1mhvg8[59]*sidtt_4))*sidtt_4;
 siy28hpnt_4(60,1)=(siy28hpnt_4(60,1)+siy18hpnt_4(60,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(60)*y1mhl8[59]+siy18pnt_4(60,2)*(sihlpnt_4(60)+
   y1mhl8[59]*sidtt_4))*sidtt_4;
 siy28hpnt_4(60,2)=(siy28hpnt_4(60,2)+siy18hpnt_4(60,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(60)=fmax(tlmin,sitvgpnt_4(60)+(y1mhvg8[59]/sicpvgpnt_4(60)+f_3)*sidtt_4);
 sitlpnt_4(60)=fmax(tlmin,sitlpnt_4(60)+y1mhl8[59]/sicplpnt_4(60)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(60,ii)=sippnt_4(60)*sicgaspnt_4(60,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(60,ii);
 }
 sipvpnt_4(60)=sippnt_4(60)-f_1;
 sidppnt_ti_4(60)=y1m8[59];
 ysirt41c(&sipvpnt_4(60),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(60)=fmax(sitvgpnt_4(60),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(60)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10061   New parameters: P, H, T, C, Fi in node: 61
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(61)=fmax(chkps[0],sippnt_4(61)+y1m8[60]*sidtt_4);
 f_2=y1mtmp[132]*siy28balpnt_4(61)+y1m8[132]*(kf1-siy28balpnt_4(61));
 sifipnt_4(61)=fmax(kf0,fmin(kf1,sifipnt_4(61)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+60]*sitvgpnt_c_4(61,ii);
  f_78+=sicgaspnt_4(61,ii);
  f_2 +=sicgaspnt_4(61,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(61);
 f_5=(simvgpnt_4(61)*y1mhvg8[60]+siy18pnt_4(61,1)*(sihvgpnt_4(61)+
   y1mhvg8[60]*sidtt_4))*sidtt_4;
 siy28hpnt_4(61,1)=(siy28hpnt_4(61,1)+siy18hpnt_4(61,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(61)*y1mhl8[60]+siy18pnt_4(61,2)*(sihlpnt_4(61)+
   y1mhl8[60]*sidtt_4))*sidtt_4;
 siy28hpnt_4(61,2)=(siy28hpnt_4(61,2)+siy18hpnt_4(61,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(61)=fmax(tlmin,sitvgpnt_4(61)+(y1mhvg8[60]/sicpvgpnt_4(61)+f_3)*sidtt_4);
 sitlpnt_4(61)=fmax(tlmin,sitlpnt_4(61)+y1mhl8[60]/sicplpnt_4(61)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(61,ii)=sippnt_4(61)*sicgaspnt_4(61,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(61,ii);
 }
 sipvpnt_4(61)=sippnt_4(61)-f_1;
 sidppnt_ti_4(61)=y1m8[60];
 ysirt41c(&sipvpnt_4(61),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(61)=fmax(sitvgpnt_4(61),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(61)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10062   New parameters: P, H, T, C, Fi in node: 62
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(62)=fmax(chkps[0],sippnt_4(62)+y1m8[61]*sidtt_4);
 f_2=y1mtmp[133]*siy28balpnt_4(62)+y1m8[133]*(kf1-siy28balpnt_4(62));
 sifipnt_4(62)=fmax(kf0,fmin(kf1,sifipnt_4(62)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+61]*sitvgpnt_c_4(62,ii);
  f_78+=sicgaspnt_4(62,ii);
  f_2 +=sicgaspnt_4(62,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(62);
 f_5=(simvgpnt_4(62)*y1mhvg8[61]+siy18pnt_4(62,1)*(sihvgpnt_4(62)+
   y1mhvg8[61]*sidtt_4))*sidtt_4;
 siy28hpnt_4(62,1)=(siy28hpnt_4(62,1)+siy18hpnt_4(62,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(62)*y1mhl8[61]+siy18pnt_4(62,2)*(sihlpnt_4(62)+
   y1mhl8[61]*sidtt_4))*sidtt_4;
 siy28hpnt_4(62,2)=(siy28hpnt_4(62,2)+siy18hpnt_4(62,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(62)=fmax(tlmin,sitvgpnt_4(62)+(y1mhvg8[61]/sicpvgpnt_4(62)+f_3)*sidtt_4);
 sitlpnt_4(62)=fmax(tlmin,sitlpnt_4(62)+y1mhl8[61]/sicplpnt_4(62)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(62,ii)=sippnt_4(62)*sicgaspnt_4(62,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(62,ii);
 }
 sipvpnt_4(62)=sippnt_4(62)-f_1;
 sidppnt_ti_4(62)=y1m8[61];
 ysirt41c(&sipvpnt_4(62),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(62)=fmax(sitvgpnt_4(62),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(62)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10063   New parameters: P, H, T, C, Fi in node: 63
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(63)=fmax(chkps[0],sippnt_4(63)+y1m8[62]*sidtt_4);
 f_2=y1mtmp[134]*siy28balpnt_4(63)+y1m8[134]*(kf1-siy28balpnt_4(63));
 sifipnt_4(63)=fmax(kf0,fmin(kf1,sifipnt_4(63)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+62]*sitvgpnt_c_4(63,ii);
  f_78+=sicgaspnt_4(63,ii);
  f_2 +=sicgaspnt_4(63,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(63);
 f_5=(simvgpnt_4(63)*y1mhvg8[62]+siy18pnt_4(63,1)*(sihvgpnt_4(63)+
   y1mhvg8[62]*sidtt_4))*sidtt_4;
 siy28hpnt_4(63,1)=(siy28hpnt_4(63,1)+siy18hpnt_4(63,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(63)*y1mhl8[62]+siy18pnt_4(63,2)*(sihlpnt_4(63)+
   y1mhl8[62]*sidtt_4))*sidtt_4;
 siy28hpnt_4(63,2)=(siy28hpnt_4(63,2)+siy18hpnt_4(63,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(63)=fmax(tlmin,sitvgpnt_4(63)+(y1mhvg8[62]/sicpvgpnt_4(63)+f_3)*sidtt_4);
 sitlpnt_4(63)=fmax(tlmin,sitlpnt_4(63)+y1mhl8[62]/sicplpnt_4(63)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(63,ii)=sippnt_4(63)*sicgaspnt_4(63,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(63,ii);
 }
 sipvpnt_4(63)=sippnt_4(63)-f_1;
 sidppnt_ti_4(63)=y1m8[62];
 ysirt41c(&sipvpnt_4(63),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(63)=fmax(sitvgpnt_4(63),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(63)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10064   New parameters: P, H, T, C, Fi in node: 64
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(64)=fmax(chkps[0],sippnt_4(64)+y1m8[63]*sidtt_4);
 f_2=y1mtmp[135]*siy28balpnt_4(64)+y1m8[135]*(kf1-siy28balpnt_4(64));
 sifipnt_4(64)=fmax(kf0,fmin(kf1,sifipnt_4(64)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+63]*sitvgpnt_c_4(64,ii);
  f_78+=sicgaspnt_4(64,ii);
  f_2 +=sicgaspnt_4(64,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(64);
 f_5=(simvgpnt_4(64)*y1mhvg8[63]+siy18pnt_4(64,1)*(sihvgpnt_4(64)+
   y1mhvg8[63]*sidtt_4))*sidtt_4;
 siy28hpnt_4(64,1)=(siy28hpnt_4(64,1)+siy18hpnt_4(64,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(64)*y1mhl8[63]+siy18pnt_4(64,2)*(sihlpnt_4(64)+
   y1mhl8[63]*sidtt_4))*sidtt_4;
 siy28hpnt_4(64,2)=(siy28hpnt_4(64,2)+siy18hpnt_4(64,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(64)=fmax(tlmin,sitvgpnt_4(64)+(y1mhvg8[63]/sicpvgpnt_4(64)+f_3)*sidtt_4);
 sitlpnt_4(64)=fmax(tlmin,sitlpnt_4(64)+y1mhl8[63]/sicplpnt_4(64)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(64,ii)=sippnt_4(64)*sicgaspnt_4(64,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(64,ii);
 }
 sipvpnt_4(64)=sippnt_4(64)-f_1;
 sidppnt_ti_4(64)=y1m8[63];
 ysirt41c(&sipvpnt_4(64),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(64)=fmax(sitvgpnt_4(64),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(64)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10065   New parameters: P, H, T, C, Fi in node: 65
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(65)=fmax(chkps[0],sippnt_4(65)+y1m8[64]*sidtt_4);
 f_2=y1mtmp[136]*siy28balpnt_4(65)+y1m8[136]*(kf1-siy28balpnt_4(65));
 sifipnt_4(65)=fmax(kf0,fmin(kf1,sifipnt_4(65)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+64]*sitvgpnt_c_4(65,ii);
  f_78+=sicgaspnt_4(65,ii);
  f_2 +=sicgaspnt_4(65,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(65);
 f_5=(simvgpnt_4(65)*y1mhvg8[64]+siy18pnt_4(65,1)*(sihvgpnt_4(65)+
   y1mhvg8[64]*sidtt_4))*sidtt_4;
 siy28hpnt_4(65,1)=(siy28hpnt_4(65,1)+siy18hpnt_4(65,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(65)*y1mhl8[64]+siy18pnt_4(65,2)*(sihlpnt_4(65)+
   y1mhl8[64]*sidtt_4))*sidtt_4;
 siy28hpnt_4(65,2)=(siy28hpnt_4(65,2)+siy18hpnt_4(65,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(65)=fmax(tlmin,sitvgpnt_4(65)+(y1mhvg8[64]/sicpvgpnt_4(65)+f_3)*sidtt_4);
 sitlpnt_4(65)=fmax(tlmin,sitlpnt_4(65)+y1mhl8[64]/sicplpnt_4(65)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(65,ii)=sippnt_4(65)*sicgaspnt_4(65,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(65,ii);
 }
 sipvpnt_4(65)=sippnt_4(65)-f_1;
 sidppnt_ti_4(65)=y1m8[64];
 ysirt41c(&sipvpnt_4(65),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(65)=fmax(sitvgpnt_4(65),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(65)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10066   New parameters: P, H, T, C, Fi in node: 66
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(66)=fmax(chkps[0],sippnt_4(66)+y1m8[65]*sidtt_4);
 f_2=y1mtmp[137]*siy28balpnt_4(66)+y1m8[137]*(kf1-siy28balpnt_4(66));
 sifipnt_4(66)=fmax(kf0,fmin(kf1,sifipnt_4(66)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+65]*sitvgpnt_c_4(66,ii);
  f_78+=sicgaspnt_4(66,ii);
  f_2 +=sicgaspnt_4(66,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(66);
 f_5=(simvgpnt_4(66)*y1mhvg8[65]+siy18pnt_4(66,1)*(sihvgpnt_4(66)+
   y1mhvg8[65]*sidtt_4))*sidtt_4;
 siy28hpnt_4(66,1)=(siy28hpnt_4(66,1)+siy18hpnt_4(66,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(66)*y1mhl8[65]+siy18pnt_4(66,2)*(sihlpnt_4(66)+
   y1mhl8[65]*sidtt_4))*sidtt_4;
 siy28hpnt_4(66,2)=(siy28hpnt_4(66,2)+siy18hpnt_4(66,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(66)=fmax(tlmin,sitvgpnt_4(66)+(y1mhvg8[65]/sicpvgpnt_4(66)+f_3)*sidtt_4);
 sitlpnt_4(66)=fmax(tlmin,sitlpnt_4(66)+y1mhl8[65]/sicplpnt_4(66)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(66,ii)=sippnt_4(66)*sicgaspnt_4(66,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(66,ii);
 }
 sipvpnt_4(66)=sippnt_4(66)-f_1;
 sidppnt_ti_4(66)=y1m8[65];
 ysirt41c(&sipvpnt_4(66),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(66)=fmax(sitvgpnt_4(66),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(66)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10067   New parameters: P, H, T, C, Fi in node: 67
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(67)=fmax(chkps[0],sippnt_4(67)+y1m8[66]*sidtt_4);
 f_2=y1mtmp[138]*siy28balpnt_4(67)+y1m8[138]*(kf1-siy28balpnt_4(67));
 sifipnt_4(67)=fmax(kf0,fmin(kf1,sifipnt_4(67)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+66]*sitvgpnt_c_4(67,ii);
  f_78+=sicgaspnt_4(67,ii);
  f_2 +=sicgaspnt_4(67,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(67);
 f_5=(simvgpnt_4(67)*y1mhvg8[66]+siy18pnt_4(67,1)*(sihvgpnt_4(67)+
   y1mhvg8[66]*sidtt_4))*sidtt_4;
 siy28hpnt_4(67,1)=(siy28hpnt_4(67,1)+siy18hpnt_4(67,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(67)*y1mhl8[66]+siy18pnt_4(67,2)*(sihlpnt_4(67)+
   y1mhl8[66]*sidtt_4))*sidtt_4;
 siy28hpnt_4(67,2)=(siy28hpnt_4(67,2)+siy18hpnt_4(67,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(67)=fmax(tlmin,sitvgpnt_4(67)+(y1mhvg8[66]/sicpvgpnt_4(67)+f_3)*sidtt_4);
 sitlpnt_4(67)=fmax(tlmin,sitlpnt_4(67)+y1mhl8[66]/sicplpnt_4(67)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(67,ii)=sippnt_4(67)*sicgaspnt_4(67,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(67,ii);
 }
 sipvpnt_4(67)=sippnt_4(67)-f_1;
 sidppnt_ti_4(67)=y1m8[66];
 ysirt41c(&sipvpnt_4(67),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(67)=fmax(sitvgpnt_4(67),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(67)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10068   New parameters: P, H, T, C, Fi in node: 68
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(68)=fmax(chkps[0],sippnt_4(68)+y1m8[67]*sidtt_4);
 f_2=y1mtmp[139]*siy28balpnt_4(68)+y1m8[139]*(kf1-siy28balpnt_4(68));
 sifipnt_4(68)=fmax(kf0,fmin(kf1,sifipnt_4(68)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+67]*sitvgpnt_c_4(68,ii);
  f_78+=sicgaspnt_4(68,ii);
  f_2 +=sicgaspnt_4(68,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(68);
 f_5=(simvgpnt_4(68)*y1mhvg8[67]+siy18pnt_4(68,1)*(sihvgpnt_4(68)+
   y1mhvg8[67]*sidtt_4))*sidtt_4;
 siy28hpnt_4(68,1)=(siy28hpnt_4(68,1)+siy18hpnt_4(68,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(68)*y1mhl8[67]+siy18pnt_4(68,2)*(sihlpnt_4(68)+
   y1mhl8[67]*sidtt_4))*sidtt_4;
 siy28hpnt_4(68,2)=(siy28hpnt_4(68,2)+siy18hpnt_4(68,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(68)=fmax(tlmin,sitvgpnt_4(68)+(y1mhvg8[67]/sicpvgpnt_4(68)+f_3)*sidtt_4);
 sitlpnt_4(68)=fmax(tlmin,sitlpnt_4(68)+y1mhl8[67]/sicplpnt_4(68)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(68,ii)=sippnt_4(68)*sicgaspnt_4(68,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(68,ii);
 }
 sipvpnt_4(68)=sippnt_4(68)-f_1;
 sidppnt_ti_4(68)=y1m8[67];
 ysirt41c(&sipvpnt_4(68),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(68)=fmax(sitvgpnt_4(68),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(68)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10069   New parameters: P, H, T, C, Fi in node: 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(69)=fmax(chkps[0],sippnt_4(69)+y1m8[68]*sidtt_4);
 f_2=y1mtmp[140]*siy28balpnt_4(69)+y1m8[140]*(kf1-siy28balpnt_4(69));
 sifipnt_4(69)=fmax(kf0,fmin(kf1,sifipnt_4(69)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+68]*sitvgpnt_c_4(69,ii);
  f_78+=sicgaspnt_4(69,ii);
  f_2 +=sicgaspnt_4(69,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(69);
 f_5=(simvgpnt_4(69)*y1mhvg8[68]+siy18pnt_4(69,1)*(sihvgpnt_4(69)+
   y1mhvg8[68]*sidtt_4))*sidtt_4;
 siy28hpnt_4(69,1)=(siy28hpnt_4(69,1)+siy18hpnt_4(69,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(69)*y1mhl8[68]+siy18pnt_4(69,2)*(sihlpnt_4(69)+
   y1mhl8[68]*sidtt_4))*sidtt_4;
 siy28hpnt_4(69,2)=(siy28hpnt_4(69,2)+siy18hpnt_4(69,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(69)=fmax(tlmin,sitvgpnt_4(69)+(y1mhvg8[68]/sicpvgpnt_4(69)+f_3)*sidtt_4);
 sitlpnt_4(69)=fmax(tlmin,sitlpnt_4(69)+y1mhl8[68]/sicplpnt_4(69)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(69,ii)=sippnt_4(69)*sicgaspnt_4(69,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(69,ii);
 }
 sipvpnt_4(69)=sippnt_4(69)-f_1;
 sidppnt_ti_4(69)=y1m8[68];
 ysirt41c(&sipvpnt_4(69),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(69)=fmax(sitvgpnt_4(69),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(69)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10070   New parameters: P, H, T, C, Fi in node: 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_4(70)=fmax(chkps[0],sippnt_4(70)+y1m8[69]*sidtt_4);
 f_2=y1mtmp[141]*siy28balpnt_4(70)+y1m8[141]*(kf1-siy28balpnt_4(70));
 sifipnt_4(70)=fmax(kf0,fmin(kf1,sifipnt_4(70)+f_2*sidtt_4));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*72+69]*sitvgpnt_c_4(70,ii);
  f_78+=sicgaspnt_4(70,ii);
  f_2 +=sicgaspnt_4(70,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_4(70);
 f_5=(simvgpnt_4(70)*y1mhvg8[69]+siy18pnt_4(70,1)*(sihvgpnt_4(70)+
   y1mhvg8[69]*sidtt_4))*sidtt_4;
 siy28hpnt_4(70,1)=(siy28hpnt_4(70,1)+siy18hpnt_4(70,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlpnt_4(70)*y1mhl8[69]+siy18pnt_4(70,2)*(sihlpnt_4(70)+
   y1mhl8[69]*sidtt_4))*sidtt_4;
 siy28hpnt_4(70,2)=(siy28hpnt_4(70,2)+siy18hpnt_4(70,2)*sidtt_4-f_5)*siksnap_4;
 sitvgpnt_4(70)=fmax(tlmin,sitvgpnt_4(70)+(y1mhvg8[69]/sicpvgpnt_4(70)+f_3)*sidtt_4);
 sitlpnt_4(70)=fmax(tlmin,sitlpnt_4(70)+y1mhl8[69]/sicplpnt_4(70)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_4(70,ii)=sippnt_4(70)*sicgaspnt_4(70,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_4(70,ii);
 }
 sipvpnt_4(70)=sippnt_4(70)-f_1;
 sidppnt_ti_4(70)=y1m8[69];
 ysirt41c(&sipvpnt_4(70),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_4(70)=fmax(sitvgpnt_4(70),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_4(70)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10071   New parameters: P, H, T, C, Fi in tank: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_4(1)*sikwncvol_4(1)/(sisvolne_4(1)*sidvgvol_4(1)+kfp01);
 silphvolne_4(1)=fmin(kf1,sifilvolne_4(1)*f_1)*siztank_4(1);
 f_5=(simvgvol_4(1)*y1mhvg8[70]+siy18vol_4(1,1)*(sihvgvol_4(1)+
   y1mhvg8[70]*sidtt_4))*sidtt_4;
 siy28hvol_4(1,1)=(siy28hvol_4(1,1)+siy18hvol_4(1,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlvol_4(1)*y1mhl8[70]+siy18vol_4(1,2)*(sihlvol_4(1)+
   y1mhl8[70]*sidtt_4))*sidtt_4;
 siy28hvol_4(1,2)=(siy28hvol_4(1,2)+siy18hvol_4(1,2)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlvolne_4(1)*y1mhl8[72]+siy18vol_4(1,3)*(sihlvolne_4(1)+
   y1mhl8[72]*sidtt_4))*sidtt_4;
 siy28hvol_4(1,3)=(siy28hvol_4(1,3)+siy18hvol_4(1,3)*sidtt_4-f_5)*siksnap_4;
 sifilvolne_4(1)=fmax(kf0,fmin(kf1,sifilvolne_4(1)+y1mtmp[144]*sidtt_4));
 sifivol_4(1)=fmax(kf0,fmin(kf1-sifilvolne_4(1),sifivol_4(1)+y1mtmp[142]*sidtt_4));
 sipvol_4(1)=fmax(chkps[0],sipvol_4(1)+y1m8[70]*sidtt_4);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*72+70]*sitvgvol_c_4(1,ii);
  f_78+=sicgasvol_4(1,ii);
  f_2 +=sicgasvol_4(1,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_4(1);
 sitvgvol_4(1)+=(y1mhvg8[70]/sicpvgvol_4(1)+f_3)*sidtt_4;
 sitlvol_4(1)=fmax(tlmin,sitlvol_4(1)+y1mhl8[70]/sicplvol_4(1)*sidtt_4);
 sitlvolne_4(1)=fmax(tlmin,sitlvolne_4(1)+y1mhl8[72]/sicplvolne_4(1)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_4(1,ii)=sipvol_4(1)*sicgasvol_4(1,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_4(1,ii);
 }
 sipvvol_4(1)=sipvol_4(1)-f_1;
 ysirt41c(&sipvvol_4(1),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_4(1)/chkps[knsv-1]));
 sitvgvol_4(1)=fmax(sitvgvol_4(1),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_4(1)=y1m8[70];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsimstank32_s&&(sitimerv_4(1)>4)) {
  yp:rsimstank32_s=0;
  yp:fsimstank32_s=yp:rsimstank32_s;
  ypxfsimstank32_l=silvolne_4(1);
  siksnap_4=kf1;
  sitimerv_4(1)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10072   New parameters: P, H, T, C, Fi in tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_4(2)*sikwncvol_4(2)/(sisvolne_4(2)*sidvgvol_4(2)+kfp01);
 silphvolne_4(2)=fmin(kf1,sifilvolne_4(2)*f_1)*siztank_4(2);
 f_5=(simvgvol_4(2)*y1mhvg8[71]+siy18vol_4(2,1)*(sihvgvol_4(2)+
   y1mhvg8[71]*sidtt_4))*sidtt_4;
 siy28hvol_4(2,1)=(siy28hvol_4(2,1)+siy18hvol_4(2,1)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlvol_4(2)*y1mhl8[71]+siy18vol_4(2,2)*(sihlvol_4(2)+
   y1mhl8[71]*sidtt_4))*sidtt_4;
 siy28hvol_4(2,2)=(siy28hvol_4(2,2)+siy18hvol_4(2,2)*sidtt_4-f_5)*siksnap_4;
 f_5=(simlvolne_4(2)*y1mhl8[73]+siy18vol_4(2,3)*(sihlvolne_4(2)+
   y1mhl8[73]*sidtt_4))*sidtt_4;
 siy28hvol_4(2,3)=(siy28hvol_4(2,3)+siy18hvol_4(2,3)*sidtt_4-f_5)*siksnap_4;
 sifilvolne_4(2)=fmax(kf0,fmin(kf1,sifilvolne_4(2)+y1mtmp[145]*sidtt_4));
 sifivol_4(2)=fmax(kf0,fmin(kf1-sifilvolne_4(2),sifivol_4(2)+y1mtmp[143]*sidtt_4));
 sipvol_4(2)=fmax(chkps[0],sipvol_4(2)+y1m8[71]*sidtt_4);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*72+71]*sitvgvol_c_4(2,ii);
  f_78+=sicgasvol_4(2,ii);
  f_2 +=sicgasvol_4(2,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_4(2);
 sitvgvol_4(2)+=(y1mhvg8[71]/sicpvgvol_4(2)+f_3)*sidtt_4;
 sitlvol_4(2)=fmax(tlmin,sitlvol_4(2)+y1mhl8[71]/sicplvol_4(2)*sidtt_4);
 sitlvolne_4(2)=fmax(tlmin,sitlvolne_4(2)+y1mhl8[73]/sicplvolne_4(2)*sidtt_4);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_4(2,ii)=sipvol_4(2)*sicgasvol_4(2,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_4(2,ii);
 }
 sipvvol_4(2)=sipvol_4(2)-f_1;
 ysirt41c(&sipvvol_4(2),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_4(2)/chkps[knsv-1]));
 sitvgvol_4(2)=fmax(sitvgvol_4(2),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_4(2)=y1m8[71];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsimstank33_s&&(sitimerv_4(2)>4)) {
  yp:rsimstank33_s=0;
  yp:fsimstank33_s=yp:rsimstank33_s;
  ypxfsimstank33_l=silvolne_4(2);
  siksnap_4=kf1;
  sitimerv_4(2)=0;
 }
}

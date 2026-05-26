/*program ssiphc3 */
/*module ysirt41c */
/*module yswas4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiphc3.h"
/*global sidtt_3 */
/*global siksnap_3 */
/*global sippnt_3 */
/*global sifipnt_3 */
/*global simvgpnt_3 */
/*global sihvgpnt_3 */
/*global siy18pnt_3 */
/*global siy28hpnt_3 */
/*global siy28balpnt_3 */
/*global siy18hpnt_3 */
/*global simlpnt_3 */
/*global sihlpnt_3 */
/*global sitvgpnt_c_3 */
/*global sitvgpnt_3 */
/*global sicpvgpnt_3 */
/*global sitlpnt_3 */
/*global sicplpnt_3 */
/*global sipvpnt_3 */
/*global sirvpnt_3 */
/*global sicgaspnt_3 */
/*global sipgaspnt_3 */
/*global sidppnt_ti_3 */
/*global sitimerv_3 */
/*global silvolne_3 */
/*global silphvolne_3 */
/*global sifncvol_3 */
/*global sikwncvol_3 */
/*global sisvolne_3 */
/*global sifilvolne_3 */
/*global sidvgvol_3 */
/*global sitvgvol_3 */
/*global sipvvol_3 */
/*global sitlvolne_3 */
/*global sitvolsp_3 */
/*global sipgasvol_3 */
/*global sicgasvol_3 */
/*global sirvvol_3 */
/*global sicplvolne_3 */
/*global sicplvol_3 */
/*global sicpvgvol_3 */
/*global sitvgvol_c_3 */
/*global sipvol_3 */
/*global sitlvol_3 */
/*global sitvols_3 */
/*global sifilvolne_3 */
/*global sifivol_3 */
/*global siy28hvol_3 */
/*global siy18hvol_3 */
/*global siy18vol_3 */
/*global siy28vol_3 */
/*global simlvolne_3 */
/*global sihlvol_3 */
/*global sihlvolne_3 */
/*global simlvol_3 */
/*global sihvgvol_3 */
/*global simvgvol_3 */
/*global siztank_3 */
/*global sidpvol_ti_3 */
/*global yp:rsix0tj30b001_s */
/*global yp:fsix0tj30b001_s */
/*global ypxfsix0tj30b001_l */
/*global yp:rsix0tj10b001_s */
/*global yp:fsix0tj10b001_s */
/*global ypxfsix0tj10b001_l */
/*global yp:rsix0tq10b001_s */
/*global yp:fsix0tq10b001_s */
/*global ypxfsix0tq10b001_l */
/*global yp:rsix0tq44b001_s */
/*global yp:fsix0tq44b001_s */
/*global ypxfsix0tq44b001_l */
/*global yp:rsitqrestank02_s */
/*global yp:fsitqrestank02_s */
/*global ypxfsitqrestank02_l */
/*global yp:rsitqrestank01_s */
/*global yp:fsitqrestank01_s */
/*global ypxfsitqrestank01_l */
/*global yp:rsix0tq20b001_s */
/*global yp:fsix0tq20b001_s */
/*global ypxfsix0tq20b001_l */
/*global yp:rsix0tj20b001_s */
/*global yp:fsix0tj20b001_s */
/*global ypxfsix0tj20b001_l */
/*global yp:rsix0tj20b002_s */
/*global yp:fsix0tj20b002_s */
/*global ypxfsix0tj20b002_l */
/*global yp:rsix0tq30b001_s */
/*global yp:fsix0tq30b001_s */
/*global ypxfsix0tq30b001_l */
/*global yp:rsitqrestank003_s */
/*global yp:fsitqrestank003_s */
/*global ypxfsitqrestank003_l */
/*global yp:rsitqrestank004_s */
/*global yp:fsitqrestank004_s */
/*global ypxfsitqrestank004_l */
 void ssiphc3(double *y1m8,double *y1mtmp,double *y1mhvg8,double *y1mhl8,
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
 sippnt_3(1)=fmax(chkps[0],sippnt_3(1)+y1m8[0]*sidtt_3);
 f_2=y1mtmp[219]*siy28balpnt_3(1)+y1m8[219]*(kf1-siy28balpnt_3(1));
 sifipnt_3(1)=fmax(kf0,fmin(kf1,sifipnt_3(1)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+0]*sitvgpnt_c_3(1,ii);
  f_78+=sicgaspnt_3(1,ii);
  f_2 +=sicgaspnt_3(1,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(1);
 f_5=(simvgpnt_3(1)*y1mhvg8[0]+siy18pnt_3(1,1)*(sihvgpnt_3(1)+
   y1mhvg8[0]*sidtt_3))*sidtt_3;
 siy28hpnt_3(1,1)=(siy28hpnt_3(1,1)+siy18hpnt_3(1,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(1)*y1mhl8[0]+siy18pnt_3(1,2)*(sihlpnt_3(1)+
   y1mhl8[0]*sidtt_3))*sidtt_3;
 siy28hpnt_3(1,2)=(siy28hpnt_3(1,2)+siy18hpnt_3(1,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(1)=fmax(tlmin,sitvgpnt_3(1)+(y1mhvg8[0]/sicpvgpnt_3(1)+f_3)*sidtt_3);
 sitlpnt_3(1)=fmax(tlmin,sitlpnt_3(1)+y1mhl8[0]/sicplpnt_3(1)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(1,ii)=sippnt_3(1)*sicgaspnt_3(1,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(1,ii);
 }
 sipvpnt_3(1)=sippnt_3(1)-f_1;
 sidppnt_ti_3(1)=y1m8[0];
 ysirt41c(&sipvpnt_3(1),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(1)=fmax(sitvgpnt_3(1),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(1)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002   New parameters: P, H, T, C, Fi in node: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(2)=fmax(chkps[0],sippnt_3(2)+y1m8[1]*sidtt_3);
 f_2=y1mtmp[220]*siy28balpnt_3(2)+y1m8[220]*(kf1-siy28balpnt_3(2));
 sifipnt_3(2)=fmax(kf0,fmin(kf1,sifipnt_3(2)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+1]*sitvgpnt_c_3(2,ii);
  f_78+=sicgaspnt_3(2,ii);
  f_2 +=sicgaspnt_3(2,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(2);
 f_5=(simvgpnt_3(2)*y1mhvg8[1]+siy18pnt_3(2,1)*(sihvgpnt_3(2)+
   y1mhvg8[1]*sidtt_3))*sidtt_3;
 siy28hpnt_3(2,1)=(siy28hpnt_3(2,1)+siy18hpnt_3(2,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(2)*y1mhl8[1]+siy18pnt_3(2,2)*(sihlpnt_3(2)+
   y1mhl8[1]*sidtt_3))*sidtt_3;
 siy28hpnt_3(2,2)=(siy28hpnt_3(2,2)+siy18hpnt_3(2,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(2)=fmax(tlmin,sitvgpnt_3(2)+(y1mhvg8[1]/sicpvgpnt_3(2)+f_3)*sidtt_3);
 sitlpnt_3(2)=fmax(tlmin,sitlpnt_3(2)+y1mhl8[1]/sicplpnt_3(2)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(2,ii)=sippnt_3(2)*sicgaspnt_3(2,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(2,ii);
 }
 sipvpnt_3(2)=sippnt_3(2)-f_1;
 sidppnt_ti_3(2)=y1m8[1];
 ysirt41c(&sipvpnt_3(2),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(2)=fmax(sitvgpnt_3(2),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(2)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003   New parameters: P, H, T, C, Fi in node: 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(3)=fmax(chkps[0],sippnt_3(3)+y1m8[2]*sidtt_3);
 f_2=y1mtmp[221]*siy28balpnt_3(3)+y1m8[221]*(kf1-siy28balpnt_3(3));
 sifipnt_3(3)=fmax(kf0,fmin(kf1,sifipnt_3(3)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+2]*sitvgpnt_c_3(3,ii);
  f_78+=sicgaspnt_3(3,ii);
  f_2 +=sicgaspnt_3(3,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(3);
 f_5=(simvgpnt_3(3)*y1mhvg8[2]+siy18pnt_3(3,1)*(sihvgpnt_3(3)+
   y1mhvg8[2]*sidtt_3))*sidtt_3;
 siy28hpnt_3(3,1)=(siy28hpnt_3(3,1)+siy18hpnt_3(3,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(3)*y1mhl8[2]+siy18pnt_3(3,2)*(sihlpnt_3(3)+
   y1mhl8[2]*sidtt_3))*sidtt_3;
 siy28hpnt_3(3,2)=(siy28hpnt_3(3,2)+siy18hpnt_3(3,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(3)=fmax(tlmin,sitvgpnt_3(3)+(y1mhvg8[2]/sicpvgpnt_3(3)+f_3)*sidtt_3);
 sitlpnt_3(3)=fmax(tlmin,sitlpnt_3(3)+y1mhl8[2]/sicplpnt_3(3)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(3,ii)=sippnt_3(3)*sicgaspnt_3(3,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(3,ii);
 }
 sipvpnt_3(3)=sippnt_3(3)-f_1;
 sidppnt_ti_3(3)=y1m8[2];
 ysirt41c(&sipvpnt_3(3),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(3)=fmax(sitvgpnt_3(3),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(3)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004   New parameters: P, H, T, C, Fi in node: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(4)=fmax(chkps[0],sippnt_3(4)+y1m8[3]*sidtt_3);
 f_2=y1mtmp[222]*siy28balpnt_3(4)+y1m8[222]*(kf1-siy28balpnt_3(4));
 sifipnt_3(4)=fmax(kf0,fmin(kf1,sifipnt_3(4)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+3]*sitvgpnt_c_3(4,ii);
  f_78+=sicgaspnt_3(4,ii);
  f_2 +=sicgaspnt_3(4,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(4);
 f_5=(simvgpnt_3(4)*y1mhvg8[3]+siy18pnt_3(4,1)*(sihvgpnt_3(4)+
   y1mhvg8[3]*sidtt_3))*sidtt_3;
 siy28hpnt_3(4,1)=(siy28hpnt_3(4,1)+siy18hpnt_3(4,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(4)*y1mhl8[3]+siy18pnt_3(4,2)*(sihlpnt_3(4)+
   y1mhl8[3]*sidtt_3))*sidtt_3;
 siy28hpnt_3(4,2)=(siy28hpnt_3(4,2)+siy18hpnt_3(4,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(4)=fmax(tlmin,sitvgpnt_3(4)+(y1mhvg8[3]/sicpvgpnt_3(4)+f_3)*sidtt_3);
 sitlpnt_3(4)=fmax(tlmin,sitlpnt_3(4)+y1mhl8[3]/sicplpnt_3(4)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(4,ii)=sippnt_3(4)*sicgaspnt_3(4,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(4,ii);
 }
 sipvpnt_3(4)=sippnt_3(4)-f_1;
 sidppnt_ti_3(4)=y1m8[3];
 ysirt41c(&sipvpnt_3(4),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(4)=fmax(sitvgpnt_3(4),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(4)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005   New parameters: P, H, T, C, Fi in node: 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(5)=fmax(chkps[0],sippnt_3(5)+y1m8[4]*sidtt_3);
 f_2=y1mtmp[223]*siy28balpnt_3(5)+y1m8[223]*(kf1-siy28balpnt_3(5));
 sifipnt_3(5)=fmax(kf0,fmin(kf1,sifipnt_3(5)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+4]*sitvgpnt_c_3(5,ii);
  f_78+=sicgaspnt_3(5,ii);
  f_2 +=sicgaspnt_3(5,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(5);
 f_5=(simvgpnt_3(5)*y1mhvg8[4]+siy18pnt_3(5,1)*(sihvgpnt_3(5)+
   y1mhvg8[4]*sidtt_3))*sidtt_3;
 siy28hpnt_3(5,1)=(siy28hpnt_3(5,1)+siy18hpnt_3(5,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(5)*y1mhl8[4]+siy18pnt_3(5,2)*(sihlpnt_3(5)+
   y1mhl8[4]*sidtt_3))*sidtt_3;
 siy28hpnt_3(5,2)=(siy28hpnt_3(5,2)+siy18hpnt_3(5,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(5)=fmax(tlmin,sitvgpnt_3(5)+(y1mhvg8[4]/sicpvgpnt_3(5)+f_3)*sidtt_3);
 sitlpnt_3(5)=fmax(tlmin,sitlpnt_3(5)+y1mhl8[4]/sicplpnt_3(5)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(5,ii)=sippnt_3(5)*sicgaspnt_3(5,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(5,ii);
 }
 sipvpnt_3(5)=sippnt_3(5)-f_1;
 sidppnt_ti_3(5)=y1m8[4];
 ysirt41c(&sipvpnt_3(5),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(5)=fmax(sitvgpnt_3(5),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(5)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006   New parameters: P, H, T, C, Fi in node: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(6)=fmax(chkps[0],sippnt_3(6)+y1m8[5]*sidtt_3);
 f_2=y1mtmp[224]*siy28balpnt_3(6)+y1m8[224]*(kf1-siy28balpnt_3(6));
 sifipnt_3(6)=fmax(kf0,fmin(kf1,sifipnt_3(6)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+5]*sitvgpnt_c_3(6,ii);
  f_78+=sicgaspnt_3(6,ii);
  f_2 +=sicgaspnt_3(6,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(6);
 f_5=(simvgpnt_3(6)*y1mhvg8[5]+siy18pnt_3(6,1)*(sihvgpnt_3(6)+
   y1mhvg8[5]*sidtt_3))*sidtt_3;
 siy28hpnt_3(6,1)=(siy28hpnt_3(6,1)+siy18hpnt_3(6,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(6)*y1mhl8[5]+siy18pnt_3(6,2)*(sihlpnt_3(6)+
   y1mhl8[5]*sidtt_3))*sidtt_3;
 siy28hpnt_3(6,2)=(siy28hpnt_3(6,2)+siy18hpnt_3(6,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(6)=fmax(tlmin,sitvgpnt_3(6)+(y1mhvg8[5]/sicpvgpnt_3(6)+f_3)*sidtt_3);
 sitlpnt_3(6)=fmax(tlmin,sitlpnt_3(6)+y1mhl8[5]/sicplpnt_3(6)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(6,ii)=sippnt_3(6)*sicgaspnt_3(6,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(6,ii);
 }
 sipvpnt_3(6)=sippnt_3(6)-f_1;
 sidppnt_ti_3(6)=y1m8[5];
 ysirt41c(&sipvpnt_3(6),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(6)=fmax(sitvgpnt_3(6),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(6)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007   New parameters: P, H, T, C, Fi in node: 7
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(7)=fmax(chkps[0],sippnt_3(7)+y1m8[6]*sidtt_3);
 f_2=y1mtmp[225]*siy28balpnt_3(7)+y1m8[225]*(kf1-siy28balpnt_3(7));
 sifipnt_3(7)=fmax(kf0,fmin(kf1,sifipnt_3(7)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+6]*sitvgpnt_c_3(7,ii);
  f_78+=sicgaspnt_3(7,ii);
  f_2 +=sicgaspnt_3(7,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(7);
 f_5=(simvgpnt_3(7)*y1mhvg8[6]+siy18pnt_3(7,1)*(sihvgpnt_3(7)+
   y1mhvg8[6]*sidtt_3))*sidtt_3;
 siy28hpnt_3(7,1)=(siy28hpnt_3(7,1)+siy18hpnt_3(7,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(7)*y1mhl8[6]+siy18pnt_3(7,2)*(sihlpnt_3(7)+
   y1mhl8[6]*sidtt_3))*sidtt_3;
 siy28hpnt_3(7,2)=(siy28hpnt_3(7,2)+siy18hpnt_3(7,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(7)=fmax(tlmin,sitvgpnt_3(7)+(y1mhvg8[6]/sicpvgpnt_3(7)+f_3)*sidtt_3);
 sitlpnt_3(7)=fmax(tlmin,sitlpnt_3(7)+y1mhl8[6]/sicplpnt_3(7)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(7,ii)=sippnt_3(7)*sicgaspnt_3(7,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(7,ii);
 }
 sipvpnt_3(7)=sippnt_3(7)-f_1;
 sidppnt_ti_3(7)=y1m8[6];
 ysirt41c(&sipvpnt_3(7),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(7)=fmax(sitvgpnt_3(7),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(7)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008   New parameters: P, H, T, C, Fi in node: 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(8)=fmax(chkps[0],sippnt_3(8)+y1m8[7]*sidtt_3);
 f_2=y1mtmp[226]*siy28balpnt_3(8)+y1m8[226]*(kf1-siy28balpnt_3(8));
 sifipnt_3(8)=fmax(kf0,fmin(kf1,sifipnt_3(8)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+7]*sitvgpnt_c_3(8,ii);
  f_78+=sicgaspnt_3(8,ii);
  f_2 +=sicgaspnt_3(8,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(8);
 f_5=(simvgpnt_3(8)*y1mhvg8[7]+siy18pnt_3(8,1)*(sihvgpnt_3(8)+
   y1mhvg8[7]*sidtt_3))*sidtt_3;
 siy28hpnt_3(8,1)=(siy28hpnt_3(8,1)+siy18hpnt_3(8,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(8)*y1mhl8[7]+siy18pnt_3(8,2)*(sihlpnt_3(8)+
   y1mhl8[7]*sidtt_3))*sidtt_3;
 siy28hpnt_3(8,2)=(siy28hpnt_3(8,2)+siy18hpnt_3(8,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(8)=fmax(tlmin,sitvgpnt_3(8)+(y1mhvg8[7]/sicpvgpnt_3(8)+f_3)*sidtt_3);
 sitlpnt_3(8)=fmax(tlmin,sitlpnt_3(8)+y1mhl8[7]/sicplpnt_3(8)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(8,ii)=sippnt_3(8)*sicgaspnt_3(8,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(8,ii);
 }
 sipvpnt_3(8)=sippnt_3(8)-f_1;
 sidppnt_ti_3(8)=y1m8[7];
 ysirt41c(&sipvpnt_3(8),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(8)=fmax(sitvgpnt_3(8),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(8)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009   New parameters: P, H, T, C, Fi in node: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(9)=fmax(chkps[0],sippnt_3(9)+y1m8[8]*sidtt_3);
 f_2=y1mtmp[227]*siy28balpnt_3(9)+y1m8[227]*(kf1-siy28balpnt_3(9));
 sifipnt_3(9)=fmax(kf0,fmin(kf1,sifipnt_3(9)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+8]*sitvgpnt_c_3(9,ii);
  f_78+=sicgaspnt_3(9,ii);
  f_2 +=sicgaspnt_3(9,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(9);
 f_5=(simvgpnt_3(9)*y1mhvg8[8]+siy18pnt_3(9,1)*(sihvgpnt_3(9)+
   y1mhvg8[8]*sidtt_3))*sidtt_3;
 siy28hpnt_3(9,1)=(siy28hpnt_3(9,1)+siy18hpnt_3(9,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(9)*y1mhl8[8]+siy18pnt_3(9,2)*(sihlpnt_3(9)+
   y1mhl8[8]*sidtt_3))*sidtt_3;
 siy28hpnt_3(9,2)=(siy28hpnt_3(9,2)+siy18hpnt_3(9,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(9)=fmax(tlmin,sitvgpnt_3(9)+(y1mhvg8[8]/sicpvgpnt_3(9)+f_3)*sidtt_3);
 sitlpnt_3(9)=fmax(tlmin,sitlpnt_3(9)+y1mhl8[8]/sicplpnt_3(9)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(9,ii)=sippnt_3(9)*sicgaspnt_3(9,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(9,ii);
 }
 sipvpnt_3(9)=sippnt_3(9)-f_1;
 sidppnt_ti_3(9)=y1m8[8];
 ysirt41c(&sipvpnt_3(9),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(9)=fmax(sitvgpnt_3(9),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(9)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010   New parameters: P, H, T, C, Fi in node: 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(10)=fmax(chkps[0],sippnt_3(10)+y1m8[9]*sidtt_3);
 f_2=y1mtmp[228]*siy28balpnt_3(10)+y1m8[228]*(kf1-siy28balpnt_3(10));
 sifipnt_3(10)=fmax(kf0,fmin(kf1,sifipnt_3(10)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+9]*sitvgpnt_c_3(10,ii);
  f_78+=sicgaspnt_3(10,ii);
  f_2 +=sicgaspnt_3(10,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(10);
 f_5=(simvgpnt_3(10)*y1mhvg8[9]+siy18pnt_3(10,1)*(sihvgpnt_3(10)+
   y1mhvg8[9]*sidtt_3))*sidtt_3;
 siy28hpnt_3(10,1)=(siy28hpnt_3(10,1)+siy18hpnt_3(10,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(10)*y1mhl8[9]+siy18pnt_3(10,2)*(sihlpnt_3(10)+
   y1mhl8[9]*sidtt_3))*sidtt_3;
 siy28hpnt_3(10,2)=(siy28hpnt_3(10,2)+siy18hpnt_3(10,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(10)=fmax(tlmin,sitvgpnt_3(10)+(y1mhvg8[9]/sicpvgpnt_3(10)+f_3)*sidtt_3);
 sitlpnt_3(10)=fmax(tlmin,sitlpnt_3(10)+y1mhl8[9]/sicplpnt_3(10)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(10,ii)=sippnt_3(10)*sicgaspnt_3(10,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(10,ii);
 }
 sipvpnt_3(10)=sippnt_3(10)-f_1;
 sidppnt_ti_3(10)=y1m8[9];
 ysirt41c(&sipvpnt_3(10),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(10)=fmax(sitvgpnt_3(10),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(10)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011   New parameters: P, H, T, C, Fi in node: 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(11)=fmax(chkps[0],sippnt_3(11)+y1m8[10]*sidtt_3);
 f_2=y1mtmp[229]*siy28balpnt_3(11)+y1m8[229]*(kf1-siy28balpnt_3(11));
 sifipnt_3(11)=fmax(kf0,fmin(kf1,sifipnt_3(11)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+10]*sitvgpnt_c_3(11,ii);
  f_78+=sicgaspnt_3(11,ii);
  f_2 +=sicgaspnt_3(11,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(11);
 f_5=(simvgpnt_3(11)*y1mhvg8[10]+siy18pnt_3(11,1)*(sihvgpnt_3(11)+
   y1mhvg8[10]*sidtt_3))*sidtt_3;
 siy28hpnt_3(11,1)=(siy28hpnt_3(11,1)+siy18hpnt_3(11,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(11)*y1mhl8[10]+siy18pnt_3(11,2)*(sihlpnt_3(11)+
   y1mhl8[10]*sidtt_3))*sidtt_3;
 siy28hpnt_3(11,2)=(siy28hpnt_3(11,2)+siy18hpnt_3(11,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(11)=fmax(tlmin,sitvgpnt_3(11)+(y1mhvg8[10]/sicpvgpnt_3(11)+f_3)*sidtt_3);
 sitlpnt_3(11)=fmax(tlmin,sitlpnt_3(11)+y1mhl8[10]/sicplpnt_3(11)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(11,ii)=sippnt_3(11)*sicgaspnt_3(11,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(11,ii);
 }
 sipvpnt_3(11)=sippnt_3(11)-f_1;
 sidppnt_ti_3(11)=y1m8[10];
 ysirt41c(&sipvpnt_3(11),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(11)=fmax(sitvgpnt_3(11),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(11)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012   New parameters: P, H, T, C, Fi in node: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(12)=fmax(chkps[0],sippnt_3(12)+y1m8[11]*sidtt_3);
 f_2=y1mtmp[230]*siy28balpnt_3(12)+y1m8[230]*(kf1-siy28balpnt_3(12));
 sifipnt_3(12)=fmax(kf0,fmin(kf1,sifipnt_3(12)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+11]*sitvgpnt_c_3(12,ii);
  f_78+=sicgaspnt_3(12,ii);
  f_2 +=sicgaspnt_3(12,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(12);
 f_5=(simvgpnt_3(12)*y1mhvg8[11]+siy18pnt_3(12,1)*(sihvgpnt_3(12)+
   y1mhvg8[11]*sidtt_3))*sidtt_3;
 siy28hpnt_3(12,1)=(siy28hpnt_3(12,1)+siy18hpnt_3(12,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(12)*y1mhl8[11]+siy18pnt_3(12,2)*(sihlpnt_3(12)+
   y1mhl8[11]*sidtt_3))*sidtt_3;
 siy28hpnt_3(12,2)=(siy28hpnt_3(12,2)+siy18hpnt_3(12,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(12)=fmax(tlmin,sitvgpnt_3(12)+(y1mhvg8[11]/sicpvgpnt_3(12)+f_3)*sidtt_3);
 sitlpnt_3(12)=fmax(tlmin,sitlpnt_3(12)+y1mhl8[11]/sicplpnt_3(12)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(12,ii)=sippnt_3(12)*sicgaspnt_3(12,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(12,ii);
 }
 sipvpnt_3(12)=sippnt_3(12)-f_1;
 sidppnt_ti_3(12)=y1m8[11];
 ysirt41c(&sipvpnt_3(12),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(12)=fmax(sitvgpnt_3(12),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(12)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013   New parameters: P, H, T, C, Fi in node: 13
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(13)=fmax(chkps[0],sippnt_3(13)+y1m8[12]*sidtt_3);
 f_2=y1mtmp[231]*siy28balpnt_3(13)+y1m8[231]*(kf1-siy28balpnt_3(13));
 sifipnt_3(13)=fmax(kf0,fmin(kf1,sifipnt_3(13)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+12]*sitvgpnt_c_3(13,ii);
  f_78+=sicgaspnt_3(13,ii);
  f_2 +=sicgaspnt_3(13,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(13);
 f_5=(simvgpnt_3(13)*y1mhvg8[12]+siy18pnt_3(13,1)*(sihvgpnt_3(13)+
   y1mhvg8[12]*sidtt_3))*sidtt_3;
 siy28hpnt_3(13,1)=(siy28hpnt_3(13,1)+siy18hpnt_3(13,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(13)*y1mhl8[12]+siy18pnt_3(13,2)*(sihlpnt_3(13)+
   y1mhl8[12]*sidtt_3))*sidtt_3;
 siy28hpnt_3(13,2)=(siy28hpnt_3(13,2)+siy18hpnt_3(13,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(13)=fmax(tlmin,sitvgpnt_3(13)+(y1mhvg8[12]/sicpvgpnt_3(13)+f_3)*sidtt_3);
 sitlpnt_3(13)=fmax(tlmin,sitlpnt_3(13)+y1mhl8[12]/sicplpnt_3(13)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(13,ii)=sippnt_3(13)*sicgaspnt_3(13,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(13,ii);
 }
 sipvpnt_3(13)=sippnt_3(13)-f_1;
 sidppnt_ti_3(13)=y1m8[12];
 ysirt41c(&sipvpnt_3(13),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(13)=fmax(sitvgpnt_3(13),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(13)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014   New parameters: P, H, T, C, Fi in node: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(14)=fmax(chkps[0],sippnt_3(14)+y1m8[13]*sidtt_3);
 f_2=y1mtmp[232]*siy28balpnt_3(14)+y1m8[232]*(kf1-siy28balpnt_3(14));
 sifipnt_3(14)=fmax(kf0,fmin(kf1,sifipnt_3(14)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+13]*sitvgpnt_c_3(14,ii);
  f_78+=sicgaspnt_3(14,ii);
  f_2 +=sicgaspnt_3(14,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(14);
 f_5=(simvgpnt_3(14)*y1mhvg8[13]+siy18pnt_3(14,1)*(sihvgpnt_3(14)+
   y1mhvg8[13]*sidtt_3))*sidtt_3;
 siy28hpnt_3(14,1)=(siy28hpnt_3(14,1)+siy18hpnt_3(14,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(14)*y1mhl8[13]+siy18pnt_3(14,2)*(sihlpnt_3(14)+
   y1mhl8[13]*sidtt_3))*sidtt_3;
 siy28hpnt_3(14,2)=(siy28hpnt_3(14,2)+siy18hpnt_3(14,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(14)=fmax(tlmin,sitvgpnt_3(14)+(y1mhvg8[13]/sicpvgpnt_3(14)+f_3)*sidtt_3);
 sitlpnt_3(14)=fmax(tlmin,sitlpnt_3(14)+y1mhl8[13]/sicplpnt_3(14)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(14,ii)=sippnt_3(14)*sicgaspnt_3(14,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(14,ii);
 }
 sipvpnt_3(14)=sippnt_3(14)-f_1;
 sidppnt_ti_3(14)=y1m8[13];
 ysirt41c(&sipvpnt_3(14),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(14)=fmax(sitvgpnt_3(14),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(14)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015   New parameters: P, H, T, C, Fi in node: 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(15)=fmax(chkps[0],sippnt_3(15)+y1m8[14]*sidtt_3);
 f_2=y1mtmp[233]*siy28balpnt_3(15)+y1m8[233]*(kf1-siy28balpnt_3(15));
 sifipnt_3(15)=fmax(kf0,fmin(kf1,sifipnt_3(15)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+14]*sitvgpnt_c_3(15,ii);
  f_78+=sicgaspnt_3(15,ii);
  f_2 +=sicgaspnt_3(15,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(15);
 f_5=(simvgpnt_3(15)*y1mhvg8[14]+siy18pnt_3(15,1)*(sihvgpnt_3(15)+
   y1mhvg8[14]*sidtt_3))*sidtt_3;
 siy28hpnt_3(15,1)=(siy28hpnt_3(15,1)+siy18hpnt_3(15,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(15)*y1mhl8[14]+siy18pnt_3(15,2)*(sihlpnt_3(15)+
   y1mhl8[14]*sidtt_3))*sidtt_3;
 siy28hpnt_3(15,2)=(siy28hpnt_3(15,2)+siy18hpnt_3(15,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(15)=fmax(tlmin,sitvgpnt_3(15)+(y1mhvg8[14]/sicpvgpnt_3(15)+f_3)*sidtt_3);
 sitlpnt_3(15)=fmax(tlmin,sitlpnt_3(15)+y1mhl8[14]/sicplpnt_3(15)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(15,ii)=sippnt_3(15)*sicgaspnt_3(15,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(15,ii);
 }
 sipvpnt_3(15)=sippnt_3(15)-f_1;
 sidppnt_ti_3(15)=y1m8[14];
 ysirt41c(&sipvpnt_3(15),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(15)=fmax(sitvgpnt_3(15),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(15)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016   New parameters: P, H, T, C, Fi in node: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(16)=fmax(chkps[0],sippnt_3(16)+y1m8[15]*sidtt_3);
 f_2=y1mtmp[234]*siy28balpnt_3(16)+y1m8[234]*(kf1-siy28balpnt_3(16));
 sifipnt_3(16)=fmax(kf0,fmin(kf1,sifipnt_3(16)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+15]*sitvgpnt_c_3(16,ii);
  f_78+=sicgaspnt_3(16,ii);
  f_2 +=sicgaspnt_3(16,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(16);
 f_5=(simvgpnt_3(16)*y1mhvg8[15]+siy18pnt_3(16,1)*(sihvgpnt_3(16)+
   y1mhvg8[15]*sidtt_3))*sidtt_3;
 siy28hpnt_3(16,1)=(siy28hpnt_3(16,1)+siy18hpnt_3(16,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(16)*y1mhl8[15]+siy18pnt_3(16,2)*(sihlpnt_3(16)+
   y1mhl8[15]*sidtt_3))*sidtt_3;
 siy28hpnt_3(16,2)=(siy28hpnt_3(16,2)+siy18hpnt_3(16,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(16)=fmax(tlmin,sitvgpnt_3(16)+(y1mhvg8[15]/sicpvgpnt_3(16)+f_3)*sidtt_3);
 sitlpnt_3(16)=fmax(tlmin,sitlpnt_3(16)+y1mhl8[15]/sicplpnt_3(16)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(16,ii)=sippnt_3(16)*sicgaspnt_3(16,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(16,ii);
 }
 sipvpnt_3(16)=sippnt_3(16)-f_1;
 sidppnt_ti_3(16)=y1m8[15];
 ysirt41c(&sipvpnt_3(16),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(16)=fmax(sitvgpnt_3(16),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(16)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017   New parameters: P, H, T, C, Fi in node: 17
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(17)=fmax(chkps[0],sippnt_3(17)+y1m8[16]*sidtt_3);
 f_2=y1mtmp[235]*siy28balpnt_3(17)+y1m8[235]*(kf1-siy28balpnt_3(17));
 sifipnt_3(17)=fmax(kf0,fmin(kf1,sifipnt_3(17)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+16]*sitvgpnt_c_3(17,ii);
  f_78+=sicgaspnt_3(17,ii);
  f_2 +=sicgaspnt_3(17,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(17);
 f_5=(simvgpnt_3(17)*y1mhvg8[16]+siy18pnt_3(17,1)*(sihvgpnt_3(17)+
   y1mhvg8[16]*sidtt_3))*sidtt_3;
 siy28hpnt_3(17,1)=(siy28hpnt_3(17,1)+siy18hpnt_3(17,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(17)*y1mhl8[16]+siy18pnt_3(17,2)*(sihlpnt_3(17)+
   y1mhl8[16]*sidtt_3))*sidtt_3;
 siy28hpnt_3(17,2)=(siy28hpnt_3(17,2)+siy18hpnt_3(17,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(17)=fmax(tlmin,sitvgpnt_3(17)+(y1mhvg8[16]/sicpvgpnt_3(17)+f_3)*sidtt_3);
 sitlpnt_3(17)=fmax(tlmin,sitlpnt_3(17)+y1mhl8[16]/sicplpnt_3(17)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(17,ii)=sippnt_3(17)*sicgaspnt_3(17,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(17,ii);
 }
 sipvpnt_3(17)=sippnt_3(17)-f_1;
 sidppnt_ti_3(17)=y1m8[16];
 ysirt41c(&sipvpnt_3(17),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(17)=fmax(sitvgpnt_3(17),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(17)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018   New parameters: P, H, T, C, Fi in node: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(18)=fmax(chkps[0],sippnt_3(18)+y1m8[17]*sidtt_3);
 f_2=y1mtmp[236]*siy28balpnt_3(18)+y1m8[236]*(kf1-siy28balpnt_3(18));
 sifipnt_3(18)=fmax(kf0,fmin(kf1,sifipnt_3(18)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+17]*sitvgpnt_c_3(18,ii);
  f_78+=sicgaspnt_3(18,ii);
  f_2 +=sicgaspnt_3(18,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(18);
 f_5=(simvgpnt_3(18)*y1mhvg8[17]+siy18pnt_3(18,1)*(sihvgpnt_3(18)+
   y1mhvg8[17]*sidtt_3))*sidtt_3;
 siy28hpnt_3(18,1)=(siy28hpnt_3(18,1)+siy18hpnt_3(18,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(18)*y1mhl8[17]+siy18pnt_3(18,2)*(sihlpnt_3(18)+
   y1mhl8[17]*sidtt_3))*sidtt_3;
 siy28hpnt_3(18,2)=(siy28hpnt_3(18,2)+siy18hpnt_3(18,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(18)=fmax(tlmin,sitvgpnt_3(18)+(y1mhvg8[17]/sicpvgpnt_3(18)+f_3)*sidtt_3);
 sitlpnt_3(18)=fmax(tlmin,sitlpnt_3(18)+y1mhl8[17]/sicplpnt_3(18)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(18,ii)=sippnt_3(18)*sicgaspnt_3(18,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(18,ii);
 }
 sipvpnt_3(18)=sippnt_3(18)-f_1;
 sidppnt_ti_3(18)=y1m8[17];
 ysirt41c(&sipvpnt_3(18),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(18)=fmax(sitvgpnt_3(18),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(18)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019   New parameters: P, H, T, C, Fi in node: 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(19)=fmax(chkps[0],sippnt_3(19)+y1m8[18]*sidtt_3);
 f_2=y1mtmp[237]*siy28balpnt_3(19)+y1m8[237]*(kf1-siy28balpnt_3(19));
 sifipnt_3(19)=fmax(kf0,fmin(kf1,sifipnt_3(19)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+18]*sitvgpnt_c_3(19,ii);
  f_78+=sicgaspnt_3(19,ii);
  f_2 +=sicgaspnt_3(19,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(19);
 f_5=(simvgpnt_3(19)*y1mhvg8[18]+siy18pnt_3(19,1)*(sihvgpnt_3(19)+
   y1mhvg8[18]*sidtt_3))*sidtt_3;
 siy28hpnt_3(19,1)=(siy28hpnt_3(19,1)+siy18hpnt_3(19,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(19)*y1mhl8[18]+siy18pnt_3(19,2)*(sihlpnt_3(19)+
   y1mhl8[18]*sidtt_3))*sidtt_3;
 siy28hpnt_3(19,2)=(siy28hpnt_3(19,2)+siy18hpnt_3(19,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(19)=fmax(tlmin,sitvgpnt_3(19)+(y1mhvg8[18]/sicpvgpnt_3(19)+f_3)*sidtt_3);
 sitlpnt_3(19)=fmax(tlmin,sitlpnt_3(19)+y1mhl8[18]/sicplpnt_3(19)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(19,ii)=sippnt_3(19)*sicgaspnt_3(19,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(19,ii);
 }
 sipvpnt_3(19)=sippnt_3(19)-f_1;
 sidppnt_ti_3(19)=y1m8[18];
 ysirt41c(&sipvpnt_3(19),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(19)=fmax(sitvgpnt_3(19),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(19)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020   New parameters: P, H, T, C, Fi in node: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(20)=fmax(chkps[0],sippnt_3(20)+y1m8[19]*sidtt_3);
 f_2=y1mtmp[238]*siy28balpnt_3(20)+y1m8[238]*(kf1-siy28balpnt_3(20));
 sifipnt_3(20)=fmax(kf0,fmin(kf1,sifipnt_3(20)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+19]*sitvgpnt_c_3(20,ii);
  f_78+=sicgaspnt_3(20,ii);
  f_2 +=sicgaspnt_3(20,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(20);
 f_5=(simvgpnt_3(20)*y1mhvg8[19]+siy18pnt_3(20,1)*(sihvgpnt_3(20)+
   y1mhvg8[19]*sidtt_3))*sidtt_3;
 siy28hpnt_3(20,1)=(siy28hpnt_3(20,1)+siy18hpnt_3(20,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(20)*y1mhl8[19]+siy18pnt_3(20,2)*(sihlpnt_3(20)+
   y1mhl8[19]*sidtt_3))*sidtt_3;
 siy28hpnt_3(20,2)=(siy28hpnt_3(20,2)+siy18hpnt_3(20,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(20)=fmax(tlmin,sitvgpnt_3(20)+(y1mhvg8[19]/sicpvgpnt_3(20)+f_3)*sidtt_3);
 sitlpnt_3(20)=fmax(tlmin,sitlpnt_3(20)+y1mhl8[19]/sicplpnt_3(20)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(20,ii)=sippnt_3(20)*sicgaspnt_3(20,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(20,ii);
 }
 sipvpnt_3(20)=sippnt_3(20)-f_1;
 sidppnt_ti_3(20)=y1m8[19];
 ysirt41c(&sipvpnt_3(20),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(20)=fmax(sitvgpnt_3(20),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(20)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021   New parameters: P, H, T, C, Fi in node: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(21)=fmax(chkps[0],sippnt_3(21)+y1m8[20]*sidtt_3);
 f_2=y1mtmp[239]*siy28balpnt_3(21)+y1m8[239]*(kf1-siy28balpnt_3(21));
 sifipnt_3(21)=fmax(kf0,fmin(kf1,sifipnt_3(21)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+20]*sitvgpnt_c_3(21,ii);
  f_78+=sicgaspnt_3(21,ii);
  f_2 +=sicgaspnt_3(21,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(21);
 f_5=(simvgpnt_3(21)*y1mhvg8[20]+siy18pnt_3(21,1)*(sihvgpnt_3(21)+
   y1mhvg8[20]*sidtt_3))*sidtt_3;
 siy28hpnt_3(21,1)=(siy28hpnt_3(21,1)+siy18hpnt_3(21,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(21)*y1mhl8[20]+siy18pnt_3(21,2)*(sihlpnt_3(21)+
   y1mhl8[20]*sidtt_3))*sidtt_3;
 siy28hpnt_3(21,2)=(siy28hpnt_3(21,2)+siy18hpnt_3(21,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(21)=fmax(tlmin,sitvgpnt_3(21)+(y1mhvg8[20]/sicpvgpnt_3(21)+f_3)*sidtt_3);
 sitlpnt_3(21)=fmax(tlmin,sitlpnt_3(21)+y1mhl8[20]/sicplpnt_3(21)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(21,ii)=sippnt_3(21)*sicgaspnt_3(21,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(21,ii);
 }
 sipvpnt_3(21)=sippnt_3(21)-f_1;
 sidppnt_ti_3(21)=y1m8[20];
 ysirt41c(&sipvpnt_3(21),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(21)=fmax(sitvgpnt_3(21),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(21)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022   New parameters: P, H, T, C, Fi in node: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(22)=fmax(chkps[0],sippnt_3(22)+y1m8[21]*sidtt_3);
 f_2=y1mtmp[240]*siy28balpnt_3(22)+y1m8[240]*(kf1-siy28balpnt_3(22));
 sifipnt_3(22)=fmax(kf0,fmin(kf1,sifipnt_3(22)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+21]*sitvgpnt_c_3(22,ii);
  f_78+=sicgaspnt_3(22,ii);
  f_2 +=sicgaspnt_3(22,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(22);
 f_5=(simvgpnt_3(22)*y1mhvg8[21]+siy18pnt_3(22,1)*(sihvgpnt_3(22)+
   y1mhvg8[21]*sidtt_3))*sidtt_3;
 siy28hpnt_3(22,1)=(siy28hpnt_3(22,1)+siy18hpnt_3(22,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(22)*y1mhl8[21]+siy18pnt_3(22,2)*(sihlpnt_3(22)+
   y1mhl8[21]*sidtt_3))*sidtt_3;
 siy28hpnt_3(22,2)=(siy28hpnt_3(22,2)+siy18hpnt_3(22,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(22)=fmax(tlmin,sitvgpnt_3(22)+(y1mhvg8[21]/sicpvgpnt_3(22)+f_3)*sidtt_3);
 sitlpnt_3(22)=fmax(tlmin,sitlpnt_3(22)+y1mhl8[21]/sicplpnt_3(22)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(22,ii)=sippnt_3(22)*sicgaspnt_3(22,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(22,ii);
 }
 sipvpnt_3(22)=sippnt_3(22)-f_1;
 sidppnt_ti_3(22)=y1m8[21];
 ysirt41c(&sipvpnt_3(22),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(22)=fmax(sitvgpnt_3(22),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(22)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023   New parameters: P, H, T, C, Fi in node: 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(23)=fmax(chkps[0],sippnt_3(23)+y1m8[22]*sidtt_3);
 f_2=y1mtmp[241]*siy28balpnt_3(23)+y1m8[241]*(kf1-siy28balpnt_3(23));
 sifipnt_3(23)=fmax(kf0,fmin(kf1,sifipnt_3(23)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+22]*sitvgpnt_c_3(23,ii);
  f_78+=sicgaspnt_3(23,ii);
  f_2 +=sicgaspnt_3(23,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(23);
 f_5=(simvgpnt_3(23)*y1mhvg8[22]+siy18pnt_3(23,1)*(sihvgpnt_3(23)+
   y1mhvg8[22]*sidtt_3))*sidtt_3;
 siy28hpnt_3(23,1)=(siy28hpnt_3(23,1)+siy18hpnt_3(23,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(23)*y1mhl8[22]+siy18pnt_3(23,2)*(sihlpnt_3(23)+
   y1mhl8[22]*sidtt_3))*sidtt_3;
 siy28hpnt_3(23,2)=(siy28hpnt_3(23,2)+siy18hpnt_3(23,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(23)=fmax(tlmin,sitvgpnt_3(23)+(y1mhvg8[22]/sicpvgpnt_3(23)+f_3)*sidtt_3);
 sitlpnt_3(23)=fmax(tlmin,sitlpnt_3(23)+y1mhl8[22]/sicplpnt_3(23)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(23,ii)=sippnt_3(23)*sicgaspnt_3(23,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(23,ii);
 }
 sipvpnt_3(23)=sippnt_3(23)-f_1;
 sidppnt_ti_3(23)=y1m8[22];
 ysirt41c(&sipvpnt_3(23),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(23)=fmax(sitvgpnt_3(23),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(23)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024   New parameters: P, H, T, C, Fi in node: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(24)=fmax(chkps[0],sippnt_3(24)+y1m8[23]*sidtt_3);
 f_2=y1mtmp[242]*siy28balpnt_3(24)+y1m8[242]*(kf1-siy28balpnt_3(24));
 sifipnt_3(24)=fmax(kf0,fmin(kf1,sifipnt_3(24)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+23]*sitvgpnt_c_3(24,ii);
  f_78+=sicgaspnt_3(24,ii);
  f_2 +=sicgaspnt_3(24,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(24);
 f_5=(simvgpnt_3(24)*y1mhvg8[23]+siy18pnt_3(24,1)*(sihvgpnt_3(24)+
   y1mhvg8[23]*sidtt_3))*sidtt_3;
 siy28hpnt_3(24,1)=(siy28hpnt_3(24,1)+siy18hpnt_3(24,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(24)*y1mhl8[23]+siy18pnt_3(24,2)*(sihlpnt_3(24)+
   y1mhl8[23]*sidtt_3))*sidtt_3;
 siy28hpnt_3(24,2)=(siy28hpnt_3(24,2)+siy18hpnt_3(24,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(24)=fmax(tlmin,sitvgpnt_3(24)+(y1mhvg8[23]/sicpvgpnt_3(24)+f_3)*sidtt_3);
 sitlpnt_3(24)=fmax(tlmin,sitlpnt_3(24)+y1mhl8[23]/sicplpnt_3(24)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(24,ii)=sippnt_3(24)*sicgaspnt_3(24,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(24,ii);
 }
 sipvpnt_3(24)=sippnt_3(24)-f_1;
 sidppnt_ti_3(24)=y1m8[23];
 ysirt41c(&sipvpnt_3(24),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(24)=fmax(sitvgpnt_3(24),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(24)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025   New parameters: P, H, T, C, Fi in node: 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(25)=fmax(chkps[0],sippnt_3(25)+y1m8[24]*sidtt_3);
 f_2=y1mtmp[243]*siy28balpnt_3(25)+y1m8[243]*(kf1-siy28balpnt_3(25));
 sifipnt_3(25)=fmax(kf0,fmin(kf1,sifipnt_3(25)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+24]*sitvgpnt_c_3(25,ii);
  f_78+=sicgaspnt_3(25,ii);
  f_2 +=sicgaspnt_3(25,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(25);
 f_5=(simvgpnt_3(25)*y1mhvg8[24]+siy18pnt_3(25,1)*(sihvgpnt_3(25)+
   y1mhvg8[24]*sidtt_3))*sidtt_3;
 siy28hpnt_3(25,1)=(siy28hpnt_3(25,1)+siy18hpnt_3(25,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(25)*y1mhl8[24]+siy18pnt_3(25,2)*(sihlpnt_3(25)+
   y1mhl8[24]*sidtt_3))*sidtt_3;
 siy28hpnt_3(25,2)=(siy28hpnt_3(25,2)+siy18hpnt_3(25,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(25)=fmax(tlmin,sitvgpnt_3(25)+(y1mhvg8[24]/sicpvgpnt_3(25)+f_3)*sidtt_3);
 sitlpnt_3(25)=fmax(tlmin,sitlpnt_3(25)+y1mhl8[24]/sicplpnt_3(25)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(25,ii)=sippnt_3(25)*sicgaspnt_3(25,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(25,ii);
 }
 sipvpnt_3(25)=sippnt_3(25)-f_1;
 sidppnt_ti_3(25)=y1m8[24];
 ysirt41c(&sipvpnt_3(25),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(25)=fmax(sitvgpnt_3(25),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(25)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026   New parameters: P, H, T, C, Fi in node: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(26)=fmax(chkps[0],sippnt_3(26)+y1m8[25]*sidtt_3);
 f_2=y1mtmp[244]*siy28balpnt_3(26)+y1m8[244]*(kf1-siy28balpnt_3(26));
 sifipnt_3(26)=fmax(kf0,fmin(kf1,sifipnt_3(26)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+25]*sitvgpnt_c_3(26,ii);
  f_78+=sicgaspnt_3(26,ii);
  f_2 +=sicgaspnt_3(26,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(26);
 f_5=(simvgpnt_3(26)*y1mhvg8[25]+siy18pnt_3(26,1)*(sihvgpnt_3(26)+
   y1mhvg8[25]*sidtt_3))*sidtt_3;
 siy28hpnt_3(26,1)=(siy28hpnt_3(26,1)+siy18hpnt_3(26,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(26)*y1mhl8[25]+siy18pnt_3(26,2)*(sihlpnt_3(26)+
   y1mhl8[25]*sidtt_3))*sidtt_3;
 siy28hpnt_3(26,2)=(siy28hpnt_3(26,2)+siy18hpnt_3(26,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(26)=fmax(tlmin,sitvgpnt_3(26)+(y1mhvg8[25]/sicpvgpnt_3(26)+f_3)*sidtt_3);
 sitlpnt_3(26)=fmax(tlmin,sitlpnt_3(26)+y1mhl8[25]/sicplpnt_3(26)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(26,ii)=sippnt_3(26)*sicgaspnt_3(26,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(26,ii);
 }
 sipvpnt_3(26)=sippnt_3(26)-f_1;
 sidppnt_ti_3(26)=y1m8[25];
 ysirt41c(&sipvpnt_3(26),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(26)=fmax(sitvgpnt_3(26),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(26)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10027   New parameters: P, H, T, C, Fi in node: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(27)=fmax(chkps[0],sippnt_3(27)+y1m8[26]*sidtt_3);
 f_2=y1mtmp[245]*siy28balpnt_3(27)+y1m8[245]*(kf1-siy28balpnt_3(27));
 sifipnt_3(27)=fmax(kf0,fmin(kf1,sifipnt_3(27)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+26]*sitvgpnt_c_3(27,ii);
  f_78+=sicgaspnt_3(27,ii);
  f_2 +=sicgaspnt_3(27,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(27);
 f_5=(simvgpnt_3(27)*y1mhvg8[26]+siy18pnt_3(27,1)*(sihvgpnt_3(27)+
   y1mhvg8[26]*sidtt_3))*sidtt_3;
 siy28hpnt_3(27,1)=(siy28hpnt_3(27,1)+siy18hpnt_3(27,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(27)*y1mhl8[26]+siy18pnt_3(27,2)*(sihlpnt_3(27)+
   y1mhl8[26]*sidtt_3))*sidtt_3;
 siy28hpnt_3(27,2)=(siy28hpnt_3(27,2)+siy18hpnt_3(27,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(27)=fmax(tlmin,sitvgpnt_3(27)+(y1mhvg8[26]/sicpvgpnt_3(27)+f_3)*sidtt_3);
 sitlpnt_3(27)=fmax(tlmin,sitlpnt_3(27)+y1mhl8[26]/sicplpnt_3(27)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(27,ii)=sippnt_3(27)*sicgaspnt_3(27,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(27,ii);
 }
 sipvpnt_3(27)=sippnt_3(27)-f_1;
 sidppnt_ti_3(27)=y1m8[26];
 ysirt41c(&sipvpnt_3(27),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(27)=fmax(sitvgpnt_3(27),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(27)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10028   New parameters: P, H, T, C, Fi in node: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(28)=fmax(chkps[0],sippnt_3(28)+y1m8[27]*sidtt_3);
 f_2=y1mtmp[246]*siy28balpnt_3(28)+y1m8[246]*(kf1-siy28balpnt_3(28));
 sifipnt_3(28)=fmax(kf0,fmin(kf1,sifipnt_3(28)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+27]*sitvgpnt_c_3(28,ii);
  f_78+=sicgaspnt_3(28,ii);
  f_2 +=sicgaspnt_3(28,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(28);
 f_5=(simvgpnt_3(28)*y1mhvg8[27]+siy18pnt_3(28,1)*(sihvgpnt_3(28)+
   y1mhvg8[27]*sidtt_3))*sidtt_3;
 siy28hpnt_3(28,1)=(siy28hpnt_3(28,1)+siy18hpnt_3(28,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(28)*y1mhl8[27]+siy18pnt_3(28,2)*(sihlpnt_3(28)+
   y1mhl8[27]*sidtt_3))*sidtt_3;
 siy28hpnt_3(28,2)=(siy28hpnt_3(28,2)+siy18hpnt_3(28,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(28)=fmax(tlmin,sitvgpnt_3(28)+(y1mhvg8[27]/sicpvgpnt_3(28)+f_3)*sidtt_3);
 sitlpnt_3(28)=fmax(tlmin,sitlpnt_3(28)+y1mhl8[27]/sicplpnt_3(28)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(28,ii)=sippnt_3(28)*sicgaspnt_3(28,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(28,ii);
 }
 sipvpnt_3(28)=sippnt_3(28)-f_1;
 sidppnt_ti_3(28)=y1m8[27];
 ysirt41c(&sipvpnt_3(28),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(28)=fmax(sitvgpnt_3(28),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(28)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10029   New parameters: P, H, T, C, Fi in node: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(29)=fmax(chkps[0],sippnt_3(29)+y1m8[28]*sidtt_3);
 f_2=y1mtmp[247]*siy28balpnt_3(29)+y1m8[247]*(kf1-siy28balpnt_3(29));
 sifipnt_3(29)=fmax(kf0,fmin(kf1,sifipnt_3(29)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+28]*sitvgpnt_c_3(29,ii);
  f_78+=sicgaspnt_3(29,ii);
  f_2 +=sicgaspnt_3(29,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(29);
 f_5=(simvgpnt_3(29)*y1mhvg8[28]+siy18pnt_3(29,1)*(sihvgpnt_3(29)+
   y1mhvg8[28]*sidtt_3))*sidtt_3;
 siy28hpnt_3(29,1)=(siy28hpnt_3(29,1)+siy18hpnt_3(29,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(29)*y1mhl8[28]+siy18pnt_3(29,2)*(sihlpnt_3(29)+
   y1mhl8[28]*sidtt_3))*sidtt_3;
 siy28hpnt_3(29,2)=(siy28hpnt_3(29,2)+siy18hpnt_3(29,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(29)=fmax(tlmin,sitvgpnt_3(29)+(y1mhvg8[28]/sicpvgpnt_3(29)+f_3)*sidtt_3);
 sitlpnt_3(29)=fmax(tlmin,sitlpnt_3(29)+y1mhl8[28]/sicplpnt_3(29)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(29,ii)=sippnt_3(29)*sicgaspnt_3(29,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(29,ii);
 }
 sipvpnt_3(29)=sippnt_3(29)-f_1;
 sidppnt_ti_3(29)=y1m8[28];
 ysirt41c(&sipvpnt_3(29),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(29)=fmax(sitvgpnt_3(29),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(29)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10030   New parameters: P, H, T, C, Fi in node: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(30)=fmax(chkps[0],sippnt_3(30)+y1m8[29]*sidtt_3);
 f_2=y1mtmp[248]*siy28balpnt_3(30)+y1m8[248]*(kf1-siy28balpnt_3(30));
 sifipnt_3(30)=fmax(kf0,fmin(kf1,sifipnt_3(30)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+29]*sitvgpnt_c_3(30,ii);
  f_78+=sicgaspnt_3(30,ii);
  f_2 +=sicgaspnt_3(30,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(30);
 f_5=(simvgpnt_3(30)*y1mhvg8[29]+siy18pnt_3(30,1)*(sihvgpnt_3(30)+
   y1mhvg8[29]*sidtt_3))*sidtt_3;
 siy28hpnt_3(30,1)=(siy28hpnt_3(30,1)+siy18hpnt_3(30,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(30)*y1mhl8[29]+siy18pnt_3(30,2)*(sihlpnt_3(30)+
   y1mhl8[29]*sidtt_3))*sidtt_3;
 siy28hpnt_3(30,2)=(siy28hpnt_3(30,2)+siy18hpnt_3(30,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(30)=fmax(tlmin,sitvgpnt_3(30)+(y1mhvg8[29]/sicpvgpnt_3(30)+f_3)*sidtt_3);
 sitlpnt_3(30)=fmax(tlmin,sitlpnt_3(30)+y1mhl8[29]/sicplpnt_3(30)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(30,ii)=sippnt_3(30)*sicgaspnt_3(30,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(30,ii);
 }
 sipvpnt_3(30)=sippnt_3(30)-f_1;
 sidppnt_ti_3(30)=y1m8[29];
 ysirt41c(&sipvpnt_3(30),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(30)=fmax(sitvgpnt_3(30),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(30)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10031   New parameters: P, H, T, C, Fi in node: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(31)=fmax(chkps[0],sippnt_3(31)+y1m8[30]*sidtt_3);
 f_2=y1mtmp[249]*siy28balpnt_3(31)+y1m8[249]*(kf1-siy28balpnt_3(31));
 sifipnt_3(31)=fmax(kf0,fmin(kf1,sifipnt_3(31)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+30]*sitvgpnt_c_3(31,ii);
  f_78+=sicgaspnt_3(31,ii);
  f_2 +=sicgaspnt_3(31,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(31);
 f_5=(simvgpnt_3(31)*y1mhvg8[30]+siy18pnt_3(31,1)*(sihvgpnt_3(31)+
   y1mhvg8[30]*sidtt_3))*sidtt_3;
 siy28hpnt_3(31,1)=(siy28hpnt_3(31,1)+siy18hpnt_3(31,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(31)*y1mhl8[30]+siy18pnt_3(31,2)*(sihlpnt_3(31)+
   y1mhl8[30]*sidtt_3))*sidtt_3;
 siy28hpnt_3(31,2)=(siy28hpnt_3(31,2)+siy18hpnt_3(31,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(31)=fmax(tlmin,sitvgpnt_3(31)+(y1mhvg8[30]/sicpvgpnt_3(31)+f_3)*sidtt_3);
 sitlpnt_3(31)=fmax(tlmin,sitlpnt_3(31)+y1mhl8[30]/sicplpnt_3(31)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(31,ii)=sippnt_3(31)*sicgaspnt_3(31,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(31,ii);
 }
 sipvpnt_3(31)=sippnt_3(31)-f_1;
 sidppnt_ti_3(31)=y1m8[30];
 ysirt41c(&sipvpnt_3(31),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(31)=fmax(sitvgpnt_3(31),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(31)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10032   New parameters: P, H, T, C, Fi in node: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(32)=fmax(chkps[0],sippnt_3(32)+y1m8[31]*sidtt_3);
 f_2=y1mtmp[250]*siy28balpnt_3(32)+y1m8[250]*(kf1-siy28balpnt_3(32));
 sifipnt_3(32)=fmax(kf0,fmin(kf1,sifipnt_3(32)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+31]*sitvgpnt_c_3(32,ii);
  f_78+=sicgaspnt_3(32,ii);
  f_2 +=sicgaspnt_3(32,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(32);
 f_5=(simvgpnt_3(32)*y1mhvg8[31]+siy18pnt_3(32,1)*(sihvgpnt_3(32)+
   y1mhvg8[31]*sidtt_3))*sidtt_3;
 siy28hpnt_3(32,1)=(siy28hpnt_3(32,1)+siy18hpnt_3(32,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(32)*y1mhl8[31]+siy18pnt_3(32,2)*(sihlpnt_3(32)+
   y1mhl8[31]*sidtt_3))*sidtt_3;
 siy28hpnt_3(32,2)=(siy28hpnt_3(32,2)+siy18hpnt_3(32,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(32)=fmax(tlmin,sitvgpnt_3(32)+(y1mhvg8[31]/sicpvgpnt_3(32)+f_3)*sidtt_3);
 sitlpnt_3(32)=fmax(tlmin,sitlpnt_3(32)+y1mhl8[31]/sicplpnt_3(32)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(32,ii)=sippnt_3(32)*sicgaspnt_3(32,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(32,ii);
 }
 sipvpnt_3(32)=sippnt_3(32)-f_1;
 sidppnt_ti_3(32)=y1m8[31];
 ysirt41c(&sipvpnt_3(32),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(32)=fmax(sitvgpnt_3(32),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(32)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10033   New parameters: P, H, T, C, Fi in node: 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(33)=fmax(chkps[0],sippnt_3(33)+y1m8[32]*sidtt_3);
 f_2=y1mtmp[251]*siy28balpnt_3(33)+y1m8[251]*(kf1-siy28balpnt_3(33));
 sifipnt_3(33)=fmax(kf0,fmin(kf1,sifipnt_3(33)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+32]*sitvgpnt_c_3(33,ii);
  f_78+=sicgaspnt_3(33,ii);
  f_2 +=sicgaspnt_3(33,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(33);
 f_5=(simvgpnt_3(33)*y1mhvg8[32]+siy18pnt_3(33,1)*(sihvgpnt_3(33)+
   y1mhvg8[32]*sidtt_3))*sidtt_3;
 siy28hpnt_3(33,1)=(siy28hpnt_3(33,1)+siy18hpnt_3(33,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(33)*y1mhl8[32]+siy18pnt_3(33,2)*(sihlpnt_3(33)+
   y1mhl8[32]*sidtt_3))*sidtt_3;
 siy28hpnt_3(33,2)=(siy28hpnt_3(33,2)+siy18hpnt_3(33,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(33)=fmax(tlmin,sitvgpnt_3(33)+(y1mhvg8[32]/sicpvgpnt_3(33)+f_3)*sidtt_3);
 sitlpnt_3(33)=fmax(tlmin,sitlpnt_3(33)+y1mhl8[32]/sicplpnt_3(33)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(33,ii)=sippnt_3(33)*sicgaspnt_3(33,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(33,ii);
 }
 sipvpnt_3(33)=sippnt_3(33)-f_1;
 sidppnt_ti_3(33)=y1m8[32];
 ysirt41c(&sipvpnt_3(33),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(33)=fmax(sitvgpnt_3(33),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(33)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10034   New parameters: P, H, T, C, Fi in node: 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(34)=fmax(chkps[0],sippnt_3(34)+y1m8[33]*sidtt_3);
 f_2=y1mtmp[252]*siy28balpnt_3(34)+y1m8[252]*(kf1-siy28balpnt_3(34));
 sifipnt_3(34)=fmax(kf0,fmin(kf1,sifipnt_3(34)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+33]*sitvgpnt_c_3(34,ii);
  f_78+=sicgaspnt_3(34,ii);
  f_2 +=sicgaspnt_3(34,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(34);
 f_5=(simvgpnt_3(34)*y1mhvg8[33]+siy18pnt_3(34,1)*(sihvgpnt_3(34)+
   y1mhvg8[33]*sidtt_3))*sidtt_3;
 siy28hpnt_3(34,1)=(siy28hpnt_3(34,1)+siy18hpnt_3(34,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(34)*y1mhl8[33]+siy18pnt_3(34,2)*(sihlpnt_3(34)+
   y1mhl8[33]*sidtt_3))*sidtt_3;
 siy28hpnt_3(34,2)=(siy28hpnt_3(34,2)+siy18hpnt_3(34,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(34)=fmax(tlmin,sitvgpnt_3(34)+(y1mhvg8[33]/sicpvgpnt_3(34)+f_3)*sidtt_3);
 sitlpnt_3(34)=fmax(tlmin,sitlpnt_3(34)+y1mhl8[33]/sicplpnt_3(34)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(34,ii)=sippnt_3(34)*sicgaspnt_3(34,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(34,ii);
 }
 sipvpnt_3(34)=sippnt_3(34)-f_1;
 sidppnt_ti_3(34)=y1m8[33];
 ysirt41c(&sipvpnt_3(34),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(34)=fmax(sitvgpnt_3(34),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(34)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10035   New parameters: P, H, T, C, Fi in node: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(35)=fmax(chkps[0],sippnt_3(35)+y1m8[34]*sidtt_3);
 f_2=y1mtmp[253]*siy28balpnt_3(35)+y1m8[253]*(kf1-siy28balpnt_3(35));
 sifipnt_3(35)=fmax(kf0,fmin(kf1,sifipnt_3(35)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+34]*sitvgpnt_c_3(35,ii);
  f_78+=sicgaspnt_3(35,ii);
  f_2 +=sicgaspnt_3(35,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(35);
 f_5=(simvgpnt_3(35)*y1mhvg8[34]+siy18pnt_3(35,1)*(sihvgpnt_3(35)+
   y1mhvg8[34]*sidtt_3))*sidtt_3;
 siy28hpnt_3(35,1)=(siy28hpnt_3(35,1)+siy18hpnt_3(35,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(35)*y1mhl8[34]+siy18pnt_3(35,2)*(sihlpnt_3(35)+
   y1mhl8[34]*sidtt_3))*sidtt_3;
 siy28hpnt_3(35,2)=(siy28hpnt_3(35,2)+siy18hpnt_3(35,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(35)=fmax(tlmin,sitvgpnt_3(35)+(y1mhvg8[34]/sicpvgpnt_3(35)+f_3)*sidtt_3);
 sitlpnt_3(35)=fmax(tlmin,sitlpnt_3(35)+y1mhl8[34]/sicplpnt_3(35)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(35,ii)=sippnt_3(35)*sicgaspnt_3(35,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(35,ii);
 }
 sipvpnt_3(35)=sippnt_3(35)-f_1;
 sidppnt_ti_3(35)=y1m8[34];
 ysirt41c(&sipvpnt_3(35),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(35)=fmax(sitvgpnt_3(35),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(35)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10036   New parameters: P, H, T, C, Fi in node: 36
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(36)=fmax(chkps[0],sippnt_3(36)+y1m8[35]*sidtt_3);
 f_2=y1mtmp[254]*siy28balpnt_3(36)+y1m8[254]*(kf1-siy28balpnt_3(36));
 sifipnt_3(36)=fmax(kf0,fmin(kf1,sifipnt_3(36)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+35]*sitvgpnt_c_3(36,ii);
  f_78+=sicgaspnt_3(36,ii);
  f_2 +=sicgaspnt_3(36,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(36);
 f_5=(simvgpnt_3(36)*y1mhvg8[35]+siy18pnt_3(36,1)*(sihvgpnt_3(36)+
   y1mhvg8[35]*sidtt_3))*sidtt_3;
 siy28hpnt_3(36,1)=(siy28hpnt_3(36,1)+siy18hpnt_3(36,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(36)*y1mhl8[35]+siy18pnt_3(36,2)*(sihlpnt_3(36)+
   y1mhl8[35]*sidtt_3))*sidtt_3;
 siy28hpnt_3(36,2)=(siy28hpnt_3(36,2)+siy18hpnt_3(36,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(36)=fmax(tlmin,sitvgpnt_3(36)+(y1mhvg8[35]/sicpvgpnt_3(36)+f_3)*sidtt_3);
 sitlpnt_3(36)=fmax(tlmin,sitlpnt_3(36)+y1mhl8[35]/sicplpnt_3(36)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(36,ii)=sippnt_3(36)*sicgaspnt_3(36,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(36,ii);
 }
 sipvpnt_3(36)=sippnt_3(36)-f_1;
 sidppnt_ti_3(36)=y1m8[35];
 ysirt41c(&sipvpnt_3(36),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(36)=fmax(sitvgpnt_3(36),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(36)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10037   New parameters: P, H, T, C, Fi in node: 37
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(37)=fmax(chkps[0],sippnt_3(37)+y1m8[36]*sidtt_3);
 f_2=y1mtmp[255]*siy28balpnt_3(37)+y1m8[255]*(kf1-siy28balpnt_3(37));
 sifipnt_3(37)=fmax(kf0,fmin(kf1,sifipnt_3(37)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+36]*sitvgpnt_c_3(37,ii);
  f_78+=sicgaspnt_3(37,ii);
  f_2 +=sicgaspnt_3(37,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(37);
 f_5=(simvgpnt_3(37)*y1mhvg8[36]+siy18pnt_3(37,1)*(sihvgpnt_3(37)+
   y1mhvg8[36]*sidtt_3))*sidtt_3;
 siy28hpnt_3(37,1)=(siy28hpnt_3(37,1)+siy18hpnt_3(37,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(37)*y1mhl8[36]+siy18pnt_3(37,2)*(sihlpnt_3(37)+
   y1mhl8[36]*sidtt_3))*sidtt_3;
 siy28hpnt_3(37,2)=(siy28hpnt_3(37,2)+siy18hpnt_3(37,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(37)=fmax(tlmin,sitvgpnt_3(37)+(y1mhvg8[36]/sicpvgpnt_3(37)+f_3)*sidtt_3);
 sitlpnt_3(37)=fmax(tlmin,sitlpnt_3(37)+y1mhl8[36]/sicplpnt_3(37)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(37,ii)=sippnt_3(37)*sicgaspnt_3(37,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(37,ii);
 }
 sipvpnt_3(37)=sippnt_3(37)-f_1;
 sidppnt_ti_3(37)=y1m8[36];
 ysirt41c(&sipvpnt_3(37),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(37)=fmax(sitvgpnt_3(37),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(37)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10038   New parameters: P, H, T, C, Fi in node: 38
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(38)=fmax(chkps[0],sippnt_3(38)+y1m8[37]*sidtt_3);
 f_2=y1mtmp[256]*siy28balpnt_3(38)+y1m8[256]*(kf1-siy28balpnt_3(38));
 sifipnt_3(38)=fmax(kf0,fmin(kf1,sifipnt_3(38)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+37]*sitvgpnt_c_3(38,ii);
  f_78+=sicgaspnt_3(38,ii);
  f_2 +=sicgaspnt_3(38,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(38);
 f_5=(simvgpnt_3(38)*y1mhvg8[37]+siy18pnt_3(38,1)*(sihvgpnt_3(38)+
   y1mhvg8[37]*sidtt_3))*sidtt_3;
 siy28hpnt_3(38,1)=(siy28hpnt_3(38,1)+siy18hpnt_3(38,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(38)*y1mhl8[37]+siy18pnt_3(38,2)*(sihlpnt_3(38)+
   y1mhl8[37]*sidtt_3))*sidtt_3;
 siy28hpnt_3(38,2)=(siy28hpnt_3(38,2)+siy18hpnt_3(38,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(38)=fmax(tlmin,sitvgpnt_3(38)+(y1mhvg8[37]/sicpvgpnt_3(38)+f_3)*sidtt_3);
 sitlpnt_3(38)=fmax(tlmin,sitlpnt_3(38)+y1mhl8[37]/sicplpnt_3(38)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(38,ii)=sippnt_3(38)*sicgaspnt_3(38,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(38,ii);
 }
 sipvpnt_3(38)=sippnt_3(38)-f_1;
 sidppnt_ti_3(38)=y1m8[37];
 ysirt41c(&sipvpnt_3(38),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(38)=fmax(sitvgpnt_3(38),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(38)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10039   New parameters: P, H, T, C, Fi in node: 39
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(39)=fmax(chkps[0],sippnt_3(39)+y1m8[38]*sidtt_3);
 f_2=y1mtmp[257]*siy28balpnt_3(39)+y1m8[257]*(kf1-siy28balpnt_3(39));
 sifipnt_3(39)=fmax(kf0,fmin(kf1,sifipnt_3(39)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+38]*sitvgpnt_c_3(39,ii);
  f_78+=sicgaspnt_3(39,ii);
  f_2 +=sicgaspnt_3(39,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(39);
 f_5=(simvgpnt_3(39)*y1mhvg8[38]+siy18pnt_3(39,1)*(sihvgpnt_3(39)+
   y1mhvg8[38]*sidtt_3))*sidtt_3;
 siy28hpnt_3(39,1)=(siy28hpnt_3(39,1)+siy18hpnt_3(39,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(39)*y1mhl8[38]+siy18pnt_3(39,2)*(sihlpnt_3(39)+
   y1mhl8[38]*sidtt_3))*sidtt_3;
 siy28hpnt_3(39,2)=(siy28hpnt_3(39,2)+siy18hpnt_3(39,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(39)=fmax(tlmin,sitvgpnt_3(39)+(y1mhvg8[38]/sicpvgpnt_3(39)+f_3)*sidtt_3);
 sitlpnt_3(39)=fmax(tlmin,sitlpnt_3(39)+y1mhl8[38]/sicplpnt_3(39)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(39,ii)=sippnt_3(39)*sicgaspnt_3(39,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(39,ii);
 }
 sipvpnt_3(39)=sippnt_3(39)-f_1;
 sidppnt_ti_3(39)=y1m8[38];
 ysirt41c(&sipvpnt_3(39),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(39)=fmax(sitvgpnt_3(39),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(39)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10040   New parameters: P, H, T, C, Fi in node: 40
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(40)=fmax(chkps[0],sippnt_3(40)+y1m8[39]*sidtt_3);
 f_2=y1mtmp[258]*siy28balpnt_3(40)+y1m8[258]*(kf1-siy28balpnt_3(40));
 sifipnt_3(40)=fmax(kf0,fmin(kf1,sifipnt_3(40)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+39]*sitvgpnt_c_3(40,ii);
  f_78+=sicgaspnt_3(40,ii);
  f_2 +=sicgaspnt_3(40,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(40);
 f_5=(simvgpnt_3(40)*y1mhvg8[39]+siy18pnt_3(40,1)*(sihvgpnt_3(40)+
   y1mhvg8[39]*sidtt_3))*sidtt_3;
 siy28hpnt_3(40,1)=(siy28hpnt_3(40,1)+siy18hpnt_3(40,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(40)*y1mhl8[39]+siy18pnt_3(40,2)*(sihlpnt_3(40)+
   y1mhl8[39]*sidtt_3))*sidtt_3;
 siy28hpnt_3(40,2)=(siy28hpnt_3(40,2)+siy18hpnt_3(40,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(40)=fmax(tlmin,sitvgpnt_3(40)+(y1mhvg8[39]/sicpvgpnt_3(40)+f_3)*sidtt_3);
 sitlpnt_3(40)=fmax(tlmin,sitlpnt_3(40)+y1mhl8[39]/sicplpnt_3(40)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(40,ii)=sippnt_3(40)*sicgaspnt_3(40,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(40,ii);
 }
 sipvpnt_3(40)=sippnt_3(40)-f_1;
 sidppnt_ti_3(40)=y1m8[39];
 ysirt41c(&sipvpnt_3(40),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(40)=fmax(sitvgpnt_3(40),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(40)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10041   New parameters: P, H, T, C, Fi in node: 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(41)=fmax(chkps[0],sippnt_3(41)+y1m8[40]*sidtt_3);
 f_2=y1mtmp[259]*siy28balpnt_3(41)+y1m8[259]*(kf1-siy28balpnt_3(41));
 sifipnt_3(41)=fmax(kf0,fmin(kf1,sifipnt_3(41)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+40]*sitvgpnt_c_3(41,ii);
  f_78+=sicgaspnt_3(41,ii);
  f_2 +=sicgaspnt_3(41,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(41);
 f_5=(simvgpnt_3(41)*y1mhvg8[40]+siy18pnt_3(41,1)*(sihvgpnt_3(41)+
   y1mhvg8[40]*sidtt_3))*sidtt_3;
 siy28hpnt_3(41,1)=(siy28hpnt_3(41,1)+siy18hpnt_3(41,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(41)*y1mhl8[40]+siy18pnt_3(41,2)*(sihlpnt_3(41)+
   y1mhl8[40]*sidtt_3))*sidtt_3;
 siy28hpnt_3(41,2)=(siy28hpnt_3(41,2)+siy18hpnt_3(41,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(41)=fmax(tlmin,sitvgpnt_3(41)+(y1mhvg8[40]/sicpvgpnt_3(41)+f_3)*sidtt_3);
 sitlpnt_3(41)=fmax(tlmin,sitlpnt_3(41)+y1mhl8[40]/sicplpnt_3(41)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(41,ii)=sippnt_3(41)*sicgaspnt_3(41,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(41,ii);
 }
 sipvpnt_3(41)=sippnt_3(41)-f_1;
 sidppnt_ti_3(41)=y1m8[40];
 ysirt41c(&sipvpnt_3(41),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(41)=fmax(sitvgpnt_3(41),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(41)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10042   New parameters: P, H, T, C, Fi in node: 42
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(42)=fmax(chkps[0],sippnt_3(42)+y1m8[41]*sidtt_3);
 f_2=y1mtmp[260]*siy28balpnt_3(42)+y1m8[260]*(kf1-siy28balpnt_3(42));
 sifipnt_3(42)=fmax(kf0,fmin(kf1,sifipnt_3(42)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+41]*sitvgpnt_c_3(42,ii);
  f_78+=sicgaspnt_3(42,ii);
  f_2 +=sicgaspnt_3(42,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(42);
 f_5=(simvgpnt_3(42)*y1mhvg8[41]+siy18pnt_3(42,1)*(sihvgpnt_3(42)+
   y1mhvg8[41]*sidtt_3))*sidtt_3;
 siy28hpnt_3(42,1)=(siy28hpnt_3(42,1)+siy18hpnt_3(42,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(42)*y1mhl8[41]+siy18pnt_3(42,2)*(sihlpnt_3(42)+
   y1mhl8[41]*sidtt_3))*sidtt_3;
 siy28hpnt_3(42,2)=(siy28hpnt_3(42,2)+siy18hpnt_3(42,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(42)=fmax(tlmin,sitvgpnt_3(42)+(y1mhvg8[41]/sicpvgpnt_3(42)+f_3)*sidtt_3);
 sitlpnt_3(42)=fmax(tlmin,sitlpnt_3(42)+y1mhl8[41]/sicplpnt_3(42)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(42,ii)=sippnt_3(42)*sicgaspnt_3(42,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(42,ii);
 }
 sipvpnt_3(42)=sippnt_3(42)-f_1;
 sidppnt_ti_3(42)=y1m8[41];
 ysirt41c(&sipvpnt_3(42),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(42)=fmax(sitvgpnt_3(42),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(42)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10043   New parameters: P, H, T, C, Fi in node: 43
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(43)=fmax(chkps[0],sippnt_3(43)+y1m8[42]*sidtt_3);
 f_2=y1mtmp[261]*siy28balpnt_3(43)+y1m8[261]*(kf1-siy28balpnt_3(43));
 sifipnt_3(43)=fmax(kf0,fmin(kf1,sifipnt_3(43)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+42]*sitvgpnt_c_3(43,ii);
  f_78+=sicgaspnt_3(43,ii);
  f_2 +=sicgaspnt_3(43,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(43);
 f_5=(simvgpnt_3(43)*y1mhvg8[42]+siy18pnt_3(43,1)*(sihvgpnt_3(43)+
   y1mhvg8[42]*sidtt_3))*sidtt_3;
 siy28hpnt_3(43,1)=(siy28hpnt_3(43,1)+siy18hpnt_3(43,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(43)*y1mhl8[42]+siy18pnt_3(43,2)*(sihlpnt_3(43)+
   y1mhl8[42]*sidtt_3))*sidtt_3;
 siy28hpnt_3(43,2)=(siy28hpnt_3(43,2)+siy18hpnt_3(43,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(43)=fmax(tlmin,sitvgpnt_3(43)+(y1mhvg8[42]/sicpvgpnt_3(43)+f_3)*sidtt_3);
 sitlpnt_3(43)=fmax(tlmin,sitlpnt_3(43)+y1mhl8[42]/sicplpnt_3(43)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(43,ii)=sippnt_3(43)*sicgaspnt_3(43,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(43,ii);
 }
 sipvpnt_3(43)=sippnt_3(43)-f_1;
 sidppnt_ti_3(43)=y1m8[42];
 ysirt41c(&sipvpnt_3(43),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(43)=fmax(sitvgpnt_3(43),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(43)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10044   New parameters: P, H, T, C, Fi in node: 44
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(44)=fmax(chkps[0],sippnt_3(44)+y1m8[43]*sidtt_3);
 f_2=y1mtmp[262]*siy28balpnt_3(44)+y1m8[262]*(kf1-siy28balpnt_3(44));
 sifipnt_3(44)=fmax(kf0,fmin(kf1,sifipnt_3(44)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+43]*sitvgpnt_c_3(44,ii);
  f_78+=sicgaspnt_3(44,ii);
  f_2 +=sicgaspnt_3(44,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(44);
 f_5=(simvgpnt_3(44)*y1mhvg8[43]+siy18pnt_3(44,1)*(sihvgpnt_3(44)+
   y1mhvg8[43]*sidtt_3))*sidtt_3;
 siy28hpnt_3(44,1)=(siy28hpnt_3(44,1)+siy18hpnt_3(44,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(44)*y1mhl8[43]+siy18pnt_3(44,2)*(sihlpnt_3(44)+
   y1mhl8[43]*sidtt_3))*sidtt_3;
 siy28hpnt_3(44,2)=(siy28hpnt_3(44,2)+siy18hpnt_3(44,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(44)=fmax(tlmin,sitvgpnt_3(44)+(y1mhvg8[43]/sicpvgpnt_3(44)+f_3)*sidtt_3);
 sitlpnt_3(44)=fmax(tlmin,sitlpnt_3(44)+y1mhl8[43]/sicplpnt_3(44)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(44,ii)=sippnt_3(44)*sicgaspnt_3(44,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(44,ii);
 }
 sipvpnt_3(44)=sippnt_3(44)-f_1;
 sidppnt_ti_3(44)=y1m8[43];
 ysirt41c(&sipvpnt_3(44),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(44)=fmax(sitvgpnt_3(44),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(44)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10045   New parameters: P, H, T, C, Fi in node: 45
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(45)=fmax(chkps[0],sippnt_3(45)+y1m8[44]*sidtt_3);
 f_2=y1mtmp[263]*siy28balpnt_3(45)+y1m8[263]*(kf1-siy28balpnt_3(45));
 sifipnt_3(45)=fmax(kf0,fmin(kf1,sifipnt_3(45)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+44]*sitvgpnt_c_3(45,ii);
  f_78+=sicgaspnt_3(45,ii);
  f_2 +=sicgaspnt_3(45,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(45);
 f_5=(simvgpnt_3(45)*y1mhvg8[44]+siy18pnt_3(45,1)*(sihvgpnt_3(45)+
   y1mhvg8[44]*sidtt_3))*sidtt_3;
 siy28hpnt_3(45,1)=(siy28hpnt_3(45,1)+siy18hpnt_3(45,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(45)*y1mhl8[44]+siy18pnt_3(45,2)*(sihlpnt_3(45)+
   y1mhl8[44]*sidtt_3))*sidtt_3;
 siy28hpnt_3(45,2)=(siy28hpnt_3(45,2)+siy18hpnt_3(45,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(45)=fmax(tlmin,sitvgpnt_3(45)+(y1mhvg8[44]/sicpvgpnt_3(45)+f_3)*sidtt_3);
 sitlpnt_3(45)=fmax(tlmin,sitlpnt_3(45)+y1mhl8[44]/sicplpnt_3(45)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(45,ii)=sippnt_3(45)*sicgaspnt_3(45,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(45,ii);
 }
 sipvpnt_3(45)=sippnt_3(45)-f_1;
 sidppnt_ti_3(45)=y1m8[44];
 ysirt41c(&sipvpnt_3(45),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(45)=fmax(sitvgpnt_3(45),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(45)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10046   New parameters: P, H, T, C, Fi in node: 46
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(46)=fmax(chkps[0],sippnt_3(46)+y1m8[45]*sidtt_3);
 f_2=y1mtmp[264]*siy28balpnt_3(46)+y1m8[264]*(kf1-siy28balpnt_3(46));
 sifipnt_3(46)=fmax(kf0,fmin(kf1,sifipnt_3(46)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+45]*sitvgpnt_c_3(46,ii);
  f_78+=sicgaspnt_3(46,ii);
  f_2 +=sicgaspnt_3(46,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(46);
 f_5=(simvgpnt_3(46)*y1mhvg8[45]+siy18pnt_3(46,1)*(sihvgpnt_3(46)+
   y1mhvg8[45]*sidtt_3))*sidtt_3;
 siy28hpnt_3(46,1)=(siy28hpnt_3(46,1)+siy18hpnt_3(46,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(46)*y1mhl8[45]+siy18pnt_3(46,2)*(sihlpnt_3(46)+
   y1mhl8[45]*sidtt_3))*sidtt_3;
 siy28hpnt_3(46,2)=(siy28hpnt_3(46,2)+siy18hpnt_3(46,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(46)=fmax(tlmin,sitvgpnt_3(46)+(y1mhvg8[45]/sicpvgpnt_3(46)+f_3)*sidtt_3);
 sitlpnt_3(46)=fmax(tlmin,sitlpnt_3(46)+y1mhl8[45]/sicplpnt_3(46)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(46,ii)=sippnt_3(46)*sicgaspnt_3(46,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(46,ii);
 }
 sipvpnt_3(46)=sippnt_3(46)-f_1;
 sidppnt_ti_3(46)=y1m8[45];
 ysirt41c(&sipvpnt_3(46),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(46)=fmax(sitvgpnt_3(46),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(46)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10047   New parameters: P, H, T, C, Fi in node: 47
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(47)=fmax(chkps[0],sippnt_3(47)+y1m8[46]*sidtt_3);
 f_2=y1mtmp[265]*siy28balpnt_3(47)+y1m8[265]*(kf1-siy28balpnt_3(47));
 sifipnt_3(47)=fmax(kf0,fmin(kf1,sifipnt_3(47)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+46]*sitvgpnt_c_3(47,ii);
  f_78+=sicgaspnt_3(47,ii);
  f_2 +=sicgaspnt_3(47,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(47);
 f_5=(simvgpnt_3(47)*y1mhvg8[46]+siy18pnt_3(47,1)*(sihvgpnt_3(47)+
   y1mhvg8[46]*sidtt_3))*sidtt_3;
 siy28hpnt_3(47,1)=(siy28hpnt_3(47,1)+siy18hpnt_3(47,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(47)*y1mhl8[46]+siy18pnt_3(47,2)*(sihlpnt_3(47)+
   y1mhl8[46]*sidtt_3))*sidtt_3;
 siy28hpnt_3(47,2)=(siy28hpnt_3(47,2)+siy18hpnt_3(47,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(47)=fmax(tlmin,sitvgpnt_3(47)+(y1mhvg8[46]/sicpvgpnt_3(47)+f_3)*sidtt_3);
 sitlpnt_3(47)=fmax(tlmin,sitlpnt_3(47)+y1mhl8[46]/sicplpnt_3(47)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(47,ii)=sippnt_3(47)*sicgaspnt_3(47,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(47,ii);
 }
 sipvpnt_3(47)=sippnt_3(47)-f_1;
 sidppnt_ti_3(47)=y1m8[46];
 ysirt41c(&sipvpnt_3(47),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(47)=fmax(sitvgpnt_3(47),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(47)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10048   New parameters: P, H, T, C, Fi in node: 48
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(48)=fmax(chkps[0],sippnt_3(48)+y1m8[47]*sidtt_3);
 f_2=y1mtmp[266]*siy28balpnt_3(48)+y1m8[266]*(kf1-siy28balpnt_3(48));
 sifipnt_3(48)=fmax(kf0,fmin(kf1,sifipnt_3(48)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+47]*sitvgpnt_c_3(48,ii);
  f_78+=sicgaspnt_3(48,ii);
  f_2 +=sicgaspnt_3(48,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(48);
 f_5=(simvgpnt_3(48)*y1mhvg8[47]+siy18pnt_3(48,1)*(sihvgpnt_3(48)+
   y1mhvg8[47]*sidtt_3))*sidtt_3;
 siy28hpnt_3(48,1)=(siy28hpnt_3(48,1)+siy18hpnt_3(48,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(48)*y1mhl8[47]+siy18pnt_3(48,2)*(sihlpnt_3(48)+
   y1mhl8[47]*sidtt_3))*sidtt_3;
 siy28hpnt_3(48,2)=(siy28hpnt_3(48,2)+siy18hpnt_3(48,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(48)=fmax(tlmin,sitvgpnt_3(48)+(y1mhvg8[47]/sicpvgpnt_3(48)+f_3)*sidtt_3);
 sitlpnt_3(48)=fmax(tlmin,sitlpnt_3(48)+y1mhl8[47]/sicplpnt_3(48)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(48,ii)=sippnt_3(48)*sicgaspnt_3(48,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(48,ii);
 }
 sipvpnt_3(48)=sippnt_3(48)-f_1;
 sidppnt_ti_3(48)=y1m8[47];
 ysirt41c(&sipvpnt_3(48),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(48)=fmax(sitvgpnt_3(48),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(48)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10049   New parameters: P, H, T, C, Fi in node: 49
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(49)=fmax(chkps[0],sippnt_3(49)+y1m8[48]*sidtt_3);
 f_2=y1mtmp[267]*siy28balpnt_3(49)+y1m8[267]*(kf1-siy28balpnt_3(49));
 sifipnt_3(49)=fmax(kf0,fmin(kf1,sifipnt_3(49)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+48]*sitvgpnt_c_3(49,ii);
  f_78+=sicgaspnt_3(49,ii);
  f_2 +=sicgaspnt_3(49,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(49);
 f_5=(simvgpnt_3(49)*y1mhvg8[48]+siy18pnt_3(49,1)*(sihvgpnt_3(49)+
   y1mhvg8[48]*sidtt_3))*sidtt_3;
 siy28hpnt_3(49,1)=(siy28hpnt_3(49,1)+siy18hpnt_3(49,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(49)*y1mhl8[48]+siy18pnt_3(49,2)*(sihlpnt_3(49)+
   y1mhl8[48]*sidtt_3))*sidtt_3;
 siy28hpnt_3(49,2)=(siy28hpnt_3(49,2)+siy18hpnt_3(49,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(49)=fmax(tlmin,sitvgpnt_3(49)+(y1mhvg8[48]/sicpvgpnt_3(49)+f_3)*sidtt_3);
 sitlpnt_3(49)=fmax(tlmin,sitlpnt_3(49)+y1mhl8[48]/sicplpnt_3(49)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(49,ii)=sippnt_3(49)*sicgaspnt_3(49,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(49,ii);
 }
 sipvpnt_3(49)=sippnt_3(49)-f_1;
 sidppnt_ti_3(49)=y1m8[48];
 ysirt41c(&sipvpnt_3(49),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(49)=fmax(sitvgpnt_3(49),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(49)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10050   New parameters: P, H, T, C, Fi in node: 50
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(50)=fmax(chkps[0],sippnt_3(50)+y1m8[49]*sidtt_3);
 f_2=y1mtmp[268]*siy28balpnt_3(50)+y1m8[268]*(kf1-siy28balpnt_3(50));
 sifipnt_3(50)=fmax(kf0,fmin(kf1,sifipnt_3(50)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+49]*sitvgpnt_c_3(50,ii);
  f_78+=sicgaspnt_3(50,ii);
  f_2 +=sicgaspnt_3(50,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(50);
 f_5=(simvgpnt_3(50)*y1mhvg8[49]+siy18pnt_3(50,1)*(sihvgpnt_3(50)+
   y1mhvg8[49]*sidtt_3))*sidtt_3;
 siy28hpnt_3(50,1)=(siy28hpnt_3(50,1)+siy18hpnt_3(50,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(50)*y1mhl8[49]+siy18pnt_3(50,2)*(sihlpnt_3(50)+
   y1mhl8[49]*sidtt_3))*sidtt_3;
 siy28hpnt_3(50,2)=(siy28hpnt_3(50,2)+siy18hpnt_3(50,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(50)=fmax(tlmin,sitvgpnt_3(50)+(y1mhvg8[49]/sicpvgpnt_3(50)+f_3)*sidtt_3);
 sitlpnt_3(50)=fmax(tlmin,sitlpnt_3(50)+y1mhl8[49]/sicplpnt_3(50)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(50,ii)=sippnt_3(50)*sicgaspnt_3(50,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(50,ii);
 }
 sipvpnt_3(50)=sippnt_3(50)-f_1;
 sidppnt_ti_3(50)=y1m8[49];
 ysirt41c(&sipvpnt_3(50),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(50)=fmax(sitvgpnt_3(50),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(50)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10051   New parameters: P, H, T, C, Fi in node: 51
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(51)=fmax(chkps[0],sippnt_3(51)+y1m8[50]*sidtt_3);
 f_2=y1mtmp[269]*siy28balpnt_3(51)+y1m8[269]*(kf1-siy28balpnt_3(51));
 sifipnt_3(51)=fmax(kf0,fmin(kf1,sifipnt_3(51)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+50]*sitvgpnt_c_3(51,ii);
  f_78+=sicgaspnt_3(51,ii);
  f_2 +=sicgaspnt_3(51,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(51);
 f_5=(simvgpnt_3(51)*y1mhvg8[50]+siy18pnt_3(51,1)*(sihvgpnt_3(51)+
   y1mhvg8[50]*sidtt_3))*sidtt_3;
 siy28hpnt_3(51,1)=(siy28hpnt_3(51,1)+siy18hpnt_3(51,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(51)*y1mhl8[50]+siy18pnt_3(51,2)*(sihlpnt_3(51)+
   y1mhl8[50]*sidtt_3))*sidtt_3;
 siy28hpnt_3(51,2)=(siy28hpnt_3(51,2)+siy18hpnt_3(51,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(51)=fmax(tlmin,sitvgpnt_3(51)+(y1mhvg8[50]/sicpvgpnt_3(51)+f_3)*sidtt_3);
 sitlpnt_3(51)=fmax(tlmin,sitlpnt_3(51)+y1mhl8[50]/sicplpnt_3(51)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(51,ii)=sippnt_3(51)*sicgaspnt_3(51,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(51,ii);
 }
 sipvpnt_3(51)=sippnt_3(51)-f_1;
 sidppnt_ti_3(51)=y1m8[50];
 ysirt41c(&sipvpnt_3(51),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(51)=fmax(sitvgpnt_3(51),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(51)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10052   New parameters: P, H, T, C, Fi in node: 52
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(52)=fmax(chkps[0],sippnt_3(52)+y1m8[51]*sidtt_3);
 f_2=y1mtmp[270]*siy28balpnt_3(52)+y1m8[270]*(kf1-siy28balpnt_3(52));
 sifipnt_3(52)=fmax(kf0,fmin(kf1,sifipnt_3(52)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+51]*sitvgpnt_c_3(52,ii);
  f_78+=sicgaspnt_3(52,ii);
  f_2 +=sicgaspnt_3(52,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(52);
 f_5=(simvgpnt_3(52)*y1mhvg8[51]+siy18pnt_3(52,1)*(sihvgpnt_3(52)+
   y1mhvg8[51]*sidtt_3))*sidtt_3;
 siy28hpnt_3(52,1)=(siy28hpnt_3(52,1)+siy18hpnt_3(52,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(52)*y1mhl8[51]+siy18pnt_3(52,2)*(sihlpnt_3(52)+
   y1mhl8[51]*sidtt_3))*sidtt_3;
 siy28hpnt_3(52,2)=(siy28hpnt_3(52,2)+siy18hpnt_3(52,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(52)=fmax(tlmin,sitvgpnt_3(52)+(y1mhvg8[51]/sicpvgpnt_3(52)+f_3)*sidtt_3);
 sitlpnt_3(52)=fmax(tlmin,sitlpnt_3(52)+y1mhl8[51]/sicplpnt_3(52)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(52,ii)=sippnt_3(52)*sicgaspnt_3(52,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(52,ii);
 }
 sipvpnt_3(52)=sippnt_3(52)-f_1;
 sidppnt_ti_3(52)=y1m8[51];
 ysirt41c(&sipvpnt_3(52),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(52)=fmax(sitvgpnt_3(52),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(52)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10053   New parameters: P, H, T, C, Fi in node: 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(53)=fmax(chkps[0],sippnt_3(53)+y1m8[52]*sidtt_3);
 f_2=y1mtmp[271]*siy28balpnt_3(53)+y1m8[271]*(kf1-siy28balpnt_3(53));
 sifipnt_3(53)=fmax(kf0,fmin(kf1,sifipnt_3(53)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+52]*sitvgpnt_c_3(53,ii);
  f_78+=sicgaspnt_3(53,ii);
  f_2 +=sicgaspnt_3(53,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(53);
 f_5=(simvgpnt_3(53)*y1mhvg8[52]+siy18pnt_3(53,1)*(sihvgpnt_3(53)+
   y1mhvg8[52]*sidtt_3))*sidtt_3;
 siy28hpnt_3(53,1)=(siy28hpnt_3(53,1)+siy18hpnt_3(53,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(53)*y1mhl8[52]+siy18pnt_3(53,2)*(sihlpnt_3(53)+
   y1mhl8[52]*sidtt_3))*sidtt_3;
 siy28hpnt_3(53,2)=(siy28hpnt_3(53,2)+siy18hpnt_3(53,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(53)=fmax(tlmin,sitvgpnt_3(53)+(y1mhvg8[52]/sicpvgpnt_3(53)+f_3)*sidtt_3);
 sitlpnt_3(53)=fmax(tlmin,sitlpnt_3(53)+y1mhl8[52]/sicplpnt_3(53)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(53,ii)=sippnt_3(53)*sicgaspnt_3(53,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(53,ii);
 }
 sipvpnt_3(53)=sippnt_3(53)-f_1;
 sidppnt_ti_3(53)=y1m8[52];
 ysirt41c(&sipvpnt_3(53),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(53)=fmax(sitvgpnt_3(53),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(53)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10054   New parameters: P, H, T, C, Fi in node: 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(54)=fmax(chkps[0],sippnt_3(54)+y1m8[53]*sidtt_3);
 f_2=y1mtmp[272]*siy28balpnt_3(54)+y1m8[272]*(kf1-siy28balpnt_3(54));
 sifipnt_3(54)=fmax(kf0,fmin(kf1,sifipnt_3(54)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+53]*sitvgpnt_c_3(54,ii);
  f_78+=sicgaspnt_3(54,ii);
  f_2 +=sicgaspnt_3(54,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(54);
 f_5=(simvgpnt_3(54)*y1mhvg8[53]+siy18pnt_3(54,1)*(sihvgpnt_3(54)+
   y1mhvg8[53]*sidtt_3))*sidtt_3;
 siy28hpnt_3(54,1)=(siy28hpnt_3(54,1)+siy18hpnt_3(54,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(54)*y1mhl8[53]+siy18pnt_3(54,2)*(sihlpnt_3(54)+
   y1mhl8[53]*sidtt_3))*sidtt_3;
 siy28hpnt_3(54,2)=(siy28hpnt_3(54,2)+siy18hpnt_3(54,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(54)=fmax(tlmin,sitvgpnt_3(54)+(y1mhvg8[53]/sicpvgpnt_3(54)+f_3)*sidtt_3);
 sitlpnt_3(54)=fmax(tlmin,sitlpnt_3(54)+y1mhl8[53]/sicplpnt_3(54)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(54,ii)=sippnt_3(54)*sicgaspnt_3(54,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(54,ii);
 }
 sipvpnt_3(54)=sippnt_3(54)-f_1;
 sidppnt_ti_3(54)=y1m8[53];
 ysirt41c(&sipvpnt_3(54),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(54)=fmax(sitvgpnt_3(54),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(54)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10055   New parameters: P, H, T, C, Fi in node: 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(55)=fmax(chkps[0],sippnt_3(55)+y1m8[54]*sidtt_3);
 f_2=y1mtmp[273]*siy28balpnt_3(55)+y1m8[273]*(kf1-siy28balpnt_3(55));
 sifipnt_3(55)=fmax(kf0,fmin(kf1,sifipnt_3(55)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+54]*sitvgpnt_c_3(55,ii);
  f_78+=sicgaspnt_3(55,ii);
  f_2 +=sicgaspnt_3(55,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(55);
 f_5=(simvgpnt_3(55)*y1mhvg8[54]+siy18pnt_3(55,1)*(sihvgpnt_3(55)+
   y1mhvg8[54]*sidtt_3))*sidtt_3;
 siy28hpnt_3(55,1)=(siy28hpnt_3(55,1)+siy18hpnt_3(55,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(55)*y1mhl8[54]+siy18pnt_3(55,2)*(sihlpnt_3(55)+
   y1mhl8[54]*sidtt_3))*sidtt_3;
 siy28hpnt_3(55,2)=(siy28hpnt_3(55,2)+siy18hpnt_3(55,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(55)=fmax(tlmin,sitvgpnt_3(55)+(y1mhvg8[54]/sicpvgpnt_3(55)+f_3)*sidtt_3);
 sitlpnt_3(55)=fmax(tlmin,sitlpnt_3(55)+y1mhl8[54]/sicplpnt_3(55)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(55,ii)=sippnt_3(55)*sicgaspnt_3(55,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(55,ii);
 }
 sipvpnt_3(55)=sippnt_3(55)-f_1;
 sidppnt_ti_3(55)=y1m8[54];
 ysirt41c(&sipvpnt_3(55),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(55)=fmax(sitvgpnt_3(55),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(55)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10056   New parameters: P, H, T, C, Fi in node: 56
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(56)=fmax(chkps[0],sippnt_3(56)+y1m8[55]*sidtt_3);
 f_2=y1mtmp[274]*siy28balpnt_3(56)+y1m8[274]*(kf1-siy28balpnt_3(56));
 sifipnt_3(56)=fmax(kf0,fmin(kf1,sifipnt_3(56)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+55]*sitvgpnt_c_3(56,ii);
  f_78+=sicgaspnt_3(56,ii);
  f_2 +=sicgaspnt_3(56,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(56);
 f_5=(simvgpnt_3(56)*y1mhvg8[55]+siy18pnt_3(56,1)*(sihvgpnt_3(56)+
   y1mhvg8[55]*sidtt_3))*sidtt_3;
 siy28hpnt_3(56,1)=(siy28hpnt_3(56,1)+siy18hpnt_3(56,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(56)*y1mhl8[55]+siy18pnt_3(56,2)*(sihlpnt_3(56)+
   y1mhl8[55]*sidtt_3))*sidtt_3;
 siy28hpnt_3(56,2)=(siy28hpnt_3(56,2)+siy18hpnt_3(56,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(56)=fmax(tlmin,sitvgpnt_3(56)+(y1mhvg8[55]/sicpvgpnt_3(56)+f_3)*sidtt_3);
 sitlpnt_3(56)=fmax(tlmin,sitlpnt_3(56)+y1mhl8[55]/sicplpnt_3(56)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(56,ii)=sippnt_3(56)*sicgaspnt_3(56,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(56,ii);
 }
 sipvpnt_3(56)=sippnt_3(56)-f_1;
 sidppnt_ti_3(56)=y1m8[55];
 ysirt41c(&sipvpnt_3(56),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(56)=fmax(sitvgpnt_3(56),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(56)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10057   New parameters: P, H, T, C, Fi in node: 57
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(57)=fmax(chkps[0],sippnt_3(57)+y1m8[56]*sidtt_3);
 f_2=y1mtmp[275]*siy28balpnt_3(57)+y1m8[275]*(kf1-siy28balpnt_3(57));
 sifipnt_3(57)=fmax(kf0,fmin(kf1,sifipnt_3(57)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+56]*sitvgpnt_c_3(57,ii);
  f_78+=sicgaspnt_3(57,ii);
  f_2 +=sicgaspnt_3(57,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(57);
 f_5=(simvgpnt_3(57)*y1mhvg8[56]+siy18pnt_3(57,1)*(sihvgpnt_3(57)+
   y1mhvg8[56]*sidtt_3))*sidtt_3;
 siy28hpnt_3(57,1)=(siy28hpnt_3(57,1)+siy18hpnt_3(57,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(57)*y1mhl8[56]+siy18pnt_3(57,2)*(sihlpnt_3(57)+
   y1mhl8[56]*sidtt_3))*sidtt_3;
 siy28hpnt_3(57,2)=(siy28hpnt_3(57,2)+siy18hpnt_3(57,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(57)=fmax(tlmin,sitvgpnt_3(57)+(y1mhvg8[56]/sicpvgpnt_3(57)+f_3)*sidtt_3);
 sitlpnt_3(57)=fmax(tlmin,sitlpnt_3(57)+y1mhl8[56]/sicplpnt_3(57)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(57,ii)=sippnt_3(57)*sicgaspnt_3(57,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(57,ii);
 }
 sipvpnt_3(57)=sippnt_3(57)-f_1;
 sidppnt_ti_3(57)=y1m8[56];
 ysirt41c(&sipvpnt_3(57),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(57)=fmax(sitvgpnt_3(57),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(57)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10058   New parameters: P, H, T, C, Fi in node: 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(58)=fmax(chkps[0],sippnt_3(58)+y1m8[57]*sidtt_3);
 f_2=y1mtmp[276]*siy28balpnt_3(58)+y1m8[276]*(kf1-siy28balpnt_3(58));
 sifipnt_3(58)=fmax(kf0,fmin(kf1,sifipnt_3(58)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+57]*sitvgpnt_c_3(58,ii);
  f_78+=sicgaspnt_3(58,ii);
  f_2 +=sicgaspnt_3(58,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(58);
 f_5=(simvgpnt_3(58)*y1mhvg8[57]+siy18pnt_3(58,1)*(sihvgpnt_3(58)+
   y1mhvg8[57]*sidtt_3))*sidtt_3;
 siy28hpnt_3(58,1)=(siy28hpnt_3(58,1)+siy18hpnt_3(58,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(58)*y1mhl8[57]+siy18pnt_3(58,2)*(sihlpnt_3(58)+
   y1mhl8[57]*sidtt_3))*sidtt_3;
 siy28hpnt_3(58,2)=(siy28hpnt_3(58,2)+siy18hpnt_3(58,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(58)=fmax(tlmin,sitvgpnt_3(58)+(y1mhvg8[57]/sicpvgpnt_3(58)+f_3)*sidtt_3);
 sitlpnt_3(58)=fmax(tlmin,sitlpnt_3(58)+y1mhl8[57]/sicplpnt_3(58)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(58,ii)=sippnt_3(58)*sicgaspnt_3(58,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(58,ii);
 }
 sipvpnt_3(58)=sippnt_3(58)-f_1;
 sidppnt_ti_3(58)=y1m8[57];
 ysirt41c(&sipvpnt_3(58),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(58)=fmax(sitvgpnt_3(58),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(58)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10059   New parameters: P, H, T, C, Fi in node: 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(59)=fmax(chkps[0],sippnt_3(59)+y1m8[58]*sidtt_3);
 f_2=y1mtmp[277]*siy28balpnt_3(59)+y1m8[277]*(kf1-siy28balpnt_3(59));
 sifipnt_3(59)=fmax(kf0,fmin(kf1,sifipnt_3(59)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+58]*sitvgpnt_c_3(59,ii);
  f_78+=sicgaspnt_3(59,ii);
  f_2 +=sicgaspnt_3(59,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(59);
 f_5=(simvgpnt_3(59)*y1mhvg8[58]+siy18pnt_3(59,1)*(sihvgpnt_3(59)+
   y1mhvg8[58]*sidtt_3))*sidtt_3;
 siy28hpnt_3(59,1)=(siy28hpnt_3(59,1)+siy18hpnt_3(59,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(59)*y1mhl8[58]+siy18pnt_3(59,2)*(sihlpnt_3(59)+
   y1mhl8[58]*sidtt_3))*sidtt_3;
 siy28hpnt_3(59,2)=(siy28hpnt_3(59,2)+siy18hpnt_3(59,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(59)=fmax(tlmin,sitvgpnt_3(59)+(y1mhvg8[58]/sicpvgpnt_3(59)+f_3)*sidtt_3);
 sitlpnt_3(59)=fmax(tlmin,sitlpnt_3(59)+y1mhl8[58]/sicplpnt_3(59)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(59,ii)=sippnt_3(59)*sicgaspnt_3(59,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(59,ii);
 }
 sipvpnt_3(59)=sippnt_3(59)-f_1;
 sidppnt_ti_3(59)=y1m8[58];
 ysirt41c(&sipvpnt_3(59),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(59)=fmax(sitvgpnt_3(59),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(59)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10060   New parameters: P, H, T, C, Fi in node: 60
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(60)=fmax(chkps[0],sippnt_3(60)+y1m8[59]*sidtt_3);
 f_2=y1mtmp[278]*siy28balpnt_3(60)+y1m8[278]*(kf1-siy28balpnt_3(60));
 sifipnt_3(60)=fmax(kf0,fmin(kf1,sifipnt_3(60)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+59]*sitvgpnt_c_3(60,ii);
  f_78+=sicgaspnt_3(60,ii);
  f_2 +=sicgaspnt_3(60,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(60);
 f_5=(simvgpnt_3(60)*y1mhvg8[59]+siy18pnt_3(60,1)*(sihvgpnt_3(60)+
   y1mhvg8[59]*sidtt_3))*sidtt_3;
 siy28hpnt_3(60,1)=(siy28hpnt_3(60,1)+siy18hpnt_3(60,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(60)*y1mhl8[59]+siy18pnt_3(60,2)*(sihlpnt_3(60)+
   y1mhl8[59]*sidtt_3))*sidtt_3;
 siy28hpnt_3(60,2)=(siy28hpnt_3(60,2)+siy18hpnt_3(60,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(60)=fmax(tlmin,sitvgpnt_3(60)+(y1mhvg8[59]/sicpvgpnt_3(60)+f_3)*sidtt_3);
 sitlpnt_3(60)=fmax(tlmin,sitlpnt_3(60)+y1mhl8[59]/sicplpnt_3(60)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(60,ii)=sippnt_3(60)*sicgaspnt_3(60,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(60,ii);
 }
 sipvpnt_3(60)=sippnt_3(60)-f_1;
 sidppnt_ti_3(60)=y1m8[59];
 ysirt41c(&sipvpnt_3(60),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(60)=fmax(sitvgpnt_3(60),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(60)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10061   New parameters: P, H, T, C, Fi in node: 61
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(61)=fmax(chkps[0],sippnt_3(61)+y1m8[60]*sidtt_3);
 f_2=y1mtmp[279]*siy28balpnt_3(61)+y1m8[279]*(kf1-siy28balpnt_3(61));
 sifipnt_3(61)=fmax(kf0,fmin(kf1,sifipnt_3(61)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+60]*sitvgpnt_c_3(61,ii);
  f_78+=sicgaspnt_3(61,ii);
  f_2 +=sicgaspnt_3(61,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(61);
 f_5=(simvgpnt_3(61)*y1mhvg8[60]+siy18pnt_3(61,1)*(sihvgpnt_3(61)+
   y1mhvg8[60]*sidtt_3))*sidtt_3;
 siy28hpnt_3(61,1)=(siy28hpnt_3(61,1)+siy18hpnt_3(61,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(61)*y1mhl8[60]+siy18pnt_3(61,2)*(sihlpnt_3(61)+
   y1mhl8[60]*sidtt_3))*sidtt_3;
 siy28hpnt_3(61,2)=(siy28hpnt_3(61,2)+siy18hpnt_3(61,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(61)=fmax(tlmin,sitvgpnt_3(61)+(y1mhvg8[60]/sicpvgpnt_3(61)+f_3)*sidtt_3);
 sitlpnt_3(61)=fmax(tlmin,sitlpnt_3(61)+y1mhl8[60]/sicplpnt_3(61)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(61,ii)=sippnt_3(61)*sicgaspnt_3(61,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(61,ii);
 }
 sipvpnt_3(61)=sippnt_3(61)-f_1;
 sidppnt_ti_3(61)=y1m8[60];
 ysirt41c(&sipvpnt_3(61),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(61)=fmax(sitvgpnt_3(61),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(61)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10062   New parameters: P, H, T, C, Fi in node: 62
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(62)=fmax(chkps[0],sippnt_3(62)+y1m8[61]*sidtt_3);
 f_2=y1mtmp[280]*siy28balpnt_3(62)+y1m8[280]*(kf1-siy28balpnt_3(62));
 sifipnt_3(62)=fmax(kf0,fmin(kf1,sifipnt_3(62)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+61]*sitvgpnt_c_3(62,ii);
  f_78+=sicgaspnt_3(62,ii);
  f_2 +=sicgaspnt_3(62,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(62);
 f_5=(simvgpnt_3(62)*y1mhvg8[61]+siy18pnt_3(62,1)*(sihvgpnt_3(62)+
   y1mhvg8[61]*sidtt_3))*sidtt_3;
 siy28hpnt_3(62,1)=(siy28hpnt_3(62,1)+siy18hpnt_3(62,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(62)*y1mhl8[61]+siy18pnt_3(62,2)*(sihlpnt_3(62)+
   y1mhl8[61]*sidtt_3))*sidtt_3;
 siy28hpnt_3(62,2)=(siy28hpnt_3(62,2)+siy18hpnt_3(62,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(62)=fmax(tlmin,sitvgpnt_3(62)+(y1mhvg8[61]/sicpvgpnt_3(62)+f_3)*sidtt_3);
 sitlpnt_3(62)=fmax(tlmin,sitlpnt_3(62)+y1mhl8[61]/sicplpnt_3(62)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(62,ii)=sippnt_3(62)*sicgaspnt_3(62,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(62,ii);
 }
 sipvpnt_3(62)=sippnt_3(62)-f_1;
 sidppnt_ti_3(62)=y1m8[61];
 ysirt41c(&sipvpnt_3(62),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(62)=fmax(sitvgpnt_3(62),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(62)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10063   New parameters: P, H, T, C, Fi in node: 63
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(63)=fmax(chkps[0],sippnt_3(63)+y1m8[62]*sidtt_3);
 f_2=y1mtmp[281]*siy28balpnt_3(63)+y1m8[281]*(kf1-siy28balpnt_3(63));
 sifipnt_3(63)=fmax(kf0,fmin(kf1,sifipnt_3(63)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+62]*sitvgpnt_c_3(63,ii);
  f_78+=sicgaspnt_3(63,ii);
  f_2 +=sicgaspnt_3(63,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(63);
 f_5=(simvgpnt_3(63)*y1mhvg8[62]+siy18pnt_3(63,1)*(sihvgpnt_3(63)+
   y1mhvg8[62]*sidtt_3))*sidtt_3;
 siy28hpnt_3(63,1)=(siy28hpnt_3(63,1)+siy18hpnt_3(63,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(63)*y1mhl8[62]+siy18pnt_3(63,2)*(sihlpnt_3(63)+
   y1mhl8[62]*sidtt_3))*sidtt_3;
 siy28hpnt_3(63,2)=(siy28hpnt_3(63,2)+siy18hpnt_3(63,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(63)=fmax(tlmin,sitvgpnt_3(63)+(y1mhvg8[62]/sicpvgpnt_3(63)+f_3)*sidtt_3);
 sitlpnt_3(63)=fmax(tlmin,sitlpnt_3(63)+y1mhl8[62]/sicplpnt_3(63)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(63,ii)=sippnt_3(63)*sicgaspnt_3(63,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(63,ii);
 }
 sipvpnt_3(63)=sippnt_3(63)-f_1;
 sidppnt_ti_3(63)=y1m8[62];
 ysirt41c(&sipvpnt_3(63),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(63)=fmax(sitvgpnt_3(63),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(63)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10064   New parameters: P, H, T, C, Fi in node: 64
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(64)=fmax(chkps[0],sippnt_3(64)+y1m8[63]*sidtt_3);
 f_2=y1mtmp[282]*siy28balpnt_3(64)+y1m8[282]*(kf1-siy28balpnt_3(64));
 sifipnt_3(64)=fmax(kf0,fmin(kf1,sifipnt_3(64)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+63]*sitvgpnt_c_3(64,ii);
  f_78+=sicgaspnt_3(64,ii);
  f_2 +=sicgaspnt_3(64,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(64);
 f_5=(simvgpnt_3(64)*y1mhvg8[63]+siy18pnt_3(64,1)*(sihvgpnt_3(64)+
   y1mhvg8[63]*sidtt_3))*sidtt_3;
 siy28hpnt_3(64,1)=(siy28hpnt_3(64,1)+siy18hpnt_3(64,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(64)*y1mhl8[63]+siy18pnt_3(64,2)*(sihlpnt_3(64)+
   y1mhl8[63]*sidtt_3))*sidtt_3;
 siy28hpnt_3(64,2)=(siy28hpnt_3(64,2)+siy18hpnt_3(64,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(64)=fmax(tlmin,sitvgpnt_3(64)+(y1mhvg8[63]/sicpvgpnt_3(64)+f_3)*sidtt_3);
 sitlpnt_3(64)=fmax(tlmin,sitlpnt_3(64)+y1mhl8[63]/sicplpnt_3(64)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(64,ii)=sippnt_3(64)*sicgaspnt_3(64,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(64,ii);
 }
 sipvpnt_3(64)=sippnt_3(64)-f_1;
 sidppnt_ti_3(64)=y1m8[63];
 ysirt41c(&sipvpnt_3(64),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(64)=fmax(sitvgpnt_3(64),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(64)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10065   New parameters: P, H, T, C, Fi in node: 65
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(65)=fmax(chkps[0],sippnt_3(65)+y1m8[64]*sidtt_3);
 f_2=y1mtmp[283]*siy28balpnt_3(65)+y1m8[283]*(kf1-siy28balpnt_3(65));
 sifipnt_3(65)=fmax(kf0,fmin(kf1,sifipnt_3(65)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+64]*sitvgpnt_c_3(65,ii);
  f_78+=sicgaspnt_3(65,ii);
  f_2 +=sicgaspnt_3(65,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(65);
 f_5=(simvgpnt_3(65)*y1mhvg8[64]+siy18pnt_3(65,1)*(sihvgpnt_3(65)+
   y1mhvg8[64]*sidtt_3))*sidtt_3;
 siy28hpnt_3(65,1)=(siy28hpnt_3(65,1)+siy18hpnt_3(65,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(65)*y1mhl8[64]+siy18pnt_3(65,2)*(sihlpnt_3(65)+
   y1mhl8[64]*sidtt_3))*sidtt_3;
 siy28hpnt_3(65,2)=(siy28hpnt_3(65,2)+siy18hpnt_3(65,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(65)=fmax(tlmin,sitvgpnt_3(65)+(y1mhvg8[64]/sicpvgpnt_3(65)+f_3)*sidtt_3);
 sitlpnt_3(65)=fmax(tlmin,sitlpnt_3(65)+y1mhl8[64]/sicplpnt_3(65)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(65,ii)=sippnt_3(65)*sicgaspnt_3(65,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(65,ii);
 }
 sipvpnt_3(65)=sippnt_3(65)-f_1;
 sidppnt_ti_3(65)=y1m8[64];
 ysirt41c(&sipvpnt_3(65),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(65)=fmax(sitvgpnt_3(65),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(65)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10066   New parameters: P, H, T, C, Fi in node: 66
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(66)=fmax(chkps[0],sippnt_3(66)+y1m8[65]*sidtt_3);
 f_2=y1mtmp[284]*siy28balpnt_3(66)+y1m8[284]*(kf1-siy28balpnt_3(66));
 sifipnt_3(66)=fmax(kf0,fmin(kf1,sifipnt_3(66)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+65]*sitvgpnt_c_3(66,ii);
  f_78+=sicgaspnt_3(66,ii);
  f_2 +=sicgaspnt_3(66,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(66);
 f_5=(simvgpnt_3(66)*y1mhvg8[65]+siy18pnt_3(66,1)*(sihvgpnt_3(66)+
   y1mhvg8[65]*sidtt_3))*sidtt_3;
 siy28hpnt_3(66,1)=(siy28hpnt_3(66,1)+siy18hpnt_3(66,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(66)*y1mhl8[65]+siy18pnt_3(66,2)*(sihlpnt_3(66)+
   y1mhl8[65]*sidtt_3))*sidtt_3;
 siy28hpnt_3(66,2)=(siy28hpnt_3(66,2)+siy18hpnt_3(66,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(66)=fmax(tlmin,sitvgpnt_3(66)+(y1mhvg8[65]/sicpvgpnt_3(66)+f_3)*sidtt_3);
 sitlpnt_3(66)=fmax(tlmin,sitlpnt_3(66)+y1mhl8[65]/sicplpnt_3(66)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(66,ii)=sippnt_3(66)*sicgaspnt_3(66,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(66,ii);
 }
 sipvpnt_3(66)=sippnt_3(66)-f_1;
 sidppnt_ti_3(66)=y1m8[65];
 ysirt41c(&sipvpnt_3(66),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(66)=fmax(sitvgpnt_3(66),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(66)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10067   New parameters: P, H, T, C, Fi in node: 67
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(67)=fmax(chkps[0],sippnt_3(67)+y1m8[66]*sidtt_3);
 f_2=y1mtmp[285]*siy28balpnt_3(67)+y1m8[285]*(kf1-siy28balpnt_3(67));
 sifipnt_3(67)=fmax(kf0,fmin(kf1,sifipnt_3(67)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+66]*sitvgpnt_c_3(67,ii);
  f_78+=sicgaspnt_3(67,ii);
  f_2 +=sicgaspnt_3(67,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(67);
 f_5=(simvgpnt_3(67)*y1mhvg8[66]+siy18pnt_3(67,1)*(sihvgpnt_3(67)+
   y1mhvg8[66]*sidtt_3))*sidtt_3;
 siy28hpnt_3(67,1)=(siy28hpnt_3(67,1)+siy18hpnt_3(67,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(67)*y1mhl8[66]+siy18pnt_3(67,2)*(sihlpnt_3(67)+
   y1mhl8[66]*sidtt_3))*sidtt_3;
 siy28hpnt_3(67,2)=(siy28hpnt_3(67,2)+siy18hpnt_3(67,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(67)=fmax(tlmin,sitvgpnt_3(67)+(y1mhvg8[66]/sicpvgpnt_3(67)+f_3)*sidtt_3);
 sitlpnt_3(67)=fmax(tlmin,sitlpnt_3(67)+y1mhl8[66]/sicplpnt_3(67)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(67,ii)=sippnt_3(67)*sicgaspnt_3(67,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(67,ii);
 }
 sipvpnt_3(67)=sippnt_3(67)-f_1;
 sidppnt_ti_3(67)=y1m8[66];
 ysirt41c(&sipvpnt_3(67),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(67)=fmax(sitvgpnt_3(67),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(67)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10068   New parameters: P, H, T, C, Fi in node: 68
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(68)=fmax(chkps[0],sippnt_3(68)+y1m8[67]*sidtt_3);
 f_2=y1mtmp[286]*siy28balpnt_3(68)+y1m8[286]*(kf1-siy28balpnt_3(68));
 sifipnt_3(68)=fmax(kf0,fmin(kf1,sifipnt_3(68)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+67]*sitvgpnt_c_3(68,ii);
  f_78+=sicgaspnt_3(68,ii);
  f_2 +=sicgaspnt_3(68,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(68);
 f_5=(simvgpnt_3(68)*y1mhvg8[67]+siy18pnt_3(68,1)*(sihvgpnt_3(68)+
   y1mhvg8[67]*sidtt_3))*sidtt_3;
 siy28hpnt_3(68,1)=(siy28hpnt_3(68,1)+siy18hpnt_3(68,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(68)*y1mhl8[67]+siy18pnt_3(68,2)*(sihlpnt_3(68)+
   y1mhl8[67]*sidtt_3))*sidtt_3;
 siy28hpnt_3(68,2)=(siy28hpnt_3(68,2)+siy18hpnt_3(68,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(68)=fmax(tlmin,sitvgpnt_3(68)+(y1mhvg8[67]/sicpvgpnt_3(68)+f_3)*sidtt_3);
 sitlpnt_3(68)=fmax(tlmin,sitlpnt_3(68)+y1mhl8[67]/sicplpnt_3(68)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(68,ii)=sippnt_3(68)*sicgaspnt_3(68,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(68,ii);
 }
 sipvpnt_3(68)=sippnt_3(68)-f_1;
 sidppnt_ti_3(68)=y1m8[67];
 ysirt41c(&sipvpnt_3(68),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(68)=fmax(sitvgpnt_3(68),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(68)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10069   New parameters: P, H, T, C, Fi in node: 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(69)=fmax(chkps[0],sippnt_3(69)+y1m8[68]*sidtt_3);
 f_2=y1mtmp[287]*siy28balpnt_3(69)+y1m8[287]*(kf1-siy28balpnt_3(69));
 sifipnt_3(69)=fmax(kf0,fmin(kf1,sifipnt_3(69)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+68]*sitvgpnt_c_3(69,ii);
  f_78+=sicgaspnt_3(69,ii);
  f_2 +=sicgaspnt_3(69,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(69);
 f_5=(simvgpnt_3(69)*y1mhvg8[68]+siy18pnt_3(69,1)*(sihvgpnt_3(69)+
   y1mhvg8[68]*sidtt_3))*sidtt_3;
 siy28hpnt_3(69,1)=(siy28hpnt_3(69,1)+siy18hpnt_3(69,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(69)*y1mhl8[68]+siy18pnt_3(69,2)*(sihlpnt_3(69)+
   y1mhl8[68]*sidtt_3))*sidtt_3;
 siy28hpnt_3(69,2)=(siy28hpnt_3(69,2)+siy18hpnt_3(69,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(69)=fmax(tlmin,sitvgpnt_3(69)+(y1mhvg8[68]/sicpvgpnt_3(69)+f_3)*sidtt_3);
 sitlpnt_3(69)=fmax(tlmin,sitlpnt_3(69)+y1mhl8[68]/sicplpnt_3(69)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(69,ii)=sippnt_3(69)*sicgaspnt_3(69,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(69,ii);
 }
 sipvpnt_3(69)=sippnt_3(69)-f_1;
 sidppnt_ti_3(69)=y1m8[68];
 ysirt41c(&sipvpnt_3(69),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(69)=fmax(sitvgpnt_3(69),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(69)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10070   New parameters: P, H, T, C, Fi in node: 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(70)=fmax(chkps[0],sippnt_3(70)+y1m8[69]*sidtt_3);
 f_2=y1mtmp[288]*siy28balpnt_3(70)+y1m8[288]*(kf1-siy28balpnt_3(70));
 sifipnt_3(70)=fmax(kf0,fmin(kf1,sifipnt_3(70)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+69]*sitvgpnt_c_3(70,ii);
  f_78+=sicgaspnt_3(70,ii);
  f_2 +=sicgaspnt_3(70,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(70);
 f_5=(simvgpnt_3(70)*y1mhvg8[69]+siy18pnt_3(70,1)*(sihvgpnt_3(70)+
   y1mhvg8[69]*sidtt_3))*sidtt_3;
 siy28hpnt_3(70,1)=(siy28hpnt_3(70,1)+siy18hpnt_3(70,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(70)*y1mhl8[69]+siy18pnt_3(70,2)*(sihlpnt_3(70)+
   y1mhl8[69]*sidtt_3))*sidtt_3;
 siy28hpnt_3(70,2)=(siy28hpnt_3(70,2)+siy18hpnt_3(70,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(70)=fmax(tlmin,sitvgpnt_3(70)+(y1mhvg8[69]/sicpvgpnt_3(70)+f_3)*sidtt_3);
 sitlpnt_3(70)=fmax(tlmin,sitlpnt_3(70)+y1mhl8[69]/sicplpnt_3(70)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(70,ii)=sippnt_3(70)*sicgaspnt_3(70,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(70,ii);
 }
 sipvpnt_3(70)=sippnt_3(70)-f_1;
 sidppnt_ti_3(70)=y1m8[69];
 ysirt41c(&sipvpnt_3(70),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(70)=fmax(sitvgpnt_3(70),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(70)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10071   New parameters: P, H, T, C, Fi in node: 71
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(71)=fmax(chkps[0],sippnt_3(71)+y1m8[70]*sidtt_3);
 f_2=y1mtmp[289]*siy28balpnt_3(71)+y1m8[289]*(kf1-siy28balpnt_3(71));
 sifipnt_3(71)=fmax(kf0,fmin(kf1,sifipnt_3(71)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+70]*sitvgpnt_c_3(71,ii);
  f_78+=sicgaspnt_3(71,ii);
  f_2 +=sicgaspnt_3(71,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(71);
 f_5=(simvgpnt_3(71)*y1mhvg8[70]+siy18pnt_3(71,1)*(sihvgpnt_3(71)+
   y1mhvg8[70]*sidtt_3))*sidtt_3;
 siy28hpnt_3(71,1)=(siy28hpnt_3(71,1)+siy18hpnt_3(71,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(71)*y1mhl8[70]+siy18pnt_3(71,2)*(sihlpnt_3(71)+
   y1mhl8[70]*sidtt_3))*sidtt_3;
 siy28hpnt_3(71,2)=(siy28hpnt_3(71,2)+siy18hpnt_3(71,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(71)=fmax(tlmin,sitvgpnt_3(71)+(y1mhvg8[70]/sicpvgpnt_3(71)+f_3)*sidtt_3);
 sitlpnt_3(71)=fmax(tlmin,sitlpnt_3(71)+y1mhl8[70]/sicplpnt_3(71)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(71,ii)=sippnt_3(71)*sicgaspnt_3(71,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(71,ii);
 }
 sipvpnt_3(71)=sippnt_3(71)-f_1;
 sidppnt_ti_3(71)=y1m8[70];
 ysirt41c(&sipvpnt_3(71),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(71)=fmax(sitvgpnt_3(71),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(71)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10072   New parameters: P, H, T, C, Fi in node: 72
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(72)=fmax(chkps[0],sippnt_3(72)+y1m8[71]*sidtt_3);
 f_2=y1mtmp[290]*siy28balpnt_3(72)+y1m8[290]*(kf1-siy28balpnt_3(72));
 sifipnt_3(72)=fmax(kf0,fmin(kf1,sifipnt_3(72)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+71]*sitvgpnt_c_3(72,ii);
  f_78+=sicgaspnt_3(72,ii);
  f_2 +=sicgaspnt_3(72,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(72);
 f_5=(simvgpnt_3(72)*y1mhvg8[71]+siy18pnt_3(72,1)*(sihvgpnt_3(72)+
   y1mhvg8[71]*sidtt_3))*sidtt_3;
 siy28hpnt_3(72,1)=(siy28hpnt_3(72,1)+siy18hpnt_3(72,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(72)*y1mhl8[71]+siy18pnt_3(72,2)*(sihlpnt_3(72)+
   y1mhl8[71]*sidtt_3))*sidtt_3;
 siy28hpnt_3(72,2)=(siy28hpnt_3(72,2)+siy18hpnt_3(72,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(72)=fmax(tlmin,sitvgpnt_3(72)+(y1mhvg8[71]/sicpvgpnt_3(72)+f_3)*sidtt_3);
 sitlpnt_3(72)=fmax(tlmin,sitlpnt_3(72)+y1mhl8[71]/sicplpnt_3(72)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(72,ii)=sippnt_3(72)*sicgaspnt_3(72,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(72,ii);
 }
 sipvpnt_3(72)=sippnt_3(72)-f_1;
 sidppnt_ti_3(72)=y1m8[71];
 ysirt41c(&sipvpnt_3(72),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(72)=fmax(sitvgpnt_3(72),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(72)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10073   New parameters: P, H, T, C, Fi in node: 73
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(73)=fmax(chkps[0],sippnt_3(73)+y1m8[72]*sidtt_3);
 f_2=y1mtmp[291]*siy28balpnt_3(73)+y1m8[291]*(kf1-siy28balpnt_3(73));
 sifipnt_3(73)=fmax(kf0,fmin(kf1,sifipnt_3(73)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+72]*sitvgpnt_c_3(73,ii);
  f_78+=sicgaspnt_3(73,ii);
  f_2 +=sicgaspnt_3(73,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(73);
 f_5=(simvgpnt_3(73)*y1mhvg8[72]+siy18pnt_3(73,1)*(sihvgpnt_3(73)+
   y1mhvg8[72]*sidtt_3))*sidtt_3;
 siy28hpnt_3(73,1)=(siy28hpnt_3(73,1)+siy18hpnt_3(73,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(73)*y1mhl8[72]+siy18pnt_3(73,2)*(sihlpnt_3(73)+
   y1mhl8[72]*sidtt_3))*sidtt_3;
 siy28hpnt_3(73,2)=(siy28hpnt_3(73,2)+siy18hpnt_3(73,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(73)=fmax(tlmin,sitvgpnt_3(73)+(y1mhvg8[72]/sicpvgpnt_3(73)+f_3)*sidtt_3);
 sitlpnt_3(73)=fmax(tlmin,sitlpnt_3(73)+y1mhl8[72]/sicplpnt_3(73)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(73,ii)=sippnt_3(73)*sicgaspnt_3(73,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(73,ii);
 }
 sipvpnt_3(73)=sippnt_3(73)-f_1;
 sidppnt_ti_3(73)=y1m8[72];
 ysirt41c(&sipvpnt_3(73),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(73)=fmax(sitvgpnt_3(73),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(73)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10074   New parameters: P, H, T, C, Fi in node: 74
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(74)=fmax(chkps[0],sippnt_3(74)+y1m8[73]*sidtt_3);
 f_2=y1mtmp[292]*siy28balpnt_3(74)+y1m8[292]*(kf1-siy28balpnt_3(74));
 sifipnt_3(74)=fmax(kf0,fmin(kf1,sifipnt_3(74)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+73]*sitvgpnt_c_3(74,ii);
  f_78+=sicgaspnt_3(74,ii);
  f_2 +=sicgaspnt_3(74,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(74);
 f_5=(simvgpnt_3(74)*y1mhvg8[73]+siy18pnt_3(74,1)*(sihvgpnt_3(74)+
   y1mhvg8[73]*sidtt_3))*sidtt_3;
 siy28hpnt_3(74,1)=(siy28hpnt_3(74,1)+siy18hpnt_3(74,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(74)*y1mhl8[73]+siy18pnt_3(74,2)*(sihlpnt_3(74)+
   y1mhl8[73]*sidtt_3))*sidtt_3;
 siy28hpnt_3(74,2)=(siy28hpnt_3(74,2)+siy18hpnt_3(74,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(74)=fmax(tlmin,sitvgpnt_3(74)+(y1mhvg8[73]/sicpvgpnt_3(74)+f_3)*sidtt_3);
 sitlpnt_3(74)=fmax(tlmin,sitlpnt_3(74)+y1mhl8[73]/sicplpnt_3(74)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(74,ii)=sippnt_3(74)*sicgaspnt_3(74,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(74,ii);
 }
 sipvpnt_3(74)=sippnt_3(74)-f_1;
 sidppnt_ti_3(74)=y1m8[73];
 ysirt41c(&sipvpnt_3(74),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(74)=fmax(sitvgpnt_3(74),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(74)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10075   New parameters: P, H, T, C, Fi in node: 75
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(75)=fmax(chkps[0],sippnt_3(75)+y1m8[74]*sidtt_3);
 f_2=y1mtmp[293]*siy28balpnt_3(75)+y1m8[293]*(kf1-siy28balpnt_3(75));
 sifipnt_3(75)=fmax(kf0,fmin(kf1,sifipnt_3(75)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+74]*sitvgpnt_c_3(75,ii);
  f_78+=sicgaspnt_3(75,ii);
  f_2 +=sicgaspnt_3(75,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(75);
 f_5=(simvgpnt_3(75)*y1mhvg8[74]+siy18pnt_3(75,1)*(sihvgpnt_3(75)+
   y1mhvg8[74]*sidtt_3))*sidtt_3;
 siy28hpnt_3(75,1)=(siy28hpnt_3(75,1)+siy18hpnt_3(75,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(75)*y1mhl8[74]+siy18pnt_3(75,2)*(sihlpnt_3(75)+
   y1mhl8[74]*sidtt_3))*sidtt_3;
 siy28hpnt_3(75,2)=(siy28hpnt_3(75,2)+siy18hpnt_3(75,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(75)=fmax(tlmin,sitvgpnt_3(75)+(y1mhvg8[74]/sicpvgpnt_3(75)+f_3)*sidtt_3);
 sitlpnt_3(75)=fmax(tlmin,sitlpnt_3(75)+y1mhl8[74]/sicplpnt_3(75)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(75,ii)=sippnt_3(75)*sicgaspnt_3(75,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(75,ii);
 }
 sipvpnt_3(75)=sippnt_3(75)-f_1;
 sidppnt_ti_3(75)=y1m8[74];
 ysirt41c(&sipvpnt_3(75),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(75)=fmax(sitvgpnt_3(75),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(75)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10076   New parameters: P, H, T, C, Fi in node: 76
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(76)=fmax(chkps[0],sippnt_3(76)+y1m8[75]*sidtt_3);
 f_2=y1mtmp[294]*siy28balpnt_3(76)+y1m8[294]*(kf1-siy28balpnt_3(76));
 sifipnt_3(76)=fmax(kf0,fmin(kf1,sifipnt_3(76)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+75]*sitvgpnt_c_3(76,ii);
  f_78+=sicgaspnt_3(76,ii);
  f_2 +=sicgaspnt_3(76,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(76);
 f_5=(simvgpnt_3(76)*y1mhvg8[75]+siy18pnt_3(76,1)*(sihvgpnt_3(76)+
   y1mhvg8[75]*sidtt_3))*sidtt_3;
 siy28hpnt_3(76,1)=(siy28hpnt_3(76,1)+siy18hpnt_3(76,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(76)*y1mhl8[75]+siy18pnt_3(76,2)*(sihlpnt_3(76)+
   y1mhl8[75]*sidtt_3))*sidtt_3;
 siy28hpnt_3(76,2)=(siy28hpnt_3(76,2)+siy18hpnt_3(76,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(76)=fmax(tlmin,sitvgpnt_3(76)+(y1mhvg8[75]/sicpvgpnt_3(76)+f_3)*sidtt_3);
 sitlpnt_3(76)=fmax(tlmin,sitlpnt_3(76)+y1mhl8[75]/sicplpnt_3(76)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(76,ii)=sippnt_3(76)*sicgaspnt_3(76,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(76,ii);
 }
 sipvpnt_3(76)=sippnt_3(76)-f_1;
 sidppnt_ti_3(76)=y1m8[75];
 ysirt41c(&sipvpnt_3(76),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(76)=fmax(sitvgpnt_3(76),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(76)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10077   New parameters: P, H, T, C, Fi in node: 77
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(77)=fmax(chkps[0],sippnt_3(77)+y1m8[76]*sidtt_3);
 f_2=y1mtmp[295]*siy28balpnt_3(77)+y1m8[295]*(kf1-siy28balpnt_3(77));
 sifipnt_3(77)=fmax(kf0,fmin(kf1,sifipnt_3(77)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+76]*sitvgpnt_c_3(77,ii);
  f_78+=sicgaspnt_3(77,ii);
  f_2 +=sicgaspnt_3(77,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(77);
 f_5=(simvgpnt_3(77)*y1mhvg8[76]+siy18pnt_3(77,1)*(sihvgpnt_3(77)+
   y1mhvg8[76]*sidtt_3))*sidtt_3;
 siy28hpnt_3(77,1)=(siy28hpnt_3(77,1)+siy18hpnt_3(77,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(77)*y1mhl8[76]+siy18pnt_3(77,2)*(sihlpnt_3(77)+
   y1mhl8[76]*sidtt_3))*sidtt_3;
 siy28hpnt_3(77,2)=(siy28hpnt_3(77,2)+siy18hpnt_3(77,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(77)=fmax(tlmin,sitvgpnt_3(77)+(y1mhvg8[76]/sicpvgpnt_3(77)+f_3)*sidtt_3);
 sitlpnt_3(77)=fmax(tlmin,sitlpnt_3(77)+y1mhl8[76]/sicplpnt_3(77)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(77,ii)=sippnt_3(77)*sicgaspnt_3(77,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(77,ii);
 }
 sipvpnt_3(77)=sippnt_3(77)-f_1;
 sidppnt_ti_3(77)=y1m8[76];
 ysirt41c(&sipvpnt_3(77),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(77)=fmax(sitvgpnt_3(77),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(77)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10078   New parameters: P, H, T, C, Fi in node: 78
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(78)=fmax(chkps[0],sippnt_3(78)+y1m8[77]*sidtt_3);
 f_2=y1mtmp[296]*siy28balpnt_3(78)+y1m8[296]*(kf1-siy28balpnt_3(78));
 sifipnt_3(78)=fmax(kf0,fmin(kf1,sifipnt_3(78)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+77]*sitvgpnt_c_3(78,ii);
  f_78+=sicgaspnt_3(78,ii);
  f_2 +=sicgaspnt_3(78,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(78);
 f_5=(simvgpnt_3(78)*y1mhvg8[77]+siy18pnt_3(78,1)*(sihvgpnt_3(78)+
   y1mhvg8[77]*sidtt_3))*sidtt_3;
 siy28hpnt_3(78,1)=(siy28hpnt_3(78,1)+siy18hpnt_3(78,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(78)*y1mhl8[77]+siy18pnt_3(78,2)*(sihlpnt_3(78)+
   y1mhl8[77]*sidtt_3))*sidtt_3;
 siy28hpnt_3(78,2)=(siy28hpnt_3(78,2)+siy18hpnt_3(78,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(78)=fmax(tlmin,sitvgpnt_3(78)+(y1mhvg8[77]/sicpvgpnt_3(78)+f_3)*sidtt_3);
 sitlpnt_3(78)=fmax(tlmin,sitlpnt_3(78)+y1mhl8[77]/sicplpnt_3(78)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(78,ii)=sippnt_3(78)*sicgaspnt_3(78,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(78,ii);
 }
 sipvpnt_3(78)=sippnt_3(78)-f_1;
 sidppnt_ti_3(78)=y1m8[77];
 ysirt41c(&sipvpnt_3(78),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(78)=fmax(sitvgpnt_3(78),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(78)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10079   New parameters: P, H, T, C, Fi in node: 79
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(79)=fmax(chkps[0],sippnt_3(79)+y1m8[78]*sidtt_3);
 f_2=y1mtmp[297]*siy28balpnt_3(79)+y1m8[297]*(kf1-siy28balpnt_3(79));
 sifipnt_3(79)=fmax(kf0,fmin(kf1,sifipnt_3(79)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+78]*sitvgpnt_c_3(79,ii);
  f_78+=sicgaspnt_3(79,ii);
  f_2 +=sicgaspnt_3(79,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(79);
 f_5=(simvgpnt_3(79)*y1mhvg8[78]+siy18pnt_3(79,1)*(sihvgpnt_3(79)+
   y1mhvg8[78]*sidtt_3))*sidtt_3;
 siy28hpnt_3(79,1)=(siy28hpnt_3(79,1)+siy18hpnt_3(79,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(79)*y1mhl8[78]+siy18pnt_3(79,2)*(sihlpnt_3(79)+
   y1mhl8[78]*sidtt_3))*sidtt_3;
 siy28hpnt_3(79,2)=(siy28hpnt_3(79,2)+siy18hpnt_3(79,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(79)=fmax(tlmin,sitvgpnt_3(79)+(y1mhvg8[78]/sicpvgpnt_3(79)+f_3)*sidtt_3);
 sitlpnt_3(79)=fmax(tlmin,sitlpnt_3(79)+y1mhl8[78]/sicplpnt_3(79)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(79,ii)=sippnt_3(79)*sicgaspnt_3(79,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(79,ii);
 }
 sipvpnt_3(79)=sippnt_3(79)-f_1;
 sidppnt_ti_3(79)=y1m8[78];
 ysirt41c(&sipvpnt_3(79),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(79)=fmax(sitvgpnt_3(79),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(79)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10080   New parameters: P, H, T, C, Fi in node: 80
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(80)=fmax(chkps[0],sippnt_3(80)+y1m8[79]*sidtt_3);
 f_2=y1mtmp[298]*siy28balpnt_3(80)+y1m8[298]*(kf1-siy28balpnt_3(80));
 sifipnt_3(80)=fmax(kf0,fmin(kf1,sifipnt_3(80)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+79]*sitvgpnt_c_3(80,ii);
  f_78+=sicgaspnt_3(80,ii);
  f_2 +=sicgaspnt_3(80,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(80);
 f_5=(simvgpnt_3(80)*y1mhvg8[79]+siy18pnt_3(80,1)*(sihvgpnt_3(80)+
   y1mhvg8[79]*sidtt_3))*sidtt_3;
 siy28hpnt_3(80,1)=(siy28hpnt_3(80,1)+siy18hpnt_3(80,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(80)*y1mhl8[79]+siy18pnt_3(80,2)*(sihlpnt_3(80)+
   y1mhl8[79]*sidtt_3))*sidtt_3;
 siy28hpnt_3(80,2)=(siy28hpnt_3(80,2)+siy18hpnt_3(80,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(80)=fmax(tlmin,sitvgpnt_3(80)+(y1mhvg8[79]/sicpvgpnt_3(80)+f_3)*sidtt_3);
 sitlpnt_3(80)=fmax(tlmin,sitlpnt_3(80)+y1mhl8[79]/sicplpnt_3(80)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(80,ii)=sippnt_3(80)*sicgaspnt_3(80,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(80,ii);
 }
 sipvpnt_3(80)=sippnt_3(80)-f_1;
 sidppnt_ti_3(80)=y1m8[79];
 ysirt41c(&sipvpnt_3(80),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(80)=fmax(sitvgpnt_3(80),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(80)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10081   New parameters: P, H, T, C, Fi in node: 81
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(81)=fmax(chkps[0],sippnt_3(81)+y1m8[80]*sidtt_3);
 f_2=y1mtmp[299]*siy28balpnt_3(81)+y1m8[299]*(kf1-siy28balpnt_3(81));
 sifipnt_3(81)=fmax(kf0,fmin(kf1,sifipnt_3(81)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+80]*sitvgpnt_c_3(81,ii);
  f_78+=sicgaspnt_3(81,ii);
  f_2 +=sicgaspnt_3(81,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(81);
 f_5=(simvgpnt_3(81)*y1mhvg8[80]+siy18pnt_3(81,1)*(sihvgpnt_3(81)+
   y1mhvg8[80]*sidtt_3))*sidtt_3;
 siy28hpnt_3(81,1)=(siy28hpnt_3(81,1)+siy18hpnt_3(81,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(81)*y1mhl8[80]+siy18pnt_3(81,2)*(sihlpnt_3(81)+
   y1mhl8[80]*sidtt_3))*sidtt_3;
 siy28hpnt_3(81,2)=(siy28hpnt_3(81,2)+siy18hpnt_3(81,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(81)=fmax(tlmin,sitvgpnt_3(81)+(y1mhvg8[80]/sicpvgpnt_3(81)+f_3)*sidtt_3);
 sitlpnt_3(81)=fmax(tlmin,sitlpnt_3(81)+y1mhl8[80]/sicplpnt_3(81)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(81,ii)=sippnt_3(81)*sicgaspnt_3(81,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(81,ii);
 }
 sipvpnt_3(81)=sippnt_3(81)-f_1;
 sidppnt_ti_3(81)=y1m8[80];
 ysirt41c(&sipvpnt_3(81),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(81)=fmax(sitvgpnt_3(81),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(81)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10082   New parameters: P, H, T, C, Fi in node: 82
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(82)=fmax(chkps[0],sippnt_3(82)+y1m8[81]*sidtt_3);
 f_2=y1mtmp[300]*siy28balpnt_3(82)+y1m8[300]*(kf1-siy28balpnt_3(82));
 sifipnt_3(82)=fmax(kf0,fmin(kf1,sifipnt_3(82)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+81]*sitvgpnt_c_3(82,ii);
  f_78+=sicgaspnt_3(82,ii);
  f_2 +=sicgaspnt_3(82,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(82);
 f_5=(simvgpnt_3(82)*y1mhvg8[81]+siy18pnt_3(82,1)*(sihvgpnt_3(82)+
   y1mhvg8[81]*sidtt_3))*sidtt_3;
 siy28hpnt_3(82,1)=(siy28hpnt_3(82,1)+siy18hpnt_3(82,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(82)*y1mhl8[81]+siy18pnt_3(82,2)*(sihlpnt_3(82)+
   y1mhl8[81]*sidtt_3))*sidtt_3;
 siy28hpnt_3(82,2)=(siy28hpnt_3(82,2)+siy18hpnt_3(82,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(82)=fmax(tlmin,sitvgpnt_3(82)+(y1mhvg8[81]/sicpvgpnt_3(82)+f_3)*sidtt_3);
 sitlpnt_3(82)=fmax(tlmin,sitlpnt_3(82)+y1mhl8[81]/sicplpnt_3(82)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(82,ii)=sippnt_3(82)*sicgaspnt_3(82,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(82,ii);
 }
 sipvpnt_3(82)=sippnt_3(82)-f_1;
 sidppnt_ti_3(82)=y1m8[81];
 ysirt41c(&sipvpnt_3(82),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(82)=fmax(sitvgpnt_3(82),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(82)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10083   New parameters: P, H, T, C, Fi in node: 83
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(83)=fmax(chkps[0],sippnt_3(83)+y1m8[82]*sidtt_3);
 f_2=y1mtmp[301]*siy28balpnt_3(83)+y1m8[301]*(kf1-siy28balpnt_3(83));
 sifipnt_3(83)=fmax(kf0,fmin(kf1,sifipnt_3(83)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+82]*sitvgpnt_c_3(83,ii);
  f_78+=sicgaspnt_3(83,ii);
  f_2 +=sicgaspnt_3(83,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(83);
 f_5=(simvgpnt_3(83)*y1mhvg8[82]+siy18pnt_3(83,1)*(sihvgpnt_3(83)+
   y1mhvg8[82]*sidtt_3))*sidtt_3;
 siy28hpnt_3(83,1)=(siy28hpnt_3(83,1)+siy18hpnt_3(83,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(83)*y1mhl8[82]+siy18pnt_3(83,2)*(sihlpnt_3(83)+
   y1mhl8[82]*sidtt_3))*sidtt_3;
 siy28hpnt_3(83,2)=(siy28hpnt_3(83,2)+siy18hpnt_3(83,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(83)=fmax(tlmin,sitvgpnt_3(83)+(y1mhvg8[82]/sicpvgpnt_3(83)+f_3)*sidtt_3);
 sitlpnt_3(83)=fmax(tlmin,sitlpnt_3(83)+y1mhl8[82]/sicplpnt_3(83)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(83,ii)=sippnt_3(83)*sicgaspnt_3(83,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(83,ii);
 }
 sipvpnt_3(83)=sippnt_3(83)-f_1;
 sidppnt_ti_3(83)=y1m8[82];
 ysirt41c(&sipvpnt_3(83),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(83)=fmax(sitvgpnt_3(83),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(83)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10084   New parameters: P, H, T, C, Fi in node: 84
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(84)=fmax(chkps[0],sippnt_3(84)+y1m8[83]*sidtt_3);
 f_2=y1mtmp[302]*siy28balpnt_3(84)+y1m8[302]*(kf1-siy28balpnt_3(84));
 sifipnt_3(84)=fmax(kf0,fmin(kf1,sifipnt_3(84)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+83]*sitvgpnt_c_3(84,ii);
  f_78+=sicgaspnt_3(84,ii);
  f_2 +=sicgaspnt_3(84,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(84);
 f_5=(simvgpnt_3(84)*y1mhvg8[83]+siy18pnt_3(84,1)*(sihvgpnt_3(84)+
   y1mhvg8[83]*sidtt_3))*sidtt_3;
 siy28hpnt_3(84,1)=(siy28hpnt_3(84,1)+siy18hpnt_3(84,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(84)*y1mhl8[83]+siy18pnt_3(84,2)*(sihlpnt_3(84)+
   y1mhl8[83]*sidtt_3))*sidtt_3;
 siy28hpnt_3(84,2)=(siy28hpnt_3(84,2)+siy18hpnt_3(84,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(84)=fmax(tlmin,sitvgpnt_3(84)+(y1mhvg8[83]/sicpvgpnt_3(84)+f_3)*sidtt_3);
 sitlpnt_3(84)=fmax(tlmin,sitlpnt_3(84)+y1mhl8[83]/sicplpnt_3(84)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(84,ii)=sippnt_3(84)*sicgaspnt_3(84,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(84,ii);
 }
 sipvpnt_3(84)=sippnt_3(84)-f_1;
 sidppnt_ti_3(84)=y1m8[83];
 ysirt41c(&sipvpnt_3(84),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(84)=fmax(sitvgpnt_3(84),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(84)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10085   New parameters: P, H, T, C, Fi in node: 85
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(85)=fmax(chkps[0],sippnt_3(85)+y1m8[84]*sidtt_3);
 f_2=y1mtmp[303]*siy28balpnt_3(85)+y1m8[303]*(kf1-siy28balpnt_3(85));
 sifipnt_3(85)=fmax(kf0,fmin(kf1,sifipnt_3(85)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+84]*sitvgpnt_c_3(85,ii);
  f_78+=sicgaspnt_3(85,ii);
  f_2 +=sicgaspnt_3(85,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(85);
 f_5=(simvgpnt_3(85)*y1mhvg8[84]+siy18pnt_3(85,1)*(sihvgpnt_3(85)+
   y1mhvg8[84]*sidtt_3))*sidtt_3;
 siy28hpnt_3(85,1)=(siy28hpnt_3(85,1)+siy18hpnt_3(85,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(85)*y1mhl8[84]+siy18pnt_3(85,2)*(sihlpnt_3(85)+
   y1mhl8[84]*sidtt_3))*sidtt_3;
 siy28hpnt_3(85,2)=(siy28hpnt_3(85,2)+siy18hpnt_3(85,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(85)=fmax(tlmin,sitvgpnt_3(85)+(y1mhvg8[84]/sicpvgpnt_3(85)+f_3)*sidtt_3);
 sitlpnt_3(85)=fmax(tlmin,sitlpnt_3(85)+y1mhl8[84]/sicplpnt_3(85)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(85,ii)=sippnt_3(85)*sicgaspnt_3(85,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(85,ii);
 }
 sipvpnt_3(85)=sippnt_3(85)-f_1;
 sidppnt_ti_3(85)=y1m8[84];
 ysirt41c(&sipvpnt_3(85),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(85)=fmax(sitvgpnt_3(85),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(85)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10086   New parameters: P, H, T, C, Fi in node: 86
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(86)=fmax(chkps[0],sippnt_3(86)+y1m8[85]*sidtt_3);
 f_2=y1mtmp[304]*siy28balpnt_3(86)+y1m8[304]*(kf1-siy28balpnt_3(86));
 sifipnt_3(86)=fmax(kf0,fmin(kf1,sifipnt_3(86)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+85]*sitvgpnt_c_3(86,ii);
  f_78+=sicgaspnt_3(86,ii);
  f_2 +=sicgaspnt_3(86,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(86);
 f_5=(simvgpnt_3(86)*y1mhvg8[85]+siy18pnt_3(86,1)*(sihvgpnt_3(86)+
   y1mhvg8[85]*sidtt_3))*sidtt_3;
 siy28hpnt_3(86,1)=(siy28hpnt_3(86,1)+siy18hpnt_3(86,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(86)*y1mhl8[85]+siy18pnt_3(86,2)*(sihlpnt_3(86)+
   y1mhl8[85]*sidtt_3))*sidtt_3;
 siy28hpnt_3(86,2)=(siy28hpnt_3(86,2)+siy18hpnt_3(86,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(86)=fmax(tlmin,sitvgpnt_3(86)+(y1mhvg8[85]/sicpvgpnt_3(86)+f_3)*sidtt_3);
 sitlpnt_3(86)=fmax(tlmin,sitlpnt_3(86)+y1mhl8[85]/sicplpnt_3(86)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(86,ii)=sippnt_3(86)*sicgaspnt_3(86,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(86,ii);
 }
 sipvpnt_3(86)=sippnt_3(86)-f_1;
 sidppnt_ti_3(86)=y1m8[85];
 ysirt41c(&sipvpnt_3(86),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(86)=fmax(sitvgpnt_3(86),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(86)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10087   New parameters: P, H, T, C, Fi in node: 87
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(87)=fmax(chkps[0],sippnt_3(87)+y1m8[86]*sidtt_3);
 f_2=y1mtmp[305]*siy28balpnt_3(87)+y1m8[305]*(kf1-siy28balpnt_3(87));
 sifipnt_3(87)=fmax(kf0,fmin(kf1,sifipnt_3(87)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+86]*sitvgpnt_c_3(87,ii);
  f_78+=sicgaspnt_3(87,ii);
  f_2 +=sicgaspnt_3(87,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(87);
 f_5=(simvgpnt_3(87)*y1mhvg8[86]+siy18pnt_3(87,1)*(sihvgpnt_3(87)+
   y1mhvg8[86]*sidtt_3))*sidtt_3;
 siy28hpnt_3(87,1)=(siy28hpnt_3(87,1)+siy18hpnt_3(87,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(87)*y1mhl8[86]+siy18pnt_3(87,2)*(sihlpnt_3(87)+
   y1mhl8[86]*sidtt_3))*sidtt_3;
 siy28hpnt_3(87,2)=(siy28hpnt_3(87,2)+siy18hpnt_3(87,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(87)=fmax(tlmin,sitvgpnt_3(87)+(y1mhvg8[86]/sicpvgpnt_3(87)+f_3)*sidtt_3);
 sitlpnt_3(87)=fmax(tlmin,sitlpnt_3(87)+y1mhl8[86]/sicplpnt_3(87)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(87,ii)=sippnt_3(87)*sicgaspnt_3(87,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(87,ii);
 }
 sipvpnt_3(87)=sippnt_3(87)-f_1;
 sidppnt_ti_3(87)=y1m8[86];
 ysirt41c(&sipvpnt_3(87),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(87)=fmax(sitvgpnt_3(87),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(87)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10088   New parameters: P, H, T, C, Fi in node: 88
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(88)=fmax(chkps[0],sippnt_3(88)+y1m8[87]*sidtt_3);
 f_2=y1mtmp[306]*siy28balpnt_3(88)+y1m8[306]*(kf1-siy28balpnt_3(88));
 sifipnt_3(88)=fmax(kf0,fmin(kf1,sifipnt_3(88)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+87]*sitvgpnt_c_3(88,ii);
  f_78+=sicgaspnt_3(88,ii);
  f_2 +=sicgaspnt_3(88,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(88);
 f_5=(simvgpnt_3(88)*y1mhvg8[87]+siy18pnt_3(88,1)*(sihvgpnt_3(88)+
   y1mhvg8[87]*sidtt_3))*sidtt_3;
 siy28hpnt_3(88,1)=(siy28hpnt_3(88,1)+siy18hpnt_3(88,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(88)*y1mhl8[87]+siy18pnt_3(88,2)*(sihlpnt_3(88)+
   y1mhl8[87]*sidtt_3))*sidtt_3;
 siy28hpnt_3(88,2)=(siy28hpnt_3(88,2)+siy18hpnt_3(88,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(88)=fmax(tlmin,sitvgpnt_3(88)+(y1mhvg8[87]/sicpvgpnt_3(88)+f_3)*sidtt_3);
 sitlpnt_3(88)=fmax(tlmin,sitlpnt_3(88)+y1mhl8[87]/sicplpnt_3(88)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(88,ii)=sippnt_3(88)*sicgaspnt_3(88,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(88,ii);
 }
 sipvpnt_3(88)=sippnt_3(88)-f_1;
 sidppnt_ti_3(88)=y1m8[87];
 ysirt41c(&sipvpnt_3(88),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(88)=fmax(sitvgpnt_3(88),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(88)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10089   New parameters: P, H, T, C, Fi in node: 89
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(89)=fmax(chkps[0],sippnt_3(89)+y1m8[88]*sidtt_3);
 f_2=y1mtmp[307]*siy28balpnt_3(89)+y1m8[307]*(kf1-siy28balpnt_3(89));
 sifipnt_3(89)=fmax(kf0,fmin(kf1,sifipnt_3(89)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+88]*sitvgpnt_c_3(89,ii);
  f_78+=sicgaspnt_3(89,ii);
  f_2 +=sicgaspnt_3(89,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(89);
 f_5=(simvgpnt_3(89)*y1mhvg8[88]+siy18pnt_3(89,1)*(sihvgpnt_3(89)+
   y1mhvg8[88]*sidtt_3))*sidtt_3;
 siy28hpnt_3(89,1)=(siy28hpnt_3(89,1)+siy18hpnt_3(89,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(89)*y1mhl8[88]+siy18pnt_3(89,2)*(sihlpnt_3(89)+
   y1mhl8[88]*sidtt_3))*sidtt_3;
 siy28hpnt_3(89,2)=(siy28hpnt_3(89,2)+siy18hpnt_3(89,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(89)=fmax(tlmin,sitvgpnt_3(89)+(y1mhvg8[88]/sicpvgpnt_3(89)+f_3)*sidtt_3);
 sitlpnt_3(89)=fmax(tlmin,sitlpnt_3(89)+y1mhl8[88]/sicplpnt_3(89)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(89,ii)=sippnt_3(89)*sicgaspnt_3(89,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(89,ii);
 }
 sipvpnt_3(89)=sippnt_3(89)-f_1;
 sidppnt_ti_3(89)=y1m8[88];
 ysirt41c(&sipvpnt_3(89),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(89)=fmax(sitvgpnt_3(89),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(89)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10090   New parameters: P, H, T, C, Fi in node: 90
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(90)=fmax(chkps[0],sippnt_3(90)+y1m8[89]*sidtt_3);
 f_2=y1mtmp[308]*siy28balpnt_3(90)+y1m8[308]*(kf1-siy28balpnt_3(90));
 sifipnt_3(90)=fmax(kf0,fmin(kf1,sifipnt_3(90)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+89]*sitvgpnt_c_3(90,ii);
  f_78+=sicgaspnt_3(90,ii);
  f_2 +=sicgaspnt_3(90,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(90);
 f_5=(simvgpnt_3(90)*y1mhvg8[89]+siy18pnt_3(90,1)*(sihvgpnt_3(90)+
   y1mhvg8[89]*sidtt_3))*sidtt_3;
 siy28hpnt_3(90,1)=(siy28hpnt_3(90,1)+siy18hpnt_3(90,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(90)*y1mhl8[89]+siy18pnt_3(90,2)*(sihlpnt_3(90)+
   y1mhl8[89]*sidtt_3))*sidtt_3;
 siy28hpnt_3(90,2)=(siy28hpnt_3(90,2)+siy18hpnt_3(90,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(90)=fmax(tlmin,sitvgpnt_3(90)+(y1mhvg8[89]/sicpvgpnt_3(90)+f_3)*sidtt_3);
 sitlpnt_3(90)=fmax(tlmin,sitlpnt_3(90)+y1mhl8[89]/sicplpnt_3(90)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(90,ii)=sippnt_3(90)*sicgaspnt_3(90,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(90,ii);
 }
 sipvpnt_3(90)=sippnt_3(90)-f_1;
 sidppnt_ti_3(90)=y1m8[89];
 ysirt41c(&sipvpnt_3(90),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(90)=fmax(sitvgpnt_3(90),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(90)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10091   New parameters: P, H, T, C, Fi in node: 91
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(91)=fmax(chkps[0],sippnt_3(91)+y1m8[90]*sidtt_3);
 f_2=y1mtmp[309]*siy28balpnt_3(91)+y1m8[309]*(kf1-siy28balpnt_3(91));
 sifipnt_3(91)=fmax(kf0,fmin(kf1,sifipnt_3(91)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+90]*sitvgpnt_c_3(91,ii);
  f_78+=sicgaspnt_3(91,ii);
  f_2 +=sicgaspnt_3(91,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(91);
 f_5=(simvgpnt_3(91)*y1mhvg8[90]+siy18pnt_3(91,1)*(sihvgpnt_3(91)+
   y1mhvg8[90]*sidtt_3))*sidtt_3;
 siy28hpnt_3(91,1)=(siy28hpnt_3(91,1)+siy18hpnt_3(91,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(91)*y1mhl8[90]+siy18pnt_3(91,2)*(sihlpnt_3(91)+
   y1mhl8[90]*sidtt_3))*sidtt_3;
 siy28hpnt_3(91,2)=(siy28hpnt_3(91,2)+siy18hpnt_3(91,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(91)=fmax(tlmin,sitvgpnt_3(91)+(y1mhvg8[90]/sicpvgpnt_3(91)+f_3)*sidtt_3);
 sitlpnt_3(91)=fmax(tlmin,sitlpnt_3(91)+y1mhl8[90]/sicplpnt_3(91)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(91,ii)=sippnt_3(91)*sicgaspnt_3(91,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(91,ii);
 }
 sipvpnt_3(91)=sippnt_3(91)-f_1;
 sidppnt_ti_3(91)=y1m8[90];
 ysirt41c(&sipvpnt_3(91),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(91)=fmax(sitvgpnt_3(91),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(91)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10092   New parameters: P, H, T, C, Fi in node: 92
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(92)=fmax(chkps[0],sippnt_3(92)+y1m8[91]*sidtt_3);
 f_2=y1mtmp[310]*siy28balpnt_3(92)+y1m8[310]*(kf1-siy28balpnt_3(92));
 sifipnt_3(92)=fmax(kf0,fmin(kf1,sifipnt_3(92)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+91]*sitvgpnt_c_3(92,ii);
  f_78+=sicgaspnt_3(92,ii);
  f_2 +=sicgaspnt_3(92,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(92);
 f_5=(simvgpnt_3(92)*y1mhvg8[91]+siy18pnt_3(92,1)*(sihvgpnt_3(92)+
   y1mhvg8[91]*sidtt_3))*sidtt_3;
 siy28hpnt_3(92,1)=(siy28hpnt_3(92,1)+siy18hpnt_3(92,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(92)*y1mhl8[91]+siy18pnt_3(92,2)*(sihlpnt_3(92)+
   y1mhl8[91]*sidtt_3))*sidtt_3;
 siy28hpnt_3(92,2)=(siy28hpnt_3(92,2)+siy18hpnt_3(92,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(92)=fmax(tlmin,sitvgpnt_3(92)+(y1mhvg8[91]/sicpvgpnt_3(92)+f_3)*sidtt_3);
 sitlpnt_3(92)=fmax(tlmin,sitlpnt_3(92)+y1mhl8[91]/sicplpnt_3(92)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(92,ii)=sippnt_3(92)*sicgaspnt_3(92,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(92,ii);
 }
 sipvpnt_3(92)=sippnt_3(92)-f_1;
 sidppnt_ti_3(92)=y1m8[91];
 ysirt41c(&sipvpnt_3(92),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(92)=fmax(sitvgpnt_3(92),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(92)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10093   New parameters: P, H, T, C, Fi in node: 93
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(93)=fmax(chkps[0],sippnt_3(93)+y1m8[92]*sidtt_3);
 f_2=y1mtmp[311]*siy28balpnt_3(93)+y1m8[311]*(kf1-siy28balpnt_3(93));
 sifipnt_3(93)=fmax(kf0,fmin(kf1,sifipnt_3(93)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+92]*sitvgpnt_c_3(93,ii);
  f_78+=sicgaspnt_3(93,ii);
  f_2 +=sicgaspnt_3(93,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(93);
 f_5=(simvgpnt_3(93)*y1mhvg8[92]+siy18pnt_3(93,1)*(sihvgpnt_3(93)+
   y1mhvg8[92]*sidtt_3))*sidtt_3;
 siy28hpnt_3(93,1)=(siy28hpnt_3(93,1)+siy18hpnt_3(93,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(93)*y1mhl8[92]+siy18pnt_3(93,2)*(sihlpnt_3(93)+
   y1mhl8[92]*sidtt_3))*sidtt_3;
 siy28hpnt_3(93,2)=(siy28hpnt_3(93,2)+siy18hpnt_3(93,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(93)=fmax(tlmin,sitvgpnt_3(93)+(y1mhvg8[92]/sicpvgpnt_3(93)+f_3)*sidtt_3);
 sitlpnt_3(93)=fmax(tlmin,sitlpnt_3(93)+y1mhl8[92]/sicplpnt_3(93)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(93,ii)=sippnt_3(93)*sicgaspnt_3(93,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(93,ii);
 }
 sipvpnt_3(93)=sippnt_3(93)-f_1;
 sidppnt_ti_3(93)=y1m8[92];
 ysirt41c(&sipvpnt_3(93),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(93)=fmax(sitvgpnt_3(93),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(93)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10094   New parameters: P, H, T, C, Fi in node: 94
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(94)=fmax(chkps[0],sippnt_3(94)+y1m8[93]*sidtt_3);
 f_2=y1mtmp[312]*siy28balpnt_3(94)+y1m8[312]*(kf1-siy28balpnt_3(94));
 sifipnt_3(94)=fmax(kf0,fmin(kf1,sifipnt_3(94)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+93]*sitvgpnt_c_3(94,ii);
  f_78+=sicgaspnt_3(94,ii);
  f_2 +=sicgaspnt_3(94,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(94);
 f_5=(simvgpnt_3(94)*y1mhvg8[93]+siy18pnt_3(94,1)*(sihvgpnt_3(94)+
   y1mhvg8[93]*sidtt_3))*sidtt_3;
 siy28hpnt_3(94,1)=(siy28hpnt_3(94,1)+siy18hpnt_3(94,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(94)*y1mhl8[93]+siy18pnt_3(94,2)*(sihlpnt_3(94)+
   y1mhl8[93]*sidtt_3))*sidtt_3;
 siy28hpnt_3(94,2)=(siy28hpnt_3(94,2)+siy18hpnt_3(94,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(94)=fmax(tlmin,sitvgpnt_3(94)+(y1mhvg8[93]/sicpvgpnt_3(94)+f_3)*sidtt_3);
 sitlpnt_3(94)=fmax(tlmin,sitlpnt_3(94)+y1mhl8[93]/sicplpnt_3(94)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(94,ii)=sippnt_3(94)*sicgaspnt_3(94,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(94,ii);
 }
 sipvpnt_3(94)=sippnt_3(94)-f_1;
 sidppnt_ti_3(94)=y1m8[93];
 ysirt41c(&sipvpnt_3(94),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(94)=fmax(sitvgpnt_3(94),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(94)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10095   New parameters: P, H, T, C, Fi in node: 95
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(95)=fmax(chkps[0],sippnt_3(95)+y1m8[94]*sidtt_3);
 f_2=y1mtmp[313]*siy28balpnt_3(95)+y1m8[313]*(kf1-siy28balpnt_3(95));
 sifipnt_3(95)=fmax(kf0,fmin(kf1,sifipnt_3(95)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+94]*sitvgpnt_c_3(95,ii);
  f_78+=sicgaspnt_3(95,ii);
  f_2 +=sicgaspnt_3(95,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(95);
 f_5=(simvgpnt_3(95)*y1mhvg8[94]+siy18pnt_3(95,1)*(sihvgpnt_3(95)+
   y1mhvg8[94]*sidtt_3))*sidtt_3;
 siy28hpnt_3(95,1)=(siy28hpnt_3(95,1)+siy18hpnt_3(95,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(95)*y1mhl8[94]+siy18pnt_3(95,2)*(sihlpnt_3(95)+
   y1mhl8[94]*sidtt_3))*sidtt_3;
 siy28hpnt_3(95,2)=(siy28hpnt_3(95,2)+siy18hpnt_3(95,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(95)=fmax(tlmin,sitvgpnt_3(95)+(y1mhvg8[94]/sicpvgpnt_3(95)+f_3)*sidtt_3);
 sitlpnt_3(95)=fmax(tlmin,sitlpnt_3(95)+y1mhl8[94]/sicplpnt_3(95)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(95,ii)=sippnt_3(95)*sicgaspnt_3(95,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(95,ii);
 }
 sipvpnt_3(95)=sippnt_3(95)-f_1;
 sidppnt_ti_3(95)=y1m8[94];
 ysirt41c(&sipvpnt_3(95),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(95)=fmax(sitvgpnt_3(95),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(95)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10096   New parameters: P, H, T, C, Fi in node: 96
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(96)=fmax(chkps[0],sippnt_3(96)+y1m8[95]*sidtt_3);
 f_2=y1mtmp[314]*siy28balpnt_3(96)+y1m8[314]*(kf1-siy28balpnt_3(96));
 sifipnt_3(96)=fmax(kf0,fmin(kf1,sifipnt_3(96)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+95]*sitvgpnt_c_3(96,ii);
  f_78+=sicgaspnt_3(96,ii);
  f_2 +=sicgaspnt_3(96,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(96);
 f_5=(simvgpnt_3(96)*y1mhvg8[95]+siy18pnt_3(96,1)*(sihvgpnt_3(96)+
   y1mhvg8[95]*sidtt_3))*sidtt_3;
 siy28hpnt_3(96,1)=(siy28hpnt_3(96,1)+siy18hpnt_3(96,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(96)*y1mhl8[95]+siy18pnt_3(96,2)*(sihlpnt_3(96)+
   y1mhl8[95]*sidtt_3))*sidtt_3;
 siy28hpnt_3(96,2)=(siy28hpnt_3(96,2)+siy18hpnt_3(96,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(96)=fmax(tlmin,sitvgpnt_3(96)+(y1mhvg8[95]/sicpvgpnt_3(96)+f_3)*sidtt_3);
 sitlpnt_3(96)=fmax(tlmin,sitlpnt_3(96)+y1mhl8[95]/sicplpnt_3(96)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(96,ii)=sippnt_3(96)*sicgaspnt_3(96,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(96,ii);
 }
 sipvpnt_3(96)=sippnt_3(96)-f_1;
 sidppnt_ti_3(96)=y1m8[95];
 ysirt41c(&sipvpnt_3(96),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(96)=fmax(sitvgpnt_3(96),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(96)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10097   New parameters: P, H, T, C, Fi in node: 97
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(97)=fmax(chkps[0],sippnt_3(97)+y1m8[96]*sidtt_3);
 f_2=y1mtmp[315]*siy28balpnt_3(97)+y1m8[315]*(kf1-siy28balpnt_3(97));
 sifipnt_3(97)=fmax(kf0,fmin(kf1,sifipnt_3(97)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+96]*sitvgpnt_c_3(97,ii);
  f_78+=sicgaspnt_3(97,ii);
  f_2 +=sicgaspnt_3(97,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(97);
 f_5=(simvgpnt_3(97)*y1mhvg8[96]+siy18pnt_3(97,1)*(sihvgpnt_3(97)+
   y1mhvg8[96]*sidtt_3))*sidtt_3;
 siy28hpnt_3(97,1)=(siy28hpnt_3(97,1)+siy18hpnt_3(97,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(97)*y1mhl8[96]+siy18pnt_3(97,2)*(sihlpnt_3(97)+
   y1mhl8[96]*sidtt_3))*sidtt_3;
 siy28hpnt_3(97,2)=(siy28hpnt_3(97,2)+siy18hpnt_3(97,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(97)=fmax(tlmin,sitvgpnt_3(97)+(y1mhvg8[96]/sicpvgpnt_3(97)+f_3)*sidtt_3);
 sitlpnt_3(97)=fmax(tlmin,sitlpnt_3(97)+y1mhl8[96]/sicplpnt_3(97)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(97,ii)=sippnt_3(97)*sicgaspnt_3(97,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(97,ii);
 }
 sipvpnt_3(97)=sippnt_3(97)-f_1;
 sidppnt_ti_3(97)=y1m8[96];
 ysirt41c(&sipvpnt_3(97),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(97)=fmax(sitvgpnt_3(97),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(97)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10098   New parameters: P, H, T, C, Fi in node: 98
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(98)=fmax(chkps[0],sippnt_3(98)+y1m8[97]*sidtt_3);
 f_2=y1mtmp[316]*siy28balpnt_3(98)+y1m8[316]*(kf1-siy28balpnt_3(98));
 sifipnt_3(98)=fmax(kf0,fmin(kf1,sifipnt_3(98)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+97]*sitvgpnt_c_3(98,ii);
  f_78+=sicgaspnt_3(98,ii);
  f_2 +=sicgaspnt_3(98,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(98);
 f_5=(simvgpnt_3(98)*y1mhvg8[97]+siy18pnt_3(98,1)*(sihvgpnt_3(98)+
   y1mhvg8[97]*sidtt_3))*sidtt_3;
 siy28hpnt_3(98,1)=(siy28hpnt_3(98,1)+siy18hpnt_3(98,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(98)*y1mhl8[97]+siy18pnt_3(98,2)*(sihlpnt_3(98)+
   y1mhl8[97]*sidtt_3))*sidtt_3;
 siy28hpnt_3(98,2)=(siy28hpnt_3(98,2)+siy18hpnt_3(98,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(98)=fmax(tlmin,sitvgpnt_3(98)+(y1mhvg8[97]/sicpvgpnt_3(98)+f_3)*sidtt_3);
 sitlpnt_3(98)=fmax(tlmin,sitlpnt_3(98)+y1mhl8[97]/sicplpnt_3(98)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(98,ii)=sippnt_3(98)*sicgaspnt_3(98,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(98,ii);
 }
 sipvpnt_3(98)=sippnt_3(98)-f_1;
 sidppnt_ti_3(98)=y1m8[97];
 ysirt41c(&sipvpnt_3(98),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(98)=fmax(sitvgpnt_3(98),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(98)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10099   New parameters: P, H, T, C, Fi in node: 99
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(99)=fmax(chkps[0],sippnt_3(99)+y1m8[98]*sidtt_3);
 f_2=y1mtmp[317]*siy28balpnt_3(99)+y1m8[317]*(kf1-siy28balpnt_3(99));
 sifipnt_3(99)=fmax(kf0,fmin(kf1,sifipnt_3(99)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+98]*sitvgpnt_c_3(99,ii);
  f_78+=sicgaspnt_3(99,ii);
  f_2 +=sicgaspnt_3(99,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(99);
 f_5=(simvgpnt_3(99)*y1mhvg8[98]+siy18pnt_3(99,1)*(sihvgpnt_3(99)+
   y1mhvg8[98]*sidtt_3))*sidtt_3;
 siy28hpnt_3(99,1)=(siy28hpnt_3(99,1)+siy18hpnt_3(99,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(99)*y1mhl8[98]+siy18pnt_3(99,2)*(sihlpnt_3(99)+
   y1mhl8[98]*sidtt_3))*sidtt_3;
 siy28hpnt_3(99,2)=(siy28hpnt_3(99,2)+siy18hpnt_3(99,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(99)=fmax(tlmin,sitvgpnt_3(99)+(y1mhvg8[98]/sicpvgpnt_3(99)+f_3)*sidtt_3);
 sitlpnt_3(99)=fmax(tlmin,sitlpnt_3(99)+y1mhl8[98]/sicplpnt_3(99)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(99,ii)=sippnt_3(99)*sicgaspnt_3(99,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(99,ii);
 }
 sipvpnt_3(99)=sippnt_3(99)-f_1;
 sidppnt_ti_3(99)=y1m8[98];
 ysirt41c(&sipvpnt_3(99),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(99)=fmax(sitvgpnt_3(99),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(99)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10100   New parameters: P, H, T, C, Fi in node: 100
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(100)=fmax(chkps[0],sippnt_3(100)+y1m8[99]*sidtt_3);
 f_2=y1mtmp[318]*siy28balpnt_3(100)+y1m8[318]*(kf1-siy28balpnt_3(100));
 sifipnt_3(100)=fmax(kf0,fmin(kf1,sifipnt_3(100)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+99]*sitvgpnt_c_3(100,ii);
  f_78+=sicgaspnt_3(100,ii);
  f_2 +=sicgaspnt_3(100,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(100);
 f_5=(simvgpnt_3(100)*y1mhvg8[99]+siy18pnt_3(100,1)*(sihvgpnt_3(100)+
   y1mhvg8[99]*sidtt_3))*sidtt_3;
 siy28hpnt_3(100,1)=(siy28hpnt_3(100,1)+siy18hpnt_3(100,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(100)*y1mhl8[99]+siy18pnt_3(100,2)*(sihlpnt_3(100)+
   y1mhl8[99]*sidtt_3))*sidtt_3;
 siy28hpnt_3(100,2)=(siy28hpnt_3(100,2)+siy18hpnt_3(100,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(100)=fmax(tlmin,sitvgpnt_3(100)+(y1mhvg8[99]/sicpvgpnt_3(100)+f_3)*sidtt_3);
 sitlpnt_3(100)=fmax(tlmin,sitlpnt_3(100)+y1mhl8[99]/sicplpnt_3(100)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(100,ii)=sippnt_3(100)*sicgaspnt_3(100,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(100,ii);
 }
 sipvpnt_3(100)=sippnt_3(100)-f_1;
 sidppnt_ti_3(100)=y1m8[99];
 ysirt41c(&sipvpnt_3(100),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(100)=fmax(sitvgpnt_3(100),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(100)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10101   New parameters: P, H, T, C, Fi in node: 101
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(101)=fmax(chkps[0],sippnt_3(101)+y1m8[100]*sidtt_3);
 f_2=y1mtmp[319]*siy28balpnt_3(101)+y1m8[319]*(kf1-siy28balpnt_3(101));
 sifipnt_3(101)=fmax(kf0,fmin(kf1,sifipnt_3(101)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+100]*sitvgpnt_c_3(101,ii);
  f_78+=sicgaspnt_3(101,ii);
  f_2 +=sicgaspnt_3(101,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(101);
 f_5=(simvgpnt_3(101)*y1mhvg8[100]+siy18pnt_3(101,1)*(sihvgpnt_3(101)+
   y1mhvg8[100]*sidtt_3))*sidtt_3;
 siy28hpnt_3(101,1)=(siy28hpnt_3(101,1)+siy18hpnt_3(101,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(101)*y1mhl8[100]+siy18pnt_3(101,2)*(sihlpnt_3(101)+
   y1mhl8[100]*sidtt_3))*sidtt_3;
 siy28hpnt_3(101,2)=(siy28hpnt_3(101,2)+siy18hpnt_3(101,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(101)=fmax(tlmin,sitvgpnt_3(101)+(y1mhvg8[100]/sicpvgpnt_3(101)+f_3)*sidtt_3);
 sitlpnt_3(101)=fmax(tlmin,sitlpnt_3(101)+y1mhl8[100]/sicplpnt_3(101)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(101,ii)=sippnt_3(101)*sicgaspnt_3(101,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(101,ii);
 }
 sipvpnt_3(101)=sippnt_3(101)-f_1;
 sidppnt_ti_3(101)=y1m8[100];
 ysirt41c(&sipvpnt_3(101),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(101)=fmax(sitvgpnt_3(101),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(101)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10102   New parameters: P, H, T, C, Fi in node: 102
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(102)=fmax(chkps[0],sippnt_3(102)+y1m8[101]*sidtt_3);
 f_2=y1mtmp[320]*siy28balpnt_3(102)+y1m8[320]*(kf1-siy28balpnt_3(102));
 sifipnt_3(102)=fmax(kf0,fmin(kf1,sifipnt_3(102)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+101]*sitvgpnt_c_3(102,ii);
  f_78+=sicgaspnt_3(102,ii);
  f_2 +=sicgaspnt_3(102,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(102);
 f_5=(simvgpnt_3(102)*y1mhvg8[101]+siy18pnt_3(102,1)*(sihvgpnt_3(102)+
   y1mhvg8[101]*sidtt_3))*sidtt_3;
 siy28hpnt_3(102,1)=(siy28hpnt_3(102,1)+siy18hpnt_3(102,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(102)*y1mhl8[101]+siy18pnt_3(102,2)*(sihlpnt_3(102)+
   y1mhl8[101]*sidtt_3))*sidtt_3;
 siy28hpnt_3(102,2)=(siy28hpnt_3(102,2)+siy18hpnt_3(102,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(102)=fmax(tlmin,sitvgpnt_3(102)+(y1mhvg8[101]/sicpvgpnt_3(102)+f_3)*sidtt_3);
 sitlpnt_3(102)=fmax(tlmin,sitlpnt_3(102)+y1mhl8[101]/sicplpnt_3(102)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(102,ii)=sippnt_3(102)*sicgaspnt_3(102,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(102,ii);
 }
 sipvpnt_3(102)=sippnt_3(102)-f_1;
 sidppnt_ti_3(102)=y1m8[101];
 ysirt41c(&sipvpnt_3(102),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(102)=fmax(sitvgpnt_3(102),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(102)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10103   New parameters: P, H, T, C, Fi in node: 103
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(103)=fmax(chkps[0],sippnt_3(103)+y1m8[102]*sidtt_3);
 f_2=y1mtmp[321]*siy28balpnt_3(103)+y1m8[321]*(kf1-siy28balpnt_3(103));
 sifipnt_3(103)=fmax(kf0,fmin(kf1,sifipnt_3(103)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+102]*sitvgpnt_c_3(103,ii);
  f_78+=sicgaspnt_3(103,ii);
  f_2 +=sicgaspnt_3(103,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(103);
 f_5=(simvgpnt_3(103)*y1mhvg8[102]+siy18pnt_3(103,1)*(sihvgpnt_3(103)+
   y1mhvg8[102]*sidtt_3))*sidtt_3;
 siy28hpnt_3(103,1)=(siy28hpnt_3(103,1)+siy18hpnt_3(103,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(103)*y1mhl8[102]+siy18pnt_3(103,2)*(sihlpnt_3(103)+
   y1mhl8[102]*sidtt_3))*sidtt_3;
 siy28hpnt_3(103,2)=(siy28hpnt_3(103,2)+siy18hpnt_3(103,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(103)=fmax(tlmin,sitvgpnt_3(103)+(y1mhvg8[102]/sicpvgpnt_3(103)+f_3)*sidtt_3);
 sitlpnt_3(103)=fmax(tlmin,sitlpnt_3(103)+y1mhl8[102]/sicplpnt_3(103)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(103,ii)=sippnt_3(103)*sicgaspnt_3(103,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(103,ii);
 }
 sipvpnt_3(103)=sippnt_3(103)-f_1;
 sidppnt_ti_3(103)=y1m8[102];
 ysirt41c(&sipvpnt_3(103),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(103)=fmax(sitvgpnt_3(103),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(103)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10104   New parameters: P, H, T, C, Fi in node: 104
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(104)=fmax(chkps[0],sippnt_3(104)+y1m8[103]*sidtt_3);
 f_2=y1mtmp[322]*siy28balpnt_3(104)+y1m8[322]*(kf1-siy28balpnt_3(104));
 sifipnt_3(104)=fmax(kf0,fmin(kf1,sifipnt_3(104)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+103]*sitvgpnt_c_3(104,ii);
  f_78+=sicgaspnt_3(104,ii);
  f_2 +=sicgaspnt_3(104,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(104);
 f_5=(simvgpnt_3(104)*y1mhvg8[103]+siy18pnt_3(104,1)*(sihvgpnt_3(104)+
   y1mhvg8[103]*sidtt_3))*sidtt_3;
 siy28hpnt_3(104,1)=(siy28hpnt_3(104,1)+siy18hpnt_3(104,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(104)*y1mhl8[103]+siy18pnt_3(104,2)*(sihlpnt_3(104)+
   y1mhl8[103]*sidtt_3))*sidtt_3;
 siy28hpnt_3(104,2)=(siy28hpnt_3(104,2)+siy18hpnt_3(104,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(104)=fmax(tlmin,sitvgpnt_3(104)+(y1mhvg8[103]/sicpvgpnt_3(104)+f_3)*sidtt_3);
 sitlpnt_3(104)=fmax(tlmin,sitlpnt_3(104)+y1mhl8[103]/sicplpnt_3(104)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(104,ii)=sippnt_3(104)*sicgaspnt_3(104,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(104,ii);
 }
 sipvpnt_3(104)=sippnt_3(104)-f_1;
 sidppnt_ti_3(104)=y1m8[103];
 ysirt41c(&sipvpnt_3(104),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(104)=fmax(sitvgpnt_3(104),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(104)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10105   New parameters: P, H, T, C, Fi in node: 105
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(105)=fmax(chkps[0],sippnt_3(105)+y1m8[104]*sidtt_3);
 f_2=y1mtmp[323]*siy28balpnt_3(105)+y1m8[323]*(kf1-siy28balpnt_3(105));
 sifipnt_3(105)=fmax(kf0,fmin(kf1,sifipnt_3(105)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+104]*sitvgpnt_c_3(105,ii);
  f_78+=sicgaspnt_3(105,ii);
  f_2 +=sicgaspnt_3(105,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(105);
 f_5=(simvgpnt_3(105)*y1mhvg8[104]+siy18pnt_3(105,1)*(sihvgpnt_3(105)+
   y1mhvg8[104]*sidtt_3))*sidtt_3;
 siy28hpnt_3(105,1)=(siy28hpnt_3(105,1)+siy18hpnt_3(105,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(105)*y1mhl8[104]+siy18pnt_3(105,2)*(sihlpnt_3(105)+
   y1mhl8[104]*sidtt_3))*sidtt_3;
 siy28hpnt_3(105,2)=(siy28hpnt_3(105,2)+siy18hpnt_3(105,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(105)=fmax(tlmin,sitvgpnt_3(105)+(y1mhvg8[104]/sicpvgpnt_3(105)+f_3)*sidtt_3);
 sitlpnt_3(105)=fmax(tlmin,sitlpnt_3(105)+y1mhl8[104]/sicplpnt_3(105)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(105,ii)=sippnt_3(105)*sicgaspnt_3(105,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(105,ii);
 }
 sipvpnt_3(105)=sippnt_3(105)-f_1;
 sidppnt_ti_3(105)=y1m8[104];
 ysirt41c(&sipvpnt_3(105),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(105)=fmax(sitvgpnt_3(105),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(105)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10106   New parameters: P, H, T, C, Fi in node: 106
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(106)=fmax(chkps[0],sippnt_3(106)+y1m8[105]*sidtt_3);
 f_2=y1mtmp[324]*siy28balpnt_3(106)+y1m8[324]*(kf1-siy28balpnt_3(106));
 sifipnt_3(106)=fmax(kf0,fmin(kf1,sifipnt_3(106)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+105]*sitvgpnt_c_3(106,ii);
  f_78+=sicgaspnt_3(106,ii);
  f_2 +=sicgaspnt_3(106,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(106);
 f_5=(simvgpnt_3(106)*y1mhvg8[105]+siy18pnt_3(106,1)*(sihvgpnt_3(106)+
   y1mhvg8[105]*sidtt_3))*sidtt_3;
 siy28hpnt_3(106,1)=(siy28hpnt_3(106,1)+siy18hpnt_3(106,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(106)*y1mhl8[105]+siy18pnt_3(106,2)*(sihlpnt_3(106)+
   y1mhl8[105]*sidtt_3))*sidtt_3;
 siy28hpnt_3(106,2)=(siy28hpnt_3(106,2)+siy18hpnt_3(106,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(106)=fmax(tlmin,sitvgpnt_3(106)+(y1mhvg8[105]/sicpvgpnt_3(106)+f_3)*sidtt_3);
 sitlpnt_3(106)=fmax(tlmin,sitlpnt_3(106)+y1mhl8[105]/sicplpnt_3(106)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(106,ii)=sippnt_3(106)*sicgaspnt_3(106,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(106,ii);
 }
 sipvpnt_3(106)=sippnt_3(106)-f_1;
 sidppnt_ti_3(106)=y1m8[105];
 ysirt41c(&sipvpnt_3(106),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(106)=fmax(sitvgpnt_3(106),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(106)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10107   New parameters: P, H, T, C, Fi in node: 107
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(107)=fmax(chkps[0],sippnt_3(107)+y1m8[106]*sidtt_3);
 f_2=y1mtmp[325]*siy28balpnt_3(107)+y1m8[325]*(kf1-siy28balpnt_3(107));
 sifipnt_3(107)=fmax(kf0,fmin(kf1,sifipnt_3(107)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+106]*sitvgpnt_c_3(107,ii);
  f_78+=sicgaspnt_3(107,ii);
  f_2 +=sicgaspnt_3(107,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(107);
 f_5=(simvgpnt_3(107)*y1mhvg8[106]+siy18pnt_3(107,1)*(sihvgpnt_3(107)+
   y1mhvg8[106]*sidtt_3))*sidtt_3;
 siy28hpnt_3(107,1)=(siy28hpnt_3(107,1)+siy18hpnt_3(107,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(107)*y1mhl8[106]+siy18pnt_3(107,2)*(sihlpnt_3(107)+
   y1mhl8[106]*sidtt_3))*sidtt_3;
 siy28hpnt_3(107,2)=(siy28hpnt_3(107,2)+siy18hpnt_3(107,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(107)=fmax(tlmin,sitvgpnt_3(107)+(y1mhvg8[106]/sicpvgpnt_3(107)+f_3)*sidtt_3);
 sitlpnt_3(107)=fmax(tlmin,sitlpnt_3(107)+y1mhl8[106]/sicplpnt_3(107)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(107,ii)=sippnt_3(107)*sicgaspnt_3(107,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(107,ii);
 }
 sipvpnt_3(107)=sippnt_3(107)-f_1;
 sidppnt_ti_3(107)=y1m8[106];
 ysirt41c(&sipvpnt_3(107),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(107)=fmax(sitvgpnt_3(107),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(107)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10108   New parameters: P, H, T, C, Fi in node: 108
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(108)=fmax(chkps[0],sippnt_3(108)+y1m8[107]*sidtt_3);
 f_2=y1mtmp[326]*siy28balpnt_3(108)+y1m8[326]*(kf1-siy28balpnt_3(108));
 sifipnt_3(108)=fmax(kf0,fmin(kf1,sifipnt_3(108)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+107]*sitvgpnt_c_3(108,ii);
  f_78+=sicgaspnt_3(108,ii);
  f_2 +=sicgaspnt_3(108,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(108);
 f_5=(simvgpnt_3(108)*y1mhvg8[107]+siy18pnt_3(108,1)*(sihvgpnt_3(108)+
   y1mhvg8[107]*sidtt_3))*sidtt_3;
 siy28hpnt_3(108,1)=(siy28hpnt_3(108,1)+siy18hpnt_3(108,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(108)*y1mhl8[107]+siy18pnt_3(108,2)*(sihlpnt_3(108)+
   y1mhl8[107]*sidtt_3))*sidtt_3;
 siy28hpnt_3(108,2)=(siy28hpnt_3(108,2)+siy18hpnt_3(108,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(108)=fmax(tlmin,sitvgpnt_3(108)+(y1mhvg8[107]/sicpvgpnt_3(108)+f_3)*sidtt_3);
 sitlpnt_3(108)=fmax(tlmin,sitlpnt_3(108)+y1mhl8[107]/sicplpnt_3(108)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(108,ii)=sippnt_3(108)*sicgaspnt_3(108,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(108,ii);
 }
 sipvpnt_3(108)=sippnt_3(108)-f_1;
 sidppnt_ti_3(108)=y1m8[107];
 ysirt41c(&sipvpnt_3(108),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(108)=fmax(sitvgpnt_3(108),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(108)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10109   New parameters: P, H, T, C, Fi in node: 109
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(109)=fmax(chkps[0],sippnt_3(109)+y1m8[108]*sidtt_3);
 f_2=y1mtmp[327]*siy28balpnt_3(109)+y1m8[327]*(kf1-siy28balpnt_3(109));
 sifipnt_3(109)=fmax(kf0,fmin(kf1,sifipnt_3(109)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+108]*sitvgpnt_c_3(109,ii);
  f_78+=sicgaspnt_3(109,ii);
  f_2 +=sicgaspnt_3(109,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(109);
 f_5=(simvgpnt_3(109)*y1mhvg8[108]+siy18pnt_3(109,1)*(sihvgpnt_3(109)+
   y1mhvg8[108]*sidtt_3))*sidtt_3;
 siy28hpnt_3(109,1)=(siy28hpnt_3(109,1)+siy18hpnt_3(109,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(109)*y1mhl8[108]+siy18pnt_3(109,2)*(sihlpnt_3(109)+
   y1mhl8[108]*sidtt_3))*sidtt_3;
 siy28hpnt_3(109,2)=(siy28hpnt_3(109,2)+siy18hpnt_3(109,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(109)=fmax(tlmin,sitvgpnt_3(109)+(y1mhvg8[108]/sicpvgpnt_3(109)+f_3)*sidtt_3);
 sitlpnt_3(109)=fmax(tlmin,sitlpnt_3(109)+y1mhl8[108]/sicplpnt_3(109)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(109,ii)=sippnt_3(109)*sicgaspnt_3(109,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(109,ii);
 }
 sipvpnt_3(109)=sippnt_3(109)-f_1;
 sidppnt_ti_3(109)=y1m8[108];
 ysirt41c(&sipvpnt_3(109),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(109)=fmax(sitvgpnt_3(109),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(109)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10110   New parameters: P, H, T, C, Fi in node: 110
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(110)=fmax(chkps[0],sippnt_3(110)+y1m8[109]*sidtt_3);
 f_2=y1mtmp[328]*siy28balpnt_3(110)+y1m8[328]*(kf1-siy28balpnt_3(110));
 sifipnt_3(110)=fmax(kf0,fmin(kf1,sifipnt_3(110)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+109]*sitvgpnt_c_3(110,ii);
  f_78+=sicgaspnt_3(110,ii);
  f_2 +=sicgaspnt_3(110,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(110);
 f_5=(simvgpnt_3(110)*y1mhvg8[109]+siy18pnt_3(110,1)*(sihvgpnt_3(110)+
   y1mhvg8[109]*sidtt_3))*sidtt_3;
 siy28hpnt_3(110,1)=(siy28hpnt_3(110,1)+siy18hpnt_3(110,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(110)*y1mhl8[109]+siy18pnt_3(110,2)*(sihlpnt_3(110)+
   y1mhl8[109]*sidtt_3))*sidtt_3;
 siy28hpnt_3(110,2)=(siy28hpnt_3(110,2)+siy18hpnt_3(110,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(110)=fmax(tlmin,sitvgpnt_3(110)+(y1mhvg8[109]/sicpvgpnt_3(110)+f_3)*sidtt_3);
 sitlpnt_3(110)=fmax(tlmin,sitlpnt_3(110)+y1mhl8[109]/sicplpnt_3(110)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(110,ii)=sippnt_3(110)*sicgaspnt_3(110,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(110,ii);
 }
 sipvpnt_3(110)=sippnt_3(110)-f_1;
 sidppnt_ti_3(110)=y1m8[109];
 ysirt41c(&sipvpnt_3(110),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(110)=fmax(sitvgpnt_3(110),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(110)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10111   New parameters: P, H, T, C, Fi in node: 111
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(111)=fmax(chkps[0],sippnt_3(111)+y1m8[110]*sidtt_3);
 f_2=y1mtmp[329]*siy28balpnt_3(111)+y1m8[329]*(kf1-siy28balpnt_3(111));
 sifipnt_3(111)=fmax(kf0,fmin(kf1,sifipnt_3(111)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+110]*sitvgpnt_c_3(111,ii);
  f_78+=sicgaspnt_3(111,ii);
  f_2 +=sicgaspnt_3(111,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(111);
 f_5=(simvgpnt_3(111)*y1mhvg8[110]+siy18pnt_3(111,1)*(sihvgpnt_3(111)+
   y1mhvg8[110]*sidtt_3))*sidtt_3;
 siy28hpnt_3(111,1)=(siy28hpnt_3(111,1)+siy18hpnt_3(111,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(111)*y1mhl8[110]+siy18pnt_3(111,2)*(sihlpnt_3(111)+
   y1mhl8[110]*sidtt_3))*sidtt_3;
 siy28hpnt_3(111,2)=(siy28hpnt_3(111,2)+siy18hpnt_3(111,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(111)=fmax(tlmin,sitvgpnt_3(111)+(y1mhvg8[110]/sicpvgpnt_3(111)+f_3)*sidtt_3);
 sitlpnt_3(111)=fmax(tlmin,sitlpnt_3(111)+y1mhl8[110]/sicplpnt_3(111)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(111,ii)=sippnt_3(111)*sicgaspnt_3(111,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(111,ii);
 }
 sipvpnt_3(111)=sippnt_3(111)-f_1;
 sidppnt_ti_3(111)=y1m8[110];
 ysirt41c(&sipvpnt_3(111),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(111)=fmax(sitvgpnt_3(111),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(111)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10112   New parameters: P, H, T, C, Fi in node: 112
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(112)=fmax(chkps[0],sippnt_3(112)+y1m8[111]*sidtt_3);
 f_2=y1mtmp[330]*siy28balpnt_3(112)+y1m8[330]*(kf1-siy28balpnt_3(112));
 sifipnt_3(112)=fmax(kf0,fmin(kf1,sifipnt_3(112)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+111]*sitvgpnt_c_3(112,ii);
  f_78+=sicgaspnt_3(112,ii);
  f_2 +=sicgaspnt_3(112,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(112);
 f_5=(simvgpnt_3(112)*y1mhvg8[111]+siy18pnt_3(112,1)*(sihvgpnt_3(112)+
   y1mhvg8[111]*sidtt_3))*sidtt_3;
 siy28hpnt_3(112,1)=(siy28hpnt_3(112,1)+siy18hpnt_3(112,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(112)*y1mhl8[111]+siy18pnt_3(112,2)*(sihlpnt_3(112)+
   y1mhl8[111]*sidtt_3))*sidtt_3;
 siy28hpnt_3(112,2)=(siy28hpnt_3(112,2)+siy18hpnt_3(112,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(112)=fmax(tlmin,sitvgpnt_3(112)+(y1mhvg8[111]/sicpvgpnt_3(112)+f_3)*sidtt_3);
 sitlpnt_3(112)=fmax(tlmin,sitlpnt_3(112)+y1mhl8[111]/sicplpnt_3(112)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(112,ii)=sippnt_3(112)*sicgaspnt_3(112,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(112,ii);
 }
 sipvpnt_3(112)=sippnt_3(112)-f_1;
 sidppnt_ti_3(112)=y1m8[111];
 ysirt41c(&sipvpnt_3(112),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(112)=fmax(sitvgpnt_3(112),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(112)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10113   New parameters: P, H, T, C, Fi in node: 113
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(113)=fmax(chkps[0],sippnt_3(113)+y1m8[112]*sidtt_3);
 f_2=y1mtmp[331]*siy28balpnt_3(113)+y1m8[331]*(kf1-siy28balpnt_3(113));
 sifipnt_3(113)=fmax(kf0,fmin(kf1,sifipnt_3(113)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+112]*sitvgpnt_c_3(113,ii);
  f_78+=sicgaspnt_3(113,ii);
  f_2 +=sicgaspnt_3(113,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(113);
 f_5=(simvgpnt_3(113)*y1mhvg8[112]+siy18pnt_3(113,1)*(sihvgpnt_3(113)+
   y1mhvg8[112]*sidtt_3))*sidtt_3;
 siy28hpnt_3(113,1)=(siy28hpnt_3(113,1)+siy18hpnt_3(113,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(113)*y1mhl8[112]+siy18pnt_3(113,2)*(sihlpnt_3(113)+
   y1mhl8[112]*sidtt_3))*sidtt_3;
 siy28hpnt_3(113,2)=(siy28hpnt_3(113,2)+siy18hpnt_3(113,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(113)=fmax(tlmin,sitvgpnt_3(113)+(y1mhvg8[112]/sicpvgpnt_3(113)+f_3)*sidtt_3);
 sitlpnt_3(113)=fmax(tlmin,sitlpnt_3(113)+y1mhl8[112]/sicplpnt_3(113)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(113,ii)=sippnt_3(113)*sicgaspnt_3(113,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(113,ii);
 }
 sipvpnt_3(113)=sippnt_3(113)-f_1;
 sidppnt_ti_3(113)=y1m8[112];
 ysirt41c(&sipvpnt_3(113),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(113)=fmax(sitvgpnt_3(113),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(113)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10114   New parameters: P, H, T, C, Fi in node: 114
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(114)=fmax(chkps[0],sippnt_3(114)+y1m8[113]*sidtt_3);
 f_2=y1mtmp[332]*siy28balpnt_3(114)+y1m8[332]*(kf1-siy28balpnt_3(114));
 sifipnt_3(114)=fmax(kf0,fmin(kf1,sifipnt_3(114)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+113]*sitvgpnt_c_3(114,ii);
  f_78+=sicgaspnt_3(114,ii);
  f_2 +=sicgaspnt_3(114,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(114);
 f_5=(simvgpnt_3(114)*y1mhvg8[113]+siy18pnt_3(114,1)*(sihvgpnt_3(114)+
   y1mhvg8[113]*sidtt_3))*sidtt_3;
 siy28hpnt_3(114,1)=(siy28hpnt_3(114,1)+siy18hpnt_3(114,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(114)*y1mhl8[113]+siy18pnt_3(114,2)*(sihlpnt_3(114)+
   y1mhl8[113]*sidtt_3))*sidtt_3;
 siy28hpnt_3(114,2)=(siy28hpnt_3(114,2)+siy18hpnt_3(114,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(114)=fmax(tlmin,sitvgpnt_3(114)+(y1mhvg8[113]/sicpvgpnt_3(114)+f_3)*sidtt_3);
 sitlpnt_3(114)=fmax(tlmin,sitlpnt_3(114)+y1mhl8[113]/sicplpnt_3(114)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(114,ii)=sippnt_3(114)*sicgaspnt_3(114,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(114,ii);
 }
 sipvpnt_3(114)=sippnt_3(114)-f_1;
 sidppnt_ti_3(114)=y1m8[113];
 ysirt41c(&sipvpnt_3(114),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(114)=fmax(sitvgpnt_3(114),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(114)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10115   New parameters: P, H, T, C, Fi in node: 115
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(115)=fmax(chkps[0],sippnt_3(115)+y1m8[114]*sidtt_3);
 f_2=y1mtmp[333]*siy28balpnt_3(115)+y1m8[333]*(kf1-siy28balpnt_3(115));
 sifipnt_3(115)=fmax(kf0,fmin(kf1,sifipnt_3(115)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+114]*sitvgpnt_c_3(115,ii);
  f_78+=sicgaspnt_3(115,ii);
  f_2 +=sicgaspnt_3(115,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(115);
 f_5=(simvgpnt_3(115)*y1mhvg8[114]+siy18pnt_3(115,1)*(sihvgpnt_3(115)+
   y1mhvg8[114]*sidtt_3))*sidtt_3;
 siy28hpnt_3(115,1)=(siy28hpnt_3(115,1)+siy18hpnt_3(115,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(115)*y1mhl8[114]+siy18pnt_3(115,2)*(sihlpnt_3(115)+
   y1mhl8[114]*sidtt_3))*sidtt_3;
 siy28hpnt_3(115,2)=(siy28hpnt_3(115,2)+siy18hpnt_3(115,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(115)=fmax(tlmin,sitvgpnt_3(115)+(y1mhvg8[114]/sicpvgpnt_3(115)+f_3)*sidtt_3);
 sitlpnt_3(115)=fmax(tlmin,sitlpnt_3(115)+y1mhl8[114]/sicplpnt_3(115)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(115,ii)=sippnt_3(115)*sicgaspnt_3(115,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(115,ii);
 }
 sipvpnt_3(115)=sippnt_3(115)-f_1;
 sidppnt_ti_3(115)=y1m8[114];
 ysirt41c(&sipvpnt_3(115),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(115)=fmax(sitvgpnt_3(115),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(115)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10116   New parameters: P, H, T, C, Fi in node: 116
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(116)=fmax(chkps[0],sippnt_3(116)+y1m8[115]*sidtt_3);
 f_2=y1mtmp[334]*siy28balpnt_3(116)+y1m8[334]*(kf1-siy28balpnt_3(116));
 sifipnt_3(116)=fmax(kf0,fmin(kf1,sifipnt_3(116)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+115]*sitvgpnt_c_3(116,ii);
  f_78+=sicgaspnt_3(116,ii);
  f_2 +=sicgaspnt_3(116,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(116);
 f_5=(simvgpnt_3(116)*y1mhvg8[115]+siy18pnt_3(116,1)*(sihvgpnt_3(116)+
   y1mhvg8[115]*sidtt_3))*sidtt_3;
 siy28hpnt_3(116,1)=(siy28hpnt_3(116,1)+siy18hpnt_3(116,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(116)*y1mhl8[115]+siy18pnt_3(116,2)*(sihlpnt_3(116)+
   y1mhl8[115]*sidtt_3))*sidtt_3;
 siy28hpnt_3(116,2)=(siy28hpnt_3(116,2)+siy18hpnt_3(116,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(116)=fmax(tlmin,sitvgpnt_3(116)+(y1mhvg8[115]/sicpvgpnt_3(116)+f_3)*sidtt_3);
 sitlpnt_3(116)=fmax(tlmin,sitlpnt_3(116)+y1mhl8[115]/sicplpnt_3(116)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(116,ii)=sippnt_3(116)*sicgaspnt_3(116,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(116,ii);
 }
 sipvpnt_3(116)=sippnt_3(116)-f_1;
 sidppnt_ti_3(116)=y1m8[115];
 ysirt41c(&sipvpnt_3(116),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(116)=fmax(sitvgpnt_3(116),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(116)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10117   New parameters: P, H, T, C, Fi in node: 117
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(117)=fmax(chkps[0],sippnt_3(117)+y1m8[116]*sidtt_3);
 f_2=y1mtmp[335]*siy28balpnt_3(117)+y1m8[335]*(kf1-siy28balpnt_3(117));
 sifipnt_3(117)=fmax(kf0,fmin(kf1,sifipnt_3(117)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+116]*sitvgpnt_c_3(117,ii);
  f_78+=sicgaspnt_3(117,ii);
  f_2 +=sicgaspnt_3(117,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(117);
 f_5=(simvgpnt_3(117)*y1mhvg8[116]+siy18pnt_3(117,1)*(sihvgpnt_3(117)+
   y1mhvg8[116]*sidtt_3))*sidtt_3;
 siy28hpnt_3(117,1)=(siy28hpnt_3(117,1)+siy18hpnt_3(117,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(117)*y1mhl8[116]+siy18pnt_3(117,2)*(sihlpnt_3(117)+
   y1mhl8[116]*sidtt_3))*sidtt_3;
 siy28hpnt_3(117,2)=(siy28hpnt_3(117,2)+siy18hpnt_3(117,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(117)=fmax(tlmin,sitvgpnt_3(117)+(y1mhvg8[116]/sicpvgpnt_3(117)+f_3)*sidtt_3);
 sitlpnt_3(117)=fmax(tlmin,sitlpnt_3(117)+y1mhl8[116]/sicplpnt_3(117)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(117,ii)=sippnt_3(117)*sicgaspnt_3(117,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(117,ii);
 }
 sipvpnt_3(117)=sippnt_3(117)-f_1;
 sidppnt_ti_3(117)=y1m8[116];
 ysirt41c(&sipvpnt_3(117),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(117)=fmax(sitvgpnt_3(117),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(117)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10118   New parameters: P, H, T, C, Fi in node: 118
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(118)=fmax(chkps[0],sippnt_3(118)+y1m8[117]*sidtt_3);
 f_2=y1mtmp[336]*siy28balpnt_3(118)+y1m8[336]*(kf1-siy28balpnt_3(118));
 sifipnt_3(118)=fmax(kf0,fmin(kf1,sifipnt_3(118)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+117]*sitvgpnt_c_3(118,ii);
  f_78+=sicgaspnt_3(118,ii);
  f_2 +=sicgaspnt_3(118,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(118);
 f_5=(simvgpnt_3(118)*y1mhvg8[117]+siy18pnt_3(118,1)*(sihvgpnt_3(118)+
   y1mhvg8[117]*sidtt_3))*sidtt_3;
 siy28hpnt_3(118,1)=(siy28hpnt_3(118,1)+siy18hpnt_3(118,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(118)*y1mhl8[117]+siy18pnt_3(118,2)*(sihlpnt_3(118)+
   y1mhl8[117]*sidtt_3))*sidtt_3;
 siy28hpnt_3(118,2)=(siy28hpnt_3(118,2)+siy18hpnt_3(118,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(118)=fmax(tlmin,sitvgpnt_3(118)+(y1mhvg8[117]/sicpvgpnt_3(118)+f_3)*sidtt_3);
 sitlpnt_3(118)=fmax(tlmin,sitlpnt_3(118)+y1mhl8[117]/sicplpnt_3(118)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(118,ii)=sippnt_3(118)*sicgaspnt_3(118,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(118,ii);
 }
 sipvpnt_3(118)=sippnt_3(118)-f_1;
 sidppnt_ti_3(118)=y1m8[117];
 ysirt41c(&sipvpnt_3(118),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(118)=fmax(sitvgpnt_3(118),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(118)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10119   New parameters: P, H, T, C, Fi in node: 119
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(119)=fmax(chkps[0],sippnt_3(119)+y1m8[118]*sidtt_3);
 f_2=y1mtmp[337]*siy28balpnt_3(119)+y1m8[337]*(kf1-siy28balpnt_3(119));
 sifipnt_3(119)=fmax(kf0,fmin(kf1,sifipnt_3(119)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+118]*sitvgpnt_c_3(119,ii);
  f_78+=sicgaspnt_3(119,ii);
  f_2 +=sicgaspnt_3(119,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(119);
 f_5=(simvgpnt_3(119)*y1mhvg8[118]+siy18pnt_3(119,1)*(sihvgpnt_3(119)+
   y1mhvg8[118]*sidtt_3))*sidtt_3;
 siy28hpnt_3(119,1)=(siy28hpnt_3(119,1)+siy18hpnt_3(119,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(119)*y1mhl8[118]+siy18pnt_3(119,2)*(sihlpnt_3(119)+
   y1mhl8[118]*sidtt_3))*sidtt_3;
 siy28hpnt_3(119,2)=(siy28hpnt_3(119,2)+siy18hpnt_3(119,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(119)=fmax(tlmin,sitvgpnt_3(119)+(y1mhvg8[118]/sicpvgpnt_3(119)+f_3)*sidtt_3);
 sitlpnt_3(119)=fmax(tlmin,sitlpnt_3(119)+y1mhl8[118]/sicplpnt_3(119)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(119,ii)=sippnt_3(119)*sicgaspnt_3(119,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(119,ii);
 }
 sipvpnt_3(119)=sippnt_3(119)-f_1;
 sidppnt_ti_3(119)=y1m8[118];
 ysirt41c(&sipvpnt_3(119),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(119)=fmax(sitvgpnt_3(119),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(119)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10120   New parameters: P, H, T, C, Fi in node: 120
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(120)=fmax(chkps[0],sippnt_3(120)+y1m8[119]*sidtt_3);
 f_2=y1mtmp[338]*siy28balpnt_3(120)+y1m8[338]*(kf1-siy28balpnt_3(120));
 sifipnt_3(120)=fmax(kf0,fmin(kf1,sifipnt_3(120)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+119]*sitvgpnt_c_3(120,ii);
  f_78+=sicgaspnt_3(120,ii);
  f_2 +=sicgaspnt_3(120,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(120);
 f_5=(simvgpnt_3(120)*y1mhvg8[119]+siy18pnt_3(120,1)*(sihvgpnt_3(120)+
   y1mhvg8[119]*sidtt_3))*sidtt_3;
 siy28hpnt_3(120,1)=(siy28hpnt_3(120,1)+siy18hpnt_3(120,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(120)*y1mhl8[119]+siy18pnt_3(120,2)*(sihlpnt_3(120)+
   y1mhl8[119]*sidtt_3))*sidtt_3;
 siy28hpnt_3(120,2)=(siy28hpnt_3(120,2)+siy18hpnt_3(120,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(120)=fmax(tlmin,sitvgpnt_3(120)+(y1mhvg8[119]/sicpvgpnt_3(120)+f_3)*sidtt_3);
 sitlpnt_3(120)=fmax(tlmin,sitlpnt_3(120)+y1mhl8[119]/sicplpnt_3(120)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(120,ii)=sippnt_3(120)*sicgaspnt_3(120,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(120,ii);
 }
 sipvpnt_3(120)=sippnt_3(120)-f_1;
 sidppnt_ti_3(120)=y1m8[119];
 ysirt41c(&sipvpnt_3(120),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(120)=fmax(sitvgpnt_3(120),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(120)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10121   New parameters: P, H, T, C, Fi in node: 121
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(121)=fmax(chkps[0],sippnt_3(121)+y1m8[120]*sidtt_3);
 f_2=y1mtmp[339]*siy28balpnt_3(121)+y1m8[339]*(kf1-siy28balpnt_3(121));
 sifipnt_3(121)=fmax(kf0,fmin(kf1,sifipnt_3(121)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+120]*sitvgpnt_c_3(121,ii);
  f_78+=sicgaspnt_3(121,ii);
  f_2 +=sicgaspnt_3(121,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(121);
 f_5=(simvgpnt_3(121)*y1mhvg8[120]+siy18pnt_3(121,1)*(sihvgpnt_3(121)+
   y1mhvg8[120]*sidtt_3))*sidtt_3;
 siy28hpnt_3(121,1)=(siy28hpnt_3(121,1)+siy18hpnt_3(121,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(121)*y1mhl8[120]+siy18pnt_3(121,2)*(sihlpnt_3(121)+
   y1mhl8[120]*sidtt_3))*sidtt_3;
 siy28hpnt_3(121,2)=(siy28hpnt_3(121,2)+siy18hpnt_3(121,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(121)=fmax(tlmin,sitvgpnt_3(121)+(y1mhvg8[120]/sicpvgpnt_3(121)+f_3)*sidtt_3);
 sitlpnt_3(121)=fmax(tlmin,sitlpnt_3(121)+y1mhl8[120]/sicplpnt_3(121)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(121,ii)=sippnt_3(121)*sicgaspnt_3(121,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(121,ii);
 }
 sipvpnt_3(121)=sippnt_3(121)-f_1;
 sidppnt_ti_3(121)=y1m8[120];
 ysirt41c(&sipvpnt_3(121),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(121)=fmax(sitvgpnt_3(121),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(121)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10122   New parameters: P, H, T, C, Fi in node: 122
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(122)=fmax(chkps[0],sippnt_3(122)+y1m8[121]*sidtt_3);
 f_2=y1mtmp[340]*siy28balpnt_3(122)+y1m8[340]*(kf1-siy28balpnt_3(122));
 sifipnt_3(122)=fmax(kf0,fmin(kf1,sifipnt_3(122)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+121]*sitvgpnt_c_3(122,ii);
  f_78+=sicgaspnt_3(122,ii);
  f_2 +=sicgaspnt_3(122,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(122);
 f_5=(simvgpnt_3(122)*y1mhvg8[121]+siy18pnt_3(122,1)*(sihvgpnt_3(122)+
   y1mhvg8[121]*sidtt_3))*sidtt_3;
 siy28hpnt_3(122,1)=(siy28hpnt_3(122,1)+siy18hpnt_3(122,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(122)*y1mhl8[121]+siy18pnt_3(122,2)*(sihlpnt_3(122)+
   y1mhl8[121]*sidtt_3))*sidtt_3;
 siy28hpnt_3(122,2)=(siy28hpnt_3(122,2)+siy18hpnt_3(122,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(122)=fmax(tlmin,sitvgpnt_3(122)+(y1mhvg8[121]/sicpvgpnt_3(122)+f_3)*sidtt_3);
 sitlpnt_3(122)=fmax(tlmin,sitlpnt_3(122)+y1mhl8[121]/sicplpnt_3(122)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(122,ii)=sippnt_3(122)*sicgaspnt_3(122,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(122,ii);
 }
 sipvpnt_3(122)=sippnt_3(122)-f_1;
 sidppnt_ti_3(122)=y1m8[121];
 ysirt41c(&sipvpnt_3(122),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(122)=fmax(sitvgpnt_3(122),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(122)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10123   New parameters: P, H, T, C, Fi in node: 123
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(123)=fmax(chkps[0],sippnt_3(123)+y1m8[122]*sidtt_3);
 f_2=y1mtmp[341]*siy28balpnt_3(123)+y1m8[341]*(kf1-siy28balpnt_3(123));
 sifipnt_3(123)=fmax(kf0,fmin(kf1,sifipnt_3(123)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+122]*sitvgpnt_c_3(123,ii);
  f_78+=sicgaspnt_3(123,ii);
  f_2 +=sicgaspnt_3(123,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(123);
 f_5=(simvgpnt_3(123)*y1mhvg8[122]+siy18pnt_3(123,1)*(sihvgpnt_3(123)+
   y1mhvg8[122]*sidtt_3))*sidtt_3;
 siy28hpnt_3(123,1)=(siy28hpnt_3(123,1)+siy18hpnt_3(123,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(123)*y1mhl8[122]+siy18pnt_3(123,2)*(sihlpnt_3(123)+
   y1mhl8[122]*sidtt_3))*sidtt_3;
 siy28hpnt_3(123,2)=(siy28hpnt_3(123,2)+siy18hpnt_3(123,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(123)=fmax(tlmin,sitvgpnt_3(123)+(y1mhvg8[122]/sicpvgpnt_3(123)+f_3)*sidtt_3);
 sitlpnt_3(123)=fmax(tlmin,sitlpnt_3(123)+y1mhl8[122]/sicplpnt_3(123)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(123,ii)=sippnt_3(123)*sicgaspnt_3(123,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(123,ii);
 }
 sipvpnt_3(123)=sippnt_3(123)-f_1;
 sidppnt_ti_3(123)=y1m8[122];
 ysirt41c(&sipvpnt_3(123),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(123)=fmax(sitvgpnt_3(123),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(123)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10124   New parameters: P, H, T, C, Fi in node: 124
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(124)=fmax(chkps[0],sippnt_3(124)+y1m8[123]*sidtt_3);
 f_2=y1mtmp[342]*siy28balpnt_3(124)+y1m8[342]*(kf1-siy28balpnt_3(124));
 sifipnt_3(124)=fmax(kf0,fmin(kf1,sifipnt_3(124)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+123]*sitvgpnt_c_3(124,ii);
  f_78+=sicgaspnt_3(124,ii);
  f_2 +=sicgaspnt_3(124,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(124);
 f_5=(simvgpnt_3(124)*y1mhvg8[123]+siy18pnt_3(124,1)*(sihvgpnt_3(124)+
   y1mhvg8[123]*sidtt_3))*sidtt_3;
 siy28hpnt_3(124,1)=(siy28hpnt_3(124,1)+siy18hpnt_3(124,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(124)*y1mhl8[123]+siy18pnt_3(124,2)*(sihlpnt_3(124)+
   y1mhl8[123]*sidtt_3))*sidtt_3;
 siy28hpnt_3(124,2)=(siy28hpnt_3(124,2)+siy18hpnt_3(124,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(124)=fmax(tlmin,sitvgpnt_3(124)+(y1mhvg8[123]/sicpvgpnt_3(124)+f_3)*sidtt_3);
 sitlpnt_3(124)=fmax(tlmin,sitlpnt_3(124)+y1mhl8[123]/sicplpnt_3(124)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(124,ii)=sippnt_3(124)*sicgaspnt_3(124,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(124,ii);
 }
 sipvpnt_3(124)=sippnt_3(124)-f_1;
 sidppnt_ti_3(124)=y1m8[123];
 ysirt41c(&sipvpnt_3(124),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(124)=fmax(sitvgpnt_3(124),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(124)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10125   New parameters: P, H, T, C, Fi in node: 125
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(125)=fmax(chkps[0],sippnt_3(125)+y1m8[124]*sidtt_3);
 f_2=y1mtmp[343]*siy28balpnt_3(125)+y1m8[343]*(kf1-siy28balpnt_3(125));
 sifipnt_3(125)=fmax(kf0,fmin(kf1,sifipnt_3(125)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+124]*sitvgpnt_c_3(125,ii);
  f_78+=sicgaspnt_3(125,ii);
  f_2 +=sicgaspnt_3(125,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(125);
 f_5=(simvgpnt_3(125)*y1mhvg8[124]+siy18pnt_3(125,1)*(sihvgpnt_3(125)+
   y1mhvg8[124]*sidtt_3))*sidtt_3;
 siy28hpnt_3(125,1)=(siy28hpnt_3(125,1)+siy18hpnt_3(125,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(125)*y1mhl8[124]+siy18pnt_3(125,2)*(sihlpnt_3(125)+
   y1mhl8[124]*sidtt_3))*sidtt_3;
 siy28hpnt_3(125,2)=(siy28hpnt_3(125,2)+siy18hpnt_3(125,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(125)=fmax(tlmin,sitvgpnt_3(125)+(y1mhvg8[124]/sicpvgpnt_3(125)+f_3)*sidtt_3);
 sitlpnt_3(125)=fmax(tlmin,sitlpnt_3(125)+y1mhl8[124]/sicplpnt_3(125)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(125,ii)=sippnt_3(125)*sicgaspnt_3(125,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(125,ii);
 }
 sipvpnt_3(125)=sippnt_3(125)-f_1;
 sidppnt_ti_3(125)=y1m8[124];
 ysirt41c(&sipvpnt_3(125),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(125)=fmax(sitvgpnt_3(125),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(125)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10126   New parameters: P, H, T, C, Fi in node: 126
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(126)=fmax(chkps[0],sippnt_3(126)+y1m8[125]*sidtt_3);
 f_2=y1mtmp[344]*siy28balpnt_3(126)+y1m8[344]*(kf1-siy28balpnt_3(126));
 sifipnt_3(126)=fmax(kf0,fmin(kf1,sifipnt_3(126)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+125]*sitvgpnt_c_3(126,ii);
  f_78+=sicgaspnt_3(126,ii);
  f_2 +=sicgaspnt_3(126,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(126);
 f_5=(simvgpnt_3(126)*y1mhvg8[125]+siy18pnt_3(126,1)*(sihvgpnt_3(126)+
   y1mhvg8[125]*sidtt_3))*sidtt_3;
 siy28hpnt_3(126,1)=(siy28hpnt_3(126,1)+siy18hpnt_3(126,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(126)*y1mhl8[125]+siy18pnt_3(126,2)*(sihlpnt_3(126)+
   y1mhl8[125]*sidtt_3))*sidtt_3;
 siy28hpnt_3(126,2)=(siy28hpnt_3(126,2)+siy18hpnt_3(126,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(126)=fmax(tlmin,sitvgpnt_3(126)+(y1mhvg8[125]/sicpvgpnt_3(126)+f_3)*sidtt_3);
 sitlpnt_3(126)=fmax(tlmin,sitlpnt_3(126)+y1mhl8[125]/sicplpnt_3(126)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(126,ii)=sippnt_3(126)*sicgaspnt_3(126,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(126,ii);
 }
 sipvpnt_3(126)=sippnt_3(126)-f_1;
 sidppnt_ti_3(126)=y1m8[125];
 ysirt41c(&sipvpnt_3(126),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(126)=fmax(sitvgpnt_3(126),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(126)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10127   New parameters: P, H, T, C, Fi in node: 127
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(127)=fmax(chkps[0],sippnt_3(127)+y1m8[126]*sidtt_3);
 f_2=y1mtmp[345]*siy28balpnt_3(127)+y1m8[345]*(kf1-siy28balpnt_3(127));
 sifipnt_3(127)=fmax(kf0,fmin(kf1,sifipnt_3(127)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+126]*sitvgpnt_c_3(127,ii);
  f_78+=sicgaspnt_3(127,ii);
  f_2 +=sicgaspnt_3(127,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(127);
 f_5=(simvgpnt_3(127)*y1mhvg8[126]+siy18pnt_3(127,1)*(sihvgpnt_3(127)+
   y1mhvg8[126]*sidtt_3))*sidtt_3;
 siy28hpnt_3(127,1)=(siy28hpnt_3(127,1)+siy18hpnt_3(127,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(127)*y1mhl8[126]+siy18pnt_3(127,2)*(sihlpnt_3(127)+
   y1mhl8[126]*sidtt_3))*sidtt_3;
 siy28hpnt_3(127,2)=(siy28hpnt_3(127,2)+siy18hpnt_3(127,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(127)=fmax(tlmin,sitvgpnt_3(127)+(y1mhvg8[126]/sicpvgpnt_3(127)+f_3)*sidtt_3);
 sitlpnt_3(127)=fmax(tlmin,sitlpnt_3(127)+y1mhl8[126]/sicplpnt_3(127)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(127,ii)=sippnt_3(127)*sicgaspnt_3(127,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(127,ii);
 }
 sipvpnt_3(127)=sippnt_3(127)-f_1;
 sidppnt_ti_3(127)=y1m8[126];
 ysirt41c(&sipvpnt_3(127),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(127)=fmax(sitvgpnt_3(127),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(127)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10128   New parameters: P, H, T, C, Fi in node: 128
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(128)=fmax(chkps[0],sippnt_3(128)+y1m8[127]*sidtt_3);
 f_2=y1mtmp[346]*siy28balpnt_3(128)+y1m8[346]*(kf1-siy28balpnt_3(128));
 sifipnt_3(128)=fmax(kf0,fmin(kf1,sifipnt_3(128)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+127]*sitvgpnt_c_3(128,ii);
  f_78+=sicgaspnt_3(128,ii);
  f_2 +=sicgaspnt_3(128,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(128);
 f_5=(simvgpnt_3(128)*y1mhvg8[127]+siy18pnt_3(128,1)*(sihvgpnt_3(128)+
   y1mhvg8[127]*sidtt_3))*sidtt_3;
 siy28hpnt_3(128,1)=(siy28hpnt_3(128,1)+siy18hpnt_3(128,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(128)*y1mhl8[127]+siy18pnt_3(128,2)*(sihlpnt_3(128)+
   y1mhl8[127]*sidtt_3))*sidtt_3;
 siy28hpnt_3(128,2)=(siy28hpnt_3(128,2)+siy18hpnt_3(128,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(128)=fmax(tlmin,sitvgpnt_3(128)+(y1mhvg8[127]/sicpvgpnt_3(128)+f_3)*sidtt_3);
 sitlpnt_3(128)=fmax(tlmin,sitlpnt_3(128)+y1mhl8[127]/sicplpnt_3(128)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(128,ii)=sippnt_3(128)*sicgaspnt_3(128,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(128,ii);
 }
 sipvpnt_3(128)=sippnt_3(128)-f_1;
 sidppnt_ti_3(128)=y1m8[127];
 ysirt41c(&sipvpnt_3(128),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(128)=fmax(sitvgpnt_3(128),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(128)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10129   New parameters: P, H, T, C, Fi in node: 129
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(129)=fmax(chkps[0],sippnt_3(129)+y1m8[128]*sidtt_3);
 f_2=y1mtmp[347]*siy28balpnt_3(129)+y1m8[347]*(kf1-siy28balpnt_3(129));
 sifipnt_3(129)=fmax(kf0,fmin(kf1,sifipnt_3(129)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+128]*sitvgpnt_c_3(129,ii);
  f_78+=sicgaspnt_3(129,ii);
  f_2 +=sicgaspnt_3(129,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(129);
 f_5=(simvgpnt_3(129)*y1mhvg8[128]+siy18pnt_3(129,1)*(sihvgpnt_3(129)+
   y1mhvg8[128]*sidtt_3))*sidtt_3;
 siy28hpnt_3(129,1)=(siy28hpnt_3(129,1)+siy18hpnt_3(129,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(129)*y1mhl8[128]+siy18pnt_3(129,2)*(sihlpnt_3(129)+
   y1mhl8[128]*sidtt_3))*sidtt_3;
 siy28hpnt_3(129,2)=(siy28hpnt_3(129,2)+siy18hpnt_3(129,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(129)=fmax(tlmin,sitvgpnt_3(129)+(y1mhvg8[128]/sicpvgpnt_3(129)+f_3)*sidtt_3);
 sitlpnt_3(129)=fmax(tlmin,sitlpnt_3(129)+y1mhl8[128]/sicplpnt_3(129)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(129,ii)=sippnt_3(129)*sicgaspnt_3(129,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(129,ii);
 }
 sipvpnt_3(129)=sippnt_3(129)-f_1;
 sidppnt_ti_3(129)=y1m8[128];
 ysirt41c(&sipvpnt_3(129),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(129)=fmax(sitvgpnt_3(129),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(129)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10130   New parameters: P, H, T, C, Fi in node: 130
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(130)=fmax(chkps[0],sippnt_3(130)+y1m8[129]*sidtt_3);
 f_2=y1mtmp[348]*siy28balpnt_3(130)+y1m8[348]*(kf1-siy28balpnt_3(130));
 sifipnt_3(130)=fmax(kf0,fmin(kf1,sifipnt_3(130)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+129]*sitvgpnt_c_3(130,ii);
  f_78+=sicgaspnt_3(130,ii);
  f_2 +=sicgaspnt_3(130,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(130);
 f_5=(simvgpnt_3(130)*y1mhvg8[129]+siy18pnt_3(130,1)*(sihvgpnt_3(130)+
   y1mhvg8[129]*sidtt_3))*sidtt_3;
 siy28hpnt_3(130,1)=(siy28hpnt_3(130,1)+siy18hpnt_3(130,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(130)*y1mhl8[129]+siy18pnt_3(130,2)*(sihlpnt_3(130)+
   y1mhl8[129]*sidtt_3))*sidtt_3;
 siy28hpnt_3(130,2)=(siy28hpnt_3(130,2)+siy18hpnt_3(130,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(130)=fmax(tlmin,sitvgpnt_3(130)+(y1mhvg8[129]/sicpvgpnt_3(130)+f_3)*sidtt_3);
 sitlpnt_3(130)=fmax(tlmin,sitlpnt_3(130)+y1mhl8[129]/sicplpnt_3(130)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(130,ii)=sippnt_3(130)*sicgaspnt_3(130,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(130,ii);
 }
 sipvpnt_3(130)=sippnt_3(130)-f_1;
 sidppnt_ti_3(130)=y1m8[129];
 ysirt41c(&sipvpnt_3(130),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(130)=fmax(sitvgpnt_3(130),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(130)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10131   New parameters: P, H, T, C, Fi in node: 131
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(131)=fmax(chkps[0],sippnt_3(131)+y1m8[130]*sidtt_3);
 f_2=y1mtmp[349]*siy28balpnt_3(131)+y1m8[349]*(kf1-siy28balpnt_3(131));
 sifipnt_3(131)=fmax(kf0,fmin(kf1,sifipnt_3(131)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+130]*sitvgpnt_c_3(131,ii);
  f_78+=sicgaspnt_3(131,ii);
  f_2 +=sicgaspnt_3(131,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(131);
 f_5=(simvgpnt_3(131)*y1mhvg8[130]+siy18pnt_3(131,1)*(sihvgpnt_3(131)+
   y1mhvg8[130]*sidtt_3))*sidtt_3;
 siy28hpnt_3(131,1)=(siy28hpnt_3(131,1)+siy18hpnt_3(131,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(131)*y1mhl8[130]+siy18pnt_3(131,2)*(sihlpnt_3(131)+
   y1mhl8[130]*sidtt_3))*sidtt_3;
 siy28hpnt_3(131,2)=(siy28hpnt_3(131,2)+siy18hpnt_3(131,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(131)=fmax(tlmin,sitvgpnt_3(131)+(y1mhvg8[130]/sicpvgpnt_3(131)+f_3)*sidtt_3);
 sitlpnt_3(131)=fmax(tlmin,sitlpnt_3(131)+y1mhl8[130]/sicplpnt_3(131)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(131,ii)=sippnt_3(131)*sicgaspnt_3(131,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(131,ii);
 }
 sipvpnt_3(131)=sippnt_3(131)-f_1;
 sidppnt_ti_3(131)=y1m8[130];
 ysirt41c(&sipvpnt_3(131),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(131)=fmax(sitvgpnt_3(131),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(131)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10132   New parameters: P, H, T, C, Fi in node: 132
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(132)=fmax(chkps[0],sippnt_3(132)+y1m8[131]*sidtt_3);
 f_2=y1mtmp[350]*siy28balpnt_3(132)+y1m8[350]*(kf1-siy28balpnt_3(132));
 sifipnt_3(132)=fmax(kf0,fmin(kf1,sifipnt_3(132)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+131]*sitvgpnt_c_3(132,ii);
  f_78+=sicgaspnt_3(132,ii);
  f_2 +=sicgaspnt_3(132,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(132);
 f_5=(simvgpnt_3(132)*y1mhvg8[131]+siy18pnt_3(132,1)*(sihvgpnt_3(132)+
   y1mhvg8[131]*sidtt_3))*sidtt_3;
 siy28hpnt_3(132,1)=(siy28hpnt_3(132,1)+siy18hpnt_3(132,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(132)*y1mhl8[131]+siy18pnt_3(132,2)*(sihlpnt_3(132)+
   y1mhl8[131]*sidtt_3))*sidtt_3;
 siy28hpnt_3(132,2)=(siy28hpnt_3(132,2)+siy18hpnt_3(132,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(132)=fmax(tlmin,sitvgpnt_3(132)+(y1mhvg8[131]/sicpvgpnt_3(132)+f_3)*sidtt_3);
 sitlpnt_3(132)=fmax(tlmin,sitlpnt_3(132)+y1mhl8[131]/sicplpnt_3(132)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(132,ii)=sippnt_3(132)*sicgaspnt_3(132,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(132,ii);
 }
 sipvpnt_3(132)=sippnt_3(132)-f_1;
 sidppnt_ti_3(132)=y1m8[131];
 ysirt41c(&sipvpnt_3(132),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(132)=fmax(sitvgpnt_3(132),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(132)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10133   New parameters: P, H, T, C, Fi in node: 133
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(133)=fmax(chkps[0],sippnt_3(133)+y1m8[132]*sidtt_3);
 f_2=y1mtmp[351]*siy28balpnt_3(133)+y1m8[351]*(kf1-siy28balpnt_3(133));
 sifipnt_3(133)=fmax(kf0,fmin(kf1,sifipnt_3(133)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+132]*sitvgpnt_c_3(133,ii);
  f_78+=sicgaspnt_3(133,ii);
  f_2 +=sicgaspnt_3(133,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(133);
 f_5=(simvgpnt_3(133)*y1mhvg8[132]+siy18pnt_3(133,1)*(sihvgpnt_3(133)+
   y1mhvg8[132]*sidtt_3))*sidtt_3;
 siy28hpnt_3(133,1)=(siy28hpnt_3(133,1)+siy18hpnt_3(133,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(133)*y1mhl8[132]+siy18pnt_3(133,2)*(sihlpnt_3(133)+
   y1mhl8[132]*sidtt_3))*sidtt_3;
 siy28hpnt_3(133,2)=(siy28hpnt_3(133,2)+siy18hpnt_3(133,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(133)=fmax(tlmin,sitvgpnt_3(133)+(y1mhvg8[132]/sicpvgpnt_3(133)+f_3)*sidtt_3);
 sitlpnt_3(133)=fmax(tlmin,sitlpnt_3(133)+y1mhl8[132]/sicplpnt_3(133)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(133,ii)=sippnt_3(133)*sicgaspnt_3(133,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(133,ii);
 }
 sipvpnt_3(133)=sippnt_3(133)-f_1;
 sidppnt_ti_3(133)=y1m8[132];
 ysirt41c(&sipvpnt_3(133),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(133)=fmax(sitvgpnt_3(133),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(133)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10134   New parameters: P, H, T, C, Fi in node: 134
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(134)=fmax(chkps[0],sippnt_3(134)+y1m8[133]*sidtt_3);
 f_2=y1mtmp[352]*siy28balpnt_3(134)+y1m8[352]*(kf1-siy28balpnt_3(134));
 sifipnt_3(134)=fmax(kf0,fmin(kf1,sifipnt_3(134)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+133]*sitvgpnt_c_3(134,ii);
  f_78+=sicgaspnt_3(134,ii);
  f_2 +=sicgaspnt_3(134,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(134);
 f_5=(simvgpnt_3(134)*y1mhvg8[133]+siy18pnt_3(134,1)*(sihvgpnt_3(134)+
   y1mhvg8[133]*sidtt_3))*sidtt_3;
 siy28hpnt_3(134,1)=(siy28hpnt_3(134,1)+siy18hpnt_3(134,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(134)*y1mhl8[133]+siy18pnt_3(134,2)*(sihlpnt_3(134)+
   y1mhl8[133]*sidtt_3))*sidtt_3;
 siy28hpnt_3(134,2)=(siy28hpnt_3(134,2)+siy18hpnt_3(134,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(134)=fmax(tlmin,sitvgpnt_3(134)+(y1mhvg8[133]/sicpvgpnt_3(134)+f_3)*sidtt_3);
 sitlpnt_3(134)=fmax(tlmin,sitlpnt_3(134)+y1mhl8[133]/sicplpnt_3(134)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(134,ii)=sippnt_3(134)*sicgaspnt_3(134,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(134,ii);
 }
 sipvpnt_3(134)=sippnt_3(134)-f_1;
 sidppnt_ti_3(134)=y1m8[133];
 ysirt41c(&sipvpnt_3(134),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(134)=fmax(sitvgpnt_3(134),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(134)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10135   New parameters: P, H, T, C, Fi in node: 135
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(135)=fmax(chkps[0],sippnt_3(135)+y1m8[134]*sidtt_3);
 f_2=y1mtmp[353]*siy28balpnt_3(135)+y1m8[353]*(kf1-siy28balpnt_3(135));
 sifipnt_3(135)=fmax(kf0,fmin(kf1,sifipnt_3(135)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+134]*sitvgpnt_c_3(135,ii);
  f_78+=sicgaspnt_3(135,ii);
  f_2 +=sicgaspnt_3(135,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(135);
 f_5=(simvgpnt_3(135)*y1mhvg8[134]+siy18pnt_3(135,1)*(sihvgpnt_3(135)+
   y1mhvg8[134]*sidtt_3))*sidtt_3;
 siy28hpnt_3(135,1)=(siy28hpnt_3(135,1)+siy18hpnt_3(135,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(135)*y1mhl8[134]+siy18pnt_3(135,2)*(sihlpnt_3(135)+
   y1mhl8[134]*sidtt_3))*sidtt_3;
 siy28hpnt_3(135,2)=(siy28hpnt_3(135,2)+siy18hpnt_3(135,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(135)=fmax(tlmin,sitvgpnt_3(135)+(y1mhvg8[134]/sicpvgpnt_3(135)+f_3)*sidtt_3);
 sitlpnt_3(135)=fmax(tlmin,sitlpnt_3(135)+y1mhl8[134]/sicplpnt_3(135)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(135,ii)=sippnt_3(135)*sicgaspnt_3(135,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(135,ii);
 }
 sipvpnt_3(135)=sippnt_3(135)-f_1;
 sidppnt_ti_3(135)=y1m8[134];
 ysirt41c(&sipvpnt_3(135),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(135)=fmax(sitvgpnt_3(135),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(135)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10136   New parameters: P, H, T, C, Fi in node: 136
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(136)=fmax(chkps[0],sippnt_3(136)+y1m8[135]*sidtt_3);
 f_2=y1mtmp[354]*siy28balpnt_3(136)+y1m8[354]*(kf1-siy28balpnt_3(136));
 sifipnt_3(136)=fmax(kf0,fmin(kf1,sifipnt_3(136)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+135]*sitvgpnt_c_3(136,ii);
  f_78+=sicgaspnt_3(136,ii);
  f_2 +=sicgaspnt_3(136,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(136);
 f_5=(simvgpnt_3(136)*y1mhvg8[135]+siy18pnt_3(136,1)*(sihvgpnt_3(136)+
   y1mhvg8[135]*sidtt_3))*sidtt_3;
 siy28hpnt_3(136,1)=(siy28hpnt_3(136,1)+siy18hpnt_3(136,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(136)*y1mhl8[135]+siy18pnt_3(136,2)*(sihlpnt_3(136)+
   y1mhl8[135]*sidtt_3))*sidtt_3;
 siy28hpnt_3(136,2)=(siy28hpnt_3(136,2)+siy18hpnt_3(136,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(136)=fmax(tlmin,sitvgpnt_3(136)+(y1mhvg8[135]/sicpvgpnt_3(136)+f_3)*sidtt_3);
 sitlpnt_3(136)=fmax(tlmin,sitlpnt_3(136)+y1mhl8[135]/sicplpnt_3(136)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(136,ii)=sippnt_3(136)*sicgaspnt_3(136,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(136,ii);
 }
 sipvpnt_3(136)=sippnt_3(136)-f_1;
 sidppnt_ti_3(136)=y1m8[135];
 ysirt41c(&sipvpnt_3(136),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(136)=fmax(sitvgpnt_3(136),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(136)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10137   New parameters: P, H, T, C, Fi in node: 137
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(137)=fmax(chkps[0],sippnt_3(137)+y1m8[136]*sidtt_3);
 f_2=y1mtmp[355]*siy28balpnt_3(137)+y1m8[355]*(kf1-siy28balpnt_3(137));
 sifipnt_3(137)=fmax(kf0,fmin(kf1,sifipnt_3(137)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+136]*sitvgpnt_c_3(137,ii);
  f_78+=sicgaspnt_3(137,ii);
  f_2 +=sicgaspnt_3(137,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(137);
 f_5=(simvgpnt_3(137)*y1mhvg8[136]+siy18pnt_3(137,1)*(sihvgpnt_3(137)+
   y1mhvg8[136]*sidtt_3))*sidtt_3;
 siy28hpnt_3(137,1)=(siy28hpnt_3(137,1)+siy18hpnt_3(137,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(137)*y1mhl8[136]+siy18pnt_3(137,2)*(sihlpnt_3(137)+
   y1mhl8[136]*sidtt_3))*sidtt_3;
 siy28hpnt_3(137,2)=(siy28hpnt_3(137,2)+siy18hpnt_3(137,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(137)=fmax(tlmin,sitvgpnt_3(137)+(y1mhvg8[136]/sicpvgpnt_3(137)+f_3)*sidtt_3);
 sitlpnt_3(137)=fmax(tlmin,sitlpnt_3(137)+y1mhl8[136]/sicplpnt_3(137)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(137,ii)=sippnt_3(137)*sicgaspnt_3(137,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(137,ii);
 }
 sipvpnt_3(137)=sippnt_3(137)-f_1;
 sidppnt_ti_3(137)=y1m8[136];
 ysirt41c(&sipvpnt_3(137),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(137)=fmax(sitvgpnt_3(137),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(137)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10138   New parameters: P, H, T, C, Fi in node: 138
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(138)=fmax(chkps[0],sippnt_3(138)+y1m8[137]*sidtt_3);
 f_2=y1mtmp[356]*siy28balpnt_3(138)+y1m8[356]*(kf1-siy28balpnt_3(138));
 sifipnt_3(138)=fmax(kf0,fmin(kf1,sifipnt_3(138)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+137]*sitvgpnt_c_3(138,ii);
  f_78+=sicgaspnt_3(138,ii);
  f_2 +=sicgaspnt_3(138,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(138);
 f_5=(simvgpnt_3(138)*y1mhvg8[137]+siy18pnt_3(138,1)*(sihvgpnt_3(138)+
   y1mhvg8[137]*sidtt_3))*sidtt_3;
 siy28hpnt_3(138,1)=(siy28hpnt_3(138,1)+siy18hpnt_3(138,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(138)*y1mhl8[137]+siy18pnt_3(138,2)*(sihlpnt_3(138)+
   y1mhl8[137]*sidtt_3))*sidtt_3;
 siy28hpnt_3(138,2)=(siy28hpnt_3(138,2)+siy18hpnt_3(138,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(138)=fmax(tlmin,sitvgpnt_3(138)+(y1mhvg8[137]/sicpvgpnt_3(138)+f_3)*sidtt_3);
 sitlpnt_3(138)=fmax(tlmin,sitlpnt_3(138)+y1mhl8[137]/sicplpnt_3(138)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(138,ii)=sippnt_3(138)*sicgaspnt_3(138,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(138,ii);
 }
 sipvpnt_3(138)=sippnt_3(138)-f_1;
 sidppnt_ti_3(138)=y1m8[137];
 ysirt41c(&sipvpnt_3(138),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(138)=fmax(sitvgpnt_3(138),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(138)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10139   New parameters: P, H, T, C, Fi in node: 139
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(139)=fmax(chkps[0],sippnt_3(139)+y1m8[138]*sidtt_3);
 f_2=y1mtmp[357]*siy28balpnt_3(139)+y1m8[357]*(kf1-siy28balpnt_3(139));
 sifipnt_3(139)=fmax(kf0,fmin(kf1,sifipnt_3(139)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+138]*sitvgpnt_c_3(139,ii);
  f_78+=sicgaspnt_3(139,ii);
  f_2 +=sicgaspnt_3(139,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(139);
 f_5=(simvgpnt_3(139)*y1mhvg8[138]+siy18pnt_3(139,1)*(sihvgpnt_3(139)+
   y1mhvg8[138]*sidtt_3))*sidtt_3;
 siy28hpnt_3(139,1)=(siy28hpnt_3(139,1)+siy18hpnt_3(139,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(139)*y1mhl8[138]+siy18pnt_3(139,2)*(sihlpnt_3(139)+
   y1mhl8[138]*sidtt_3))*sidtt_3;
 siy28hpnt_3(139,2)=(siy28hpnt_3(139,2)+siy18hpnt_3(139,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(139)=fmax(tlmin,sitvgpnt_3(139)+(y1mhvg8[138]/sicpvgpnt_3(139)+f_3)*sidtt_3);
 sitlpnt_3(139)=fmax(tlmin,sitlpnt_3(139)+y1mhl8[138]/sicplpnt_3(139)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(139,ii)=sippnt_3(139)*sicgaspnt_3(139,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(139,ii);
 }
 sipvpnt_3(139)=sippnt_3(139)-f_1;
 sidppnt_ti_3(139)=y1m8[138];
 ysirt41c(&sipvpnt_3(139),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(139)=fmax(sitvgpnt_3(139),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(139)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10140   New parameters: P, H, T, C, Fi in node: 140
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(140)=fmax(chkps[0],sippnt_3(140)+y1m8[139]*sidtt_3);
 f_2=y1mtmp[358]*siy28balpnt_3(140)+y1m8[358]*(kf1-siy28balpnt_3(140));
 sifipnt_3(140)=fmax(kf0,fmin(kf1,sifipnt_3(140)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+139]*sitvgpnt_c_3(140,ii);
  f_78+=sicgaspnt_3(140,ii);
  f_2 +=sicgaspnt_3(140,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(140);
 f_5=(simvgpnt_3(140)*y1mhvg8[139]+siy18pnt_3(140,1)*(sihvgpnt_3(140)+
   y1mhvg8[139]*sidtt_3))*sidtt_3;
 siy28hpnt_3(140,1)=(siy28hpnt_3(140,1)+siy18hpnt_3(140,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(140)*y1mhl8[139]+siy18pnt_3(140,2)*(sihlpnt_3(140)+
   y1mhl8[139]*sidtt_3))*sidtt_3;
 siy28hpnt_3(140,2)=(siy28hpnt_3(140,2)+siy18hpnt_3(140,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(140)=fmax(tlmin,sitvgpnt_3(140)+(y1mhvg8[139]/sicpvgpnt_3(140)+f_3)*sidtt_3);
 sitlpnt_3(140)=fmax(tlmin,sitlpnt_3(140)+y1mhl8[139]/sicplpnt_3(140)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(140,ii)=sippnt_3(140)*sicgaspnt_3(140,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(140,ii);
 }
 sipvpnt_3(140)=sippnt_3(140)-f_1;
 sidppnt_ti_3(140)=y1m8[139];
 ysirt41c(&sipvpnt_3(140),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(140)=fmax(sitvgpnt_3(140),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(140)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10141   New parameters: P, H, T, C, Fi in node: 141
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(141)=fmax(chkps[0],sippnt_3(141)+y1m8[140]*sidtt_3);
 f_2=y1mtmp[359]*siy28balpnt_3(141)+y1m8[359]*(kf1-siy28balpnt_3(141));
 sifipnt_3(141)=fmax(kf0,fmin(kf1,sifipnt_3(141)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+140]*sitvgpnt_c_3(141,ii);
  f_78+=sicgaspnt_3(141,ii);
  f_2 +=sicgaspnt_3(141,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(141);
 f_5=(simvgpnt_3(141)*y1mhvg8[140]+siy18pnt_3(141,1)*(sihvgpnt_3(141)+
   y1mhvg8[140]*sidtt_3))*sidtt_3;
 siy28hpnt_3(141,1)=(siy28hpnt_3(141,1)+siy18hpnt_3(141,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(141)*y1mhl8[140]+siy18pnt_3(141,2)*(sihlpnt_3(141)+
   y1mhl8[140]*sidtt_3))*sidtt_3;
 siy28hpnt_3(141,2)=(siy28hpnt_3(141,2)+siy18hpnt_3(141,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(141)=fmax(tlmin,sitvgpnt_3(141)+(y1mhvg8[140]/sicpvgpnt_3(141)+f_3)*sidtt_3);
 sitlpnt_3(141)=fmax(tlmin,sitlpnt_3(141)+y1mhl8[140]/sicplpnt_3(141)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(141,ii)=sippnt_3(141)*sicgaspnt_3(141,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(141,ii);
 }
 sipvpnt_3(141)=sippnt_3(141)-f_1;
 sidppnt_ti_3(141)=y1m8[140];
 ysirt41c(&sipvpnt_3(141),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(141)=fmax(sitvgpnt_3(141),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(141)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10142   New parameters: P, H, T, C, Fi in node: 142
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(142)=fmax(chkps[0],sippnt_3(142)+y1m8[141]*sidtt_3);
 f_2=y1mtmp[360]*siy28balpnt_3(142)+y1m8[360]*(kf1-siy28balpnt_3(142));
 sifipnt_3(142)=fmax(kf0,fmin(kf1,sifipnt_3(142)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+141]*sitvgpnt_c_3(142,ii);
  f_78+=sicgaspnt_3(142,ii);
  f_2 +=sicgaspnt_3(142,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(142);
 f_5=(simvgpnt_3(142)*y1mhvg8[141]+siy18pnt_3(142,1)*(sihvgpnt_3(142)+
   y1mhvg8[141]*sidtt_3))*sidtt_3;
 siy28hpnt_3(142,1)=(siy28hpnt_3(142,1)+siy18hpnt_3(142,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(142)*y1mhl8[141]+siy18pnt_3(142,2)*(sihlpnt_3(142)+
   y1mhl8[141]*sidtt_3))*sidtt_3;
 siy28hpnt_3(142,2)=(siy28hpnt_3(142,2)+siy18hpnt_3(142,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(142)=fmax(tlmin,sitvgpnt_3(142)+(y1mhvg8[141]/sicpvgpnt_3(142)+f_3)*sidtt_3);
 sitlpnt_3(142)=fmax(tlmin,sitlpnt_3(142)+y1mhl8[141]/sicplpnt_3(142)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(142,ii)=sippnt_3(142)*sicgaspnt_3(142,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(142,ii);
 }
 sipvpnt_3(142)=sippnt_3(142)-f_1;
 sidppnt_ti_3(142)=y1m8[141];
 ysirt41c(&sipvpnt_3(142),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(142)=fmax(sitvgpnt_3(142),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(142)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10143   New parameters: P, H, T, C, Fi in node: 143
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(143)=fmax(chkps[0],sippnt_3(143)+y1m8[142]*sidtt_3);
 f_2=y1mtmp[361]*siy28balpnt_3(143)+y1m8[361]*(kf1-siy28balpnt_3(143));
 sifipnt_3(143)=fmax(kf0,fmin(kf1,sifipnt_3(143)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+142]*sitvgpnt_c_3(143,ii);
  f_78+=sicgaspnt_3(143,ii);
  f_2 +=sicgaspnt_3(143,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(143);
 f_5=(simvgpnt_3(143)*y1mhvg8[142]+siy18pnt_3(143,1)*(sihvgpnt_3(143)+
   y1mhvg8[142]*sidtt_3))*sidtt_3;
 siy28hpnt_3(143,1)=(siy28hpnt_3(143,1)+siy18hpnt_3(143,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(143)*y1mhl8[142]+siy18pnt_3(143,2)*(sihlpnt_3(143)+
   y1mhl8[142]*sidtt_3))*sidtt_3;
 siy28hpnt_3(143,2)=(siy28hpnt_3(143,2)+siy18hpnt_3(143,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(143)=fmax(tlmin,sitvgpnt_3(143)+(y1mhvg8[142]/sicpvgpnt_3(143)+f_3)*sidtt_3);
 sitlpnt_3(143)=fmax(tlmin,sitlpnt_3(143)+y1mhl8[142]/sicplpnt_3(143)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(143,ii)=sippnt_3(143)*sicgaspnt_3(143,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(143,ii);
 }
 sipvpnt_3(143)=sippnt_3(143)-f_1;
 sidppnt_ti_3(143)=y1m8[142];
 ysirt41c(&sipvpnt_3(143),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(143)=fmax(sitvgpnt_3(143),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(143)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10144   New parameters: P, H, T, C, Fi in node: 144
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(144)=fmax(chkps[0],sippnt_3(144)+y1m8[143]*sidtt_3);
 f_2=y1mtmp[362]*siy28balpnt_3(144)+y1m8[362]*(kf1-siy28balpnt_3(144));
 sifipnt_3(144)=fmax(kf0,fmin(kf1,sifipnt_3(144)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+143]*sitvgpnt_c_3(144,ii);
  f_78+=sicgaspnt_3(144,ii);
  f_2 +=sicgaspnt_3(144,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(144);
 f_5=(simvgpnt_3(144)*y1mhvg8[143]+siy18pnt_3(144,1)*(sihvgpnt_3(144)+
   y1mhvg8[143]*sidtt_3))*sidtt_3;
 siy28hpnt_3(144,1)=(siy28hpnt_3(144,1)+siy18hpnt_3(144,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(144)*y1mhl8[143]+siy18pnt_3(144,2)*(sihlpnt_3(144)+
   y1mhl8[143]*sidtt_3))*sidtt_3;
 siy28hpnt_3(144,2)=(siy28hpnt_3(144,2)+siy18hpnt_3(144,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(144)=fmax(tlmin,sitvgpnt_3(144)+(y1mhvg8[143]/sicpvgpnt_3(144)+f_3)*sidtt_3);
 sitlpnt_3(144)=fmax(tlmin,sitlpnt_3(144)+y1mhl8[143]/sicplpnt_3(144)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(144,ii)=sippnt_3(144)*sicgaspnt_3(144,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(144,ii);
 }
 sipvpnt_3(144)=sippnt_3(144)-f_1;
 sidppnt_ti_3(144)=y1m8[143];
 ysirt41c(&sipvpnt_3(144),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(144)=fmax(sitvgpnt_3(144),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(144)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10145   New parameters: P, H, T, C, Fi in node: 145
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(145)=fmax(chkps[0],sippnt_3(145)+y1m8[144]*sidtt_3);
 f_2=y1mtmp[363]*siy28balpnt_3(145)+y1m8[363]*(kf1-siy28balpnt_3(145));
 sifipnt_3(145)=fmax(kf0,fmin(kf1,sifipnt_3(145)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+144]*sitvgpnt_c_3(145,ii);
  f_78+=sicgaspnt_3(145,ii);
  f_2 +=sicgaspnt_3(145,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(145);
 f_5=(simvgpnt_3(145)*y1mhvg8[144]+siy18pnt_3(145,1)*(sihvgpnt_3(145)+
   y1mhvg8[144]*sidtt_3))*sidtt_3;
 siy28hpnt_3(145,1)=(siy28hpnt_3(145,1)+siy18hpnt_3(145,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(145)*y1mhl8[144]+siy18pnt_3(145,2)*(sihlpnt_3(145)+
   y1mhl8[144]*sidtt_3))*sidtt_3;
 siy28hpnt_3(145,2)=(siy28hpnt_3(145,2)+siy18hpnt_3(145,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(145)=fmax(tlmin,sitvgpnt_3(145)+(y1mhvg8[144]/sicpvgpnt_3(145)+f_3)*sidtt_3);
 sitlpnt_3(145)=fmax(tlmin,sitlpnt_3(145)+y1mhl8[144]/sicplpnt_3(145)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(145,ii)=sippnt_3(145)*sicgaspnt_3(145,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(145,ii);
 }
 sipvpnt_3(145)=sippnt_3(145)-f_1;
 sidppnt_ti_3(145)=y1m8[144];
 ysirt41c(&sipvpnt_3(145),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(145)=fmax(sitvgpnt_3(145),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(145)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10146   New parameters: P, H, T, C, Fi in node: 146
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(146)=fmax(chkps[0],sippnt_3(146)+y1m8[145]*sidtt_3);
 f_2=y1mtmp[364]*siy28balpnt_3(146)+y1m8[364]*(kf1-siy28balpnt_3(146));
 sifipnt_3(146)=fmax(kf0,fmin(kf1,sifipnt_3(146)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+145]*sitvgpnt_c_3(146,ii);
  f_78+=sicgaspnt_3(146,ii);
  f_2 +=sicgaspnt_3(146,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(146);
 f_5=(simvgpnt_3(146)*y1mhvg8[145]+siy18pnt_3(146,1)*(sihvgpnt_3(146)+
   y1mhvg8[145]*sidtt_3))*sidtt_3;
 siy28hpnt_3(146,1)=(siy28hpnt_3(146,1)+siy18hpnt_3(146,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(146)*y1mhl8[145]+siy18pnt_3(146,2)*(sihlpnt_3(146)+
   y1mhl8[145]*sidtt_3))*sidtt_3;
 siy28hpnt_3(146,2)=(siy28hpnt_3(146,2)+siy18hpnt_3(146,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(146)=fmax(tlmin,sitvgpnt_3(146)+(y1mhvg8[145]/sicpvgpnt_3(146)+f_3)*sidtt_3);
 sitlpnt_3(146)=fmax(tlmin,sitlpnt_3(146)+y1mhl8[145]/sicplpnt_3(146)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(146,ii)=sippnt_3(146)*sicgaspnt_3(146,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(146,ii);
 }
 sipvpnt_3(146)=sippnt_3(146)-f_1;
 sidppnt_ti_3(146)=y1m8[145];
 ysirt41c(&sipvpnt_3(146),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(146)=fmax(sitvgpnt_3(146),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(146)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10147   New parameters: P, H, T, C, Fi in node: 147
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(147)=fmax(chkps[0],sippnt_3(147)+y1m8[146]*sidtt_3);
 f_2=y1mtmp[365]*siy28balpnt_3(147)+y1m8[365]*(kf1-siy28balpnt_3(147));
 sifipnt_3(147)=fmax(kf0,fmin(kf1,sifipnt_3(147)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+146]*sitvgpnt_c_3(147,ii);
  f_78+=sicgaspnt_3(147,ii);
  f_2 +=sicgaspnt_3(147,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(147);
 f_5=(simvgpnt_3(147)*y1mhvg8[146]+siy18pnt_3(147,1)*(sihvgpnt_3(147)+
   y1mhvg8[146]*sidtt_3))*sidtt_3;
 siy28hpnt_3(147,1)=(siy28hpnt_3(147,1)+siy18hpnt_3(147,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(147)*y1mhl8[146]+siy18pnt_3(147,2)*(sihlpnt_3(147)+
   y1mhl8[146]*sidtt_3))*sidtt_3;
 siy28hpnt_3(147,2)=(siy28hpnt_3(147,2)+siy18hpnt_3(147,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(147)=fmax(tlmin,sitvgpnt_3(147)+(y1mhvg8[146]/sicpvgpnt_3(147)+f_3)*sidtt_3);
 sitlpnt_3(147)=fmax(tlmin,sitlpnt_3(147)+y1mhl8[146]/sicplpnt_3(147)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(147,ii)=sippnt_3(147)*sicgaspnt_3(147,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(147,ii);
 }
 sipvpnt_3(147)=sippnt_3(147)-f_1;
 sidppnt_ti_3(147)=y1m8[146];
 ysirt41c(&sipvpnt_3(147),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(147)=fmax(sitvgpnt_3(147),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(147)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10148   New parameters: P, H, T, C, Fi in node: 148
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(148)=fmax(chkps[0],sippnt_3(148)+y1m8[147]*sidtt_3);
 f_2=y1mtmp[366]*siy28balpnt_3(148)+y1m8[366]*(kf1-siy28balpnt_3(148));
 sifipnt_3(148)=fmax(kf0,fmin(kf1,sifipnt_3(148)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+147]*sitvgpnt_c_3(148,ii);
  f_78+=sicgaspnt_3(148,ii);
  f_2 +=sicgaspnt_3(148,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(148);
 f_5=(simvgpnt_3(148)*y1mhvg8[147]+siy18pnt_3(148,1)*(sihvgpnt_3(148)+
   y1mhvg8[147]*sidtt_3))*sidtt_3;
 siy28hpnt_3(148,1)=(siy28hpnt_3(148,1)+siy18hpnt_3(148,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(148)*y1mhl8[147]+siy18pnt_3(148,2)*(sihlpnt_3(148)+
   y1mhl8[147]*sidtt_3))*sidtt_3;
 siy28hpnt_3(148,2)=(siy28hpnt_3(148,2)+siy18hpnt_3(148,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(148)=fmax(tlmin,sitvgpnt_3(148)+(y1mhvg8[147]/sicpvgpnt_3(148)+f_3)*sidtt_3);
 sitlpnt_3(148)=fmax(tlmin,sitlpnt_3(148)+y1mhl8[147]/sicplpnt_3(148)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(148,ii)=sippnt_3(148)*sicgaspnt_3(148,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(148,ii);
 }
 sipvpnt_3(148)=sippnt_3(148)-f_1;
 sidppnt_ti_3(148)=y1m8[147];
 ysirt41c(&sipvpnt_3(148),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(148)=fmax(sitvgpnt_3(148),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(148)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10149   New parameters: P, H, T, C, Fi in node: 149
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(149)=fmax(chkps[0],sippnt_3(149)+y1m8[148]*sidtt_3);
 f_2=y1mtmp[367]*siy28balpnt_3(149)+y1m8[367]*(kf1-siy28balpnt_3(149));
 sifipnt_3(149)=fmax(kf0,fmin(kf1,sifipnt_3(149)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+148]*sitvgpnt_c_3(149,ii);
  f_78+=sicgaspnt_3(149,ii);
  f_2 +=sicgaspnt_3(149,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(149);
 f_5=(simvgpnt_3(149)*y1mhvg8[148]+siy18pnt_3(149,1)*(sihvgpnt_3(149)+
   y1mhvg8[148]*sidtt_3))*sidtt_3;
 siy28hpnt_3(149,1)=(siy28hpnt_3(149,1)+siy18hpnt_3(149,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(149)*y1mhl8[148]+siy18pnt_3(149,2)*(sihlpnt_3(149)+
   y1mhl8[148]*sidtt_3))*sidtt_3;
 siy28hpnt_3(149,2)=(siy28hpnt_3(149,2)+siy18hpnt_3(149,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(149)=fmax(tlmin,sitvgpnt_3(149)+(y1mhvg8[148]/sicpvgpnt_3(149)+f_3)*sidtt_3);
 sitlpnt_3(149)=fmax(tlmin,sitlpnt_3(149)+y1mhl8[148]/sicplpnt_3(149)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(149,ii)=sippnt_3(149)*sicgaspnt_3(149,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(149,ii);
 }
 sipvpnt_3(149)=sippnt_3(149)-f_1;
 sidppnt_ti_3(149)=y1m8[148];
 ysirt41c(&sipvpnt_3(149),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(149)=fmax(sitvgpnt_3(149),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(149)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10150   New parameters: P, H, T, C, Fi in node: 150
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(150)=fmax(chkps[0],sippnt_3(150)+y1m8[149]*sidtt_3);
 f_2=y1mtmp[368]*siy28balpnt_3(150)+y1m8[368]*(kf1-siy28balpnt_3(150));
 sifipnt_3(150)=fmax(kf0,fmin(kf1,sifipnt_3(150)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+149]*sitvgpnt_c_3(150,ii);
  f_78+=sicgaspnt_3(150,ii);
  f_2 +=sicgaspnt_3(150,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(150);
 f_5=(simvgpnt_3(150)*y1mhvg8[149]+siy18pnt_3(150,1)*(sihvgpnt_3(150)+
   y1mhvg8[149]*sidtt_3))*sidtt_3;
 siy28hpnt_3(150,1)=(siy28hpnt_3(150,1)+siy18hpnt_3(150,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(150)*y1mhl8[149]+siy18pnt_3(150,2)*(sihlpnt_3(150)+
   y1mhl8[149]*sidtt_3))*sidtt_3;
 siy28hpnt_3(150,2)=(siy28hpnt_3(150,2)+siy18hpnt_3(150,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(150)=fmax(tlmin,sitvgpnt_3(150)+(y1mhvg8[149]/sicpvgpnt_3(150)+f_3)*sidtt_3);
 sitlpnt_3(150)=fmax(tlmin,sitlpnt_3(150)+y1mhl8[149]/sicplpnt_3(150)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(150,ii)=sippnt_3(150)*sicgaspnt_3(150,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(150,ii);
 }
 sipvpnt_3(150)=sippnt_3(150)-f_1;
 sidppnt_ti_3(150)=y1m8[149];
 ysirt41c(&sipvpnt_3(150),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(150)=fmax(sitvgpnt_3(150),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(150)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10151   New parameters: P, H, T, C, Fi in node: 151
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(151)=fmax(chkps[0],sippnt_3(151)+y1m8[150]*sidtt_3);
 f_2=y1mtmp[369]*siy28balpnt_3(151)+y1m8[369]*(kf1-siy28balpnt_3(151));
 sifipnt_3(151)=fmax(kf0,fmin(kf1,sifipnt_3(151)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+150]*sitvgpnt_c_3(151,ii);
  f_78+=sicgaspnt_3(151,ii);
  f_2 +=sicgaspnt_3(151,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(151);
 f_5=(simvgpnt_3(151)*y1mhvg8[150]+siy18pnt_3(151,1)*(sihvgpnt_3(151)+
   y1mhvg8[150]*sidtt_3))*sidtt_3;
 siy28hpnt_3(151,1)=(siy28hpnt_3(151,1)+siy18hpnt_3(151,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(151)*y1mhl8[150]+siy18pnt_3(151,2)*(sihlpnt_3(151)+
   y1mhl8[150]*sidtt_3))*sidtt_3;
 siy28hpnt_3(151,2)=(siy28hpnt_3(151,2)+siy18hpnt_3(151,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(151)=fmax(tlmin,sitvgpnt_3(151)+(y1mhvg8[150]/sicpvgpnt_3(151)+f_3)*sidtt_3);
 sitlpnt_3(151)=fmax(tlmin,sitlpnt_3(151)+y1mhl8[150]/sicplpnt_3(151)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(151,ii)=sippnt_3(151)*sicgaspnt_3(151,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(151,ii);
 }
 sipvpnt_3(151)=sippnt_3(151)-f_1;
 sidppnt_ti_3(151)=y1m8[150];
 ysirt41c(&sipvpnt_3(151),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(151)=fmax(sitvgpnt_3(151),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(151)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10152   New parameters: P, H, T, C, Fi in node: 152
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(152)=fmax(chkps[0],sippnt_3(152)+y1m8[151]*sidtt_3);
 f_2=y1mtmp[370]*siy28balpnt_3(152)+y1m8[370]*(kf1-siy28balpnt_3(152));
 sifipnt_3(152)=fmax(kf0,fmin(kf1,sifipnt_3(152)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+151]*sitvgpnt_c_3(152,ii);
  f_78+=sicgaspnt_3(152,ii);
  f_2 +=sicgaspnt_3(152,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(152);
 f_5=(simvgpnt_3(152)*y1mhvg8[151]+siy18pnt_3(152,1)*(sihvgpnt_3(152)+
   y1mhvg8[151]*sidtt_3))*sidtt_3;
 siy28hpnt_3(152,1)=(siy28hpnt_3(152,1)+siy18hpnt_3(152,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(152)*y1mhl8[151]+siy18pnt_3(152,2)*(sihlpnt_3(152)+
   y1mhl8[151]*sidtt_3))*sidtt_3;
 siy28hpnt_3(152,2)=(siy28hpnt_3(152,2)+siy18hpnt_3(152,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(152)=fmax(tlmin,sitvgpnt_3(152)+(y1mhvg8[151]/sicpvgpnt_3(152)+f_3)*sidtt_3);
 sitlpnt_3(152)=fmax(tlmin,sitlpnt_3(152)+y1mhl8[151]/sicplpnt_3(152)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(152,ii)=sippnt_3(152)*sicgaspnt_3(152,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(152,ii);
 }
 sipvpnt_3(152)=sippnt_3(152)-f_1;
 sidppnt_ti_3(152)=y1m8[151];
 ysirt41c(&sipvpnt_3(152),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(152)=fmax(sitvgpnt_3(152),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(152)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10153   New parameters: P, H, T, C, Fi in node: 153
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(153)=fmax(chkps[0],sippnt_3(153)+y1m8[152]*sidtt_3);
 f_2=y1mtmp[371]*siy28balpnt_3(153)+y1m8[371]*(kf1-siy28balpnt_3(153));
 sifipnt_3(153)=fmax(kf0,fmin(kf1,sifipnt_3(153)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+152]*sitvgpnt_c_3(153,ii);
  f_78+=sicgaspnt_3(153,ii);
  f_2 +=sicgaspnt_3(153,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(153);
 f_5=(simvgpnt_3(153)*y1mhvg8[152]+siy18pnt_3(153,1)*(sihvgpnt_3(153)+
   y1mhvg8[152]*sidtt_3))*sidtt_3;
 siy28hpnt_3(153,1)=(siy28hpnt_3(153,1)+siy18hpnt_3(153,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(153)*y1mhl8[152]+siy18pnt_3(153,2)*(sihlpnt_3(153)+
   y1mhl8[152]*sidtt_3))*sidtt_3;
 siy28hpnt_3(153,2)=(siy28hpnt_3(153,2)+siy18hpnt_3(153,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(153)=fmax(tlmin,sitvgpnt_3(153)+(y1mhvg8[152]/sicpvgpnt_3(153)+f_3)*sidtt_3);
 sitlpnt_3(153)=fmax(tlmin,sitlpnt_3(153)+y1mhl8[152]/sicplpnt_3(153)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(153,ii)=sippnt_3(153)*sicgaspnt_3(153,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(153,ii);
 }
 sipvpnt_3(153)=sippnt_3(153)-f_1;
 sidppnt_ti_3(153)=y1m8[152];
 ysirt41c(&sipvpnt_3(153),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(153)=fmax(sitvgpnt_3(153),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(153)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10154   New parameters: P, H, T, C, Fi in node: 154
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(154)=fmax(chkps[0],sippnt_3(154)+y1m8[153]*sidtt_3);
 f_2=y1mtmp[372]*siy28balpnt_3(154)+y1m8[372]*(kf1-siy28balpnt_3(154));
 sifipnt_3(154)=fmax(kf0,fmin(kf1,sifipnt_3(154)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+153]*sitvgpnt_c_3(154,ii);
  f_78+=sicgaspnt_3(154,ii);
  f_2 +=sicgaspnt_3(154,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(154);
 f_5=(simvgpnt_3(154)*y1mhvg8[153]+siy18pnt_3(154,1)*(sihvgpnt_3(154)+
   y1mhvg8[153]*sidtt_3))*sidtt_3;
 siy28hpnt_3(154,1)=(siy28hpnt_3(154,1)+siy18hpnt_3(154,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(154)*y1mhl8[153]+siy18pnt_3(154,2)*(sihlpnt_3(154)+
   y1mhl8[153]*sidtt_3))*sidtt_3;
 siy28hpnt_3(154,2)=(siy28hpnt_3(154,2)+siy18hpnt_3(154,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(154)=fmax(tlmin,sitvgpnt_3(154)+(y1mhvg8[153]/sicpvgpnt_3(154)+f_3)*sidtt_3);
 sitlpnt_3(154)=fmax(tlmin,sitlpnt_3(154)+y1mhl8[153]/sicplpnt_3(154)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(154,ii)=sippnt_3(154)*sicgaspnt_3(154,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(154,ii);
 }
 sipvpnt_3(154)=sippnt_3(154)-f_1;
 sidppnt_ti_3(154)=y1m8[153];
 ysirt41c(&sipvpnt_3(154),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(154)=fmax(sitvgpnt_3(154),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(154)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10155   New parameters: P, H, T, C, Fi in node: 155
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(155)=fmax(chkps[0],sippnt_3(155)+y1m8[154]*sidtt_3);
 f_2=y1mtmp[373]*siy28balpnt_3(155)+y1m8[373]*(kf1-siy28balpnt_3(155));
 sifipnt_3(155)=fmax(kf0,fmin(kf1,sifipnt_3(155)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+154]*sitvgpnt_c_3(155,ii);
  f_78+=sicgaspnt_3(155,ii);
  f_2 +=sicgaspnt_3(155,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(155);
 f_5=(simvgpnt_3(155)*y1mhvg8[154]+siy18pnt_3(155,1)*(sihvgpnt_3(155)+
   y1mhvg8[154]*sidtt_3))*sidtt_3;
 siy28hpnt_3(155,1)=(siy28hpnt_3(155,1)+siy18hpnt_3(155,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(155)*y1mhl8[154]+siy18pnt_3(155,2)*(sihlpnt_3(155)+
   y1mhl8[154]*sidtt_3))*sidtt_3;
 siy28hpnt_3(155,2)=(siy28hpnt_3(155,2)+siy18hpnt_3(155,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(155)=fmax(tlmin,sitvgpnt_3(155)+(y1mhvg8[154]/sicpvgpnt_3(155)+f_3)*sidtt_3);
 sitlpnt_3(155)=fmax(tlmin,sitlpnt_3(155)+y1mhl8[154]/sicplpnt_3(155)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(155,ii)=sippnt_3(155)*sicgaspnt_3(155,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(155,ii);
 }
 sipvpnt_3(155)=sippnt_3(155)-f_1;
 sidppnt_ti_3(155)=y1m8[154];
 ysirt41c(&sipvpnt_3(155),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(155)=fmax(sitvgpnt_3(155),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(155)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10156   New parameters: P, H, T, C, Fi in node: 156
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(156)=fmax(chkps[0],sippnt_3(156)+y1m8[155]*sidtt_3);
 f_2=y1mtmp[374]*siy28balpnt_3(156)+y1m8[374]*(kf1-siy28balpnt_3(156));
 sifipnt_3(156)=fmax(kf0,fmin(kf1,sifipnt_3(156)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+155]*sitvgpnt_c_3(156,ii);
  f_78+=sicgaspnt_3(156,ii);
  f_2 +=sicgaspnt_3(156,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(156);
 f_5=(simvgpnt_3(156)*y1mhvg8[155]+siy18pnt_3(156,1)*(sihvgpnt_3(156)+
   y1mhvg8[155]*sidtt_3))*sidtt_3;
 siy28hpnt_3(156,1)=(siy28hpnt_3(156,1)+siy18hpnt_3(156,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(156)*y1mhl8[155]+siy18pnt_3(156,2)*(sihlpnt_3(156)+
   y1mhl8[155]*sidtt_3))*sidtt_3;
 siy28hpnt_3(156,2)=(siy28hpnt_3(156,2)+siy18hpnt_3(156,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(156)=fmax(tlmin,sitvgpnt_3(156)+(y1mhvg8[155]/sicpvgpnt_3(156)+f_3)*sidtt_3);
 sitlpnt_3(156)=fmax(tlmin,sitlpnt_3(156)+y1mhl8[155]/sicplpnt_3(156)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(156,ii)=sippnt_3(156)*sicgaspnt_3(156,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(156,ii);
 }
 sipvpnt_3(156)=sippnt_3(156)-f_1;
 sidppnt_ti_3(156)=y1m8[155];
 ysirt41c(&sipvpnt_3(156),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(156)=fmax(sitvgpnt_3(156),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(156)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10157   New parameters: P, H, T, C, Fi in node: 157
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(157)=fmax(chkps[0],sippnt_3(157)+y1m8[156]*sidtt_3);
 f_2=y1mtmp[375]*siy28balpnt_3(157)+y1m8[375]*(kf1-siy28balpnt_3(157));
 sifipnt_3(157)=fmax(kf0,fmin(kf1,sifipnt_3(157)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+156]*sitvgpnt_c_3(157,ii);
  f_78+=sicgaspnt_3(157,ii);
  f_2 +=sicgaspnt_3(157,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(157);
 f_5=(simvgpnt_3(157)*y1mhvg8[156]+siy18pnt_3(157,1)*(sihvgpnt_3(157)+
   y1mhvg8[156]*sidtt_3))*sidtt_3;
 siy28hpnt_3(157,1)=(siy28hpnt_3(157,1)+siy18hpnt_3(157,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(157)*y1mhl8[156]+siy18pnt_3(157,2)*(sihlpnt_3(157)+
   y1mhl8[156]*sidtt_3))*sidtt_3;
 siy28hpnt_3(157,2)=(siy28hpnt_3(157,2)+siy18hpnt_3(157,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(157)=fmax(tlmin,sitvgpnt_3(157)+(y1mhvg8[156]/sicpvgpnt_3(157)+f_3)*sidtt_3);
 sitlpnt_3(157)=fmax(tlmin,sitlpnt_3(157)+y1mhl8[156]/sicplpnt_3(157)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(157,ii)=sippnt_3(157)*sicgaspnt_3(157,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(157,ii);
 }
 sipvpnt_3(157)=sippnt_3(157)-f_1;
 sidppnt_ti_3(157)=y1m8[156];
 ysirt41c(&sipvpnt_3(157),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(157)=fmax(sitvgpnt_3(157),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(157)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10158   New parameters: P, H, T, C, Fi in node: 158
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(158)=fmax(chkps[0],sippnt_3(158)+y1m8[157]*sidtt_3);
 f_2=y1mtmp[376]*siy28balpnt_3(158)+y1m8[376]*(kf1-siy28balpnt_3(158));
 sifipnt_3(158)=fmax(kf0,fmin(kf1,sifipnt_3(158)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+157]*sitvgpnt_c_3(158,ii);
  f_78+=sicgaspnt_3(158,ii);
  f_2 +=sicgaspnt_3(158,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(158);
 f_5=(simvgpnt_3(158)*y1mhvg8[157]+siy18pnt_3(158,1)*(sihvgpnt_3(158)+
   y1mhvg8[157]*sidtt_3))*sidtt_3;
 siy28hpnt_3(158,1)=(siy28hpnt_3(158,1)+siy18hpnt_3(158,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(158)*y1mhl8[157]+siy18pnt_3(158,2)*(sihlpnt_3(158)+
   y1mhl8[157]*sidtt_3))*sidtt_3;
 siy28hpnt_3(158,2)=(siy28hpnt_3(158,2)+siy18hpnt_3(158,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(158)=fmax(tlmin,sitvgpnt_3(158)+(y1mhvg8[157]/sicpvgpnt_3(158)+f_3)*sidtt_3);
 sitlpnt_3(158)=fmax(tlmin,sitlpnt_3(158)+y1mhl8[157]/sicplpnt_3(158)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(158,ii)=sippnt_3(158)*sicgaspnt_3(158,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(158,ii);
 }
 sipvpnt_3(158)=sippnt_3(158)-f_1;
 sidppnt_ti_3(158)=y1m8[157];
 ysirt41c(&sipvpnt_3(158),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(158)=fmax(sitvgpnt_3(158),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(158)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10159   New parameters: P, H, T, C, Fi in node: 159
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(159)=fmax(chkps[0],sippnt_3(159)+y1m8[158]*sidtt_3);
 f_2=y1mtmp[377]*siy28balpnt_3(159)+y1m8[377]*(kf1-siy28balpnt_3(159));
 sifipnt_3(159)=fmax(kf0,fmin(kf1,sifipnt_3(159)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+158]*sitvgpnt_c_3(159,ii);
  f_78+=sicgaspnt_3(159,ii);
  f_2 +=sicgaspnt_3(159,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(159);
 f_5=(simvgpnt_3(159)*y1mhvg8[158]+siy18pnt_3(159,1)*(sihvgpnt_3(159)+
   y1mhvg8[158]*sidtt_3))*sidtt_3;
 siy28hpnt_3(159,1)=(siy28hpnt_3(159,1)+siy18hpnt_3(159,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(159)*y1mhl8[158]+siy18pnt_3(159,2)*(sihlpnt_3(159)+
   y1mhl8[158]*sidtt_3))*sidtt_3;
 siy28hpnt_3(159,2)=(siy28hpnt_3(159,2)+siy18hpnt_3(159,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(159)=fmax(tlmin,sitvgpnt_3(159)+(y1mhvg8[158]/sicpvgpnt_3(159)+f_3)*sidtt_3);
 sitlpnt_3(159)=fmax(tlmin,sitlpnt_3(159)+y1mhl8[158]/sicplpnt_3(159)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(159,ii)=sippnt_3(159)*sicgaspnt_3(159,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(159,ii);
 }
 sipvpnt_3(159)=sippnt_3(159)-f_1;
 sidppnt_ti_3(159)=y1m8[158];
 ysirt41c(&sipvpnt_3(159),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(159)=fmax(sitvgpnt_3(159),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(159)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10160   New parameters: P, H, T, C, Fi in node: 160
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(160)=fmax(chkps[0],sippnt_3(160)+y1m8[159]*sidtt_3);
 f_2=y1mtmp[378]*siy28balpnt_3(160)+y1m8[378]*(kf1-siy28balpnt_3(160));
 sifipnt_3(160)=fmax(kf0,fmin(kf1,sifipnt_3(160)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+159]*sitvgpnt_c_3(160,ii);
  f_78+=sicgaspnt_3(160,ii);
  f_2 +=sicgaspnt_3(160,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(160);
 f_5=(simvgpnt_3(160)*y1mhvg8[159]+siy18pnt_3(160,1)*(sihvgpnt_3(160)+
   y1mhvg8[159]*sidtt_3))*sidtt_3;
 siy28hpnt_3(160,1)=(siy28hpnt_3(160,1)+siy18hpnt_3(160,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(160)*y1mhl8[159]+siy18pnt_3(160,2)*(sihlpnt_3(160)+
   y1mhl8[159]*sidtt_3))*sidtt_3;
 siy28hpnt_3(160,2)=(siy28hpnt_3(160,2)+siy18hpnt_3(160,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(160)=fmax(tlmin,sitvgpnt_3(160)+(y1mhvg8[159]/sicpvgpnt_3(160)+f_3)*sidtt_3);
 sitlpnt_3(160)=fmax(tlmin,sitlpnt_3(160)+y1mhl8[159]/sicplpnt_3(160)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(160,ii)=sippnt_3(160)*sicgaspnt_3(160,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(160,ii);
 }
 sipvpnt_3(160)=sippnt_3(160)-f_1;
 sidppnt_ti_3(160)=y1m8[159];
 ysirt41c(&sipvpnt_3(160),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(160)=fmax(sitvgpnt_3(160),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(160)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10161   New parameters: P, H, T, C, Fi in node: 161
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(161)=fmax(chkps[0],sippnt_3(161)+y1m8[160]*sidtt_3);
 f_2=y1mtmp[379]*siy28balpnt_3(161)+y1m8[379]*(kf1-siy28balpnt_3(161));
 sifipnt_3(161)=fmax(kf0,fmin(kf1,sifipnt_3(161)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+160]*sitvgpnt_c_3(161,ii);
  f_78+=sicgaspnt_3(161,ii);
  f_2 +=sicgaspnt_3(161,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(161);
 f_5=(simvgpnt_3(161)*y1mhvg8[160]+siy18pnt_3(161,1)*(sihvgpnt_3(161)+
   y1mhvg8[160]*sidtt_3))*sidtt_3;
 siy28hpnt_3(161,1)=(siy28hpnt_3(161,1)+siy18hpnt_3(161,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(161)*y1mhl8[160]+siy18pnt_3(161,2)*(sihlpnt_3(161)+
   y1mhl8[160]*sidtt_3))*sidtt_3;
 siy28hpnt_3(161,2)=(siy28hpnt_3(161,2)+siy18hpnt_3(161,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(161)=fmax(tlmin,sitvgpnt_3(161)+(y1mhvg8[160]/sicpvgpnt_3(161)+f_3)*sidtt_3);
 sitlpnt_3(161)=fmax(tlmin,sitlpnt_3(161)+y1mhl8[160]/sicplpnt_3(161)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(161,ii)=sippnt_3(161)*sicgaspnt_3(161,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(161,ii);
 }
 sipvpnt_3(161)=sippnt_3(161)-f_1;
 sidppnt_ti_3(161)=y1m8[160];
 ysirt41c(&sipvpnt_3(161),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(161)=fmax(sitvgpnt_3(161),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(161)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10162   New parameters: P, H, T, C, Fi in node: 162
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(162)=fmax(chkps[0],sippnt_3(162)+y1m8[161]*sidtt_3);
 f_2=y1mtmp[380]*siy28balpnt_3(162)+y1m8[380]*(kf1-siy28balpnt_3(162));
 sifipnt_3(162)=fmax(kf0,fmin(kf1,sifipnt_3(162)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+161]*sitvgpnt_c_3(162,ii);
  f_78+=sicgaspnt_3(162,ii);
  f_2 +=sicgaspnt_3(162,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(162);
 f_5=(simvgpnt_3(162)*y1mhvg8[161]+siy18pnt_3(162,1)*(sihvgpnt_3(162)+
   y1mhvg8[161]*sidtt_3))*sidtt_3;
 siy28hpnt_3(162,1)=(siy28hpnt_3(162,1)+siy18hpnt_3(162,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(162)*y1mhl8[161]+siy18pnt_3(162,2)*(sihlpnt_3(162)+
   y1mhl8[161]*sidtt_3))*sidtt_3;
 siy28hpnt_3(162,2)=(siy28hpnt_3(162,2)+siy18hpnt_3(162,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(162)=fmax(tlmin,sitvgpnt_3(162)+(y1mhvg8[161]/sicpvgpnt_3(162)+f_3)*sidtt_3);
 sitlpnt_3(162)=fmax(tlmin,sitlpnt_3(162)+y1mhl8[161]/sicplpnt_3(162)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(162,ii)=sippnt_3(162)*sicgaspnt_3(162,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(162,ii);
 }
 sipvpnt_3(162)=sippnt_3(162)-f_1;
 sidppnt_ti_3(162)=y1m8[161];
 ysirt41c(&sipvpnt_3(162),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(162)=fmax(sitvgpnt_3(162),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(162)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10163   New parameters: P, H, T, C, Fi in node: 163
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(163)=fmax(chkps[0],sippnt_3(163)+y1m8[162]*sidtt_3);
 f_2=y1mtmp[381]*siy28balpnt_3(163)+y1m8[381]*(kf1-siy28balpnt_3(163));
 sifipnt_3(163)=fmax(kf0,fmin(kf1,sifipnt_3(163)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+162]*sitvgpnt_c_3(163,ii);
  f_78+=sicgaspnt_3(163,ii);
  f_2 +=sicgaspnt_3(163,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(163);
 f_5=(simvgpnt_3(163)*y1mhvg8[162]+siy18pnt_3(163,1)*(sihvgpnt_3(163)+
   y1mhvg8[162]*sidtt_3))*sidtt_3;
 siy28hpnt_3(163,1)=(siy28hpnt_3(163,1)+siy18hpnt_3(163,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(163)*y1mhl8[162]+siy18pnt_3(163,2)*(sihlpnt_3(163)+
   y1mhl8[162]*sidtt_3))*sidtt_3;
 siy28hpnt_3(163,2)=(siy28hpnt_3(163,2)+siy18hpnt_3(163,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(163)=fmax(tlmin,sitvgpnt_3(163)+(y1mhvg8[162]/sicpvgpnt_3(163)+f_3)*sidtt_3);
 sitlpnt_3(163)=fmax(tlmin,sitlpnt_3(163)+y1mhl8[162]/sicplpnt_3(163)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(163,ii)=sippnt_3(163)*sicgaspnt_3(163,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(163,ii);
 }
 sipvpnt_3(163)=sippnt_3(163)-f_1;
 sidppnt_ti_3(163)=y1m8[162];
 ysirt41c(&sipvpnt_3(163),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(163)=fmax(sitvgpnt_3(163),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(163)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10164   New parameters: P, H, T, C, Fi in node: 164
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(164)=fmax(chkps[0],sippnt_3(164)+y1m8[163]*sidtt_3);
 f_2=y1mtmp[382]*siy28balpnt_3(164)+y1m8[382]*(kf1-siy28balpnt_3(164));
 sifipnt_3(164)=fmax(kf0,fmin(kf1,sifipnt_3(164)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+163]*sitvgpnt_c_3(164,ii);
  f_78+=sicgaspnt_3(164,ii);
  f_2 +=sicgaspnt_3(164,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(164);
 f_5=(simvgpnt_3(164)*y1mhvg8[163]+siy18pnt_3(164,1)*(sihvgpnt_3(164)+
   y1mhvg8[163]*sidtt_3))*sidtt_3;
 siy28hpnt_3(164,1)=(siy28hpnt_3(164,1)+siy18hpnt_3(164,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(164)*y1mhl8[163]+siy18pnt_3(164,2)*(sihlpnt_3(164)+
   y1mhl8[163]*sidtt_3))*sidtt_3;
 siy28hpnt_3(164,2)=(siy28hpnt_3(164,2)+siy18hpnt_3(164,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(164)=fmax(tlmin,sitvgpnt_3(164)+(y1mhvg8[163]/sicpvgpnt_3(164)+f_3)*sidtt_3);
 sitlpnt_3(164)=fmax(tlmin,sitlpnt_3(164)+y1mhl8[163]/sicplpnt_3(164)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(164,ii)=sippnt_3(164)*sicgaspnt_3(164,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(164,ii);
 }
 sipvpnt_3(164)=sippnt_3(164)-f_1;
 sidppnt_ti_3(164)=y1m8[163];
 ysirt41c(&sipvpnt_3(164),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(164)=fmax(sitvgpnt_3(164),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(164)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10165   New parameters: P, H, T, C, Fi in node: 165
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(165)=fmax(chkps[0],sippnt_3(165)+y1m8[164]*sidtt_3);
 f_2=y1mtmp[383]*siy28balpnt_3(165)+y1m8[383]*(kf1-siy28balpnt_3(165));
 sifipnt_3(165)=fmax(kf0,fmin(kf1,sifipnt_3(165)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+164]*sitvgpnt_c_3(165,ii);
  f_78+=sicgaspnt_3(165,ii);
  f_2 +=sicgaspnt_3(165,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(165);
 f_5=(simvgpnt_3(165)*y1mhvg8[164]+siy18pnt_3(165,1)*(sihvgpnt_3(165)+
   y1mhvg8[164]*sidtt_3))*sidtt_3;
 siy28hpnt_3(165,1)=(siy28hpnt_3(165,1)+siy18hpnt_3(165,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(165)*y1mhl8[164]+siy18pnt_3(165,2)*(sihlpnt_3(165)+
   y1mhl8[164]*sidtt_3))*sidtt_3;
 siy28hpnt_3(165,2)=(siy28hpnt_3(165,2)+siy18hpnt_3(165,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(165)=fmax(tlmin,sitvgpnt_3(165)+(y1mhvg8[164]/sicpvgpnt_3(165)+f_3)*sidtt_3);
 sitlpnt_3(165)=fmax(tlmin,sitlpnt_3(165)+y1mhl8[164]/sicplpnt_3(165)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(165,ii)=sippnt_3(165)*sicgaspnt_3(165,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(165,ii);
 }
 sipvpnt_3(165)=sippnt_3(165)-f_1;
 sidppnt_ti_3(165)=y1m8[164];
 ysirt41c(&sipvpnt_3(165),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(165)=fmax(sitvgpnt_3(165),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(165)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10166   New parameters: P, H, T, C, Fi in node: 166
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(166)=fmax(chkps[0],sippnt_3(166)+y1m8[165]*sidtt_3);
 f_2=y1mtmp[384]*siy28balpnt_3(166)+y1m8[384]*(kf1-siy28balpnt_3(166));
 sifipnt_3(166)=fmax(kf0,fmin(kf1,sifipnt_3(166)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+165]*sitvgpnt_c_3(166,ii);
  f_78+=sicgaspnt_3(166,ii);
  f_2 +=sicgaspnt_3(166,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(166);
 f_5=(simvgpnt_3(166)*y1mhvg8[165]+siy18pnt_3(166,1)*(sihvgpnt_3(166)+
   y1mhvg8[165]*sidtt_3))*sidtt_3;
 siy28hpnt_3(166,1)=(siy28hpnt_3(166,1)+siy18hpnt_3(166,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(166)*y1mhl8[165]+siy18pnt_3(166,2)*(sihlpnt_3(166)+
   y1mhl8[165]*sidtt_3))*sidtt_3;
 siy28hpnt_3(166,2)=(siy28hpnt_3(166,2)+siy18hpnt_3(166,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(166)=fmax(tlmin,sitvgpnt_3(166)+(y1mhvg8[165]/sicpvgpnt_3(166)+f_3)*sidtt_3);
 sitlpnt_3(166)=fmax(tlmin,sitlpnt_3(166)+y1mhl8[165]/sicplpnt_3(166)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(166,ii)=sippnt_3(166)*sicgaspnt_3(166,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(166,ii);
 }
 sipvpnt_3(166)=sippnt_3(166)-f_1;
 sidppnt_ti_3(166)=y1m8[165];
 ysirt41c(&sipvpnt_3(166),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(166)=fmax(sitvgpnt_3(166),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(166)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10167   New parameters: P, H, T, C, Fi in node: 167
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(167)=fmax(chkps[0],sippnt_3(167)+y1m8[166]*sidtt_3);
 f_2=y1mtmp[385]*siy28balpnt_3(167)+y1m8[385]*(kf1-siy28balpnt_3(167));
 sifipnt_3(167)=fmax(kf0,fmin(kf1,sifipnt_3(167)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+166]*sitvgpnt_c_3(167,ii);
  f_78+=sicgaspnt_3(167,ii);
  f_2 +=sicgaspnt_3(167,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(167);
 f_5=(simvgpnt_3(167)*y1mhvg8[166]+siy18pnt_3(167,1)*(sihvgpnt_3(167)+
   y1mhvg8[166]*sidtt_3))*sidtt_3;
 siy28hpnt_3(167,1)=(siy28hpnt_3(167,1)+siy18hpnt_3(167,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(167)*y1mhl8[166]+siy18pnt_3(167,2)*(sihlpnt_3(167)+
   y1mhl8[166]*sidtt_3))*sidtt_3;
 siy28hpnt_3(167,2)=(siy28hpnt_3(167,2)+siy18hpnt_3(167,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(167)=fmax(tlmin,sitvgpnt_3(167)+(y1mhvg8[166]/sicpvgpnt_3(167)+f_3)*sidtt_3);
 sitlpnt_3(167)=fmax(tlmin,sitlpnt_3(167)+y1mhl8[166]/sicplpnt_3(167)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(167,ii)=sippnt_3(167)*sicgaspnt_3(167,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(167,ii);
 }
 sipvpnt_3(167)=sippnt_3(167)-f_1;
 sidppnt_ti_3(167)=y1m8[166];
 ysirt41c(&sipvpnt_3(167),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(167)=fmax(sitvgpnt_3(167),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(167)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10168   New parameters: P, H, T, C, Fi in node: 168
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(168)=fmax(chkps[0],sippnt_3(168)+y1m8[167]*sidtt_3);
 f_2=y1mtmp[386]*siy28balpnt_3(168)+y1m8[386]*(kf1-siy28balpnt_3(168));
 sifipnt_3(168)=fmax(kf0,fmin(kf1,sifipnt_3(168)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+167]*sitvgpnt_c_3(168,ii);
  f_78+=sicgaspnt_3(168,ii);
  f_2 +=sicgaspnt_3(168,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(168);
 f_5=(simvgpnt_3(168)*y1mhvg8[167]+siy18pnt_3(168,1)*(sihvgpnt_3(168)+
   y1mhvg8[167]*sidtt_3))*sidtt_3;
 siy28hpnt_3(168,1)=(siy28hpnt_3(168,1)+siy18hpnt_3(168,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(168)*y1mhl8[167]+siy18pnt_3(168,2)*(sihlpnt_3(168)+
   y1mhl8[167]*sidtt_3))*sidtt_3;
 siy28hpnt_3(168,2)=(siy28hpnt_3(168,2)+siy18hpnt_3(168,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(168)=fmax(tlmin,sitvgpnt_3(168)+(y1mhvg8[167]/sicpvgpnt_3(168)+f_3)*sidtt_3);
 sitlpnt_3(168)=fmax(tlmin,sitlpnt_3(168)+y1mhl8[167]/sicplpnt_3(168)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(168,ii)=sippnt_3(168)*sicgaspnt_3(168,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(168,ii);
 }
 sipvpnt_3(168)=sippnt_3(168)-f_1;
 sidppnt_ti_3(168)=y1m8[167];
 ysirt41c(&sipvpnt_3(168),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(168)=fmax(sitvgpnt_3(168),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(168)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10169   New parameters: P, H, T, C, Fi in node: 169
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(169)=fmax(chkps[0],sippnt_3(169)+y1m8[168]*sidtt_3);
 f_2=y1mtmp[387]*siy28balpnt_3(169)+y1m8[387]*(kf1-siy28balpnt_3(169));
 sifipnt_3(169)=fmax(kf0,fmin(kf1,sifipnt_3(169)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+168]*sitvgpnt_c_3(169,ii);
  f_78+=sicgaspnt_3(169,ii);
  f_2 +=sicgaspnt_3(169,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(169);
 f_5=(simvgpnt_3(169)*y1mhvg8[168]+siy18pnt_3(169,1)*(sihvgpnt_3(169)+
   y1mhvg8[168]*sidtt_3))*sidtt_3;
 siy28hpnt_3(169,1)=(siy28hpnt_3(169,1)+siy18hpnt_3(169,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(169)*y1mhl8[168]+siy18pnt_3(169,2)*(sihlpnt_3(169)+
   y1mhl8[168]*sidtt_3))*sidtt_3;
 siy28hpnt_3(169,2)=(siy28hpnt_3(169,2)+siy18hpnt_3(169,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(169)=fmax(tlmin,sitvgpnt_3(169)+(y1mhvg8[168]/sicpvgpnt_3(169)+f_3)*sidtt_3);
 sitlpnt_3(169)=fmax(tlmin,sitlpnt_3(169)+y1mhl8[168]/sicplpnt_3(169)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(169,ii)=sippnt_3(169)*sicgaspnt_3(169,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(169,ii);
 }
 sipvpnt_3(169)=sippnt_3(169)-f_1;
 sidppnt_ti_3(169)=y1m8[168];
 ysirt41c(&sipvpnt_3(169),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(169)=fmax(sitvgpnt_3(169),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(169)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10170   New parameters: P, H, T, C, Fi in node: 170
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(170)=fmax(chkps[0],sippnt_3(170)+y1m8[169]*sidtt_3);
 f_2=y1mtmp[388]*siy28balpnt_3(170)+y1m8[388]*(kf1-siy28balpnt_3(170));
 sifipnt_3(170)=fmax(kf0,fmin(kf1,sifipnt_3(170)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+169]*sitvgpnt_c_3(170,ii);
  f_78+=sicgaspnt_3(170,ii);
  f_2 +=sicgaspnt_3(170,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(170);
 f_5=(simvgpnt_3(170)*y1mhvg8[169]+siy18pnt_3(170,1)*(sihvgpnt_3(170)+
   y1mhvg8[169]*sidtt_3))*sidtt_3;
 siy28hpnt_3(170,1)=(siy28hpnt_3(170,1)+siy18hpnt_3(170,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(170)*y1mhl8[169]+siy18pnt_3(170,2)*(sihlpnt_3(170)+
   y1mhl8[169]*sidtt_3))*sidtt_3;
 siy28hpnt_3(170,2)=(siy28hpnt_3(170,2)+siy18hpnt_3(170,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(170)=fmax(tlmin,sitvgpnt_3(170)+(y1mhvg8[169]/sicpvgpnt_3(170)+f_3)*sidtt_3);
 sitlpnt_3(170)=fmax(tlmin,sitlpnt_3(170)+y1mhl8[169]/sicplpnt_3(170)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(170,ii)=sippnt_3(170)*sicgaspnt_3(170,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(170,ii);
 }
 sipvpnt_3(170)=sippnt_3(170)-f_1;
 sidppnt_ti_3(170)=y1m8[169];
 ysirt41c(&sipvpnt_3(170),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(170)=fmax(sitvgpnt_3(170),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(170)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10171   New parameters: P, H, T, C, Fi in node: 171
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(171)=fmax(chkps[0],sippnt_3(171)+y1m8[170]*sidtt_3);
 f_2=y1mtmp[389]*siy28balpnt_3(171)+y1m8[389]*(kf1-siy28balpnt_3(171));
 sifipnt_3(171)=fmax(kf0,fmin(kf1,sifipnt_3(171)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+170]*sitvgpnt_c_3(171,ii);
  f_78+=sicgaspnt_3(171,ii);
  f_2 +=sicgaspnt_3(171,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(171);
 f_5=(simvgpnt_3(171)*y1mhvg8[170]+siy18pnt_3(171,1)*(sihvgpnt_3(171)+
   y1mhvg8[170]*sidtt_3))*sidtt_3;
 siy28hpnt_3(171,1)=(siy28hpnt_3(171,1)+siy18hpnt_3(171,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(171)*y1mhl8[170]+siy18pnt_3(171,2)*(sihlpnt_3(171)+
   y1mhl8[170]*sidtt_3))*sidtt_3;
 siy28hpnt_3(171,2)=(siy28hpnt_3(171,2)+siy18hpnt_3(171,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(171)=fmax(tlmin,sitvgpnt_3(171)+(y1mhvg8[170]/sicpvgpnt_3(171)+f_3)*sidtt_3);
 sitlpnt_3(171)=fmax(tlmin,sitlpnt_3(171)+y1mhl8[170]/sicplpnt_3(171)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(171,ii)=sippnt_3(171)*sicgaspnt_3(171,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(171,ii);
 }
 sipvpnt_3(171)=sippnt_3(171)-f_1;
 sidppnt_ti_3(171)=y1m8[170];
 ysirt41c(&sipvpnt_3(171),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(171)=fmax(sitvgpnt_3(171),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(171)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10172   New parameters: P, H, T, C, Fi in node: 172
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(172)=fmax(chkps[0],sippnt_3(172)+y1m8[171]*sidtt_3);
 f_2=y1mtmp[390]*siy28balpnt_3(172)+y1m8[390]*(kf1-siy28balpnt_3(172));
 sifipnt_3(172)=fmax(kf0,fmin(kf1,sifipnt_3(172)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+171]*sitvgpnt_c_3(172,ii);
  f_78+=sicgaspnt_3(172,ii);
  f_2 +=sicgaspnt_3(172,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(172);
 f_5=(simvgpnt_3(172)*y1mhvg8[171]+siy18pnt_3(172,1)*(sihvgpnt_3(172)+
   y1mhvg8[171]*sidtt_3))*sidtt_3;
 siy28hpnt_3(172,1)=(siy28hpnt_3(172,1)+siy18hpnt_3(172,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(172)*y1mhl8[171]+siy18pnt_3(172,2)*(sihlpnt_3(172)+
   y1mhl8[171]*sidtt_3))*sidtt_3;
 siy28hpnt_3(172,2)=(siy28hpnt_3(172,2)+siy18hpnt_3(172,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(172)=fmax(tlmin,sitvgpnt_3(172)+(y1mhvg8[171]/sicpvgpnt_3(172)+f_3)*sidtt_3);
 sitlpnt_3(172)=fmax(tlmin,sitlpnt_3(172)+y1mhl8[171]/sicplpnt_3(172)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(172,ii)=sippnt_3(172)*sicgaspnt_3(172,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(172,ii);
 }
 sipvpnt_3(172)=sippnt_3(172)-f_1;
 sidppnt_ti_3(172)=y1m8[171];
 ysirt41c(&sipvpnt_3(172),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(172)=fmax(sitvgpnt_3(172),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(172)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10173   New parameters: P, H, T, C, Fi in node: 173
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(173)=fmax(chkps[0],sippnt_3(173)+y1m8[172]*sidtt_3);
 f_2=y1mtmp[391]*siy28balpnt_3(173)+y1m8[391]*(kf1-siy28balpnt_3(173));
 sifipnt_3(173)=fmax(kf0,fmin(kf1,sifipnt_3(173)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+172]*sitvgpnt_c_3(173,ii);
  f_78+=sicgaspnt_3(173,ii);
  f_2 +=sicgaspnt_3(173,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(173);
 f_5=(simvgpnt_3(173)*y1mhvg8[172]+siy18pnt_3(173,1)*(sihvgpnt_3(173)+
   y1mhvg8[172]*sidtt_3))*sidtt_3;
 siy28hpnt_3(173,1)=(siy28hpnt_3(173,1)+siy18hpnt_3(173,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(173)*y1mhl8[172]+siy18pnt_3(173,2)*(sihlpnt_3(173)+
   y1mhl8[172]*sidtt_3))*sidtt_3;
 siy28hpnt_3(173,2)=(siy28hpnt_3(173,2)+siy18hpnt_3(173,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(173)=fmax(tlmin,sitvgpnt_3(173)+(y1mhvg8[172]/sicpvgpnt_3(173)+f_3)*sidtt_3);
 sitlpnt_3(173)=fmax(tlmin,sitlpnt_3(173)+y1mhl8[172]/sicplpnt_3(173)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(173,ii)=sippnt_3(173)*sicgaspnt_3(173,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(173,ii);
 }
 sipvpnt_3(173)=sippnt_3(173)-f_1;
 sidppnt_ti_3(173)=y1m8[172];
 ysirt41c(&sipvpnt_3(173),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(173)=fmax(sitvgpnt_3(173),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(173)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10174   New parameters: P, H, T, C, Fi in node: 174
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(174)=fmax(chkps[0],sippnt_3(174)+y1m8[173]*sidtt_3);
 f_2=y1mtmp[392]*siy28balpnt_3(174)+y1m8[392]*(kf1-siy28balpnt_3(174));
 sifipnt_3(174)=fmax(kf0,fmin(kf1,sifipnt_3(174)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+173]*sitvgpnt_c_3(174,ii);
  f_78+=sicgaspnt_3(174,ii);
  f_2 +=sicgaspnt_3(174,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(174);
 f_5=(simvgpnt_3(174)*y1mhvg8[173]+siy18pnt_3(174,1)*(sihvgpnt_3(174)+
   y1mhvg8[173]*sidtt_3))*sidtt_3;
 siy28hpnt_3(174,1)=(siy28hpnt_3(174,1)+siy18hpnt_3(174,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(174)*y1mhl8[173]+siy18pnt_3(174,2)*(sihlpnt_3(174)+
   y1mhl8[173]*sidtt_3))*sidtt_3;
 siy28hpnt_3(174,2)=(siy28hpnt_3(174,2)+siy18hpnt_3(174,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(174)=fmax(tlmin,sitvgpnt_3(174)+(y1mhvg8[173]/sicpvgpnt_3(174)+f_3)*sidtt_3);
 sitlpnt_3(174)=fmax(tlmin,sitlpnt_3(174)+y1mhl8[173]/sicplpnt_3(174)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(174,ii)=sippnt_3(174)*sicgaspnt_3(174,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(174,ii);
 }
 sipvpnt_3(174)=sippnt_3(174)-f_1;
 sidppnt_ti_3(174)=y1m8[173];
 ysirt41c(&sipvpnt_3(174),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(174)=fmax(sitvgpnt_3(174),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(174)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10175   New parameters: P, H, T, C, Fi in node: 175
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(175)=fmax(chkps[0],sippnt_3(175)+y1m8[174]*sidtt_3);
 f_2=y1mtmp[393]*siy28balpnt_3(175)+y1m8[393]*(kf1-siy28balpnt_3(175));
 sifipnt_3(175)=fmax(kf0,fmin(kf1,sifipnt_3(175)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+174]*sitvgpnt_c_3(175,ii);
  f_78+=sicgaspnt_3(175,ii);
  f_2 +=sicgaspnt_3(175,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(175);
 f_5=(simvgpnt_3(175)*y1mhvg8[174]+siy18pnt_3(175,1)*(sihvgpnt_3(175)+
   y1mhvg8[174]*sidtt_3))*sidtt_3;
 siy28hpnt_3(175,1)=(siy28hpnt_3(175,1)+siy18hpnt_3(175,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(175)*y1mhl8[174]+siy18pnt_3(175,2)*(sihlpnt_3(175)+
   y1mhl8[174]*sidtt_3))*sidtt_3;
 siy28hpnt_3(175,2)=(siy28hpnt_3(175,2)+siy18hpnt_3(175,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(175)=fmax(tlmin,sitvgpnt_3(175)+(y1mhvg8[174]/sicpvgpnt_3(175)+f_3)*sidtt_3);
 sitlpnt_3(175)=fmax(tlmin,sitlpnt_3(175)+y1mhl8[174]/sicplpnt_3(175)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(175,ii)=sippnt_3(175)*sicgaspnt_3(175,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(175,ii);
 }
 sipvpnt_3(175)=sippnt_3(175)-f_1;
 sidppnt_ti_3(175)=y1m8[174];
 ysirt41c(&sipvpnt_3(175),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(175)=fmax(sitvgpnt_3(175),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(175)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10176   New parameters: P, H, T, C, Fi in node: 176
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(176)=fmax(chkps[0],sippnt_3(176)+y1m8[175]*sidtt_3);
 f_2=y1mtmp[394]*siy28balpnt_3(176)+y1m8[394]*(kf1-siy28balpnt_3(176));
 sifipnt_3(176)=fmax(kf0,fmin(kf1,sifipnt_3(176)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+175]*sitvgpnt_c_3(176,ii);
  f_78+=sicgaspnt_3(176,ii);
  f_2 +=sicgaspnt_3(176,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(176);
 f_5=(simvgpnt_3(176)*y1mhvg8[175]+siy18pnt_3(176,1)*(sihvgpnt_3(176)+
   y1mhvg8[175]*sidtt_3))*sidtt_3;
 siy28hpnt_3(176,1)=(siy28hpnt_3(176,1)+siy18hpnt_3(176,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(176)*y1mhl8[175]+siy18pnt_3(176,2)*(sihlpnt_3(176)+
   y1mhl8[175]*sidtt_3))*sidtt_3;
 siy28hpnt_3(176,2)=(siy28hpnt_3(176,2)+siy18hpnt_3(176,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(176)=fmax(tlmin,sitvgpnt_3(176)+(y1mhvg8[175]/sicpvgpnt_3(176)+f_3)*sidtt_3);
 sitlpnt_3(176)=fmax(tlmin,sitlpnt_3(176)+y1mhl8[175]/sicplpnt_3(176)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(176,ii)=sippnt_3(176)*sicgaspnt_3(176,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(176,ii);
 }
 sipvpnt_3(176)=sippnt_3(176)-f_1;
 sidppnt_ti_3(176)=y1m8[175];
 ysirt41c(&sipvpnt_3(176),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(176)=fmax(sitvgpnt_3(176),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(176)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10177   New parameters: P, H, T, C, Fi in node: 177
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(177)=fmax(chkps[0],sippnt_3(177)+y1m8[176]*sidtt_3);
 f_2=y1mtmp[395]*siy28balpnt_3(177)+y1m8[395]*(kf1-siy28balpnt_3(177));
 sifipnt_3(177)=fmax(kf0,fmin(kf1,sifipnt_3(177)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+176]*sitvgpnt_c_3(177,ii);
  f_78+=sicgaspnt_3(177,ii);
  f_2 +=sicgaspnt_3(177,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(177);
 f_5=(simvgpnt_3(177)*y1mhvg8[176]+siy18pnt_3(177,1)*(sihvgpnt_3(177)+
   y1mhvg8[176]*sidtt_3))*sidtt_3;
 siy28hpnt_3(177,1)=(siy28hpnt_3(177,1)+siy18hpnt_3(177,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(177)*y1mhl8[176]+siy18pnt_3(177,2)*(sihlpnt_3(177)+
   y1mhl8[176]*sidtt_3))*sidtt_3;
 siy28hpnt_3(177,2)=(siy28hpnt_3(177,2)+siy18hpnt_3(177,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(177)=fmax(tlmin,sitvgpnt_3(177)+(y1mhvg8[176]/sicpvgpnt_3(177)+f_3)*sidtt_3);
 sitlpnt_3(177)=fmax(tlmin,sitlpnt_3(177)+y1mhl8[176]/sicplpnt_3(177)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(177,ii)=sippnt_3(177)*sicgaspnt_3(177,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(177,ii);
 }
 sipvpnt_3(177)=sippnt_3(177)-f_1;
 sidppnt_ti_3(177)=y1m8[176];
 ysirt41c(&sipvpnt_3(177),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(177)=fmax(sitvgpnt_3(177),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(177)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10178   New parameters: P, H, T, C, Fi in node: 178
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(178)=fmax(chkps[0],sippnt_3(178)+y1m8[177]*sidtt_3);
 f_2=y1mtmp[396]*siy28balpnt_3(178)+y1m8[396]*(kf1-siy28balpnt_3(178));
 sifipnt_3(178)=fmax(kf0,fmin(kf1,sifipnt_3(178)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+177]*sitvgpnt_c_3(178,ii);
  f_78+=sicgaspnt_3(178,ii);
  f_2 +=sicgaspnt_3(178,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(178);
 f_5=(simvgpnt_3(178)*y1mhvg8[177]+siy18pnt_3(178,1)*(sihvgpnt_3(178)+
   y1mhvg8[177]*sidtt_3))*sidtt_3;
 siy28hpnt_3(178,1)=(siy28hpnt_3(178,1)+siy18hpnt_3(178,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(178)*y1mhl8[177]+siy18pnt_3(178,2)*(sihlpnt_3(178)+
   y1mhl8[177]*sidtt_3))*sidtt_3;
 siy28hpnt_3(178,2)=(siy28hpnt_3(178,2)+siy18hpnt_3(178,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(178)=fmax(tlmin,sitvgpnt_3(178)+(y1mhvg8[177]/sicpvgpnt_3(178)+f_3)*sidtt_3);
 sitlpnt_3(178)=fmax(tlmin,sitlpnt_3(178)+y1mhl8[177]/sicplpnt_3(178)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(178,ii)=sippnt_3(178)*sicgaspnt_3(178,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(178,ii);
 }
 sipvpnt_3(178)=sippnt_3(178)-f_1;
 sidppnt_ti_3(178)=y1m8[177];
 ysirt41c(&sipvpnt_3(178),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(178)=fmax(sitvgpnt_3(178),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(178)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10179   New parameters: P, H, T, C, Fi in node: 179
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(179)=fmax(chkps[0],sippnt_3(179)+y1m8[178]*sidtt_3);
 f_2=y1mtmp[397]*siy28balpnt_3(179)+y1m8[397]*(kf1-siy28balpnt_3(179));
 sifipnt_3(179)=fmax(kf0,fmin(kf1,sifipnt_3(179)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+178]*sitvgpnt_c_3(179,ii);
  f_78+=sicgaspnt_3(179,ii);
  f_2 +=sicgaspnt_3(179,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(179);
 f_5=(simvgpnt_3(179)*y1mhvg8[178]+siy18pnt_3(179,1)*(sihvgpnt_3(179)+
   y1mhvg8[178]*sidtt_3))*sidtt_3;
 siy28hpnt_3(179,1)=(siy28hpnt_3(179,1)+siy18hpnt_3(179,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(179)*y1mhl8[178]+siy18pnt_3(179,2)*(sihlpnt_3(179)+
   y1mhl8[178]*sidtt_3))*sidtt_3;
 siy28hpnt_3(179,2)=(siy28hpnt_3(179,2)+siy18hpnt_3(179,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(179)=fmax(tlmin,sitvgpnt_3(179)+(y1mhvg8[178]/sicpvgpnt_3(179)+f_3)*sidtt_3);
 sitlpnt_3(179)=fmax(tlmin,sitlpnt_3(179)+y1mhl8[178]/sicplpnt_3(179)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(179,ii)=sippnt_3(179)*sicgaspnt_3(179,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(179,ii);
 }
 sipvpnt_3(179)=sippnt_3(179)-f_1;
 sidppnt_ti_3(179)=y1m8[178];
 ysirt41c(&sipvpnt_3(179),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(179)=fmax(sitvgpnt_3(179),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(179)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10180   New parameters: P, H, T, C, Fi in node: 180
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(180)=fmax(chkps[0],sippnt_3(180)+y1m8[179]*sidtt_3);
 f_2=y1mtmp[398]*siy28balpnt_3(180)+y1m8[398]*(kf1-siy28balpnt_3(180));
 sifipnt_3(180)=fmax(kf0,fmin(kf1,sifipnt_3(180)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+179]*sitvgpnt_c_3(180,ii);
  f_78+=sicgaspnt_3(180,ii);
  f_2 +=sicgaspnt_3(180,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(180);
 f_5=(simvgpnt_3(180)*y1mhvg8[179]+siy18pnt_3(180,1)*(sihvgpnt_3(180)+
   y1mhvg8[179]*sidtt_3))*sidtt_3;
 siy28hpnt_3(180,1)=(siy28hpnt_3(180,1)+siy18hpnt_3(180,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(180)*y1mhl8[179]+siy18pnt_3(180,2)*(sihlpnt_3(180)+
   y1mhl8[179]*sidtt_3))*sidtt_3;
 siy28hpnt_3(180,2)=(siy28hpnt_3(180,2)+siy18hpnt_3(180,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(180)=fmax(tlmin,sitvgpnt_3(180)+(y1mhvg8[179]/sicpvgpnt_3(180)+f_3)*sidtt_3);
 sitlpnt_3(180)=fmax(tlmin,sitlpnt_3(180)+y1mhl8[179]/sicplpnt_3(180)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(180,ii)=sippnt_3(180)*sicgaspnt_3(180,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(180,ii);
 }
 sipvpnt_3(180)=sippnt_3(180)-f_1;
 sidppnt_ti_3(180)=y1m8[179];
 ysirt41c(&sipvpnt_3(180),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(180)=fmax(sitvgpnt_3(180),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(180)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10181   New parameters: P, H, T, C, Fi in node: 181
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(181)=fmax(chkps[0],sippnt_3(181)+y1m8[180]*sidtt_3);
 f_2=y1mtmp[399]*siy28balpnt_3(181)+y1m8[399]*(kf1-siy28balpnt_3(181));
 sifipnt_3(181)=fmax(kf0,fmin(kf1,sifipnt_3(181)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+180]*sitvgpnt_c_3(181,ii);
  f_78+=sicgaspnt_3(181,ii);
  f_2 +=sicgaspnt_3(181,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(181);
 f_5=(simvgpnt_3(181)*y1mhvg8[180]+siy18pnt_3(181,1)*(sihvgpnt_3(181)+
   y1mhvg8[180]*sidtt_3))*sidtt_3;
 siy28hpnt_3(181,1)=(siy28hpnt_3(181,1)+siy18hpnt_3(181,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(181)*y1mhl8[180]+siy18pnt_3(181,2)*(sihlpnt_3(181)+
   y1mhl8[180]*sidtt_3))*sidtt_3;
 siy28hpnt_3(181,2)=(siy28hpnt_3(181,2)+siy18hpnt_3(181,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(181)=fmax(tlmin,sitvgpnt_3(181)+(y1mhvg8[180]/sicpvgpnt_3(181)+f_3)*sidtt_3);
 sitlpnt_3(181)=fmax(tlmin,sitlpnt_3(181)+y1mhl8[180]/sicplpnt_3(181)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(181,ii)=sippnt_3(181)*sicgaspnt_3(181,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(181,ii);
 }
 sipvpnt_3(181)=sippnt_3(181)-f_1;
 sidppnt_ti_3(181)=y1m8[180];
 ysirt41c(&sipvpnt_3(181),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(181)=fmax(sitvgpnt_3(181),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(181)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10182   New parameters: P, H, T, C, Fi in node: 182
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(182)=fmax(chkps[0],sippnt_3(182)+y1m8[181]*sidtt_3);
 f_2=y1mtmp[400]*siy28balpnt_3(182)+y1m8[400]*(kf1-siy28balpnt_3(182));
 sifipnt_3(182)=fmax(kf0,fmin(kf1,sifipnt_3(182)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+181]*sitvgpnt_c_3(182,ii);
  f_78+=sicgaspnt_3(182,ii);
  f_2 +=sicgaspnt_3(182,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(182);
 f_5=(simvgpnt_3(182)*y1mhvg8[181]+siy18pnt_3(182,1)*(sihvgpnt_3(182)+
   y1mhvg8[181]*sidtt_3))*sidtt_3;
 siy28hpnt_3(182,1)=(siy28hpnt_3(182,1)+siy18hpnt_3(182,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(182)*y1mhl8[181]+siy18pnt_3(182,2)*(sihlpnt_3(182)+
   y1mhl8[181]*sidtt_3))*sidtt_3;
 siy28hpnt_3(182,2)=(siy28hpnt_3(182,2)+siy18hpnt_3(182,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(182)=fmax(tlmin,sitvgpnt_3(182)+(y1mhvg8[181]/sicpvgpnt_3(182)+f_3)*sidtt_3);
 sitlpnt_3(182)=fmax(tlmin,sitlpnt_3(182)+y1mhl8[181]/sicplpnt_3(182)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(182,ii)=sippnt_3(182)*sicgaspnt_3(182,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(182,ii);
 }
 sipvpnt_3(182)=sippnt_3(182)-f_1;
 sidppnt_ti_3(182)=y1m8[181];
 ysirt41c(&sipvpnt_3(182),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(182)=fmax(sitvgpnt_3(182),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(182)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10183   New parameters: P, H, T, C, Fi in node: 183
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(183)=fmax(chkps[0],sippnt_3(183)+y1m8[182]*sidtt_3);
 f_2=y1mtmp[401]*siy28balpnt_3(183)+y1m8[401]*(kf1-siy28balpnt_3(183));
 sifipnt_3(183)=fmax(kf0,fmin(kf1,sifipnt_3(183)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+182]*sitvgpnt_c_3(183,ii);
  f_78+=sicgaspnt_3(183,ii);
  f_2 +=sicgaspnt_3(183,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(183);
 f_5=(simvgpnt_3(183)*y1mhvg8[182]+siy18pnt_3(183,1)*(sihvgpnt_3(183)+
   y1mhvg8[182]*sidtt_3))*sidtt_3;
 siy28hpnt_3(183,1)=(siy28hpnt_3(183,1)+siy18hpnt_3(183,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(183)*y1mhl8[182]+siy18pnt_3(183,2)*(sihlpnt_3(183)+
   y1mhl8[182]*sidtt_3))*sidtt_3;
 siy28hpnt_3(183,2)=(siy28hpnt_3(183,2)+siy18hpnt_3(183,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(183)=fmax(tlmin,sitvgpnt_3(183)+(y1mhvg8[182]/sicpvgpnt_3(183)+f_3)*sidtt_3);
 sitlpnt_3(183)=fmax(tlmin,sitlpnt_3(183)+y1mhl8[182]/sicplpnt_3(183)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(183,ii)=sippnt_3(183)*sicgaspnt_3(183,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(183,ii);
 }
 sipvpnt_3(183)=sippnt_3(183)-f_1;
 sidppnt_ti_3(183)=y1m8[182];
 ysirt41c(&sipvpnt_3(183),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(183)=fmax(sitvgpnt_3(183),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(183)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10184   New parameters: P, H, T, C, Fi in node: 184
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(184)=fmax(chkps[0],sippnt_3(184)+y1m8[183]*sidtt_3);
 f_2=y1mtmp[402]*siy28balpnt_3(184)+y1m8[402]*(kf1-siy28balpnt_3(184));
 sifipnt_3(184)=fmax(kf0,fmin(kf1,sifipnt_3(184)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+183]*sitvgpnt_c_3(184,ii);
  f_78+=sicgaspnt_3(184,ii);
  f_2 +=sicgaspnt_3(184,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(184);
 f_5=(simvgpnt_3(184)*y1mhvg8[183]+siy18pnt_3(184,1)*(sihvgpnt_3(184)+
   y1mhvg8[183]*sidtt_3))*sidtt_3;
 siy28hpnt_3(184,1)=(siy28hpnt_3(184,1)+siy18hpnt_3(184,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(184)*y1mhl8[183]+siy18pnt_3(184,2)*(sihlpnt_3(184)+
   y1mhl8[183]*sidtt_3))*sidtt_3;
 siy28hpnt_3(184,2)=(siy28hpnt_3(184,2)+siy18hpnt_3(184,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(184)=fmax(tlmin,sitvgpnt_3(184)+(y1mhvg8[183]/sicpvgpnt_3(184)+f_3)*sidtt_3);
 sitlpnt_3(184)=fmax(tlmin,sitlpnt_3(184)+y1mhl8[183]/sicplpnt_3(184)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(184,ii)=sippnt_3(184)*sicgaspnt_3(184,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(184,ii);
 }
 sipvpnt_3(184)=sippnt_3(184)-f_1;
 sidppnt_ti_3(184)=y1m8[183];
 ysirt41c(&sipvpnt_3(184),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(184)=fmax(sitvgpnt_3(184),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(184)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10185   New parameters: P, H, T, C, Fi in node: 185
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(185)=fmax(chkps[0],sippnt_3(185)+y1m8[184]*sidtt_3);
 f_2=y1mtmp[403]*siy28balpnt_3(185)+y1m8[403]*(kf1-siy28balpnt_3(185));
 sifipnt_3(185)=fmax(kf0,fmin(kf1,sifipnt_3(185)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+184]*sitvgpnt_c_3(185,ii);
  f_78+=sicgaspnt_3(185,ii);
  f_2 +=sicgaspnt_3(185,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(185);
 f_5=(simvgpnt_3(185)*y1mhvg8[184]+siy18pnt_3(185,1)*(sihvgpnt_3(185)+
   y1mhvg8[184]*sidtt_3))*sidtt_3;
 siy28hpnt_3(185,1)=(siy28hpnt_3(185,1)+siy18hpnt_3(185,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(185)*y1mhl8[184]+siy18pnt_3(185,2)*(sihlpnt_3(185)+
   y1mhl8[184]*sidtt_3))*sidtt_3;
 siy28hpnt_3(185,2)=(siy28hpnt_3(185,2)+siy18hpnt_3(185,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(185)=fmax(tlmin,sitvgpnt_3(185)+(y1mhvg8[184]/sicpvgpnt_3(185)+f_3)*sidtt_3);
 sitlpnt_3(185)=fmax(tlmin,sitlpnt_3(185)+y1mhl8[184]/sicplpnt_3(185)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(185,ii)=sippnt_3(185)*sicgaspnt_3(185,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(185,ii);
 }
 sipvpnt_3(185)=sippnt_3(185)-f_1;
 sidppnt_ti_3(185)=y1m8[184];
 ysirt41c(&sipvpnt_3(185),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(185)=fmax(sitvgpnt_3(185),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(185)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10186   New parameters: P, H, T, C, Fi in node: 186
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(186)=fmax(chkps[0],sippnt_3(186)+y1m8[185]*sidtt_3);
 f_2=y1mtmp[404]*siy28balpnt_3(186)+y1m8[404]*(kf1-siy28balpnt_3(186));
 sifipnt_3(186)=fmax(kf0,fmin(kf1,sifipnt_3(186)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+185]*sitvgpnt_c_3(186,ii);
  f_78+=sicgaspnt_3(186,ii);
  f_2 +=sicgaspnt_3(186,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(186);
 f_5=(simvgpnt_3(186)*y1mhvg8[185]+siy18pnt_3(186,1)*(sihvgpnt_3(186)+
   y1mhvg8[185]*sidtt_3))*sidtt_3;
 siy28hpnt_3(186,1)=(siy28hpnt_3(186,1)+siy18hpnt_3(186,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(186)*y1mhl8[185]+siy18pnt_3(186,2)*(sihlpnt_3(186)+
   y1mhl8[185]*sidtt_3))*sidtt_3;
 siy28hpnt_3(186,2)=(siy28hpnt_3(186,2)+siy18hpnt_3(186,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(186)=fmax(tlmin,sitvgpnt_3(186)+(y1mhvg8[185]/sicpvgpnt_3(186)+f_3)*sidtt_3);
 sitlpnt_3(186)=fmax(tlmin,sitlpnt_3(186)+y1mhl8[185]/sicplpnt_3(186)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(186,ii)=sippnt_3(186)*sicgaspnt_3(186,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(186,ii);
 }
 sipvpnt_3(186)=sippnt_3(186)-f_1;
 sidppnt_ti_3(186)=y1m8[185];
 ysirt41c(&sipvpnt_3(186),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(186)=fmax(sitvgpnt_3(186),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(186)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10187   New parameters: P, H, T, C, Fi in node: 187
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(187)=fmax(chkps[0],sippnt_3(187)+y1m8[186]*sidtt_3);
 f_2=y1mtmp[405]*siy28balpnt_3(187)+y1m8[405]*(kf1-siy28balpnt_3(187));
 sifipnt_3(187)=fmax(kf0,fmin(kf1,sifipnt_3(187)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+186]*sitvgpnt_c_3(187,ii);
  f_78+=sicgaspnt_3(187,ii);
  f_2 +=sicgaspnt_3(187,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(187);
 f_5=(simvgpnt_3(187)*y1mhvg8[186]+siy18pnt_3(187,1)*(sihvgpnt_3(187)+
   y1mhvg8[186]*sidtt_3))*sidtt_3;
 siy28hpnt_3(187,1)=(siy28hpnt_3(187,1)+siy18hpnt_3(187,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(187)*y1mhl8[186]+siy18pnt_3(187,2)*(sihlpnt_3(187)+
   y1mhl8[186]*sidtt_3))*sidtt_3;
 siy28hpnt_3(187,2)=(siy28hpnt_3(187,2)+siy18hpnt_3(187,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(187)=fmax(tlmin,sitvgpnt_3(187)+(y1mhvg8[186]/sicpvgpnt_3(187)+f_3)*sidtt_3);
 sitlpnt_3(187)=fmax(tlmin,sitlpnt_3(187)+y1mhl8[186]/sicplpnt_3(187)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(187,ii)=sippnt_3(187)*sicgaspnt_3(187,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(187,ii);
 }
 sipvpnt_3(187)=sippnt_3(187)-f_1;
 sidppnt_ti_3(187)=y1m8[186];
 ysirt41c(&sipvpnt_3(187),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(187)=fmax(sitvgpnt_3(187),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(187)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10188   New parameters: P, H, T, C, Fi in node: 188
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(188)=fmax(chkps[0],sippnt_3(188)+y1m8[187]*sidtt_3);
 f_2=y1mtmp[406]*siy28balpnt_3(188)+y1m8[406]*(kf1-siy28balpnt_3(188));
 sifipnt_3(188)=fmax(kf0,fmin(kf1,sifipnt_3(188)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+187]*sitvgpnt_c_3(188,ii);
  f_78+=sicgaspnt_3(188,ii);
  f_2 +=sicgaspnt_3(188,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(188);
 f_5=(simvgpnt_3(188)*y1mhvg8[187]+siy18pnt_3(188,1)*(sihvgpnt_3(188)+
   y1mhvg8[187]*sidtt_3))*sidtt_3;
 siy28hpnt_3(188,1)=(siy28hpnt_3(188,1)+siy18hpnt_3(188,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(188)*y1mhl8[187]+siy18pnt_3(188,2)*(sihlpnt_3(188)+
   y1mhl8[187]*sidtt_3))*sidtt_3;
 siy28hpnt_3(188,2)=(siy28hpnt_3(188,2)+siy18hpnt_3(188,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(188)=fmax(tlmin,sitvgpnt_3(188)+(y1mhvg8[187]/sicpvgpnt_3(188)+f_3)*sidtt_3);
 sitlpnt_3(188)=fmax(tlmin,sitlpnt_3(188)+y1mhl8[187]/sicplpnt_3(188)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(188,ii)=sippnt_3(188)*sicgaspnt_3(188,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(188,ii);
 }
 sipvpnt_3(188)=sippnt_3(188)-f_1;
 sidppnt_ti_3(188)=y1m8[187];
 ysirt41c(&sipvpnt_3(188),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(188)=fmax(sitvgpnt_3(188),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(188)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10189   New parameters: P, H, T, C, Fi in node: 189
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(189)=fmax(chkps[0],sippnt_3(189)+y1m8[188]*sidtt_3);
 f_2=y1mtmp[407]*siy28balpnt_3(189)+y1m8[407]*(kf1-siy28balpnt_3(189));
 sifipnt_3(189)=fmax(kf0,fmin(kf1,sifipnt_3(189)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+188]*sitvgpnt_c_3(189,ii);
  f_78+=sicgaspnt_3(189,ii);
  f_2 +=sicgaspnt_3(189,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(189);
 f_5=(simvgpnt_3(189)*y1mhvg8[188]+siy18pnt_3(189,1)*(sihvgpnt_3(189)+
   y1mhvg8[188]*sidtt_3))*sidtt_3;
 siy28hpnt_3(189,1)=(siy28hpnt_3(189,1)+siy18hpnt_3(189,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(189)*y1mhl8[188]+siy18pnt_3(189,2)*(sihlpnt_3(189)+
   y1mhl8[188]*sidtt_3))*sidtt_3;
 siy28hpnt_3(189,2)=(siy28hpnt_3(189,2)+siy18hpnt_3(189,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(189)=fmax(tlmin,sitvgpnt_3(189)+(y1mhvg8[188]/sicpvgpnt_3(189)+f_3)*sidtt_3);
 sitlpnt_3(189)=fmax(tlmin,sitlpnt_3(189)+y1mhl8[188]/sicplpnt_3(189)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(189,ii)=sippnt_3(189)*sicgaspnt_3(189,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(189,ii);
 }
 sipvpnt_3(189)=sippnt_3(189)-f_1;
 sidppnt_ti_3(189)=y1m8[188];
 ysirt41c(&sipvpnt_3(189),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(189)=fmax(sitvgpnt_3(189),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(189)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10190   New parameters: P, H, T, C, Fi in node: 190
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(190)=fmax(chkps[0],sippnt_3(190)+y1m8[189]*sidtt_3);
 f_2=y1mtmp[408]*siy28balpnt_3(190)+y1m8[408]*(kf1-siy28balpnt_3(190));
 sifipnt_3(190)=fmax(kf0,fmin(kf1,sifipnt_3(190)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+189]*sitvgpnt_c_3(190,ii);
  f_78+=sicgaspnt_3(190,ii);
  f_2 +=sicgaspnt_3(190,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(190);
 f_5=(simvgpnt_3(190)*y1mhvg8[189]+siy18pnt_3(190,1)*(sihvgpnt_3(190)+
   y1mhvg8[189]*sidtt_3))*sidtt_3;
 siy28hpnt_3(190,1)=(siy28hpnt_3(190,1)+siy18hpnt_3(190,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(190)*y1mhl8[189]+siy18pnt_3(190,2)*(sihlpnt_3(190)+
   y1mhl8[189]*sidtt_3))*sidtt_3;
 siy28hpnt_3(190,2)=(siy28hpnt_3(190,2)+siy18hpnt_3(190,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(190)=fmax(tlmin,sitvgpnt_3(190)+(y1mhvg8[189]/sicpvgpnt_3(190)+f_3)*sidtt_3);
 sitlpnt_3(190)=fmax(tlmin,sitlpnt_3(190)+y1mhl8[189]/sicplpnt_3(190)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(190,ii)=sippnt_3(190)*sicgaspnt_3(190,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(190,ii);
 }
 sipvpnt_3(190)=sippnt_3(190)-f_1;
 sidppnt_ti_3(190)=y1m8[189];
 ysirt41c(&sipvpnt_3(190),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(190)=fmax(sitvgpnt_3(190),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(190)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10191   New parameters: P, H, T, C, Fi in node: 191
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(191)=fmax(chkps[0],sippnt_3(191)+y1m8[190]*sidtt_3);
 f_2=y1mtmp[409]*siy28balpnt_3(191)+y1m8[409]*(kf1-siy28balpnt_3(191));
 sifipnt_3(191)=fmax(kf0,fmin(kf1,sifipnt_3(191)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+190]*sitvgpnt_c_3(191,ii);
  f_78+=sicgaspnt_3(191,ii);
  f_2 +=sicgaspnt_3(191,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(191);
 f_5=(simvgpnt_3(191)*y1mhvg8[190]+siy18pnt_3(191,1)*(sihvgpnt_3(191)+
   y1mhvg8[190]*sidtt_3))*sidtt_3;
 siy28hpnt_3(191,1)=(siy28hpnt_3(191,1)+siy18hpnt_3(191,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(191)*y1mhl8[190]+siy18pnt_3(191,2)*(sihlpnt_3(191)+
   y1mhl8[190]*sidtt_3))*sidtt_3;
 siy28hpnt_3(191,2)=(siy28hpnt_3(191,2)+siy18hpnt_3(191,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(191)=fmax(tlmin,sitvgpnt_3(191)+(y1mhvg8[190]/sicpvgpnt_3(191)+f_3)*sidtt_3);
 sitlpnt_3(191)=fmax(tlmin,sitlpnt_3(191)+y1mhl8[190]/sicplpnt_3(191)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(191,ii)=sippnt_3(191)*sicgaspnt_3(191,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(191,ii);
 }
 sipvpnt_3(191)=sippnt_3(191)-f_1;
 sidppnt_ti_3(191)=y1m8[190];
 ysirt41c(&sipvpnt_3(191),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(191)=fmax(sitvgpnt_3(191),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(191)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10192   New parameters: P, H, T, C, Fi in node: 192
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(192)=fmax(chkps[0],sippnt_3(192)+y1m8[191]*sidtt_3);
 f_2=y1mtmp[410]*siy28balpnt_3(192)+y1m8[410]*(kf1-siy28balpnt_3(192));
 sifipnt_3(192)=fmax(kf0,fmin(kf1,sifipnt_3(192)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+191]*sitvgpnt_c_3(192,ii);
  f_78+=sicgaspnt_3(192,ii);
  f_2 +=sicgaspnt_3(192,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(192);
 f_5=(simvgpnt_3(192)*y1mhvg8[191]+siy18pnt_3(192,1)*(sihvgpnt_3(192)+
   y1mhvg8[191]*sidtt_3))*sidtt_3;
 siy28hpnt_3(192,1)=(siy28hpnt_3(192,1)+siy18hpnt_3(192,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(192)*y1mhl8[191]+siy18pnt_3(192,2)*(sihlpnt_3(192)+
   y1mhl8[191]*sidtt_3))*sidtt_3;
 siy28hpnt_3(192,2)=(siy28hpnt_3(192,2)+siy18hpnt_3(192,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(192)=fmax(tlmin,sitvgpnt_3(192)+(y1mhvg8[191]/sicpvgpnt_3(192)+f_3)*sidtt_3);
 sitlpnt_3(192)=fmax(tlmin,sitlpnt_3(192)+y1mhl8[191]/sicplpnt_3(192)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(192,ii)=sippnt_3(192)*sicgaspnt_3(192,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(192,ii);
 }
 sipvpnt_3(192)=sippnt_3(192)-f_1;
 sidppnt_ti_3(192)=y1m8[191];
 ysirt41c(&sipvpnt_3(192),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(192)=fmax(sitvgpnt_3(192),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(192)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10193   New parameters: P, H, T, C, Fi in node: 193
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(193)=fmax(chkps[0],sippnt_3(193)+y1m8[192]*sidtt_3);
 f_2=y1mtmp[411]*siy28balpnt_3(193)+y1m8[411]*(kf1-siy28balpnt_3(193));
 sifipnt_3(193)=fmax(kf0,fmin(kf1,sifipnt_3(193)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+192]*sitvgpnt_c_3(193,ii);
  f_78+=sicgaspnt_3(193,ii);
  f_2 +=sicgaspnt_3(193,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(193);
 f_5=(simvgpnt_3(193)*y1mhvg8[192]+siy18pnt_3(193,1)*(sihvgpnt_3(193)+
   y1mhvg8[192]*sidtt_3))*sidtt_3;
 siy28hpnt_3(193,1)=(siy28hpnt_3(193,1)+siy18hpnt_3(193,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(193)*y1mhl8[192]+siy18pnt_3(193,2)*(sihlpnt_3(193)+
   y1mhl8[192]*sidtt_3))*sidtt_3;
 siy28hpnt_3(193,2)=(siy28hpnt_3(193,2)+siy18hpnt_3(193,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(193)=fmax(tlmin,sitvgpnt_3(193)+(y1mhvg8[192]/sicpvgpnt_3(193)+f_3)*sidtt_3);
 sitlpnt_3(193)=fmax(tlmin,sitlpnt_3(193)+y1mhl8[192]/sicplpnt_3(193)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(193,ii)=sippnt_3(193)*sicgaspnt_3(193,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(193,ii);
 }
 sipvpnt_3(193)=sippnt_3(193)-f_1;
 sidppnt_ti_3(193)=y1m8[192];
 ysirt41c(&sipvpnt_3(193),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(193)=fmax(sitvgpnt_3(193),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(193)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10194   New parameters: P, H, T, C, Fi in node: 194
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(194)=fmax(chkps[0],sippnt_3(194)+y1m8[193]*sidtt_3);
 f_2=y1mtmp[412]*siy28balpnt_3(194)+y1m8[412]*(kf1-siy28balpnt_3(194));
 sifipnt_3(194)=fmax(kf0,fmin(kf1,sifipnt_3(194)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+193]*sitvgpnt_c_3(194,ii);
  f_78+=sicgaspnt_3(194,ii);
  f_2 +=sicgaspnt_3(194,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(194);
 f_5=(simvgpnt_3(194)*y1mhvg8[193]+siy18pnt_3(194,1)*(sihvgpnt_3(194)+
   y1mhvg8[193]*sidtt_3))*sidtt_3;
 siy28hpnt_3(194,1)=(siy28hpnt_3(194,1)+siy18hpnt_3(194,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(194)*y1mhl8[193]+siy18pnt_3(194,2)*(sihlpnt_3(194)+
   y1mhl8[193]*sidtt_3))*sidtt_3;
 siy28hpnt_3(194,2)=(siy28hpnt_3(194,2)+siy18hpnt_3(194,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(194)=fmax(tlmin,sitvgpnt_3(194)+(y1mhvg8[193]/sicpvgpnt_3(194)+f_3)*sidtt_3);
 sitlpnt_3(194)=fmax(tlmin,sitlpnt_3(194)+y1mhl8[193]/sicplpnt_3(194)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(194,ii)=sippnt_3(194)*sicgaspnt_3(194,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(194,ii);
 }
 sipvpnt_3(194)=sippnt_3(194)-f_1;
 sidppnt_ti_3(194)=y1m8[193];
 ysirt41c(&sipvpnt_3(194),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(194)=fmax(sitvgpnt_3(194),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(194)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10195   New parameters: P, H, T, C, Fi in node: 195
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(195)=fmax(chkps[0],sippnt_3(195)+y1m8[194]*sidtt_3);
 f_2=y1mtmp[413]*siy28balpnt_3(195)+y1m8[413]*(kf1-siy28balpnt_3(195));
 sifipnt_3(195)=fmax(kf0,fmin(kf1,sifipnt_3(195)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+194]*sitvgpnt_c_3(195,ii);
  f_78+=sicgaspnt_3(195,ii);
  f_2 +=sicgaspnt_3(195,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(195);
 f_5=(simvgpnt_3(195)*y1mhvg8[194]+siy18pnt_3(195,1)*(sihvgpnt_3(195)+
   y1mhvg8[194]*sidtt_3))*sidtt_3;
 siy28hpnt_3(195,1)=(siy28hpnt_3(195,1)+siy18hpnt_3(195,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(195)*y1mhl8[194]+siy18pnt_3(195,2)*(sihlpnt_3(195)+
   y1mhl8[194]*sidtt_3))*sidtt_3;
 siy28hpnt_3(195,2)=(siy28hpnt_3(195,2)+siy18hpnt_3(195,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(195)=fmax(tlmin,sitvgpnt_3(195)+(y1mhvg8[194]/sicpvgpnt_3(195)+f_3)*sidtt_3);
 sitlpnt_3(195)=fmax(tlmin,sitlpnt_3(195)+y1mhl8[194]/sicplpnt_3(195)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(195,ii)=sippnt_3(195)*sicgaspnt_3(195,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(195,ii);
 }
 sipvpnt_3(195)=sippnt_3(195)-f_1;
 sidppnt_ti_3(195)=y1m8[194];
 ysirt41c(&sipvpnt_3(195),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(195)=fmax(sitvgpnt_3(195),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(195)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10196   New parameters: P, H, T, C, Fi in node: 196
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(196)=fmax(chkps[0],sippnt_3(196)+y1m8[195]*sidtt_3);
 f_2=y1mtmp[414]*siy28balpnt_3(196)+y1m8[414]*(kf1-siy28balpnt_3(196));
 sifipnt_3(196)=fmax(kf0,fmin(kf1,sifipnt_3(196)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+195]*sitvgpnt_c_3(196,ii);
  f_78+=sicgaspnt_3(196,ii);
  f_2 +=sicgaspnt_3(196,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(196);
 f_5=(simvgpnt_3(196)*y1mhvg8[195]+siy18pnt_3(196,1)*(sihvgpnt_3(196)+
   y1mhvg8[195]*sidtt_3))*sidtt_3;
 siy28hpnt_3(196,1)=(siy28hpnt_3(196,1)+siy18hpnt_3(196,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(196)*y1mhl8[195]+siy18pnt_3(196,2)*(sihlpnt_3(196)+
   y1mhl8[195]*sidtt_3))*sidtt_3;
 siy28hpnt_3(196,2)=(siy28hpnt_3(196,2)+siy18hpnt_3(196,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(196)=fmax(tlmin,sitvgpnt_3(196)+(y1mhvg8[195]/sicpvgpnt_3(196)+f_3)*sidtt_3);
 sitlpnt_3(196)=fmax(tlmin,sitlpnt_3(196)+y1mhl8[195]/sicplpnt_3(196)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(196,ii)=sippnt_3(196)*sicgaspnt_3(196,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(196,ii);
 }
 sipvpnt_3(196)=sippnt_3(196)-f_1;
 sidppnt_ti_3(196)=y1m8[195];
 ysirt41c(&sipvpnt_3(196),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(196)=fmax(sitvgpnt_3(196),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(196)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10197   New parameters: P, H, T, C, Fi in node: 197
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(197)=fmax(chkps[0],sippnt_3(197)+y1m8[196]*sidtt_3);
 f_2=y1mtmp[415]*siy28balpnt_3(197)+y1m8[415]*(kf1-siy28balpnt_3(197));
 sifipnt_3(197)=fmax(kf0,fmin(kf1,sifipnt_3(197)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+196]*sitvgpnt_c_3(197,ii);
  f_78+=sicgaspnt_3(197,ii);
  f_2 +=sicgaspnt_3(197,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(197);
 f_5=(simvgpnt_3(197)*y1mhvg8[196]+siy18pnt_3(197,1)*(sihvgpnt_3(197)+
   y1mhvg8[196]*sidtt_3))*sidtt_3;
 siy28hpnt_3(197,1)=(siy28hpnt_3(197,1)+siy18hpnt_3(197,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(197)*y1mhl8[196]+siy18pnt_3(197,2)*(sihlpnt_3(197)+
   y1mhl8[196]*sidtt_3))*sidtt_3;
 siy28hpnt_3(197,2)=(siy28hpnt_3(197,2)+siy18hpnt_3(197,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(197)=fmax(tlmin,sitvgpnt_3(197)+(y1mhvg8[196]/sicpvgpnt_3(197)+f_3)*sidtt_3);
 sitlpnt_3(197)=fmax(tlmin,sitlpnt_3(197)+y1mhl8[196]/sicplpnt_3(197)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(197,ii)=sippnt_3(197)*sicgaspnt_3(197,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(197,ii);
 }
 sipvpnt_3(197)=sippnt_3(197)-f_1;
 sidppnt_ti_3(197)=y1m8[196];
 ysirt41c(&sipvpnt_3(197),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(197)=fmax(sitvgpnt_3(197),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(197)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10198   New parameters: P, H, T, C, Fi in node: 198
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(198)=fmax(chkps[0],sippnt_3(198)+y1m8[197]*sidtt_3);
 f_2=y1mtmp[416]*siy28balpnt_3(198)+y1m8[416]*(kf1-siy28balpnt_3(198));
 sifipnt_3(198)=fmax(kf0,fmin(kf1,sifipnt_3(198)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+197]*sitvgpnt_c_3(198,ii);
  f_78+=sicgaspnt_3(198,ii);
  f_2 +=sicgaspnt_3(198,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(198);
 f_5=(simvgpnt_3(198)*y1mhvg8[197]+siy18pnt_3(198,1)*(sihvgpnt_3(198)+
   y1mhvg8[197]*sidtt_3))*sidtt_3;
 siy28hpnt_3(198,1)=(siy28hpnt_3(198,1)+siy18hpnt_3(198,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(198)*y1mhl8[197]+siy18pnt_3(198,2)*(sihlpnt_3(198)+
   y1mhl8[197]*sidtt_3))*sidtt_3;
 siy28hpnt_3(198,2)=(siy28hpnt_3(198,2)+siy18hpnt_3(198,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(198)=fmax(tlmin,sitvgpnt_3(198)+(y1mhvg8[197]/sicpvgpnt_3(198)+f_3)*sidtt_3);
 sitlpnt_3(198)=fmax(tlmin,sitlpnt_3(198)+y1mhl8[197]/sicplpnt_3(198)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(198,ii)=sippnt_3(198)*sicgaspnt_3(198,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(198,ii);
 }
 sipvpnt_3(198)=sippnt_3(198)-f_1;
 sidppnt_ti_3(198)=y1m8[197];
 ysirt41c(&sipvpnt_3(198),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(198)=fmax(sitvgpnt_3(198),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(198)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10199   New parameters: P, H, T, C, Fi in node: 199
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(199)=fmax(chkps[0],sippnt_3(199)+y1m8[198]*sidtt_3);
 f_2=y1mtmp[417]*siy28balpnt_3(199)+y1m8[417]*(kf1-siy28balpnt_3(199));
 sifipnt_3(199)=fmax(kf0,fmin(kf1,sifipnt_3(199)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+198]*sitvgpnt_c_3(199,ii);
  f_78+=sicgaspnt_3(199,ii);
  f_2 +=sicgaspnt_3(199,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(199);
 f_5=(simvgpnt_3(199)*y1mhvg8[198]+siy18pnt_3(199,1)*(sihvgpnt_3(199)+
   y1mhvg8[198]*sidtt_3))*sidtt_3;
 siy28hpnt_3(199,1)=(siy28hpnt_3(199,1)+siy18hpnt_3(199,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(199)*y1mhl8[198]+siy18pnt_3(199,2)*(sihlpnt_3(199)+
   y1mhl8[198]*sidtt_3))*sidtt_3;
 siy28hpnt_3(199,2)=(siy28hpnt_3(199,2)+siy18hpnt_3(199,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(199)=fmax(tlmin,sitvgpnt_3(199)+(y1mhvg8[198]/sicpvgpnt_3(199)+f_3)*sidtt_3);
 sitlpnt_3(199)=fmax(tlmin,sitlpnt_3(199)+y1mhl8[198]/sicplpnt_3(199)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(199,ii)=sippnt_3(199)*sicgaspnt_3(199,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(199,ii);
 }
 sipvpnt_3(199)=sippnt_3(199)-f_1;
 sidppnt_ti_3(199)=y1m8[198];
 ysirt41c(&sipvpnt_3(199),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(199)=fmax(sitvgpnt_3(199),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(199)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10200   New parameters: P, H, T, C, Fi in node: 200
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(200)=fmax(chkps[0],sippnt_3(200)+y1m8[199]*sidtt_3);
 f_2=y1mtmp[418]*siy28balpnt_3(200)+y1m8[418]*(kf1-siy28balpnt_3(200));
 sifipnt_3(200)=fmax(kf0,fmin(kf1,sifipnt_3(200)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+199]*sitvgpnt_c_3(200,ii);
  f_78+=sicgaspnt_3(200,ii);
  f_2 +=sicgaspnt_3(200,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(200);
 f_5=(simvgpnt_3(200)*y1mhvg8[199]+siy18pnt_3(200,1)*(sihvgpnt_3(200)+
   y1mhvg8[199]*sidtt_3))*sidtt_3;
 siy28hpnt_3(200,1)=(siy28hpnt_3(200,1)+siy18hpnt_3(200,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(200)*y1mhl8[199]+siy18pnt_3(200,2)*(sihlpnt_3(200)+
   y1mhl8[199]*sidtt_3))*sidtt_3;
 siy28hpnt_3(200,2)=(siy28hpnt_3(200,2)+siy18hpnt_3(200,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(200)=fmax(tlmin,sitvgpnt_3(200)+(y1mhvg8[199]/sicpvgpnt_3(200)+f_3)*sidtt_3);
 sitlpnt_3(200)=fmax(tlmin,sitlpnt_3(200)+y1mhl8[199]/sicplpnt_3(200)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(200,ii)=sippnt_3(200)*sicgaspnt_3(200,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(200,ii);
 }
 sipvpnt_3(200)=sippnt_3(200)-f_1;
 sidppnt_ti_3(200)=y1m8[199];
 ysirt41c(&sipvpnt_3(200),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(200)=fmax(sitvgpnt_3(200),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(200)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10201   New parameters: P, H, T, C, Fi in node: 201
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(201)=fmax(chkps[0],sippnt_3(201)+y1m8[200]*sidtt_3);
 f_2=y1mtmp[419]*siy28balpnt_3(201)+y1m8[419]*(kf1-siy28balpnt_3(201));
 sifipnt_3(201)=fmax(kf0,fmin(kf1,sifipnt_3(201)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+200]*sitvgpnt_c_3(201,ii);
  f_78+=sicgaspnt_3(201,ii);
  f_2 +=sicgaspnt_3(201,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(201);
 f_5=(simvgpnt_3(201)*y1mhvg8[200]+siy18pnt_3(201,1)*(sihvgpnt_3(201)+
   y1mhvg8[200]*sidtt_3))*sidtt_3;
 siy28hpnt_3(201,1)=(siy28hpnt_3(201,1)+siy18hpnt_3(201,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(201)*y1mhl8[200]+siy18pnt_3(201,2)*(sihlpnt_3(201)+
   y1mhl8[200]*sidtt_3))*sidtt_3;
 siy28hpnt_3(201,2)=(siy28hpnt_3(201,2)+siy18hpnt_3(201,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(201)=fmax(tlmin,sitvgpnt_3(201)+(y1mhvg8[200]/sicpvgpnt_3(201)+f_3)*sidtt_3);
 sitlpnt_3(201)=fmax(tlmin,sitlpnt_3(201)+y1mhl8[200]/sicplpnt_3(201)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(201,ii)=sippnt_3(201)*sicgaspnt_3(201,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(201,ii);
 }
 sipvpnt_3(201)=sippnt_3(201)-f_1;
 sidppnt_ti_3(201)=y1m8[200];
 ysirt41c(&sipvpnt_3(201),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(201)=fmax(sitvgpnt_3(201),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(201)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10202   New parameters: P, H, T, C, Fi in node: 202
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(202)=fmax(chkps[0],sippnt_3(202)+y1m8[201]*sidtt_3);
 f_2=y1mtmp[420]*siy28balpnt_3(202)+y1m8[420]*(kf1-siy28balpnt_3(202));
 sifipnt_3(202)=fmax(kf0,fmin(kf1,sifipnt_3(202)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+201]*sitvgpnt_c_3(202,ii);
  f_78+=sicgaspnt_3(202,ii);
  f_2 +=sicgaspnt_3(202,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(202);
 f_5=(simvgpnt_3(202)*y1mhvg8[201]+siy18pnt_3(202,1)*(sihvgpnt_3(202)+
   y1mhvg8[201]*sidtt_3))*sidtt_3;
 siy28hpnt_3(202,1)=(siy28hpnt_3(202,1)+siy18hpnt_3(202,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(202)*y1mhl8[201]+siy18pnt_3(202,2)*(sihlpnt_3(202)+
   y1mhl8[201]*sidtt_3))*sidtt_3;
 siy28hpnt_3(202,2)=(siy28hpnt_3(202,2)+siy18hpnt_3(202,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(202)=fmax(tlmin,sitvgpnt_3(202)+(y1mhvg8[201]/sicpvgpnt_3(202)+f_3)*sidtt_3);
 sitlpnt_3(202)=fmax(tlmin,sitlpnt_3(202)+y1mhl8[201]/sicplpnt_3(202)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(202,ii)=sippnt_3(202)*sicgaspnt_3(202,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(202,ii);
 }
 sipvpnt_3(202)=sippnt_3(202)-f_1;
 sidppnt_ti_3(202)=y1m8[201];
 ysirt41c(&sipvpnt_3(202),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(202)=fmax(sitvgpnt_3(202),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(202)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10203   New parameters: P, H, T, C, Fi in node: 203
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(203)=fmax(chkps[0],sippnt_3(203)+y1m8[202]*sidtt_3);
 f_2=y1mtmp[421]*siy28balpnt_3(203)+y1m8[421]*(kf1-siy28balpnt_3(203));
 sifipnt_3(203)=fmax(kf0,fmin(kf1,sifipnt_3(203)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+202]*sitvgpnt_c_3(203,ii);
  f_78+=sicgaspnt_3(203,ii);
  f_2 +=sicgaspnt_3(203,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(203);
 f_5=(simvgpnt_3(203)*y1mhvg8[202]+siy18pnt_3(203,1)*(sihvgpnt_3(203)+
   y1mhvg8[202]*sidtt_3))*sidtt_3;
 siy28hpnt_3(203,1)=(siy28hpnt_3(203,1)+siy18hpnt_3(203,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(203)*y1mhl8[202]+siy18pnt_3(203,2)*(sihlpnt_3(203)+
   y1mhl8[202]*sidtt_3))*sidtt_3;
 siy28hpnt_3(203,2)=(siy28hpnt_3(203,2)+siy18hpnt_3(203,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(203)=fmax(tlmin,sitvgpnt_3(203)+(y1mhvg8[202]/sicpvgpnt_3(203)+f_3)*sidtt_3);
 sitlpnt_3(203)=fmax(tlmin,sitlpnt_3(203)+y1mhl8[202]/sicplpnt_3(203)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(203,ii)=sippnt_3(203)*sicgaspnt_3(203,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(203,ii);
 }
 sipvpnt_3(203)=sippnt_3(203)-f_1;
 sidppnt_ti_3(203)=y1m8[202];
 ysirt41c(&sipvpnt_3(203),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(203)=fmax(sitvgpnt_3(203),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(203)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10204   New parameters: P, H, T, C, Fi in node: 204
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(204)=fmax(chkps[0],sippnt_3(204)+y1m8[203]*sidtt_3);
 f_2=y1mtmp[422]*siy28balpnt_3(204)+y1m8[422]*(kf1-siy28balpnt_3(204));
 sifipnt_3(204)=fmax(kf0,fmin(kf1,sifipnt_3(204)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+203]*sitvgpnt_c_3(204,ii);
  f_78+=sicgaspnt_3(204,ii);
  f_2 +=sicgaspnt_3(204,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(204);
 f_5=(simvgpnt_3(204)*y1mhvg8[203]+siy18pnt_3(204,1)*(sihvgpnt_3(204)+
   y1mhvg8[203]*sidtt_3))*sidtt_3;
 siy28hpnt_3(204,1)=(siy28hpnt_3(204,1)+siy18hpnt_3(204,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(204)*y1mhl8[203]+siy18pnt_3(204,2)*(sihlpnt_3(204)+
   y1mhl8[203]*sidtt_3))*sidtt_3;
 siy28hpnt_3(204,2)=(siy28hpnt_3(204,2)+siy18hpnt_3(204,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(204)=fmax(tlmin,sitvgpnt_3(204)+(y1mhvg8[203]/sicpvgpnt_3(204)+f_3)*sidtt_3);
 sitlpnt_3(204)=fmax(tlmin,sitlpnt_3(204)+y1mhl8[203]/sicplpnt_3(204)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(204,ii)=sippnt_3(204)*sicgaspnt_3(204,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(204,ii);
 }
 sipvpnt_3(204)=sippnt_3(204)-f_1;
 sidppnt_ti_3(204)=y1m8[203];
 ysirt41c(&sipvpnt_3(204),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(204)=fmax(sitvgpnt_3(204),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(204)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10205   New parameters: P, H, T, C, Fi in node: 205
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(205)=fmax(chkps[0],sippnt_3(205)+y1m8[204]*sidtt_3);
 f_2=y1mtmp[423]*siy28balpnt_3(205)+y1m8[423]*(kf1-siy28balpnt_3(205));
 sifipnt_3(205)=fmax(kf0,fmin(kf1,sifipnt_3(205)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+204]*sitvgpnt_c_3(205,ii);
  f_78+=sicgaspnt_3(205,ii);
  f_2 +=sicgaspnt_3(205,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(205);
 f_5=(simvgpnt_3(205)*y1mhvg8[204]+siy18pnt_3(205,1)*(sihvgpnt_3(205)+
   y1mhvg8[204]*sidtt_3))*sidtt_3;
 siy28hpnt_3(205,1)=(siy28hpnt_3(205,1)+siy18hpnt_3(205,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(205)*y1mhl8[204]+siy18pnt_3(205,2)*(sihlpnt_3(205)+
   y1mhl8[204]*sidtt_3))*sidtt_3;
 siy28hpnt_3(205,2)=(siy28hpnt_3(205,2)+siy18hpnt_3(205,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(205)=fmax(tlmin,sitvgpnt_3(205)+(y1mhvg8[204]/sicpvgpnt_3(205)+f_3)*sidtt_3);
 sitlpnt_3(205)=fmax(tlmin,sitlpnt_3(205)+y1mhl8[204]/sicplpnt_3(205)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(205,ii)=sippnt_3(205)*sicgaspnt_3(205,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(205,ii);
 }
 sipvpnt_3(205)=sippnt_3(205)-f_1;
 sidppnt_ti_3(205)=y1m8[204];
 ysirt41c(&sipvpnt_3(205),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(205)=fmax(sitvgpnt_3(205),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(205)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10206   New parameters: P, H, T, C, Fi in node: 206
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(206)=fmax(chkps[0],sippnt_3(206)+y1m8[205]*sidtt_3);
 f_2=y1mtmp[424]*siy28balpnt_3(206)+y1m8[424]*(kf1-siy28balpnt_3(206));
 sifipnt_3(206)=fmax(kf0,fmin(kf1,sifipnt_3(206)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+205]*sitvgpnt_c_3(206,ii);
  f_78+=sicgaspnt_3(206,ii);
  f_2 +=sicgaspnt_3(206,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(206);
 f_5=(simvgpnt_3(206)*y1mhvg8[205]+siy18pnt_3(206,1)*(sihvgpnt_3(206)+
   y1mhvg8[205]*sidtt_3))*sidtt_3;
 siy28hpnt_3(206,1)=(siy28hpnt_3(206,1)+siy18hpnt_3(206,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(206)*y1mhl8[205]+siy18pnt_3(206,2)*(sihlpnt_3(206)+
   y1mhl8[205]*sidtt_3))*sidtt_3;
 siy28hpnt_3(206,2)=(siy28hpnt_3(206,2)+siy18hpnt_3(206,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(206)=fmax(tlmin,sitvgpnt_3(206)+(y1mhvg8[205]/sicpvgpnt_3(206)+f_3)*sidtt_3);
 sitlpnt_3(206)=fmax(tlmin,sitlpnt_3(206)+y1mhl8[205]/sicplpnt_3(206)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(206,ii)=sippnt_3(206)*sicgaspnt_3(206,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(206,ii);
 }
 sipvpnt_3(206)=sippnt_3(206)-f_1;
 sidppnt_ti_3(206)=y1m8[205];
 ysirt41c(&sipvpnt_3(206),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(206)=fmax(sitvgpnt_3(206),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(206)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10207   New parameters: P, H, T, C, Fi in node: 207
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sippnt_3(207)=fmax(chkps[0],sippnt_3(207)+y1m8[206]*sidtt_3);
 f_2=y1mtmp[425]*siy28balpnt_3(207)+y1m8[425]*(kf1-siy28balpnt_3(207));
 sifipnt_3(207)=fmax(kf0,fmin(kf1,sifipnt_3(207)+f_2*sidtt_3));
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3+=y1gas8[(ii-1)*219+206]*sitvgpnt_c_3(207,ii);
  f_78+=sicgaspnt_3(207,ii);
  f_2 +=sicgaspnt_3(207,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvpnt_3(207);
 f_5=(simvgpnt_3(207)*y1mhvg8[206]+siy18pnt_3(207,1)*(sihvgpnt_3(207)+
   y1mhvg8[206]*sidtt_3))*sidtt_3;
 siy28hpnt_3(207,1)=(siy28hpnt_3(207,1)+siy18hpnt_3(207,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlpnt_3(207)*y1mhl8[206]+siy18pnt_3(207,2)*(sihlpnt_3(207)+
   y1mhl8[206]*sidtt_3))*sidtt_3;
 siy28hpnt_3(207,2)=(siy28hpnt_3(207,2)+siy18hpnt_3(207,2)*sidtt_3-f_5)*siksnap_3;
 sitvgpnt_3(207)=fmax(tlmin,sitvgpnt_3(207)+(y1mhvg8[206]/sicpvgpnt_3(207)+f_3)*sidtt_3);
 sitlpnt_3(207)=fmax(tlmin,sitlpnt_3(207)+y1mhl8[206]/sicplpnt_3(207)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgaspnt_3(207,ii)=sippnt_3(207)*sicgaspnt_3(207,ii)*rgas[ii-1]/f_2;
  f_1+=sipgaspnt_3(207,ii);
 }
 sipvpnt_3(207)=sippnt_3(207)-f_1;
 sidppnt_ti_3(207)=y1m8[206];
 ysirt41c(&sipvpnt_3(207),&chkps[0],knsv,&ll,&xx);
 sitvgpnt_3(207)=fmax(sitvgpnt_3(207),yswas4c(&chkts[0],ll,&xx)-
   chkdtmax*(kf1-sipvpnt_3(207)/chkps[knsv-1]));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10208   New parameters: P, H, T, C, Fi in tank: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(1)*sikwncvol_3(1)/(sisvolne_3(1)*sidvgvol_3(1)+kfp01);
 silphvolne_3(1)=fmin(kf1,sifilvolne_3(1)*f_1)*siztank_3(1);
 f_5=(simvgvol_3(1)*y1mhvg8[207]+siy18vol_3(1,1)*(sihvgvol_3(1)+
   y1mhvg8[207]*sidtt_3))*sidtt_3;
 siy28hvol_3(1,1)=(siy28hvol_3(1,1)+siy18hvol_3(1,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(1)*y1mhl8[207]+siy18vol_3(1,2)*(sihlvol_3(1)+
   y1mhl8[207]*sidtt_3))*sidtt_3;
 siy28hvol_3(1,2)=(siy28hvol_3(1,2)+siy18hvol_3(1,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(1)*y1mhl8[219]+siy18vol_3(1,3)*(sihlvolne_3(1)+
   y1mhl8[219]*sidtt_3))*sidtt_3;
 siy28hvol_3(1,3)=(siy28hvol_3(1,3)+siy18hvol_3(1,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(1)=fmax(kf0,fmin(kf1,sifilvolne_3(1)+y1mtmp[438]*sidtt_3));
 sifivol_3(1)=fmax(kf0,fmin(kf1-sifilvolne_3(1),sifivol_3(1)+y1mtmp[426]*sidtt_3));
 sipvol_3(1)=fmax(chkps[0],sipvol_3(1)+y1m8[207]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+207]*sitvgvol_c_3(1,ii);
  f_78+=sicgasvol_3(1,ii);
  f_2 +=sicgasvol_3(1,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(1);
 sitvgvol_3(1)+=(y1mhvg8[207]/sicpvgvol_3(1)+f_3)*sidtt_3;
 sitlvol_3(1)=fmax(tlmin,sitlvol_3(1)+y1mhl8[207]/sicplvol_3(1)*sidtt_3);
 sitlvolne_3(1)=fmax(tlmin,sitlvolne_3(1)+y1mhl8[219]/sicplvolne_3(1)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(1,ii)=sipvol_3(1)*sicgasvol_3(1,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(1,ii);
 }
 sipvvol_3(1)=sipvol_3(1)-f_1;
 ysirt41c(&sipvvol_3(1),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(1)/chkps[knsv-1]));
 sitvgvol_3(1)=fmax(sitvgvol_3(1),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(1)=y1m8[207];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsix0tj30b001_s&&(sitimerv_3(1)>4)) {
  yp:rsix0tj30b001_s=0;
  yp:fsix0tj30b001_s=yp:rsix0tj30b001_s;
  ypxfsix0tj30b001_l=silvolne_3(1);
  siksnap_3=kf1;
  sitimerv_3(1)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10209   New parameters: P, H, T, C, Fi in tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(2)*sikwncvol_3(2)/(sisvolne_3(2)*sidvgvol_3(2)+kfp01);
 silphvolne_3(2)=fmin(kf1,sifilvolne_3(2)*f_1)*siztank_3(2);
 f_5=(simvgvol_3(2)*y1mhvg8[208]+siy18vol_3(2,1)*(sihvgvol_3(2)+
   y1mhvg8[208]*sidtt_3))*sidtt_3;
 siy28hvol_3(2,1)=(siy28hvol_3(2,1)+siy18hvol_3(2,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(2)*y1mhl8[208]+siy18vol_3(2,2)*(sihlvol_3(2)+
   y1mhl8[208]*sidtt_3))*sidtt_3;
 siy28hvol_3(2,2)=(siy28hvol_3(2,2)+siy18hvol_3(2,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(2)*y1mhl8[220]+siy18vol_3(2,3)*(sihlvolne_3(2)+
   y1mhl8[220]*sidtt_3))*sidtt_3;
 siy28hvol_3(2,3)=(siy28hvol_3(2,3)+siy18hvol_3(2,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(2)=fmax(kf0,fmin(kf1,sifilvolne_3(2)+y1mtmp[439]*sidtt_3));
 sifivol_3(2)=fmax(kf0,fmin(kf1-sifilvolne_3(2),sifivol_3(2)+y1mtmp[427]*sidtt_3));
 sipvol_3(2)=fmax(chkps[0],sipvol_3(2)+y1m8[208]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+208]*sitvgvol_c_3(2,ii);
  f_78+=sicgasvol_3(2,ii);
  f_2 +=sicgasvol_3(2,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(2);
 sitvgvol_3(2)+=(y1mhvg8[208]/sicpvgvol_3(2)+f_3)*sidtt_3;
 sitlvol_3(2)=fmax(tlmin,sitlvol_3(2)+y1mhl8[208]/sicplvol_3(2)*sidtt_3);
 sitlvolne_3(2)=fmax(tlmin,sitlvolne_3(2)+y1mhl8[220]/sicplvolne_3(2)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(2,ii)=sipvol_3(2)*sicgasvol_3(2,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(2,ii);
 }
 sipvvol_3(2)=sipvol_3(2)-f_1;
 ysirt41c(&sipvvol_3(2),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(2)/chkps[knsv-1]));
 sitvgvol_3(2)=fmax(sitvgvol_3(2),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(2)=y1m8[208];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsix0tj10b001_s&&(sitimerv_3(2)>4)) {
  yp:rsix0tj10b001_s=0;
  yp:fsix0tj10b001_s=yp:rsix0tj10b001_s;
  ypxfsix0tj10b001_l=silvolne_3(2);
  siksnap_3=kf1;
  sitimerv_3(2)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10210   New parameters: P, H, T, C, Fi in tank: 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(3)*sikwncvol_3(3)/(sisvolne_3(3)*sidvgvol_3(3)+kfp01);
 silphvolne_3(3)=fmin(kf1,sifilvolne_3(3)*f_1)*siztank_3(3);
 f_5=(simvgvol_3(3)*y1mhvg8[209]+siy18vol_3(3,1)*(sihvgvol_3(3)+
   y1mhvg8[209]*sidtt_3))*sidtt_3;
 siy28hvol_3(3,1)=(siy28hvol_3(3,1)+siy18hvol_3(3,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(3)*y1mhl8[209]+siy18vol_3(3,2)*(sihlvol_3(3)+
   y1mhl8[209]*sidtt_3))*sidtt_3;
 siy28hvol_3(3,2)=(siy28hvol_3(3,2)+siy18hvol_3(3,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(3)*y1mhl8[221]+siy18vol_3(3,3)*(sihlvolne_3(3)+
   y1mhl8[221]*sidtt_3))*sidtt_3;
 siy28hvol_3(3,3)=(siy28hvol_3(3,3)+siy18hvol_3(3,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(3)=fmax(kf0,fmin(kf1,sifilvolne_3(3)+y1mtmp[440]*sidtt_3));
 sifivol_3(3)=fmax(kf0,fmin(kf1-sifilvolne_3(3),sifivol_3(3)+y1mtmp[428]*sidtt_3));
 sipvol_3(3)=fmax(chkps[0],sipvol_3(3)+y1m8[209]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+209]*sitvgvol_c_3(3,ii);
  f_78+=sicgasvol_3(3,ii);
  f_2 +=sicgasvol_3(3,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(3);
 sitvgvol_3(3)+=(y1mhvg8[209]/sicpvgvol_3(3)+f_3)*sidtt_3;
 sitlvol_3(3)=fmax(tlmin,sitlvol_3(3)+y1mhl8[209]/sicplvol_3(3)*sidtt_3);
 sitlvolne_3(3)=fmax(tlmin,sitlvolne_3(3)+y1mhl8[221]/sicplvolne_3(3)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(3,ii)=sipvol_3(3)*sicgasvol_3(3,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(3,ii);
 }
 sipvvol_3(3)=sipvol_3(3)-f_1;
 ysirt41c(&sipvvol_3(3),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(3)/chkps[knsv-1]));
 sitvgvol_3(3)=fmax(sitvgvol_3(3),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(3)=y1m8[209];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsix0tq10b001_s&&(sitimerv_3(3)>4)) {
  yp:rsix0tq10b001_s=0;
  yp:fsix0tq10b001_s=yp:rsix0tq10b001_s;
  ypxfsix0tq10b001_l=silvolne_3(3);
  siksnap_3=kf1;
  sitimerv_3(3)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10211   New parameters: P, H, T, C, Fi in tank: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(4)*sikwncvol_3(4)/(sisvolne_3(4)*sidvgvol_3(4)+kfp01);
 silphvolne_3(4)=fmin(kf1,sifilvolne_3(4)*f_1)*siztank_3(4);
 f_5=(simvgvol_3(4)*y1mhvg8[210]+siy18vol_3(4,1)*(sihvgvol_3(4)+
   y1mhvg8[210]*sidtt_3))*sidtt_3;
 siy28hvol_3(4,1)=(siy28hvol_3(4,1)+siy18hvol_3(4,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(4)*y1mhl8[210]+siy18vol_3(4,2)*(sihlvol_3(4)+
   y1mhl8[210]*sidtt_3))*sidtt_3;
 siy28hvol_3(4,2)=(siy28hvol_3(4,2)+siy18hvol_3(4,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(4)*y1mhl8[222]+siy18vol_3(4,3)*(sihlvolne_3(4)+
   y1mhl8[222]*sidtt_3))*sidtt_3;
 siy28hvol_3(4,3)=(siy28hvol_3(4,3)+siy18hvol_3(4,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(4)=fmax(kf0,fmin(kf1,sifilvolne_3(4)+y1mtmp[441]*sidtt_3));
 sifivol_3(4)=fmax(kf0,fmin(kf1-sifilvolne_3(4),sifivol_3(4)+y1mtmp[429]*sidtt_3));
 sipvol_3(4)=fmax(chkps[0],sipvol_3(4)+y1m8[210]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+210]*sitvgvol_c_3(4,ii);
  f_78+=sicgasvol_3(4,ii);
  f_2 +=sicgasvol_3(4,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(4);
 sitvgvol_3(4)+=(y1mhvg8[210]/sicpvgvol_3(4)+f_3)*sidtt_3;
 sitlvol_3(4)=fmax(tlmin,sitlvol_3(4)+y1mhl8[210]/sicplvol_3(4)*sidtt_3);
 sitlvolne_3(4)=fmax(tlmin,sitlvolne_3(4)+y1mhl8[222]/sicplvolne_3(4)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(4,ii)=sipvol_3(4)*sicgasvol_3(4,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(4,ii);
 }
 sipvvol_3(4)=sipvol_3(4)-f_1;
 ysirt41c(&sipvvol_3(4),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(4)/chkps[knsv-1]));
 sitvgvol_3(4)=fmax(sitvgvol_3(4),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(4)=y1m8[210];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsix0tq44b001_s&&(sitimerv_3(4)>4)) {
  yp:rsix0tq44b001_s=0;
  yp:fsix0tq44b001_s=yp:rsix0tq44b001_s;
  ypxfsix0tq44b001_l=silvolne_3(4);
  siksnap_3=kf1;
  sitimerv_3(4)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10212   New parameters: P, H, T, C, Fi in tank: 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(5)*sikwncvol_3(5)/(sisvolne_3(5)*sidvgvol_3(5)+kfp01);
 silphvolne_3(5)=fmin(kf1,sifilvolne_3(5)*f_1)*siztank_3(5);
 f_5=(simvgvol_3(5)*y1mhvg8[211]+siy18vol_3(5,1)*(sihvgvol_3(5)+
   y1mhvg8[211]*sidtt_3))*sidtt_3;
 siy28hvol_3(5,1)=(siy28hvol_3(5,1)+siy18hvol_3(5,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(5)*y1mhl8[211]+siy18vol_3(5,2)*(sihlvol_3(5)+
   y1mhl8[211]*sidtt_3))*sidtt_3;
 siy28hvol_3(5,2)=(siy28hvol_3(5,2)+siy18hvol_3(5,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(5)*y1mhl8[223]+siy18vol_3(5,3)*(sihlvolne_3(5)+
   y1mhl8[223]*sidtt_3))*sidtt_3;
 siy28hvol_3(5,3)=(siy28hvol_3(5,3)+siy18hvol_3(5,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(5)=fmax(kf0,fmin(kf1,sifilvolne_3(5)+y1mtmp[442]*sidtt_3));
 sifivol_3(5)=fmax(kf0,fmin(kf1-sifilvolne_3(5),sifivol_3(5)+y1mtmp[430]*sidtt_3));
 sipvol_3(5)=fmax(chkps[0],sipvol_3(5)+y1m8[211]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+211]*sitvgvol_c_3(5,ii);
  f_78+=sicgasvol_3(5,ii);
  f_2 +=sicgasvol_3(5,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(5);
 sitvgvol_3(5)+=(y1mhvg8[211]/sicpvgvol_3(5)+f_3)*sidtt_3;
 sitlvol_3(5)=fmax(tlmin,sitlvol_3(5)+y1mhl8[211]/sicplvol_3(5)*sidtt_3);
 sitlvolne_3(5)=fmax(tlmin,sitlvolne_3(5)+y1mhl8[223]/sicplvolne_3(5)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(5,ii)=sipvol_3(5)*sicgasvol_3(5,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(5,ii);
 }
 sipvvol_3(5)=sipvol_3(5)-f_1;
 ysirt41c(&sipvvol_3(5),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(5)/chkps[knsv-1]));
 sitvgvol_3(5)=fmax(sitvgvol_3(5),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(5)=y1m8[211];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsitqrestank02_s&&(sitimerv_3(5)>4)) {
  yp:rsitqrestank02_s=0;
  yp:fsitqrestank02_s=yp:rsitqrestank02_s;
  ypxfsitqrestank02_l=silvolne_3(5);
  siksnap_3=kf1;
  sitimerv_3(5)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10213   New parameters: P, H, T, C, Fi in tank: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(6)*sikwncvol_3(6)/(sisvolne_3(6)*sidvgvol_3(6)+kfp01);
 silphvolne_3(6)=fmin(kf1,sifilvolne_3(6)*f_1)*siztank_3(6);
 f_5=(simvgvol_3(6)*y1mhvg8[212]+siy18vol_3(6,1)*(sihvgvol_3(6)+
   y1mhvg8[212]*sidtt_3))*sidtt_3;
 siy28hvol_3(6,1)=(siy28hvol_3(6,1)+siy18hvol_3(6,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(6)*y1mhl8[212]+siy18vol_3(6,2)*(sihlvol_3(6)+
   y1mhl8[212]*sidtt_3))*sidtt_3;
 siy28hvol_3(6,2)=(siy28hvol_3(6,2)+siy18hvol_3(6,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(6)*y1mhl8[224]+siy18vol_3(6,3)*(sihlvolne_3(6)+
   y1mhl8[224]*sidtt_3))*sidtt_3;
 siy28hvol_3(6,3)=(siy28hvol_3(6,3)+siy18hvol_3(6,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(6)=fmax(kf0,fmin(kf1,sifilvolne_3(6)+y1mtmp[443]*sidtt_3));
 sifivol_3(6)=fmax(kf0,fmin(kf1-sifilvolne_3(6),sifivol_3(6)+y1mtmp[431]*sidtt_3));
 sipvol_3(6)=fmax(chkps[0],sipvol_3(6)+y1m8[212]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+212]*sitvgvol_c_3(6,ii);
  f_78+=sicgasvol_3(6,ii);
  f_2 +=sicgasvol_3(6,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(6);
 sitvgvol_3(6)+=(y1mhvg8[212]/sicpvgvol_3(6)+f_3)*sidtt_3;
 sitlvol_3(6)=fmax(tlmin,sitlvol_3(6)+y1mhl8[212]/sicplvol_3(6)*sidtt_3);
 sitlvolne_3(6)=fmax(tlmin,sitlvolne_3(6)+y1mhl8[224]/sicplvolne_3(6)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(6,ii)=sipvol_3(6)*sicgasvol_3(6,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(6,ii);
 }
 sipvvol_3(6)=sipvol_3(6)-f_1;
 ysirt41c(&sipvvol_3(6),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(6)/chkps[knsv-1]));
 sitvgvol_3(6)=fmax(sitvgvol_3(6),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(6)=y1m8[212];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsitqrestank01_s&&(sitimerv_3(6)>4)) {
  yp:rsitqrestank01_s=0;
  yp:fsitqrestank01_s=yp:rsitqrestank01_s;
  ypxfsitqrestank01_l=silvolne_3(6);
  siksnap_3=kf1;
  sitimerv_3(6)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10214   New parameters: P, H, T, C, Fi in tank: 7
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(7)*sikwncvol_3(7)/(sisvolne_3(7)*sidvgvol_3(7)+kfp01);
 silphvolne_3(7)=fmin(kf1,sifilvolne_3(7)*f_1)*siztank_3(7);
 f_5=(simvgvol_3(7)*y1mhvg8[213]+siy18vol_3(7,1)*(sihvgvol_3(7)+
   y1mhvg8[213]*sidtt_3))*sidtt_3;
 siy28hvol_3(7,1)=(siy28hvol_3(7,1)+siy18hvol_3(7,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(7)*y1mhl8[213]+siy18vol_3(7,2)*(sihlvol_3(7)+
   y1mhl8[213]*sidtt_3))*sidtt_3;
 siy28hvol_3(7,2)=(siy28hvol_3(7,2)+siy18hvol_3(7,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(7)*y1mhl8[225]+siy18vol_3(7,3)*(sihlvolne_3(7)+
   y1mhl8[225]*sidtt_3))*sidtt_3;
 siy28hvol_3(7,3)=(siy28hvol_3(7,3)+siy18hvol_3(7,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(7)=fmax(kf0,fmin(kf1,sifilvolne_3(7)+y1mtmp[444]*sidtt_3));
 sifivol_3(7)=fmax(kf0,fmin(kf1-sifilvolne_3(7),sifivol_3(7)+y1mtmp[432]*sidtt_3));
 sipvol_3(7)=fmax(chkps[0],sipvol_3(7)+y1m8[213]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+213]*sitvgvol_c_3(7,ii);
  f_78+=sicgasvol_3(7,ii);
  f_2 +=sicgasvol_3(7,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(7);
 sitvgvol_3(7)+=(y1mhvg8[213]/sicpvgvol_3(7)+f_3)*sidtt_3;
 sitlvol_3(7)=fmax(tlmin,sitlvol_3(7)+y1mhl8[213]/sicplvol_3(7)*sidtt_3);
 sitlvolne_3(7)=fmax(tlmin,sitlvolne_3(7)+y1mhl8[225]/sicplvolne_3(7)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(7,ii)=sipvol_3(7)*sicgasvol_3(7,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(7,ii);
 }
 sipvvol_3(7)=sipvol_3(7)-f_1;
 ysirt41c(&sipvvol_3(7),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(7)/chkps[knsv-1]));
 sitvgvol_3(7)=fmax(sitvgvol_3(7),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(7)=y1m8[213];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsix0tq20b001_s&&(sitimerv_3(7)>4)) {
  yp:rsix0tq20b001_s=0;
  yp:fsix0tq20b001_s=yp:rsix0tq20b001_s;
  ypxfsix0tq20b001_l=silvolne_3(7);
  siksnap_3=kf1;
  sitimerv_3(7)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10215   New parameters: P, H, T, C, Fi in tank: 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(8)*sikwncvol_3(8)/(sisvolne_3(8)*sidvgvol_3(8)+kfp01);
 silphvolne_3(8)=fmin(kf1,sifilvolne_3(8)*f_1)*siztank_3(8);
 f_5=(simvgvol_3(8)*y1mhvg8[214]+siy18vol_3(8,1)*(sihvgvol_3(8)+
   y1mhvg8[214]*sidtt_3))*sidtt_3;
 siy28hvol_3(8,1)=(siy28hvol_3(8,1)+siy18hvol_3(8,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(8)*y1mhl8[214]+siy18vol_3(8,2)*(sihlvol_3(8)+
   y1mhl8[214]*sidtt_3))*sidtt_3;
 siy28hvol_3(8,2)=(siy28hvol_3(8,2)+siy18hvol_3(8,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(8)*y1mhl8[226]+siy18vol_3(8,3)*(sihlvolne_3(8)+
   y1mhl8[226]*sidtt_3))*sidtt_3;
 siy28hvol_3(8,3)=(siy28hvol_3(8,3)+siy18hvol_3(8,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(8)=fmax(kf0,fmin(kf1,sifilvolne_3(8)+y1mtmp[445]*sidtt_3));
 sifivol_3(8)=fmax(kf0,fmin(kf1-sifilvolne_3(8),sifivol_3(8)+y1mtmp[433]*sidtt_3));
 sipvol_3(8)=fmax(chkps[0],sipvol_3(8)+y1m8[214]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+214]*sitvgvol_c_3(8,ii);
  f_78+=sicgasvol_3(8,ii);
  f_2 +=sicgasvol_3(8,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(8);
 sitvgvol_3(8)+=(y1mhvg8[214]/sicpvgvol_3(8)+f_3)*sidtt_3;
 sitlvol_3(8)=fmax(tlmin,sitlvol_3(8)+y1mhl8[214]/sicplvol_3(8)*sidtt_3);
 sitlvolne_3(8)=fmax(tlmin,sitlvolne_3(8)+y1mhl8[226]/sicplvolne_3(8)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(8,ii)=sipvol_3(8)*sicgasvol_3(8,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(8,ii);
 }
 sipvvol_3(8)=sipvol_3(8)-f_1;
 ysirt41c(&sipvvol_3(8),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(8)/chkps[knsv-1]));
 sitvgvol_3(8)=fmax(sitvgvol_3(8),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(8)=y1m8[214];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsix0tj20b001_s&&(sitimerv_3(8)>4)) {
  yp:rsix0tj20b001_s=0;
  yp:fsix0tj20b001_s=yp:rsix0tj20b001_s;
  ypxfsix0tj20b001_l=silvolne_3(8);
  siksnap_3=kf1;
  sitimerv_3(8)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10216   New parameters: P, H, T, C, Fi in tank: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(9)*sikwncvol_3(9)/(sisvolne_3(9)*sidvgvol_3(9)+kfp01);
 silphvolne_3(9)=fmin(kf1,sifilvolne_3(9)*f_1)*siztank_3(9);
 f_5=(simvgvol_3(9)*y1mhvg8[215]+siy18vol_3(9,1)*(sihvgvol_3(9)+
   y1mhvg8[215]*sidtt_3))*sidtt_3;
 siy28hvol_3(9,1)=(siy28hvol_3(9,1)+siy18hvol_3(9,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(9)*y1mhl8[215]+siy18vol_3(9,2)*(sihlvol_3(9)+
   y1mhl8[215]*sidtt_3))*sidtt_3;
 siy28hvol_3(9,2)=(siy28hvol_3(9,2)+siy18hvol_3(9,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(9)*y1mhl8[227]+siy18vol_3(9,3)*(sihlvolne_3(9)+
   y1mhl8[227]*sidtt_3))*sidtt_3;
 siy28hvol_3(9,3)=(siy28hvol_3(9,3)+siy18hvol_3(9,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(9)=fmax(kf0,fmin(kf1,sifilvolne_3(9)+y1mtmp[446]*sidtt_3));
 sifivol_3(9)=fmax(kf0,fmin(kf1-sifilvolne_3(9),sifivol_3(9)+y1mtmp[434]*sidtt_3));
 sipvol_3(9)=fmax(chkps[0],sipvol_3(9)+y1m8[215]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+215]*sitvgvol_c_3(9,ii);
  f_78+=sicgasvol_3(9,ii);
  f_2 +=sicgasvol_3(9,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(9);
 sitvgvol_3(9)+=(y1mhvg8[215]/sicpvgvol_3(9)+f_3)*sidtt_3;
 sitlvol_3(9)=fmax(tlmin,sitlvol_3(9)+y1mhl8[215]/sicplvol_3(9)*sidtt_3);
 sitlvolne_3(9)=fmax(tlmin,sitlvolne_3(9)+y1mhl8[227]/sicplvolne_3(9)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(9,ii)=sipvol_3(9)*sicgasvol_3(9,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(9,ii);
 }
 sipvvol_3(9)=sipvol_3(9)-f_1;
 ysirt41c(&sipvvol_3(9),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(9)/chkps[knsv-1]));
 sitvgvol_3(9)=fmax(sitvgvol_3(9),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(9)=y1m8[215];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsix0tj20b002_s&&(sitimerv_3(9)>4)) {
  yp:rsix0tj20b002_s=0;
  yp:fsix0tj20b002_s=yp:rsix0tj20b002_s;
  ypxfsix0tj20b002_l=silvolne_3(9);
  siksnap_3=kf1;
  sitimerv_3(9)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10217   New parameters: P, H, T, C, Fi in tank: 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(10)*sikwncvol_3(10)/(sisvolne_3(10)*sidvgvol_3(10)+kfp01);
 silphvolne_3(10)=fmin(kf1,sifilvolne_3(10)*f_1)*siztank_3(10);
 f_5=(simvgvol_3(10)*y1mhvg8[216]+siy18vol_3(10,1)*(sihvgvol_3(10)+
   y1mhvg8[216]*sidtt_3))*sidtt_3;
 siy28hvol_3(10,1)=(siy28hvol_3(10,1)+siy18hvol_3(10,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(10)*y1mhl8[216]+siy18vol_3(10,2)*(sihlvol_3(10)+
   y1mhl8[216]*sidtt_3))*sidtt_3;
 siy28hvol_3(10,2)=(siy28hvol_3(10,2)+siy18hvol_3(10,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(10)*y1mhl8[228]+siy18vol_3(10,3)*(sihlvolne_3(10)+
   y1mhl8[228]*sidtt_3))*sidtt_3;
 siy28hvol_3(10,3)=(siy28hvol_3(10,3)+siy18hvol_3(10,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(10)=fmax(kf0,fmin(kf1,sifilvolne_3(10)+y1mtmp[447]*sidtt_3));
 sifivol_3(10)=fmax(kf0,fmin(kf1-sifilvolne_3(10),sifivol_3(10)+y1mtmp[435]*sidtt_3));
 sipvol_3(10)=fmax(chkps[0],sipvol_3(10)+y1m8[216]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+216]*sitvgvol_c_3(10,ii);
  f_78+=sicgasvol_3(10,ii);
  f_2 +=sicgasvol_3(10,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(10);
 sitvgvol_3(10)+=(y1mhvg8[216]/sicpvgvol_3(10)+f_3)*sidtt_3;
 sitlvol_3(10)=fmax(tlmin,sitlvol_3(10)+y1mhl8[216]/sicplvol_3(10)*sidtt_3);
 sitlvolne_3(10)=fmax(tlmin,sitlvolne_3(10)+y1mhl8[228]/sicplvolne_3(10)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(10,ii)=sipvol_3(10)*sicgasvol_3(10,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(10,ii);
 }
 sipvvol_3(10)=sipvol_3(10)-f_1;
 ysirt41c(&sipvvol_3(10),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(10)/chkps[knsv-1]));
 sitvgvol_3(10)=fmax(sitvgvol_3(10),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(10)=y1m8[216];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsix0tq30b001_s&&(sitimerv_3(10)>4)) {
  yp:rsix0tq30b001_s=0;
  yp:fsix0tq30b001_s=yp:rsix0tq30b001_s;
  ypxfsix0tq30b001_l=silvolne_3(10);
  siksnap_3=kf1;
  sitimerv_3(10)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10218   New parameters: P, H, T, C, Fi in tank: 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(11)*sikwncvol_3(11)/(sisvolne_3(11)*sidvgvol_3(11)+kfp01);
 silphvolne_3(11)=fmin(kf1,sifilvolne_3(11)*f_1)*siztank_3(11);
 f_5=(simvgvol_3(11)*y1mhvg8[217]+siy18vol_3(11,1)*(sihvgvol_3(11)+
   y1mhvg8[217]*sidtt_3))*sidtt_3;
 siy28hvol_3(11,1)=(siy28hvol_3(11,1)+siy18hvol_3(11,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(11)*y1mhl8[217]+siy18vol_3(11,2)*(sihlvol_3(11)+
   y1mhl8[217]*sidtt_3))*sidtt_3;
 siy28hvol_3(11,2)=(siy28hvol_3(11,2)+siy18hvol_3(11,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(11)*y1mhl8[229]+siy18vol_3(11,3)*(sihlvolne_3(11)+
   y1mhl8[229]*sidtt_3))*sidtt_3;
 siy28hvol_3(11,3)=(siy28hvol_3(11,3)+siy18hvol_3(11,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(11)=fmax(kf0,fmin(kf1,sifilvolne_3(11)+y1mtmp[448]*sidtt_3));
 sifivol_3(11)=fmax(kf0,fmin(kf1-sifilvolne_3(11),sifivol_3(11)+y1mtmp[436]*sidtt_3));
 sipvol_3(11)=fmax(chkps[0],sipvol_3(11)+y1m8[217]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+217]*sitvgvol_c_3(11,ii);
  f_78+=sicgasvol_3(11,ii);
  f_2 +=sicgasvol_3(11,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(11);
 sitvgvol_3(11)+=(y1mhvg8[217]/sicpvgvol_3(11)+f_3)*sidtt_3;
 sitlvol_3(11)=fmax(tlmin,sitlvol_3(11)+y1mhl8[217]/sicplvol_3(11)*sidtt_3);
 sitlvolne_3(11)=fmax(tlmin,sitlvolne_3(11)+y1mhl8[229]/sicplvolne_3(11)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(11,ii)=sipvol_3(11)*sicgasvol_3(11,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(11,ii);
 }
 sipvvol_3(11)=sipvol_3(11)-f_1;
 ysirt41c(&sipvvol_3(11),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(11)/chkps[knsv-1]));
 sitvgvol_3(11)=fmax(sitvgvol_3(11),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(11)=y1m8[217];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsitqrestank003_s&&(sitimerv_3(11)>4)) {
  yp:rsitqrestank003_s=0;
  yp:fsitqrestank003_s=yp:rsitqrestank003_s;
  ypxfsitqrestank003_l=silvolne_3(11);
  siksnap_3=kf1;
  sitimerv_3(11)=0;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10219   New parameters: P, H, T, C, Fi in tank: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=kf1+sifncvol_3(12)*sikwncvol_3(12)/(sisvolne_3(12)*sidvgvol_3(12)+kfp01);
 silphvolne_3(12)=fmin(kf1,sifilvolne_3(12)*f_1)*siztank_3(12);
 f_5=(simvgvol_3(12)*y1mhvg8[218]+siy18vol_3(12,1)*(sihvgvol_3(12)+
   y1mhvg8[218]*sidtt_3))*sidtt_3;
 siy28hvol_3(12,1)=(siy28hvol_3(12,1)+siy18hvol_3(12,1)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvol_3(12)*y1mhl8[218]+siy18vol_3(12,2)*(sihlvol_3(12)+
   y1mhl8[218]*sidtt_3))*sidtt_3;
 siy28hvol_3(12,2)=(siy28hvol_3(12,2)+siy18hvol_3(12,2)*sidtt_3-f_5)*siksnap_3;
 f_5=(simlvolne_3(12)*y1mhl8[230]+siy18vol_3(12,3)*(sihlvolne_3(12)+
   y1mhl8[230]*sidtt_3))*sidtt_3;
 siy28hvol_3(12,3)=(siy28hvol_3(12,3)+siy18hvol_3(12,3)*sidtt_3-f_5)*siksnap_3;
 sifilvolne_3(12)=fmax(kf0,fmin(kf1,sifilvolne_3(12)+y1mtmp[449]*sidtt_3));
 sifivol_3(12)=fmax(kf0,fmin(kf1-sifilvolne_3(12),sifivol_3(12)+y1mtmp[437]*sidtt_3));
 sipvol_3(12)=fmax(chkps[0],sipvol_3(12)+y1m8[218]*sidtt_3);
 f_3=kf0;f_2=kf0;f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  f_3 +=y1gas8[(ii-1)*219+218]*sitvgvol_c_3(12,ii);
  f_78+=sicgasvol_3(12,ii);
  f_2 +=sicgasvol_3(12,ii)*rgas[ii-1];
 }
 f_2+=(kf1-f_78)*sirvvol_3(12);
 sitvgvol_3(12)+=(y1mhvg8[218]/sicpvgvol_3(12)+f_3)*sidtt_3;
 sitlvol_3(12)=fmax(tlmin,sitlvol_3(12)+y1mhl8[218]/sicplvol_3(12)*sidtt_3);
 sitlvolne_3(12)=fmax(tlmin,sitlvolne_3(12)+y1mhl8[230]/sicplvolne_3(12)*sidtt_3);
 f_1=kf0; for(ii=1;ii<=3;ii++) {
  sipgasvol_3(12,ii)=sipvol_3(12)*sicgasvol_3(12,ii)*rgas[ii-1]/f_2;
  f_1+=sipgasvol_3(12,ii);
 }
 sipvvol_3(12)=sipvol_3(12)-f_1;
 ysirt41c(&sipvvol_3(12),&chkps[0],knsv,&ll,&xx);
 f_6=fmax(kf0,chkdtmax*(kf1-sipvvol_3(12)/chkps[knsv-1]));
 sitvgvol_3(12)=fmax(sitvgvol_3(12),yswas4c(&chkts[0],ll,&xx)-f_6);
 sidpvol_ti_3(12)=y1m8[218];
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 // Tank level setting feedback
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 if(yp:rsitqrestank004_s&&(sitimerv_3(12)>4)) {
  yp:rsitqrestank004_s=0;
  yp:fsitqrestank004_s=yp:rsitqrestank004_s;
  ypxfsitqrestank004_l=silvolne_3(12);
  siksnap_3=kf1;
  sitimerv_3(12)=0;
 }
}

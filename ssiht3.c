/*program ssiht3 */
/*module ysirtt1c */
/*module ysirt41c */
/*module yswas4c */
/*module ysfcond6c */
/*module yshex54tc */
/*module yshex54sc */
/*module ysyhex8c */
/*module yshext9c */
/*module yshexs9c */
/*module ystm78c */
/*module yshout10c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiht3.h"
/*global sicsgasvol_3 */
/*global silvolne_3 */
/*global sizvol_3 */
/*global siztank_3 */
/*global sifivgvol_3 */
/*global sitvgvol_3 */
/*global sitlvol_3 */
/*global sitlvolne_3 */
/*global sipvol_3 */
/*global sivvol_3 */
/*global sicpvgvol_3 */
/*global sicplvol_3 */
/*global sicpvvol_3 */
/*global sitvolsp_3 */
/*global sitvols_3 */
/*global sicplvolne_3 */
/*global sidlvolne_3 */
/*global sidlvolne_t_3 */
/*global sidlvol_3 */
/*global sidlvol_t_3 */
/*global sitfivol_3 */
/*global sidvgvol_3 */
/*global sixvol_3 */
/*global sicpvol_3 */
/*global sidvgvol_t_3 */
/*global siqshvol_3 */
/*global siqshpvol_3 */
/*global sihlvol_3 */
/*global sihvgvol_3 */
/*global sippnt_3 */
/*global sifinpnt_3 */
/*global siznode_3 */
/*global sisnode_3 */
/*global sicsgaspnt_3 */
/*global sicgaspnt_3 */
/*global sipgaspnt_3 */
/*global sicxlpnt_3 */
/*global sicxvgpnt_3 */
/*global sidlpnt_t_3 */
/*global sidvgpnt_t_3 */
/*global sidlpnt_3 */
/*global sispnt_3 */
/*global sidvgpnt_3 */
/*global sikalfpnt_3 */
/*global sidpnt_3 */
/*global sitpnts_3 */
/*global sitfipnt_3 */
/*global sitpntsp_3 */
/*global siqshpnt_3 */
/*global sixpnt_3 */
/*global sihvgpnt_3 */
/*global sihpnt_3 */
/*global sihlpnt_3 */
/*global sitlpnt_3 */
/*global sitvgpnt_3 */
/*global sitmpnt_3 */
/*global siy18pnt_3 */
/*global sicsxlpnt_3 */
/*global sitpnt_3 */
/*global sifipnt_3 */
/*global sidipnt_3 */
/*global sikmcpnt_3 */
/*global sicplpnt_3 */
/*global sicppnt_3 */
/*global simpnt_3 */
/*global sicpvgpnt_3 */
/*global sirvpnt_3 */
/*global sidtt_3 */
/*global sikcond_3 */
/*global sifpntpnt1_3 */
/*global sifpntpnt2_3 */
/*global sifpp1_3 */
/*global sifpp2_3 */
/*global silmpp_3 */
/*global sidipp_3 */
/*global sispp_3 */
/*global sifipp1_3 */
/*global sifipp2_3 */
/*global sidpp1_3 */
/*global sidpp2_3 */
/*global sivw1t3qup_3 */
/*global sicw1t3ll_3 */
/*global sicw1t3lh_3 */
/*global sicw1t3q_3 */
/*global sivw1t3qdw_3 */
/*global sivw1t3tw_3 */
/*global sivw1t3pb_3 */
/*global sivw1t3pbc_3 */
/*global sivw1t3fb_3 */
/*global sicw1t3alfs_3 */
/*global sivw2t2qup_3 */
/*global sicw2t2ll_3 */
/*global sicw2t2lh_3 */
/*global sicw2t2q_3 */
/*global sivw2t2qdw_3 */
/*global sivw2t2tw_3 */
/*global sivw2t2pb_3 */
/*global sivw2t2pbc_3 */
/*global sivw2t2fb_3 */
/*global sicw2t2alfs_3 */
/*global sivw3t7qup_3 */
/*global sicw3t7ll_3 */
/*global sicw3t7lh_3 */
/*global sicw3t7q_3 */
/*global sivw3t7qdw_3 */
/*global sivw3t7tw_3 */
/*global sivw3t7pb_3 */
/*global sivw3t7pbc_3 */
/*global sivw3t7fb_3 */
/*global sicw3t7alfs_3 */
/*global sivw4t9qup_3 */
/*global sicw4t9ll_3 */
/*global sicw4t9lh_3 */
/*global sicw4t9q_3 */
/*global sivw4t9qdw_3 */
/*global sivw4t9tw_3 */
/*global sivw4t9pb_3 */
/*global sivw4t9pbc_3 */
/*global sivw4t9fb_3 */
/*global sicw4t9alfs_3 */
/*global sivw5t8qup_3 */
/*global sicw5t8ll_3 */
/*global sicw5t8lh_3 */
/*global sicw5t8q_3 */
/*global sivw5t8qdw_3 */
/*global sivw5t8tw_3 */
/*global sivw5t8pb_3 */
/*global sivw5t8pbc_3 */
/*global sivw5t8fb_3 */
/*global sicw5t8alfs_3 */
/*global sivw6t10qup_3 */
/*global sicw6t10ll_3 */
/*global sicw6t10lh_3 */
/*global sicw6t10q_3 */
/*global sivw6t10qdw_3 */
/*global sivw6t10tw_3 */
/*global sivw6t10pb_3 */
/*global sivw6t10pbc_3 */
/*global sivw6t10fb_3 */
/*global sicw6t10alfs_3 */
/*global sivw7t1qup_3 */
/*global sicw7t1ll_3 */
/*global sicw7t1lh_3 */
/*global sicw7t1q_3 */
/*global sivw7t1qdw_3 */
/*global sivw7t1tw_3 */
/*global sivw7t1pb_3 */
/*global sivw7t1pbc_3 */
/*global sivw7t1fb_3 */
/*global sicw7t1alfs_3 */
 void ssiht3(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,
  double *y1cxvg8,double *agmhvg8,double *agmhl8,double *agmg8,double *agcxl8,double *agcxvg8)
{
 /*
  *      Calculation of heat exchangers in scheme
  *
  *                   TABLE OF EQUATIONS
  *
  *  Equation: 10001  Heat Exchanger number: 1 type 6 External power
  *  Equation: 10002  Heat Exchanger number: 2 type 6 External power
  *  Equation: 10003  Heat Exchanger number: 3 type 6 External power
  *  Equation: 10004  Heat Exchanger number: 4 type 6 External power
  *  Equation: 10005  Heat Exchanger number: 5 type 6 External power
  *  Equation: 10006  Heat Exchanger number: 6 type 6 External power
  *  Equation: 10007  Heat Exchanger number: 7 type 6 External power
  */
 int i,ll;
 double xx,f_p21,f_p22,f_30,f_3,f_33,f_34,f_35,f_36,f_1,f_51,f_52,f_53,f_54,f_55,
  f_65,f_66,f_67,f_69,f_6,f_5,f_7,f_31,f_27,f_41,f_2,
  tmpgas[3],tmpimp[6],f_11,f_12,f_13,f_14;
 static double kf0=0.0,kf1=1.0,kf2=2.0,eps=1.e-8,dnorm=1000.0,kf20=20.0,
  lambdm=40.0,cpl=4200.0,rgas[3]={259.4,296.4,4150.0};
 static int igas[3]={0,1,2};
 /*
  *  Equation: 10001  H/ex type 6 External Heat number: 1 in tank: 3
  */
 f_66=sixvol_3(3)*sicpvgvol_3(3)/sicpvol_3(3);
 f_65=fmax(kf0,fmin(kf1,(silvolne_3(3)-sicw1t3ll_3)/(sicw1t3lh_3-sicw1t3ll_3)));
 sivw1t3qup_3=(kf1-f_65)*sicw1t3q_3;
 sivw1t3qdw_3=f_65*sicw1t3q_3;
 y1mhvg8[209]+=sivw1t3qup_3*f_66;
 y1mhl8[209]+=sivw1t3qup_3*(kf1-f_66);
 if(sicw1t3q_3>kf0) {
  sivw1t3tw_3=sitlvolne_3(3)+sicw1t3q_3/(sicw1t3alfs_3+kf1);
  sivw1t3pb_3=fmax(kf0,(sivw1t3tw_3-sitvolsp_3(3))/
   (sivw1t3tw_3-fmin(sitvolsp_3(3),sitlvolne_3(3))+eps));
  f_3=(fmin(sicw1t3lh_3,silvolne_3(3))+sicw1t3ll_3)/kf2;
  f_3=fmax(kf0,silvolne_3(3)-f_3);
  f_1=sivw1t3pb_3*sivw1t3qdw_3/siqshpvol_3(3);
  ysirtt1c(&sitvolsp_3(3),&chkts[0],knsv,&ll,&xx);
  f_2=yswas4c(&chkdvs[0],ll,&xx);
  sivw1t3pbc_3=ysfcond6c(&f_1,&sipvol_3(3),&sipvol_3(3),&sitvolsp_3(3),
   &f_2,&sitlvolne_3(3),&sitvolsp_3(3),&f_3,&siqshpvol_3(3),&sivvol_3(3),&siztank_3(3),
   &sipvol_3(3),&sikcond_3);
  sivw1t3fb_3=f_1*sivw1t3pbc_3;
  y1mhl8[221]+=sivw1t3qdw_3*(kf1-sivw1t3pb_3*sivw1t3pbc_3);
 }
 else {
  y1mhl8[221]+=sivw1t3qdw_3;
  sivw1t3fb_3=kf0;
 }
 /*
  *  Equation: 10002  H/ex type 6 External Heat number: 2 in tank: 2
  */
 f_66=sixvol_3(2)*sicpvgvol_3(2)/sicpvol_3(2);
 f_65=fmax(kf0,fmin(kf1,(silvolne_3(2)-sicw2t2ll_3)/(sicw2t2lh_3-sicw2t2ll_3)));
 sivw2t2qup_3=(kf1-f_65)*sicw2t2q_3;
 sivw2t2qdw_3=f_65*sicw2t2q_3;
 y1mhvg8[208]+=sivw2t2qup_3*f_66;
 y1mhl8[208]+=sivw2t2qup_3*(kf1-f_66);
 if(sicw2t2q_3>kf0) {
  sivw2t2tw_3=sitlvolne_3(2)+sicw2t2q_3/(sicw2t2alfs_3+kf1);
  sivw2t2pb_3=fmax(kf0,(sivw2t2tw_3-sitvolsp_3(2))/
   (sivw2t2tw_3-fmin(sitvolsp_3(2),sitlvolne_3(2))+eps));
  f_3=(fmin(sicw2t2lh_3,silvolne_3(2))+sicw2t2ll_3)/kf2;
  f_3=fmax(kf0,silvolne_3(2)-f_3);
  f_1=sivw2t2pb_3*sivw2t2qdw_3/siqshpvol_3(2);
  ysirtt1c(&sitvolsp_3(2),&chkts[0],knsv,&ll,&xx);
  f_2=yswas4c(&chkdvs[0],ll,&xx);
  sivw2t2pbc_3=ysfcond6c(&f_1,&sipvol_3(2),&sipvol_3(2),&sitvolsp_3(2),
   &f_2,&sitlvolne_3(2),&sitvolsp_3(2),&f_3,&siqshpvol_3(2),&sivvol_3(2),&siztank_3(2),
   &sipvol_3(2),&sikcond_3);
  sivw2t2fb_3=f_1*sivw2t2pbc_3;
  y1mhl8[220]+=sivw2t2qdw_3*(kf1-sivw2t2pb_3*sivw2t2pbc_3);
 }
 else {
  y1mhl8[220]+=sivw2t2qdw_3;
  sivw2t2fb_3=kf0;
 }
 /*
  *  Equation: 10003  H/ex type 6 External Heat number: 3 in tank: 7
  */
 f_66=sixvol_3(7)*sicpvgvol_3(7)/sicpvol_3(7);
 f_65=fmax(kf0,fmin(kf1,(silvolne_3(7)-sicw3t7ll_3)/(sicw3t7lh_3-sicw3t7ll_3)));
 sivw3t7qup_3=(kf1-f_65)*sicw3t7q_3;
 sivw3t7qdw_3=f_65*sicw3t7q_3;
 y1mhvg8[213]+=sivw3t7qup_3*f_66;
 y1mhl8[213]+=sivw3t7qup_3*(kf1-f_66);
 if(sicw3t7q_3>kf0) {
  sivw3t7tw_3=sitlvolne_3(7)+sicw3t7q_3/(sicw3t7alfs_3+kf1);
  sivw3t7pb_3=fmax(kf0,(sivw3t7tw_3-sitvolsp_3(7))/
   (sivw3t7tw_3-fmin(sitvolsp_3(7),sitlvolne_3(7))+eps));
  f_3=(fmin(sicw3t7lh_3,silvolne_3(7))+sicw3t7ll_3)/kf2;
  f_3=fmax(kf0,silvolne_3(7)-f_3);
  f_1=sivw3t7pb_3*sivw3t7qdw_3/siqshpvol_3(7);
  ysirtt1c(&sitvolsp_3(7),&chkts[0],knsv,&ll,&xx);
  f_2=yswas4c(&chkdvs[0],ll,&xx);
  sivw3t7pbc_3=ysfcond6c(&f_1,&sipvol_3(7),&sipvol_3(7),&sitvolsp_3(7),
   &f_2,&sitlvolne_3(7),&sitvolsp_3(7),&f_3,&siqshpvol_3(7),&sivvol_3(7),&siztank_3(7),
   &sipvol_3(7),&sikcond_3);
  sivw3t7fb_3=f_1*sivw3t7pbc_3;
  y1mhl8[225]+=sivw3t7qdw_3*(kf1-sivw3t7pb_3*sivw3t7pbc_3);
 }
 else {
  y1mhl8[225]+=sivw3t7qdw_3;
  sivw3t7fb_3=kf0;
 }
 /*
  *  Equation: 10004  H/ex type 6 External Heat number: 4 in tank: 9
  */
 f_66=sixvol_3(9)*sicpvgvol_3(9)/sicpvol_3(9);
 f_65=fmax(kf0,fmin(kf1,(silvolne_3(9)-sicw4t9ll_3)/(sicw4t9lh_3-sicw4t9ll_3)));
 sivw4t9qup_3=(kf1-f_65)*sicw4t9q_3;
 sivw4t9qdw_3=f_65*sicw4t9q_3;
 y1mhvg8[215]+=sivw4t9qup_3*f_66;
 y1mhl8[215]+=sivw4t9qup_3*(kf1-f_66);
 if(sicw4t9q_3>kf0) {
  sivw4t9tw_3=sitlvolne_3(9)+sicw4t9q_3/(sicw4t9alfs_3+kf1);
  sivw4t9pb_3=fmax(kf0,(sivw4t9tw_3-sitvolsp_3(9))/
   (sivw4t9tw_3-fmin(sitvolsp_3(9),sitlvolne_3(9))+eps));
  f_3=(fmin(sicw4t9lh_3,silvolne_3(9))+sicw4t9ll_3)/kf2;
  f_3=fmax(kf0,silvolne_3(9)-f_3);
  f_1=sivw4t9pb_3*sivw4t9qdw_3/siqshpvol_3(9);
  ysirtt1c(&sitvolsp_3(9),&chkts[0],knsv,&ll,&xx);
  f_2=yswas4c(&chkdvs[0],ll,&xx);
  sivw4t9pbc_3=ysfcond6c(&f_1,&sipvol_3(9),&sipvol_3(9),&sitvolsp_3(9),
   &f_2,&sitlvolne_3(9),&sitvolsp_3(9),&f_3,&siqshpvol_3(9),&sivvol_3(9),&siztank_3(9),
   &sipvol_3(9),&sikcond_3);
  sivw4t9fb_3=f_1*sivw4t9pbc_3;
  y1mhl8[227]+=sivw4t9qdw_3*(kf1-sivw4t9pb_3*sivw4t9pbc_3);
 }
 else {
  y1mhl8[227]+=sivw4t9qdw_3;
  sivw4t9fb_3=kf0;
 }
 /*
  *  Equation: 10005  H/ex type 6 External Heat number: 5 in tank: 8
  */
 f_66=sixvol_3(8)*sicpvgvol_3(8)/sicpvol_3(8);
 f_65=fmax(kf0,fmin(kf1,(silvolne_3(8)-sicw5t8ll_3)/(sicw5t8lh_3-sicw5t8ll_3)));
 sivw5t8qup_3=(kf1-f_65)*sicw5t8q_3;
 sivw5t8qdw_3=f_65*sicw5t8q_3;
 y1mhvg8[214]+=sivw5t8qup_3*f_66;
 y1mhl8[214]+=sivw5t8qup_3*(kf1-f_66);
 if(sicw5t8q_3>kf0) {
  sivw5t8tw_3=sitlvolne_3(8)+sicw5t8q_3/(sicw5t8alfs_3+kf1);
  sivw5t8pb_3=fmax(kf0,(sivw5t8tw_3-sitvolsp_3(8))/
   (sivw5t8tw_3-fmin(sitvolsp_3(8),sitlvolne_3(8))+eps));
  f_3=(fmin(sicw5t8lh_3,silvolne_3(8))+sicw5t8ll_3)/kf2;
  f_3=fmax(kf0,silvolne_3(8)-f_3);
  f_1=sivw5t8pb_3*sivw5t8qdw_3/siqshpvol_3(8);
  ysirtt1c(&sitvolsp_3(8),&chkts[0],knsv,&ll,&xx);
  f_2=yswas4c(&chkdvs[0],ll,&xx);
  sivw5t8pbc_3=ysfcond6c(&f_1,&sipvol_3(8),&sipvol_3(8),&sitvolsp_3(8),
   &f_2,&sitlvolne_3(8),&sitvolsp_3(8),&f_3,&siqshpvol_3(8),&sivvol_3(8),&siztank_3(8),
   &sipvol_3(8),&sikcond_3);
  sivw5t8fb_3=f_1*sivw5t8pbc_3;
  y1mhl8[226]+=sivw5t8qdw_3*(kf1-sivw5t8pb_3*sivw5t8pbc_3);
 }
 else {
  y1mhl8[226]+=sivw5t8qdw_3;
  sivw5t8fb_3=kf0;
 }
 /*
  *  Equation: 10006  H/ex type 6 External Heat number: 6 in tank: 10
  */
 f_66=sixvol_3(10)*sicpvgvol_3(10)/sicpvol_3(10);
 f_65=fmax(kf0,fmin(kf1,(silvolne_3(10)-sicw6t10ll_3)/(sicw6t10lh_3-sicw6t10ll_3)));
 sivw6t10qup_3=(kf1-f_65)*sicw6t10q_3;
 sivw6t10qdw_3=f_65*sicw6t10q_3;
 y1mhvg8[216]+=sivw6t10qup_3*f_66;
 y1mhl8[216]+=sivw6t10qup_3*(kf1-f_66);
 if(sicw6t10q_3>kf0) {
  sivw6t10tw_3=sitlvolne_3(10)+sicw6t10q_3/(sicw6t10alfs_3+kf1);
  sivw6t10pb_3=fmax(kf0,(sivw6t10tw_3-sitvolsp_3(10))/
   (sivw6t10tw_3-fmin(sitvolsp_3(10),sitlvolne_3(10))+eps));
  f_3=(fmin(sicw6t10lh_3,silvolne_3(10))+sicw6t10ll_3)/kf2;
  f_3=fmax(kf0,silvolne_3(10)-f_3);
  f_1=sivw6t10pb_3*sivw6t10qdw_3/siqshpvol_3(10);
  ysirtt1c(&sitvolsp_3(10),&chkts[0],knsv,&ll,&xx);
  f_2=yswas4c(&chkdvs[0],ll,&xx);
  sivw6t10pbc_3=ysfcond6c(&f_1,&sipvol_3(10),&sipvol_3(10),&sitvolsp_3(10),
   &f_2,&sitlvolne_3(10),&sitvolsp_3(10),&f_3,&siqshpvol_3(10),&sivvol_3(10),&siztank_3(10),
   &sipvol_3(10),&sikcond_3);
  sivw6t10fb_3=f_1*sivw6t10pbc_3;
  y1mhl8[228]+=sivw6t10qdw_3*(kf1-sivw6t10pb_3*sivw6t10pbc_3);
 }
 else {
  y1mhl8[228]+=sivw6t10qdw_3;
  sivw6t10fb_3=kf0;
 }
 /*
  *  Equation: 10007  H/ex type 6 External Heat number: 7 in tank: 1
  */
 f_66=sixvol_3(1)*sicpvgvol_3(1)/sicpvol_3(1);
 f_65=fmax(kf0,fmin(kf1,(silvolne_3(1)-sicw7t1ll_3)/(sicw7t1lh_3-sicw7t1ll_3)));
 sivw7t1qup_3=(kf1-f_65)*sicw7t1q_3;
 sivw7t1qdw_3=f_65*sicw7t1q_3;
 y1mhvg8[207]+=sivw7t1qup_3*f_66;
 y1mhl8[207]+=sivw7t1qup_3*(kf1-f_66);
 if(sicw7t1q_3>kf0) {
  sivw7t1tw_3=sitlvolne_3(1)+sicw7t1q_3/(sicw7t1alfs_3+kf1);
  sivw7t1pb_3=fmax(kf0,(sivw7t1tw_3-sitvolsp_3(1))/
   (sivw7t1tw_3-fmin(sitvolsp_3(1),sitlvolne_3(1))+eps));
  f_3=(fmin(sicw7t1lh_3,silvolne_3(1))+sicw7t1ll_3)/kf2;
  f_3=fmax(kf0,silvolne_3(1)-f_3);
  f_1=sivw7t1pb_3*sivw7t1qdw_3/siqshpvol_3(1);
  ysirtt1c(&sitvolsp_3(1),&chkts[0],knsv,&ll,&xx);
  f_2=yswas4c(&chkdvs[0],ll,&xx);
  sivw7t1pbc_3=ysfcond6c(&f_1,&sipvol_3(1),&sipvol_3(1),&sitvolsp_3(1),
   &f_2,&sitlvolne_3(1),&sitvolsp_3(1),&f_3,&siqshpvol_3(1),&sivvol_3(1),&siztank_3(1),
   &sipvol_3(1),&sikcond_3);
  sivw7t1fb_3=f_1*sivw7t1pbc_3;
  y1mhl8[219]+=sivw7t1qdw_3*(kf1-sivw7t1pb_3*sivw7t1pbc_3);
 }
 else {
  y1mhl8[219]+=sivw7t1qdw_3;
  sivw7t1fb_3=kf0;
 }
}

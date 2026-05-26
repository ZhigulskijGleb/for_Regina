/*program ssiintfv3 */
/*module ysirtt1c */
/*module yswas4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiintfv3.h"
/*global sidtt_3 */
/*global sikmbal_3 */
/*global sikcxliq_3 */
/*global sipvol_3 */
/*global sivvol_3 */
/*global sipvvol_3 */
/*global simvgvol_3 */
/*global simlvol_3 */
/*global sihvvol_3 */
/*global sicpvvol_3 */
/*global simlvolne_3 */
/*global sifilvolne_3 */
/*global sicsxlvol_3 */
/*global sicxvgvol_3 */
/*global sicxlvol_3 */
/*global sicsxlvolne_3 */
/*global sicxlvolne_3 */
/*global sicpvgvol_3 */
/*global sicplvol_3 */
/*global sicpvol_3 */
/*global sicplvolne_3 */
/*global sitvols_3 */
/*global sitvolsp_3 */
/*global sitlvol_3 */
/*global sitvgvol_3 */
/*global sitlvolne_3 */
/*global silvolne_3 */
/*global sidlvolne_3 */
/*global sihlvol_3 */
/*global sihlvolne_3 */
/*global sihvgvol_3 */
/*global sihvvols_3 */
/*global sihvvolsp_3 */
/*global sihlvols_3 */
/*global sihlvolsp_3 */
/*global sifivgvol_3 */
/*global sifivol_3 */
/*global sixvol_3 */
/*global sicsgasvol_3 */
/*global sicgasvol_3 */
/*global simgasvol_3 */
/*global sitvol_ps_3 */
/*global sifvol_3 */
/*global sidfvol_3 */
/*global sikyvol_3 */
/*global sikfvol_3 */
/*global sipfvol_3 */
/*global sifinvol_3 */
/*global sifncvol_3 */
/*global sicmpvolne_3 */
/*global siflvolup_3 */
/*global siflvoldwn_3 */
/*global siy18vol_3 */
/*global siy18xlvolne_3 */
/*global simxlvolne_3 */
/*global siy18gasvol_3 */
/*global siy18hvol_3 */
/*global siy28hvol_3 */
/*global siy28gasvol_3 */
/*global siy28xlvolne_3 */
/*global sidpvol_ti_3 */
/*global siddmvol_3 */
/*global siy28delvol_3 */
/*global sivw7t1fb_3 */
/*global sivw2t2fb_3 */
/*global sivw1t3fb_3 */
/*global sivw3t7fb_3 */
/*global sivw5t8fb_3 */
/*global sivw4t9fb_3 */
/*global sivw6t10fb_3 */
/*global sikhbal_3 */
static void yspfvolc(int,int,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *);
static void ysyvolc(int,int,int,int,int,int,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,int,int,int);
 void ssiintfv3(double *y1mtmp,double *y1mhvg8,double *y1mhl8,double *y1gas8,
   double *y1cxl8,double *y1cxvg8,double *agmhvg8,double *agmhl8,double *agmg8,
   double *agcxl8,double *agcxvg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of heat-mass transfer processes in tanks
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ll,ii;
 double xx,f_1,f_3,f_4,f_5,f_44,f_v,f_w,f_wne;
 static double kf0=0.0,kf1=1.0,kepsi5=1.e-5,kfp5=0.5,k_y2=0.001;
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 1 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(1)*(kf1-sicsxlvol_3(1));
 f_wne=simlvolne_3(1)*(kf1-sicsxlvolne_3(1));
 f_v=simvgvol_3(1)*(kf1-sicsgasvol_3(1));
 yspfvolc(12,0,&sidtt_3,&sipvvol_3(1),&sipvol_3(1),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(1),&sicplvol_3(1),&sicplvolne_3(1),&sitvols_3(1),
  &sitvgvol_3(1),&sitlvol_3(1),&sitlvolne_3(1),&silvolne_3(1),&sidlvolne_3(1),
  &sihlvol_3(1),&sihlvolne_3(1),&sihvvols_3(1),&sihlvols_3(1),&sihlvolsp_3(1),
  &sifivgvol_3(1),&sifivol_3(1),&sixvol_3(1),&sitvol_ps_3(1),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(1,1),&y1mtmp[207],&y1mtmp[426],&y1mtmp[438],&y1mhvg8[207],&agmhvg8[706],
  &y1mhl8[207],&y1mhl8[219],&agmhl8[736],&agmhl8[799]);
 f_4=sikyvol_3(5)*sikfvol_3(1,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(1)/sidtt_3*
   sicplvol_3(1)*sixvol_3(1)*sicpvgvol_3(1)/sicpvol_3(1);
 sifvol_3(1,10)=f_4*(sitvgvol_3(1)-sitlvol_3(1));
 f_1=kf0; f_3=kf0;
 f_1+=sivw7t1fb_3;
 sifncvol_3(1)+=f_1+sifvol_3(1,8);
 ysyvolc(0,207,207,219,3,6,&agmhl8[798],&agcxl8[798],&agmhl8[737],&agcxl8[737],
  &y1mhvg8[207],&agmhvg8[706],&y1mhl8[207],&agmhl8[736],&y1mhl8[219],&agmhl8[799],
  &agcxl8[736],&agcxvg8[706],&agcxl8[799],y1gas8,&agmg8[706],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(1),&sihvgvol_3(1),&sihlvol_3(1),
  &sihlvolne_3(1),&sihvvols_3(1),&sihlvols_3(1),&siflvoldwn_3(1),&sicpvgvol_3(1),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(1),
  &sihvvol_3(1),&sicpvvol_3(1),&f_1,&f_3,&sihlvolsp_3(1),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(1,ii)=y1cxl8[231*(ii-1)+219]+siy18vol_3(1,3)*sicxlvolne_3(1,ii);
  f_44=sikmbal_3*simxlvolne_3(1,ii)/(fabs(siy28xlvolne_3(1,ii))+simxlvolne_3(1,ii)+kepsi5);
  y1cxl8[231*(ii-1)+219]+=siy28xlvolne_3(1,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(1,ii)=y1gas8[219*(ii-1)+207]+siy18vol_3(1,1)*sicgasvol_3(1,ii);
  f_44=sikmbal_3*simgasvol_3(1,ii)/(fabs(siy28gasvol_3(1,ii))+simgasvol_3(1,ii)+kepsi5);
  y1gas8[219*(ii-1)+207]+=siy28gasvol_3(1,ii)*siy28delvol_3(1)*f_44/sidtt_3;
 }
 y1mhvg8[207]+=sidpvol_ti_3(1)*sivvol_3(1)*sifivol_3(1)*sicmpvolne_3(1);
 siy18hvol_3(1,1)=y1mhvg8[207]+siy18vol_3(1,1)*sihvgvol_3(1);
 siy18hvol_3(1,2)=y1mhl8[207]+siy18vol_3(1,2)*sihlvol_3(1);
 siy18hvol_3(1,3)=y1mhl8[219]+siy18vol_3(1,3)*sihlvolne_3(1);
 f_1=siy28hvol_3(1,1)*sikhbal_3;
 y1mhvg8[207]+=f_1*sifivol_3(1)/(sifivol_3(1)+kepsi5);
 agmhvg8[706]+=fabs(f_1)/sihvgvol_3(1)+f_4/sicpvgvol_3(1)*sidtt_3;
 f_1=siy28hvol_3(1,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(1)-sifilvolne_3(1));
 y1mhl8[207]+=f_1*f_44/(f_44+k_y2);
 agmhl8[736]+=fabs(f_1)/(sicplvol_3(1)*sitlvol_3(1))+f_4/sicplvol_3(1)*sidtt_3;
 f_1=siy28hvol_3(1,3)*sikhbal_3;
 y1mhl8[219]+=f_1*sifilvolne_3(1)/(sifilvolne_3(1)+kepsi5);
 agmhl8[799]+=fabs(f_1)/(sicplvolne_3(1)*sitlvolne_3(1));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 2 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(2)*(kf1-sicsxlvol_3(2));
 f_wne=simlvolne_3(2)*(kf1-sicsxlvolne_3(2));
 f_v=simvgvol_3(2)*(kf1-sicsgasvol_3(2));
 yspfvolc(12,1,&sidtt_3,&sipvvol_3(2),&sipvol_3(2),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(2),&sicplvol_3(2),&sicplvolne_3(2),&sitvols_3(2),
  &sitvgvol_3(2),&sitlvol_3(2),&sitlvolne_3(2),&silvolne_3(2),&sidlvolne_3(2),
  &sihlvol_3(2),&sihlvolne_3(2),&sihvvols_3(2),&sihlvols_3(2),&sihlvolsp_3(2),
  &sifivgvol_3(2),&sifivol_3(2),&sixvol_3(2),&sitvol_ps_3(2),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(2,1),&y1mtmp[208],&y1mtmp[427],&y1mtmp[439],&y1mhvg8[208],&agmhvg8[710],
  &y1mhl8[208],&y1mhl8[220],&agmhl8[741],&agmhl8[804]);
 f_4=sikyvol_3(5)*sikfvol_3(2,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(2)/sidtt_3*
   sicplvol_3(2)*sixvol_3(2)*sicpvgvol_3(2)/sicpvol_3(2);
 sifvol_3(2,10)=f_4*(sitvgvol_3(2)-sitlvol_3(2));
 f_1=kf0; f_3=kf0;
 f_1+=sivw2t2fb_3;
 sifncvol_3(2)+=f_1+sifvol_3(2,8);
 ysyvolc(1,208,208,220,3,6,&agmhl8[803],&agcxl8[803],&agmhl8[742],&agcxl8[742],
  &y1mhvg8[208],&agmhvg8[710],&y1mhl8[208],&agmhl8[741],&y1mhl8[220],&agmhl8[804],
  &agcxl8[741],&agcxvg8[710],&agcxl8[804],y1gas8,&agmg8[710],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(2),&sihvgvol_3(2),&sihlvol_3(2),
  &sihlvolne_3(2),&sihvvols_3(2),&sihlvols_3(2),&siflvoldwn_3(2),&sicpvgvol_3(2),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(2),
  &sihvvol_3(2),&sicpvvol_3(2),&f_1,&f_3,&sihlvolsp_3(2),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(2,ii)=y1cxl8[231*(ii-1)+220]+siy18vol_3(2,3)*sicxlvolne_3(2,ii);
  f_44=sikmbal_3*simxlvolne_3(2,ii)/(fabs(siy28xlvolne_3(2,ii))+simxlvolne_3(2,ii)+kepsi5);
  y1cxl8[231*(ii-1)+220]+=siy28xlvolne_3(2,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(2,ii)=y1gas8[219*(ii-1)+208]+siy18vol_3(2,1)*sicgasvol_3(2,ii);
  f_44=sikmbal_3*simgasvol_3(2,ii)/(fabs(siy28gasvol_3(2,ii))+simgasvol_3(2,ii)+kepsi5);
  y1gas8[219*(ii-1)+208]+=siy28gasvol_3(2,ii)*siy28delvol_3(2)*f_44/sidtt_3;
 }
 y1mhvg8[208]+=sidpvol_ti_3(2)*sivvol_3(2)*sifivol_3(2)*sicmpvolne_3(2);
 siy18hvol_3(2,1)=y1mhvg8[208]+siy18vol_3(2,1)*sihvgvol_3(2);
 siy18hvol_3(2,2)=y1mhl8[208]+siy18vol_3(2,2)*sihlvol_3(2);
 siy18hvol_3(2,3)=y1mhl8[220]+siy18vol_3(2,3)*sihlvolne_3(2);
 f_1=siy28hvol_3(2,1)*sikhbal_3;
 y1mhvg8[208]+=f_1*sifivol_3(2)/(sifivol_3(2)+kepsi5);
 agmhvg8[710]+=fabs(f_1)/sihvgvol_3(2)+f_4/sicpvgvol_3(2)*sidtt_3;
 f_1=siy28hvol_3(2,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(2)-sifilvolne_3(2));
 y1mhl8[208]+=f_1*f_44/(f_44+k_y2);
 agmhl8[741]+=fabs(f_1)/(sicplvol_3(2)*sitlvol_3(2))+f_4/sicplvol_3(2)*sidtt_3;
 f_1=siy28hvol_3(2,3)*sikhbal_3;
 y1mhl8[220]+=f_1*sifilvolne_3(2)/(sifilvolne_3(2)+kepsi5);
 agmhl8[804]+=fabs(f_1)/(sicplvolne_3(2)*sitlvolne_3(2));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 3 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(3)*(kf1-sicsxlvol_3(3));
 f_wne=simlvolne_3(3)*(kf1-sicsxlvolne_3(3));
 f_v=simvgvol_3(3)*(kf1-sicsgasvol_3(3));
 yspfvolc(12,2,&sidtt_3,&sipvvol_3(3),&sipvol_3(3),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(3),&sicplvol_3(3),&sicplvolne_3(3),&sitvols_3(3),
  &sitvgvol_3(3),&sitlvol_3(3),&sitlvolne_3(3),&silvolne_3(3),&sidlvolne_3(3),
  &sihlvol_3(3),&sihlvolne_3(3),&sihvvols_3(3),&sihlvols_3(3),&sihlvolsp_3(3),
  &sifivgvol_3(3),&sifivol_3(3),&sixvol_3(3),&sitvol_ps_3(3),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(3,1),&y1mtmp[209],&y1mtmp[428],&y1mtmp[440],&y1mhvg8[209],&agmhvg8[713],
  &y1mhl8[209],&y1mhl8[221],&agmhl8[745],&agmhl8[808]);
 f_4=sikyvol_3(5)*sikfvol_3(3,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(3)/sidtt_3*
   sicplvol_3(3)*sixvol_3(3)*sicpvgvol_3(3)/sicpvol_3(3);
 sifvol_3(3,10)=f_4*(sitvgvol_3(3)-sitlvol_3(3));
 f_1=kf0; f_3=kf0;
 f_1+=sivw1t3fb_3;
 sifncvol_3(3)+=f_1+sifvol_3(3,8);
 ysyvolc(2,209,209,221,3,6,&agmhl8[807],&agcxl8[807],&agmhl8[746],&agcxl8[746],
  &y1mhvg8[209],&agmhvg8[713],&y1mhl8[209],&agmhl8[745],&y1mhl8[221],&agmhl8[808],
  &agcxl8[745],&agcxvg8[713],&agcxl8[808],y1gas8,&agmg8[713],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(3),&sihvgvol_3(3),&sihlvol_3(3),
  &sihlvolne_3(3),&sihvvols_3(3),&sihlvols_3(3),&siflvoldwn_3(3),&sicpvgvol_3(3),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(3),
  &sihvvol_3(3),&sicpvvol_3(3),&f_1,&f_3,&sihlvolsp_3(3),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(3,ii)=y1cxl8[231*(ii-1)+221]+siy18vol_3(3,3)*sicxlvolne_3(3,ii);
  f_44=sikmbal_3*simxlvolne_3(3,ii)/(fabs(siy28xlvolne_3(3,ii))+simxlvolne_3(3,ii)+kepsi5);
  y1cxl8[231*(ii-1)+221]+=siy28xlvolne_3(3,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(3,ii)=y1gas8[219*(ii-1)+209]+siy18vol_3(3,1)*sicgasvol_3(3,ii);
  f_44=sikmbal_3*simgasvol_3(3,ii)/(fabs(siy28gasvol_3(3,ii))+simgasvol_3(3,ii)+kepsi5);
  y1gas8[219*(ii-1)+209]+=siy28gasvol_3(3,ii)*siy28delvol_3(3)*f_44/sidtt_3;
 }
 y1mhvg8[209]+=sidpvol_ti_3(3)*sivvol_3(3)*sifivol_3(3)*sicmpvolne_3(3);
 siy18hvol_3(3,1)=y1mhvg8[209]+siy18vol_3(3,1)*sihvgvol_3(3);
 siy18hvol_3(3,2)=y1mhl8[209]+siy18vol_3(3,2)*sihlvol_3(3);
 siy18hvol_3(3,3)=y1mhl8[221]+siy18vol_3(3,3)*sihlvolne_3(3);
 f_1=siy28hvol_3(3,1)*sikhbal_3;
 y1mhvg8[209]+=f_1*sifivol_3(3)/(sifivol_3(3)+kepsi5);
 agmhvg8[713]+=fabs(f_1)/sihvgvol_3(3)+f_4/sicpvgvol_3(3)*sidtt_3;
 f_1=siy28hvol_3(3,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(3)-sifilvolne_3(3));
 y1mhl8[209]+=f_1*f_44/(f_44+k_y2);
 agmhl8[745]+=fabs(f_1)/(sicplvol_3(3)*sitlvol_3(3))+f_4/sicplvol_3(3)*sidtt_3;
 f_1=siy28hvol_3(3,3)*sikhbal_3;
 y1mhl8[221]+=f_1*sifilvolne_3(3)/(sifilvolne_3(3)+kepsi5);
 agmhl8[808]+=fabs(f_1)/(sicplvolne_3(3)*sitlvolne_3(3));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 4 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(4)*(kf1-sicsxlvol_3(4));
 f_wne=simlvolne_3(4)*(kf1-sicsxlvolne_3(4));
 f_v=simvgvol_3(4)*(kf1-sicsgasvol_3(4));
 yspfvolc(12,3,&sidtt_3,&sipvvol_3(4),&sipvol_3(4),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(4),&sicplvol_3(4),&sicplvolne_3(4),&sitvols_3(4),
  &sitvgvol_3(4),&sitlvol_3(4),&sitlvolne_3(4),&silvolne_3(4),&sidlvolne_3(4),
  &sihlvol_3(4),&sihlvolne_3(4),&sihvvols_3(4),&sihlvols_3(4),&sihlvolsp_3(4),
  &sifivgvol_3(4),&sifivol_3(4),&sixvol_3(4),&sitvol_ps_3(4),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(4,1),&y1mtmp[210],&y1mtmp[429],&y1mtmp[441],&y1mhvg8[210],&agmhvg8[715],
  &y1mhl8[210],&y1mhl8[222],&agmhl8[748],&agmhl8[811]);
 f_4=sikyvol_3(5)*sikfvol_3(4,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(4)/sidtt_3*
   sicplvol_3(4)*sixvol_3(4)*sicpvgvol_3(4)/sicpvol_3(4);
 sifvol_3(4,10)=f_4*(sitvgvol_3(4)-sitlvol_3(4));
 f_1=kf0; f_3=kf0;
 sifncvol_3(4)+=f_1+sifvol_3(4,8);
 ysyvolc(3,210,210,222,3,6,&agmhl8[810],&agcxl8[810],&agmhl8[749],&agcxl8[749],
  &y1mhvg8[210],&agmhvg8[715],&y1mhl8[210],&agmhl8[748],&y1mhl8[222],&agmhl8[811],
  &agcxl8[748],&agcxvg8[715],&agcxl8[811],y1gas8,&agmg8[715],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(4),&sihvgvol_3(4),&sihlvol_3(4),
  &sihlvolne_3(4),&sihvvols_3(4),&sihlvols_3(4),&siflvoldwn_3(4),&sicpvgvol_3(4),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(4),
  &sihvvol_3(4),&sicpvvol_3(4),&f_1,&f_3,&sihlvolsp_3(4),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(4,ii)=y1cxl8[231*(ii-1)+222]+siy18vol_3(4,3)*sicxlvolne_3(4,ii);
  f_44=sikmbal_3*simxlvolne_3(4,ii)/(fabs(siy28xlvolne_3(4,ii))+simxlvolne_3(4,ii)+kepsi5);
  y1cxl8[231*(ii-1)+222]+=siy28xlvolne_3(4,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(4,ii)=y1gas8[219*(ii-1)+210]+siy18vol_3(4,1)*sicgasvol_3(4,ii);
  f_44=sikmbal_3*simgasvol_3(4,ii)/(fabs(siy28gasvol_3(4,ii))+simgasvol_3(4,ii)+kepsi5);
  y1gas8[219*(ii-1)+210]+=siy28gasvol_3(4,ii)*siy28delvol_3(4)*f_44/sidtt_3;
 }
 y1mhvg8[210]+=sidpvol_ti_3(4)*sivvol_3(4)*sifivol_3(4)*sicmpvolne_3(4);
 siy18hvol_3(4,1)=y1mhvg8[210]+siy18vol_3(4,1)*sihvgvol_3(4);
 siy18hvol_3(4,2)=y1mhl8[210]+siy18vol_3(4,2)*sihlvol_3(4);
 siy18hvol_3(4,3)=y1mhl8[222]+siy18vol_3(4,3)*sihlvolne_3(4);
 f_1=siy28hvol_3(4,1)*sikhbal_3;
 y1mhvg8[210]+=f_1*sifivol_3(4)/(sifivol_3(4)+kepsi5);
 agmhvg8[715]+=fabs(f_1)/sihvgvol_3(4)+f_4/sicpvgvol_3(4)*sidtt_3;
 f_1=siy28hvol_3(4,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(4)-sifilvolne_3(4));
 y1mhl8[210]+=f_1*f_44/(f_44+k_y2);
 agmhl8[748]+=fabs(f_1)/(sicplvol_3(4)*sitlvol_3(4))+f_4/sicplvol_3(4)*sidtt_3;
 f_1=siy28hvol_3(4,3)*sikhbal_3;
 y1mhl8[222]+=f_1*sifilvolne_3(4)/(sifilvolne_3(4)+kepsi5);
 agmhl8[811]+=fabs(f_1)/(sicplvolne_3(4)*sitlvolne_3(4));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 5 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(5)*(kf1-sicsxlvol_3(5));
 f_wne=simlvolne_3(5)*(kf1-sicsxlvolne_3(5));
 f_v=simvgvol_3(5)*(kf1-sicsgasvol_3(5));
 yspfvolc(12,4,&sidtt_3,&sipvvol_3(5),&sipvol_3(5),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(5),&sicplvol_3(5),&sicplvolne_3(5),&sitvols_3(5),
  &sitvgvol_3(5),&sitlvol_3(5),&sitlvolne_3(5),&silvolne_3(5),&sidlvolne_3(5),
  &sihlvol_3(5),&sihlvolne_3(5),&sihvvols_3(5),&sihlvols_3(5),&sihlvolsp_3(5),
  &sifivgvol_3(5),&sifivol_3(5),&sixvol_3(5),&sitvol_ps_3(5),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(5,1),&y1mtmp[211],&y1mtmp[430],&y1mtmp[442],&y1mhvg8[211],&agmhvg8[719],
  &y1mhl8[211],&y1mhl8[223],&agmhl8[753],&agmhl8[817]);
 f_4=sikyvol_3(5)*sikfvol_3(5,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(5)/sidtt_3*
   sicplvol_3(5)*sixvol_3(5)*sicpvgvol_3(5)/sicpvol_3(5);
 sifvol_3(5,10)=f_4*(sitvgvol_3(5)-sitlvol_3(5));
 f_1=kf0; f_3=kf0;
 sifncvol_3(5)+=f_1+sifvol_3(5,8);
 ysyvolc(4,211,211,223,3,6,&agmhl8[815],&agcxl8[815],&agmhl8[755],&agcxl8[755],
  &y1mhvg8[211],&agmhvg8[719],&y1mhl8[211],&agmhl8[753],&y1mhl8[223],&agmhl8[817],
  &agcxl8[753],&agcxvg8[719],&agcxl8[817],y1gas8,&agmg8[719],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(5),&sihvgvol_3(5),&sihlvol_3(5),
  &sihlvolne_3(5),&sihvvols_3(5),&sihlvols_3(5),&siflvoldwn_3(5),&sicpvgvol_3(5),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(5),
  &sihvvol_3(5),&sicpvvol_3(5),&f_1,&f_3,&sihlvolsp_3(5),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(5,ii)=y1cxl8[231*(ii-1)+223]+siy18vol_3(5,3)*sicxlvolne_3(5,ii);
  f_44=sikmbal_3*simxlvolne_3(5,ii)/(fabs(siy28xlvolne_3(5,ii))+simxlvolne_3(5,ii)+kepsi5);
  y1cxl8[231*(ii-1)+223]+=siy28xlvolne_3(5,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(5,ii)=y1gas8[219*(ii-1)+211]+siy18vol_3(5,1)*sicgasvol_3(5,ii);
  f_44=sikmbal_3*simgasvol_3(5,ii)/(fabs(siy28gasvol_3(5,ii))+simgasvol_3(5,ii)+kepsi5);
  y1gas8[219*(ii-1)+211]+=siy28gasvol_3(5,ii)*siy28delvol_3(5)*f_44/sidtt_3;
 }
 y1mhvg8[211]+=sidpvol_ti_3(5)*sivvol_3(5)*sifivol_3(5)*sicmpvolne_3(5);
 siy18hvol_3(5,1)=y1mhvg8[211]+siy18vol_3(5,1)*sihvgvol_3(5);
 siy18hvol_3(5,2)=y1mhl8[211]+siy18vol_3(5,2)*sihlvol_3(5);
 siy18hvol_3(5,3)=y1mhl8[223]+siy18vol_3(5,3)*sihlvolne_3(5);
 f_1=siy28hvol_3(5,1)*sikhbal_3;
 y1mhvg8[211]+=f_1*sifivol_3(5)/(sifivol_3(5)+kepsi5);
 agmhvg8[719]+=fabs(f_1)/sihvgvol_3(5)+f_4/sicpvgvol_3(5)*sidtt_3;
 f_1=siy28hvol_3(5,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(5)-sifilvolne_3(5));
 y1mhl8[211]+=f_1*f_44/(f_44+k_y2);
 agmhl8[753]+=fabs(f_1)/(sicplvol_3(5)*sitlvol_3(5))+f_4/sicplvol_3(5)*sidtt_3;
 f_1=siy28hvol_3(5,3)*sikhbal_3;
 y1mhl8[223]+=f_1*sifilvolne_3(5)/(sifilvolne_3(5)+kepsi5);
 agmhl8[817]+=fabs(f_1)/(sicplvolne_3(5)*sitlvolne_3(5));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 6 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(6)*(kf1-sicsxlvol_3(6));
 f_wne=simlvolne_3(6)*(kf1-sicsxlvolne_3(6));
 f_v=simvgvol_3(6)*(kf1-sicsgasvol_3(6));
 yspfvolc(12,5,&sidtt_3,&sipvvol_3(6),&sipvol_3(6),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(6),&sicplvol_3(6),&sicplvolne_3(6),&sitvols_3(6),
  &sitvgvol_3(6),&sitlvol_3(6),&sitlvolne_3(6),&silvolne_3(6),&sidlvolne_3(6),
  &sihlvol_3(6),&sihlvolne_3(6),&sihvvols_3(6),&sihlvols_3(6),&sihlvolsp_3(6),
  &sifivgvol_3(6),&sifivol_3(6),&sixvol_3(6),&sitvol_ps_3(6),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(6,1),&y1mtmp[212],&y1mtmp[431],&y1mtmp[443],&y1mhvg8[212],&agmhvg8[725],
  &y1mhl8[212],&y1mhl8[224],&agmhl8[761],&agmhl8[825]);
 f_4=sikyvol_3(5)*sikfvol_3(6,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(6)/sidtt_3*
   sicplvol_3(6)*sixvol_3(6)*sicpvgvol_3(6)/sicpvol_3(6);
 sifvol_3(6,10)=f_4*(sitvgvol_3(6)-sitlvol_3(6));
 f_1=kf0; f_3=kf0;
 sifncvol_3(6)+=f_1+sifvol_3(6,8);
 ysyvolc(5,212,212,224,3,6,&agmhl8[823],&agcxl8[823],&agmhl8[763],&agcxl8[763],
  &y1mhvg8[212],&agmhvg8[725],&y1mhl8[212],&agmhl8[761],&y1mhl8[224],&agmhl8[825],
  &agcxl8[761],&agcxvg8[725],&agcxl8[825],y1gas8,&agmg8[725],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(6),&sihvgvol_3(6),&sihlvol_3(6),
  &sihlvolne_3(6),&sihvvols_3(6),&sihlvols_3(6),&siflvoldwn_3(6),&sicpvgvol_3(6),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(6),
  &sihvvol_3(6),&sicpvvol_3(6),&f_1,&f_3,&sihlvolsp_3(6),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(6,ii)=y1cxl8[231*(ii-1)+224]+siy18vol_3(6,3)*sicxlvolne_3(6,ii);
  f_44=sikmbal_3*simxlvolne_3(6,ii)/(fabs(siy28xlvolne_3(6,ii))+simxlvolne_3(6,ii)+kepsi5);
  y1cxl8[231*(ii-1)+224]+=siy28xlvolne_3(6,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(6,ii)=y1gas8[219*(ii-1)+212]+siy18vol_3(6,1)*sicgasvol_3(6,ii);
  f_44=sikmbal_3*simgasvol_3(6,ii)/(fabs(siy28gasvol_3(6,ii))+simgasvol_3(6,ii)+kepsi5);
  y1gas8[219*(ii-1)+212]+=siy28gasvol_3(6,ii)*siy28delvol_3(6)*f_44/sidtt_3;
 }
 y1mhvg8[212]+=sidpvol_ti_3(6)*sivvol_3(6)*sifivol_3(6)*sicmpvolne_3(6);
 siy18hvol_3(6,1)=y1mhvg8[212]+siy18vol_3(6,1)*sihvgvol_3(6);
 siy18hvol_3(6,2)=y1mhl8[212]+siy18vol_3(6,2)*sihlvol_3(6);
 siy18hvol_3(6,3)=y1mhl8[224]+siy18vol_3(6,3)*sihlvolne_3(6);
 f_1=siy28hvol_3(6,1)*sikhbal_3;
 y1mhvg8[212]+=f_1*sifivol_3(6)/(sifivol_3(6)+kepsi5);
 agmhvg8[725]+=fabs(f_1)/sihvgvol_3(6)+f_4/sicpvgvol_3(6)*sidtt_3;
 f_1=siy28hvol_3(6,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(6)-sifilvolne_3(6));
 y1mhl8[212]+=f_1*f_44/(f_44+k_y2);
 agmhl8[761]+=fabs(f_1)/(sicplvol_3(6)*sitlvol_3(6))+f_4/sicplvol_3(6)*sidtt_3;
 f_1=siy28hvol_3(6,3)*sikhbal_3;
 y1mhl8[224]+=f_1*sifilvolne_3(6)/(sifilvolne_3(6)+kepsi5);
 agmhl8[825]+=fabs(f_1)/(sicplvolne_3(6)*sitlvolne_3(6));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 7 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(7)*(kf1-sicsxlvol_3(7));
 f_wne=simlvolne_3(7)*(kf1-sicsxlvolne_3(7));
 f_v=simvgvol_3(7)*(kf1-sicsgasvol_3(7));
 yspfvolc(12,6,&sidtt_3,&sipvvol_3(7),&sipvol_3(7),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(7),&sicplvol_3(7),&sicplvolne_3(7),&sitvols_3(7),
  &sitvgvol_3(7),&sitlvol_3(7),&sitlvolne_3(7),&silvolne_3(7),&sidlvolne_3(7),
  &sihlvol_3(7),&sihlvolne_3(7),&sihvvols_3(7),&sihlvols_3(7),&sihlvolsp_3(7),
  &sifivgvol_3(7),&sifivol_3(7),&sixvol_3(7),&sitvol_ps_3(7),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(7,1),&y1mtmp[213],&y1mtmp[432],&y1mtmp[444],&y1mhvg8[213],&agmhvg8[728],
  &y1mhl8[213],&y1mhl8[225],&agmhl8[766],&agmhl8[829]);
 f_4=sikyvol_3(5)*sikfvol_3(7,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(7)/sidtt_3*
   sicplvol_3(7)*sixvol_3(7)*sicpvgvol_3(7)/sicpvol_3(7);
 sifvol_3(7,10)=f_4*(sitvgvol_3(7)-sitlvol_3(7));
 f_1=kf0; f_3=kf0;
 f_1+=sivw3t7fb_3;
 sifncvol_3(7)+=f_1+sifvol_3(7,8);
 ysyvolc(6,213,213,225,3,6,&agmhl8[828],&agcxl8[828],&agmhl8[767],&agcxl8[767],
  &y1mhvg8[213],&agmhvg8[728],&y1mhl8[213],&agmhl8[766],&y1mhl8[225],&agmhl8[829],
  &agcxl8[766],&agcxvg8[728],&agcxl8[829],y1gas8,&agmg8[728],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(7),&sihvgvol_3(7),&sihlvol_3(7),
  &sihlvolne_3(7),&sihvvols_3(7),&sihlvols_3(7),&siflvoldwn_3(7),&sicpvgvol_3(7),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(7),
  &sihvvol_3(7),&sicpvvol_3(7),&f_1,&f_3,&sihlvolsp_3(7),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(7,ii)=y1cxl8[231*(ii-1)+225]+siy18vol_3(7,3)*sicxlvolne_3(7,ii);
  f_44=sikmbal_3*simxlvolne_3(7,ii)/(fabs(siy28xlvolne_3(7,ii))+simxlvolne_3(7,ii)+kepsi5);
  y1cxl8[231*(ii-1)+225]+=siy28xlvolne_3(7,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(7,ii)=y1gas8[219*(ii-1)+213]+siy18vol_3(7,1)*sicgasvol_3(7,ii);
  f_44=sikmbal_3*simgasvol_3(7,ii)/(fabs(siy28gasvol_3(7,ii))+simgasvol_3(7,ii)+kepsi5);
  y1gas8[219*(ii-1)+213]+=siy28gasvol_3(7,ii)*siy28delvol_3(7)*f_44/sidtt_3;
 }
 y1mhvg8[213]+=sidpvol_ti_3(7)*sivvol_3(7)*sifivol_3(7)*sicmpvolne_3(7);
 siy18hvol_3(7,1)=y1mhvg8[213]+siy18vol_3(7,1)*sihvgvol_3(7);
 siy18hvol_3(7,2)=y1mhl8[213]+siy18vol_3(7,2)*sihlvol_3(7);
 siy18hvol_3(7,3)=y1mhl8[225]+siy18vol_3(7,3)*sihlvolne_3(7);
 f_1=siy28hvol_3(7,1)*sikhbal_3;
 y1mhvg8[213]+=f_1*sifivol_3(7)/(sifivol_3(7)+kepsi5);
 agmhvg8[728]+=fabs(f_1)/sihvgvol_3(7)+f_4/sicpvgvol_3(7)*sidtt_3;
 f_1=siy28hvol_3(7,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(7)-sifilvolne_3(7));
 y1mhl8[213]+=f_1*f_44/(f_44+k_y2);
 agmhl8[766]+=fabs(f_1)/(sicplvol_3(7)*sitlvol_3(7))+f_4/sicplvol_3(7)*sidtt_3;
 f_1=siy28hvol_3(7,3)*sikhbal_3;
 y1mhl8[225]+=f_1*sifilvolne_3(7)/(sifilvolne_3(7)+kepsi5);
 agmhl8[829]+=fabs(f_1)/(sicplvolne_3(7)*sitlvolne_3(7));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 8 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(8)*(kf1-sicsxlvol_3(8));
 f_wne=simlvolne_3(8)*(kf1-sicsxlvolne_3(8));
 f_v=simvgvol_3(8)*(kf1-sicsgasvol_3(8));
 yspfvolc(12,7,&sidtt_3,&sipvvol_3(8),&sipvol_3(8),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(8),&sicplvol_3(8),&sicplvolne_3(8),&sitvols_3(8),
  &sitvgvol_3(8),&sitlvol_3(8),&sitlvolne_3(8),&silvolne_3(8),&sidlvolne_3(8),
  &sihlvol_3(8),&sihlvolne_3(8),&sihvvols_3(8),&sihlvols_3(8),&sihlvolsp_3(8),
  &sifivgvol_3(8),&sifivol_3(8),&sixvol_3(8),&sitvol_ps_3(8),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(8,1),&y1mtmp[214],&y1mtmp[433],&y1mtmp[445],&y1mhvg8[214],&agmhvg8[732],
  &y1mhl8[214],&y1mhl8[226],&agmhl8[771],&agmhl8[834]);
 f_4=sikyvol_3(5)*sikfvol_3(8,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(8)/sidtt_3*
   sicplvol_3(8)*sixvol_3(8)*sicpvgvol_3(8)/sicpvol_3(8);
 sifvol_3(8,10)=f_4*(sitvgvol_3(8)-sitlvol_3(8));
 f_1=kf0; f_3=kf0;
 f_1+=sivw5t8fb_3;
 sifncvol_3(8)+=f_1+sifvol_3(8,8);
 ysyvolc(7,214,214,226,3,6,&agmhl8[833],&agcxl8[833],&agmhl8[772],&agcxl8[772],
  &y1mhvg8[214],&agmhvg8[732],&y1mhl8[214],&agmhl8[771],&y1mhl8[226],&agmhl8[834],
  &agcxl8[771],&agcxvg8[732],&agcxl8[834],y1gas8,&agmg8[732],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(8),&sihvgvol_3(8),&sihlvol_3(8),
  &sihlvolne_3(8),&sihvvols_3(8),&sihlvols_3(8),&siflvoldwn_3(8),&sicpvgvol_3(8),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(8),
  &sihvvol_3(8),&sicpvvol_3(8),&f_1,&f_3,&sihlvolsp_3(8),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(8,ii)=y1cxl8[231*(ii-1)+226]+siy18vol_3(8,3)*sicxlvolne_3(8,ii);
  f_44=sikmbal_3*simxlvolne_3(8,ii)/(fabs(siy28xlvolne_3(8,ii))+simxlvolne_3(8,ii)+kepsi5);
  y1cxl8[231*(ii-1)+226]+=siy28xlvolne_3(8,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(8,ii)=y1gas8[219*(ii-1)+214]+siy18vol_3(8,1)*sicgasvol_3(8,ii);
  f_44=sikmbal_3*simgasvol_3(8,ii)/(fabs(siy28gasvol_3(8,ii))+simgasvol_3(8,ii)+kepsi5);
  y1gas8[219*(ii-1)+214]+=siy28gasvol_3(8,ii)*siy28delvol_3(8)*f_44/sidtt_3;
 }
 y1mhvg8[214]+=sidpvol_ti_3(8)*sivvol_3(8)*sifivol_3(8)*sicmpvolne_3(8);
 siy18hvol_3(8,1)=y1mhvg8[214]+siy18vol_3(8,1)*sihvgvol_3(8);
 siy18hvol_3(8,2)=y1mhl8[214]+siy18vol_3(8,2)*sihlvol_3(8);
 siy18hvol_3(8,3)=y1mhl8[226]+siy18vol_3(8,3)*sihlvolne_3(8);
 f_1=siy28hvol_3(8,1)*sikhbal_3;
 y1mhvg8[214]+=f_1*sifivol_3(8)/(sifivol_3(8)+kepsi5);
 agmhvg8[732]+=fabs(f_1)/sihvgvol_3(8)+f_4/sicpvgvol_3(8)*sidtt_3;
 f_1=siy28hvol_3(8,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(8)-sifilvolne_3(8));
 y1mhl8[214]+=f_1*f_44/(f_44+k_y2);
 agmhl8[771]+=fabs(f_1)/(sicplvol_3(8)*sitlvol_3(8))+f_4/sicplvol_3(8)*sidtt_3;
 f_1=siy28hvol_3(8,3)*sikhbal_3;
 y1mhl8[226]+=f_1*sifilvolne_3(8)/(sifilvolne_3(8)+kepsi5);
 agmhl8[834]+=fabs(f_1)/(sicplvolne_3(8)*sitlvolne_3(8));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 9 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(9)*(kf1-sicsxlvol_3(9));
 f_wne=simlvolne_3(9)*(kf1-sicsxlvolne_3(9));
 f_v=simvgvol_3(9)*(kf1-sicsgasvol_3(9));
 yspfvolc(12,8,&sidtt_3,&sipvvol_3(9),&sipvol_3(9),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(9),&sicplvol_3(9),&sicplvolne_3(9),&sitvols_3(9),
  &sitvgvol_3(9),&sitlvol_3(9),&sitlvolne_3(9),&silvolne_3(9),&sidlvolne_3(9),
  &sihlvol_3(9),&sihlvolne_3(9),&sihvvols_3(9),&sihlvols_3(9),&sihlvolsp_3(9),
  &sifivgvol_3(9),&sifivol_3(9),&sixvol_3(9),&sitvol_ps_3(9),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(9,1),&y1mtmp[215],&y1mtmp[434],&y1mtmp[446],&y1mhvg8[215],&agmhvg8[735],
  &y1mhl8[215],&y1mhl8[227],&agmhl8[775],&agmhl8[838]);
 f_4=sikyvol_3(5)*sikfvol_3(9,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(9)/sidtt_3*
   sicplvol_3(9)*sixvol_3(9)*sicpvgvol_3(9)/sicpvol_3(9);
 sifvol_3(9,10)=f_4*(sitvgvol_3(9)-sitlvol_3(9));
 f_1=kf0; f_3=kf0;
 f_1+=sivw4t9fb_3;
 sifncvol_3(9)+=f_1+sifvol_3(9,8);
 ysyvolc(8,215,215,227,3,6,&agmhl8[837],&agcxl8[837],&agmhl8[776],&agcxl8[776],
  &y1mhvg8[215],&agmhvg8[735],&y1mhl8[215],&agmhl8[775],&y1mhl8[227],&agmhl8[838],
  &agcxl8[775],&agcxvg8[735],&agcxl8[838],y1gas8,&agmg8[735],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(9),&sihvgvol_3(9),&sihlvol_3(9),
  &sihlvolne_3(9),&sihvvols_3(9),&sihlvols_3(9),&siflvoldwn_3(9),&sicpvgvol_3(9),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(9),
  &sihvvol_3(9),&sicpvvol_3(9),&f_1,&f_3,&sihlvolsp_3(9),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(9,ii)=y1cxl8[231*(ii-1)+227]+siy18vol_3(9,3)*sicxlvolne_3(9,ii);
  f_44=sikmbal_3*simxlvolne_3(9,ii)/(fabs(siy28xlvolne_3(9,ii))+simxlvolne_3(9,ii)+kepsi5);
  y1cxl8[231*(ii-1)+227]+=siy28xlvolne_3(9,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(9,ii)=y1gas8[219*(ii-1)+215]+siy18vol_3(9,1)*sicgasvol_3(9,ii);
  f_44=sikmbal_3*simgasvol_3(9,ii)/(fabs(siy28gasvol_3(9,ii))+simgasvol_3(9,ii)+kepsi5);
  y1gas8[219*(ii-1)+215]+=siy28gasvol_3(9,ii)*siy28delvol_3(9)*f_44/sidtt_3;
 }
 y1mhvg8[215]+=sidpvol_ti_3(9)*sivvol_3(9)*sifivol_3(9)*sicmpvolne_3(9);
 siy18hvol_3(9,1)=y1mhvg8[215]+siy18vol_3(9,1)*sihvgvol_3(9);
 siy18hvol_3(9,2)=y1mhl8[215]+siy18vol_3(9,2)*sihlvol_3(9);
 siy18hvol_3(9,3)=y1mhl8[227]+siy18vol_3(9,3)*sihlvolne_3(9);
 f_1=siy28hvol_3(9,1)*sikhbal_3;
 y1mhvg8[215]+=f_1*sifivol_3(9)/(sifivol_3(9)+kepsi5);
 agmhvg8[735]+=fabs(f_1)/sihvgvol_3(9)+f_4/sicpvgvol_3(9)*sidtt_3;
 f_1=siy28hvol_3(9,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(9)-sifilvolne_3(9));
 y1mhl8[215]+=f_1*f_44/(f_44+k_y2);
 agmhl8[775]+=fabs(f_1)/(sicplvol_3(9)*sitlvol_3(9))+f_4/sicplvol_3(9)*sidtt_3;
 f_1=siy28hvol_3(9,3)*sikhbal_3;
 y1mhl8[227]+=f_1*sifilvolne_3(9)/(sifilvolne_3(9)+kepsi5);
 agmhl8[838]+=fabs(f_1)/(sicplvolne_3(9)*sitlvolne_3(9));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 10 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(10)*(kf1-sicsxlvol_3(10));
 f_wne=simlvolne_3(10)*(kf1-sicsxlvolne_3(10));
 f_v=simvgvol_3(10)*(kf1-sicsgasvol_3(10));
 yspfvolc(12,9,&sidtt_3,&sipvvol_3(10),&sipvol_3(10),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(10),&sicplvol_3(10),&sicplvolne_3(10),&sitvols_3(10),
  &sitvgvol_3(10),&sitlvol_3(10),&sitlvolne_3(10),&silvolne_3(10),&sidlvolne_3(10),
  &sihlvol_3(10),&sihlvolne_3(10),&sihvvols_3(10),&sihlvols_3(10),&sihlvolsp_3(10),
  &sifivgvol_3(10),&sifivol_3(10),&sixvol_3(10),&sitvol_ps_3(10),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(10,1),&y1mtmp[216],&y1mtmp[435],&y1mtmp[447],&y1mhvg8[216],&agmhvg8[738],
  &y1mhl8[216],&y1mhl8[228],&agmhl8[779],&agmhl8[842]);
 f_4=sikyvol_3(5)*sikfvol_3(10,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(10)/sidtt_3*
   sicplvol_3(10)*sixvol_3(10)*sicpvgvol_3(10)/sicpvol_3(10);
 sifvol_3(10,10)=f_4*(sitvgvol_3(10)-sitlvol_3(10));
 f_1=kf0; f_3=kf0;
 f_1+=sivw6t10fb_3;
 sifncvol_3(10)+=f_1+sifvol_3(10,8);
 ysyvolc(9,216,216,228,3,6,&agmhl8[841],&agcxl8[841],&agmhl8[780],&agcxl8[780],
  &y1mhvg8[216],&agmhvg8[738],&y1mhl8[216],&agmhl8[779],&y1mhl8[228],&agmhl8[842],
  &agcxl8[779],&agcxvg8[738],&agcxl8[842],y1gas8,&agmg8[738],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(10),&sihvgvol_3(10),&sihlvol_3(10),
  &sihlvolne_3(10),&sihvvols_3(10),&sihlvols_3(10),&siflvoldwn_3(10),&sicpvgvol_3(10),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(10),
  &sihvvol_3(10),&sicpvvol_3(10),&f_1,&f_3,&sihlvolsp_3(10),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(10,ii)=y1cxl8[231*(ii-1)+228]+siy18vol_3(10,3)*sicxlvolne_3(10,ii);
  f_44=sikmbal_3*simxlvolne_3(10,ii)/(fabs(siy28xlvolne_3(10,ii))+simxlvolne_3(10,ii)+kepsi5);
  y1cxl8[231*(ii-1)+228]+=siy28xlvolne_3(10,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(10,ii)=y1gas8[219*(ii-1)+216]+siy18vol_3(10,1)*sicgasvol_3(10,ii);
  f_44=sikmbal_3*simgasvol_3(10,ii)/(fabs(siy28gasvol_3(10,ii))+simgasvol_3(10,ii)+kepsi5);
  y1gas8[219*(ii-1)+216]+=siy28gasvol_3(10,ii)*siy28delvol_3(10)*f_44/sidtt_3;
 }
 y1mhvg8[216]+=sidpvol_ti_3(10)*sivvol_3(10)*sifivol_3(10)*sicmpvolne_3(10);
 siy18hvol_3(10,1)=y1mhvg8[216]+siy18vol_3(10,1)*sihvgvol_3(10);
 siy18hvol_3(10,2)=y1mhl8[216]+siy18vol_3(10,2)*sihlvol_3(10);
 siy18hvol_3(10,3)=y1mhl8[228]+siy18vol_3(10,3)*sihlvolne_3(10);
 f_1=siy28hvol_3(10,1)*sikhbal_3;
 y1mhvg8[216]+=f_1*sifivol_3(10)/(sifivol_3(10)+kepsi5);
 agmhvg8[738]+=fabs(f_1)/sihvgvol_3(10)+f_4/sicpvgvol_3(10)*sidtt_3;
 f_1=siy28hvol_3(10,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(10)-sifilvolne_3(10));
 y1mhl8[216]+=f_1*f_44/(f_44+k_y2);
 agmhl8[779]+=fabs(f_1)/(sicplvol_3(10)*sitlvol_3(10))+f_4/sicplvol_3(10)*sidtt_3;
 f_1=siy28hvol_3(10,3)*sikhbal_3;
 y1mhl8[228]+=f_1*sifilvolne_3(10)/(sifilvolne_3(10)+kepsi5);
 agmhl8[842]+=fabs(f_1)/(sicplvolne_3(10)*sitlvolne_3(10));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 11 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(11)*(kf1-sicsxlvol_3(11));
 f_wne=simlvolne_3(11)*(kf1-sicsxlvolne_3(11));
 f_v=simvgvol_3(11)*(kf1-sicsgasvol_3(11));
 yspfvolc(12,10,&sidtt_3,&sipvvol_3(11),&sipvol_3(11),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(11),&sicplvol_3(11),&sicplvolne_3(11),&sitvols_3(11),
  &sitvgvol_3(11),&sitlvol_3(11),&sitlvolne_3(11),&silvolne_3(11),&sidlvolne_3(11),
  &sihlvol_3(11),&sihlvolne_3(11),&sihvvols_3(11),&sihlvols_3(11),&sihlvolsp_3(11),
  &sifivgvol_3(11),&sifivol_3(11),&sixvol_3(11),&sitvol_ps_3(11),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(11,1),&y1mtmp[217],&y1mtmp[436],&y1mtmp[448],&y1mhvg8[217],&agmhvg8[742],
  &y1mhl8[217],&y1mhl8[229],&agmhl8[784],&agmhl8[848]);
 f_4=sikyvol_3(5)*sikfvol_3(11,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(11)/sidtt_3*
   sicplvol_3(11)*sixvol_3(11)*sicpvgvol_3(11)/sicpvol_3(11);
 sifvol_3(11,10)=f_4*(sitvgvol_3(11)-sitlvol_3(11));
 f_1=kf0; f_3=kf0;
 sifncvol_3(11)+=f_1+sifvol_3(11,8);
 ysyvolc(10,217,217,229,3,6,&agmhl8[846],&agcxl8[846],&agmhl8[786],&agcxl8[786],
  &y1mhvg8[217],&agmhvg8[742],&y1mhl8[217],&agmhl8[784],&y1mhl8[229],&agmhl8[848],
  &agcxl8[784],&agcxvg8[742],&agcxl8[848],y1gas8,&agmg8[742],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(11),&sihvgvol_3(11),&sihlvol_3(11),
  &sihlvolne_3(11),&sihvvols_3(11),&sihlvols_3(11),&siflvoldwn_3(11),&sicpvgvol_3(11),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(11),
  &sihvvol_3(11),&sicpvvol_3(11),&f_1,&f_3,&sihlvolsp_3(11),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(11,ii)=y1cxl8[231*(ii-1)+229]+siy18vol_3(11,3)*sicxlvolne_3(11,ii);
  f_44=sikmbal_3*simxlvolne_3(11,ii)/(fabs(siy28xlvolne_3(11,ii))+simxlvolne_3(11,ii)+kepsi5);
  y1cxl8[231*(ii-1)+229]+=siy28xlvolne_3(11,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(11,ii)=y1gas8[219*(ii-1)+217]+siy18vol_3(11,1)*sicgasvol_3(11,ii);
  f_44=sikmbal_3*simgasvol_3(11,ii)/(fabs(siy28gasvol_3(11,ii))+simgasvol_3(11,ii)+kepsi5);
  y1gas8[219*(ii-1)+217]+=siy28gasvol_3(11,ii)*siy28delvol_3(11)*f_44/sidtt_3;
 }
 y1mhvg8[217]+=sidpvol_ti_3(11)*sivvol_3(11)*sifivol_3(11)*sicmpvolne_3(11);
 siy18hvol_3(11,1)=y1mhvg8[217]+siy18vol_3(11,1)*sihvgvol_3(11);
 siy18hvol_3(11,2)=y1mhl8[217]+siy18vol_3(11,2)*sihlvol_3(11);
 siy18hvol_3(11,3)=y1mhl8[229]+siy18vol_3(11,3)*sihlvolne_3(11);
 f_1=siy28hvol_3(11,1)*sikhbal_3;
 y1mhvg8[217]+=f_1*sifivol_3(11)/(sifivol_3(11)+kepsi5);
 agmhvg8[742]+=fabs(f_1)/sihvgvol_3(11)+f_4/sicpvgvol_3(11)*sidtt_3;
 f_1=siy28hvol_3(11,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(11)-sifilvolne_3(11));
 y1mhl8[217]+=f_1*f_44/(f_44+k_y2);
 agmhl8[784]+=fabs(f_1)/(sicplvol_3(11)*sitlvol_3(11))+f_4/sicplvol_3(11)*sidtt_3;
 f_1=siy28hvol_3(11,3)*sikhbal_3;
 y1mhl8[229]+=f_1*sifilvolne_3(11)/(sifilvolne_3(11)+kepsi5);
 agmhl8[848]+=fabs(f_1)/(sicplvolne_3(11)*sitlvolne_3(11));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 12 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_3(12)*(kf1-sicsxlvol_3(12));
 f_wne=simlvolne_3(12)*(kf1-sicsxlvolne_3(12));
 f_v=simvgvol_3(12)*(kf1-sicsgasvol_3(12));
 yspfvolc(12,11,&sidtt_3,&sipvvol_3(12),&sipvol_3(12),&f_v,&f_w,&f_wne,
  &sicpvgvol_3(12),&sicplvol_3(12),&sicplvolne_3(12),&sitvols_3(12),
  &sitvgvol_3(12),&sitlvol_3(12),&sitlvolne_3(12),&silvolne_3(12),&sidlvolne_3(12),
  &sihlvol_3(12),&sihlvolne_3(12),&sihvvols_3(12),&sihlvols_3(12),&sihlvolsp_3(12),
  &sifivgvol_3(12),&sifivol_3(12),&sixvol_3(12),&sitvol_ps_3(12),
  &sifvol_3(1,1),&sidfvol_3(1,1),&sikyvol_3(1),&sikfvol_3(1,1),&sipfvol_3(1,1),
  &sifinvol_3(12,1),&y1mtmp[218],&y1mtmp[437],&y1mtmp[449],&y1mhvg8[218],&agmhvg8[748],
  &y1mhl8[218],&y1mhl8[230],&agmhl8[792],&agmhl8[856]);
 f_4=sikyvol_3(5)*sikfvol_3(12,5);
 f_4=f_4/(kf1+f_4*sidtt_3)*simlvol_3(12)/sidtt_3*
   sicplvol_3(12)*sixvol_3(12)*sicpvgvol_3(12)/sicpvol_3(12);
 sifvol_3(12,10)=f_4*(sitvgvol_3(12)-sitlvol_3(12));
 f_1=kf0; f_3=kf0;
 sifncvol_3(12)+=f_1+sifvol_3(12,8);
 ysyvolc(11,218,218,230,3,6,&agmhl8[854],&agcxl8[854],&agmhl8[794],&agcxl8[794],
  &y1mhvg8[218],&agmhvg8[748],&y1mhl8[218],&agmhl8[792],&y1mhl8[230],&agmhl8[856],
  &agcxl8[792],&agcxvg8[748],&agcxl8[856],y1gas8,&agmg8[748],y1cxvg8,y1cxl8,&siy18vol_3(1,1),
  &sifinvol_3(1,1),&sifvol_3(1,1),&sidfvol_3(1,1),&sihvvolsp_3(12),&sihvgvol_3(12),&sihlvol_3(12),
  &sihlvolne_3(12),&sihvvols_3(12),&sihlvols_3(12),&siflvoldwn_3(12),&sicpvgvol_3(12),&sicgasvol_3(1,1),
  &sikcxliq_3(1),&sicxlvol_3(1,1),&sicxlvolne_3(1,1),&sicxvgvol_3(1,1),&sidtt_3,&siflvolup_3(12),
  &sihvvol_3(12),&sicpvvol_3(12),&f_1,&f_3,&sihlvolsp_3(12),&f_v,&f_w,&f_wne,12,219,231);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_3(12,ii)=y1cxl8[231*(ii-1)+230]+siy18vol_3(12,3)*sicxlvolne_3(12,ii);
  f_44=sikmbal_3*simxlvolne_3(12,ii)/(fabs(siy28xlvolne_3(12,ii))+simxlvolne_3(12,ii)+kepsi5);
  y1cxl8[231*(ii-1)+230]+=siy28xlvolne_3(12,ii)*f_44/sidtt_3;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_3(12,ii)=y1gas8[219*(ii-1)+218]+siy18vol_3(12,1)*sicgasvol_3(12,ii);
  f_44=sikmbal_3*simgasvol_3(12,ii)/(fabs(siy28gasvol_3(12,ii))+simgasvol_3(12,ii)+kepsi5);
  y1gas8[219*(ii-1)+218]+=siy28gasvol_3(12,ii)*siy28delvol_3(12)*f_44/sidtt_3;
 }
 y1mhvg8[218]+=sidpvol_ti_3(12)*sivvol_3(12)*sifivol_3(12)*sicmpvolne_3(12);
 siy18hvol_3(12,1)=y1mhvg8[218]+siy18vol_3(12,1)*sihvgvol_3(12);
 siy18hvol_3(12,2)=y1mhl8[218]+siy18vol_3(12,2)*sihlvol_3(12);
 siy18hvol_3(12,3)=y1mhl8[230]+siy18vol_3(12,3)*sihlvolne_3(12);
 f_1=siy28hvol_3(12,1)*sikhbal_3;
 y1mhvg8[218]+=f_1*sifivol_3(12)/(sifivol_3(12)+kepsi5);
 agmhvg8[748]+=fabs(f_1)/sihvgvol_3(12)+f_4/sicpvgvol_3(12)*sidtt_3;
 f_1=siy28hvol_3(12,2)*sikhbal_3;
 f_44=fmax(kf0,kf1-sifivol_3(12)-sifilvolne_3(12));
 y1mhl8[218]+=f_1*f_44/(f_44+k_y2);
 agmhl8[792]+=fabs(f_1)/(sicplvol_3(12)*sitlvol_3(12))+f_4/sicplvol_3(12)*sidtt_3;
 f_1=siy28hvol_3(12,3)*sikhbal_3;
 y1mhl8[230]+=f_1*sifilvolne_3(12)/(sifilvolne_3(12)+kepsi5);
 agmhl8[856]+=fabs(f_1)/(sicplvolne_3(12)*sitlvolne_3(12));
}
//****************************************************
static void yspfvolc(int knv,int i,double *dtt,double *pvv,double *pv,double *mvv,
 double *mwv,double *mwvne,double *cpvgv,double *cplv,double *cplvne,
 double *tvs,double *tvgv,double *tlv,double *tlvne,double *lvne,double *dlvne,
 double *hlv,double *hlvne,double *hvvs,double *hlvs,double *hlvsp,
 double *fivgv,double *fiv,double *xv,double *tv_ps,
 double *fv,double *dfv,double *kyv,double *kfv,double *pfv,double *finvv,
 double *y1mtmp,double *y1mtmp_fi,double *y1mtmp_fil,double *y1mhvg8,double *agmhvg8,double *y1mhl8,
 double *y1mhl8ne,double *agmhl8,double *agmhl8ne)
{
 int ll;
 double pv_norm,f_24,f_71,f_72,f_73,f_74,f_75,f_76,f_11,
       f_77,f_78,f_80,f_83,f_85,f_89,f_12,xx,qsh;
 static double kf0=0.0,kf1=1.0,kf2=2.0,kfp1=0.1,dttmax=0.25,kfp05=0.05;
 pv_norm=(*pvv)/(*pv);
 f_24=(*tv_ps)*pv_norm;
 qsh=(*hvvs)-(*hlvs);
 fv[knv*6+i]=fmax(kf0,fmin((*mwv)/(*dtt),fv[knv*6+i]-dfv[knv*9+i]*
             (*y1mtmp_fi)-(*y1mtmp)*dfv[knv*6+i]));
 fv[knv*7+i]=fmax(kf0,fmin((*mwvne)/(*dtt),fv[knv*7+i]+dfv[knv*10+i]*
             (*y1mtmp_fil)-(*y1mtmp)*dfv[knv*7+i]));
 fv[knv*8+i]=fmax(kf0,fmin((*mvv)/dttmax,fv[knv*8+i]+dfv[knv*11+i]*
             (*y1mtmp_fi)+(*y1mtmp)*dfv[knv*8+i]));
 f_72=(*y1mhvg8)*(*dtt)/(*agmhvg8)/(*cpvgv);
 f_73=(*y1mhl8)*(*dtt)/(*agmhl8)/(*cplv);
 f_71=(*y1mhl8)*(*dtt)/(*agmhl8ne)/(*cplvne);
 f_77=(*tvs)+(*y1mtmp)*f_24*(*dtt);
 f_74=f_77-(*tvgv)-f_72;
 dfv[knv*5+i]=fv[knv*8+i]*(kf1/(fabs((*tvs)-(*tvgv))+kfp1)+kf1/(*tvgv))*(*dtt);
 f_75=f_77-(*tlv)-f_73;
 f_76=f_77-(*tlvne)-f_71;
 //********   kyv[9)temporary parameter cond flux from Tvg to Ts ********
 f_80=fmax(kf0,(*cpvgv)*f_74/qsh*((*mvv)/dttmax+((*agmhvg8)-(*mvv))/(*dtt)));
 f_85=f_80*(kf1+pv_norm);
 f_89=kyv[8]*kfv[knv*8+i];
 f_85=fmin(f_85,f_89*(*mvv)/(kf1+f_89*dttmax));
 pfv[knv*8+i]+=kfp05*(f_85/((*mvv)-f_85*dttmax+kf1)+kfp1*f_89-pfv[knv*8+i]);
 //********   kyv[3)temporary parameter heat flux from Tl to Ts *******);
 f_80=fabs((*cplv)*f_75*((*mwv)/dttmax+((*agmhl8)-(*mwv))/(*dtt)));
 f_83=(*mwv)*(*fivgv)*(kf1-(*xv))*qsh;
 f_89=kyv[2]*kfv[knv*2+i];
 f_80=fmin(f_80,f_89*f_83/(kf1+f_89*dttmax));
 pfv[knv*2+i]+=kfp05*(f_80*pv_norm/(f_83-f_80*dttmax+kf1)+kfp1*f_89-pfv[knv*2+i]);
 //********   kyv[4)temporary parameter heat flux from Tlne to Ts *******
 f_80=fabs((*cplvne)*f_76*((*mwvne)+((*agmhl8ne)-(*mwvne))/(*dtt)));
 f_83=(*mwvne) *(*fiv)*(kf1-(*fiv))*qsh;
 f_89=kyv[3]*kfv[knv*3+i];
 f_80=fmin(f_80,f_89*f_83/(kf1+f_89*dttmax));
 pfv[knv*3+i]+=kfp05*(f_80*pv_norm/(f_83-f_80*dttmax+kf1)+kfp1*f_89-pfv[knv*3+i]);
 //********   kyv[1)temporary parameter heat flux from Tvg to Ts *******
 f_80=fmax(kf0,-(*cpvgv)*f_74*((*mvv)+((*agmhvg8)-(*mvv))/(*dtt)));
 f_83=(*mvv)*(*fivgv)*(kf1-(*xv))*qsh;
 f_89=kyv[0]*kfv[i];
 f_11=sqrt(pv_norm);
 f_80=fmin(f_80,f_89*f_83*f_11/(kf1+f_89*dttmax*f_11));
 pfv[i]+=kfp05*(f_80*pv_norm/(f_83-f_80*dttmax+kf1)+kfp1*f_89-pfv[i]);
 //********   kyv[7)temporary parameter boil flux ml up *******
 f_78=(*hlv)+(*cplv)*(f_73-(*tv_ps)*(*y1mtmp)*(*dtt))-(*hlvsp);
 f_80=fmax(kf0,f_78*((*mwv)+((*agmhl8)-(*mwv))/(*dtt)));
 f_83=fmax(kf0,(*mwv)*((*hlv)-(*hlvsp)));
 f_89=kyv[6]*kfv[knv*6+i];
 f_80=fmin(f_80,f_89*f_83/(kf1+f_89*dttmax));
 pfv[knv*6+i]+=kfp05*(f_80/(f_83-f_80*dttmax+kf1)+kfp1*f_89-pfv[knv*6+i]);
 //********   kyv[8)temporary parameter boil flux mlne down *******
 f_78=(*hlvne)+(*cplvne)*(f_71-(*tv_ps)*(*y1mtmp)*(*dtt))-(*hlvsp);
 f_80=fmax(kf0,f_78*((*mwvne)+((*agmhl8ne)-(*mwvne))/(*dtt)))*(kf1-(*fiv))/qsh;
 f_83=fmax(kf0,(*mwvne)*((*hlvne)-(*hlvsp)))*(kf1-(*fiv))/qsh;
 f_89=kyv[7]*kfv[knv*7+i];
 f_80=fmin(f_80,f_89*f_83/(kf1+f_89*dttmax));
 pfv[knv*7+i]+=kfp05*(f_80/(f_83-f_80*dttmax+kf1)+kfp1*f_89-pfv[knv*7+i]);
 pfv[knv*9+i]=(*finvv);
}
//****************************************************
static void ysyvolc(int i,int i_1,int i_2,int i_3,int kngas,int knimp,double *aghlnd,double *agcxlnd,
   double *aghlndne,double *agcxlndne,double *y1m8hvg,double *agm8hvg,double *y1mhl8,double *agmhl8,
   double *y1mhl8ne,double *agmhl8ne,double *agcxl8,double *agcxvg8,double *agcxl8ne,double *y1gas8,
   double *agmg8,double *y1cxvg8,double *y1cxl8,double *y18vol,double *finvol,double *fv,
   double *dfv,double *hvvolsp,double *hvgvol,double *hlvol,double *hlvolne,double *hvvols,
   double *hlvols,double *flvoldwn,double *cpvgvol,double *cgasvol,double *kcxliq,double *cxlvol,
   double *cxlvolne,double *cxvgvol,double *dtt,double *flvolup,double *hvvol,
   double *cpvvol,double *fboil,double *fcond,double *hlvolsp,double *mvvol,double *mwvol,
   double *mwvolne,int knv,int i81,int i82)
{
 int ii;
 static double kf0=0.0,kf1=1.0,eps=1.e-5;
 double f_1,f_2,f_3,f_4,f_c,f_b,qsh,qshp;
 qshp=(*hvvolsp)-(*hlvolsp);
 qsh=(*hvvols)-(*hlvols);
 (*y1m8hvg)+=
   ((fv[knv*6+i]+(*fboil))*(qshp+(*hlvol)-(*hvvol))
   +fv[knv*7+i]*(qshp+(*hlvolne)-(*hvvol))
   +fv[knv*4+i]*((*hvvols)-(*hvvol))
   +fv[knv*5+i]*((*hvvolsp)-(*hvvol))
   +fv[knv*8+i]*qsh
   -fv[i]-fv[knv+i])*
   (*cpvgvol)/(*cpvvol)
   -fv[knv*9+i];
 (*y1mhl8)+=
   -fv[knv*6+i]*qshp
   +(fv[knv*8+i]+(*fcond))*((*hvvol)-(*hlvol)-qsh)
   -fv[knv*4+i]*((*hlvols)-(*hlvol))
   -fv[knv*2+i]
   +(*flvolup)*((*hlvolne)-(*hlvol))
   +fv[knv*9+i];
 (*y1mhl8ne)+=
   -fv[knv*7+i]*qshp
   -fv[knv*5+i]*((*hlvols)-(*hlvolne))
   +(*flvoldwn)*((*hlvol)-(*hlvolne))
   -fv[knv*3+i];
 f_c=fv[knv*4+i]-(*fcond);
 f_b=fv[knv*5+i]+(*fboil);
 f_1=fmax(kf0,f_c);
 f_2=fmin(kf0,f_c);
 f_3=fmax(kf0,f_b);
 f_4=fmin(kf0,f_b);
 (*agm8hvg)+=(fv[knv*6+i]+fv[knv*7+i])*(*dtt)+
   (f_1+f_3)*(*dtt)+dfv[i]+dfv[knv+i];
 (*agmhl8)+=dfv[knv*2+i]+
   (fv[knv*8+i]+(*flvolup)-f_2)*(*dtt);
 (*agcxl8)  +=(fv[knv*8+i]-f_2+(*flvolup))*(*dtt);
 (*agcxvg8) +=(fv[knv*6+i]+fv[knv*7+i]+f_1+f_3)*(*dtt);
 (*agmhl8ne)+=dfv[knv*3+i]+((*flvoldwn)-f_4)*(*dtt);
 (*aghlnd)   -=(*flvoldwn)*(*dtt);
 (*agcxlnd)  -=(*flvoldwn)*(*dtt);
 (*aghlndne) -=(*flvolup)*(*dtt);
 (*agcxlndne)-=(*flvolup)*(*dtt);
 (*agcxl8ne) +=(-f_4+(*flvoldwn))*(*dtt);
 (*agmg8)+=(fv[knv*6+i]+fv[knv*7+i]-fmin(fv[knv*8+i]-f_c-f_b,finvol[i]))*(*dtt);
 for(ii=0;ii<kngas;ii++)
  y1gas8[i81*ii+i_1]-=cgasvol[knv*ii+i]*(f_c+fv[knv*6+i]-fv[knv*8+i]+f_b+fv[knv*7+i]);
 for(ii=0;ii<knimp;ii++) {
  y1cxvg8[i81*ii+i_1]+=(fv[knv*6+i]+f_1)*
   (cxlvol[knv*ii+i]-cxvgvol[knv*ii+i])+(fv[knv*7+i]+f_3)*
   ((kf1-kcxliq[ii])*cxlvolne[knv*ii+i]-cxvgvol[knv*ii+i]);
  y1cxl8[i82*ii+i_2]+=(fv[knv*8+i]-f_2)*
   (cxvgvol[knv*ii+i]-cxlvol[knv*ii+i])+(*flvolup)*(cxlvolne[knv*ii+i]-cxlvol[knv*ii+i]);
  y1cxl8[i82*ii+i_3]+=(fv[knv*7+i]+f_3)*
   kcxliq[ii]*cxlvolne[knv*ii+i]+(-f_4)*
   (cxvgvol[knv*ii+i]-cxlvolne[knv*ii+i])+(*flvoldwn)*(cxlvol[knv*ii+i]-cxlvolne[knv*ii+i]);
 }
 y18vol[i]+=f_c+fv[knv*6+i]-fv[knv*8+i]+f_b+fv[knv*7+i];
 y18vol[knv+i]+=-(*flvoldwn)+fv[knv*8+i]-f_c-fv[knv*6+i]+(*flvolup);
 y18vol[knv*2+i]+=-f_b-fv[knv*7+i]+(*flvoldwn)-(*flvolup);
 f_1=f_1+f_3+fv[knv*6+i]+fv[knv*7+i];
 finvol[i]+=f_1;
 finvol[knv+i]+=fv[knv*8+i]-f_2+(*flvolup);
 finvol[knv*2+i]+=-f_4+(*flvoldwn);
 finvol[knv*3+i]+=f_1;
}

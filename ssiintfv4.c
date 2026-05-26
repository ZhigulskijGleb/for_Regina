/*program ssiintfv4 */
/*module ysirtt1c */
/*module yswas4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiintfv4.h"
/*global sidtt_4 */
/*global sikmbal_4 */
/*global sikcxliq_4 */
/*global sipvol_4 */
/*global sivvol_4 */
/*global sipvvol_4 */
/*global simvgvol_4 */
/*global simlvol_4 */
/*global sihvvol_4 */
/*global sicpvvol_4 */
/*global simlvolne_4 */
/*global sifilvolne_4 */
/*global sicsxlvol_4 */
/*global sicxvgvol_4 */
/*global sicxlvol_4 */
/*global sicsxlvolne_4 */
/*global sicxlvolne_4 */
/*global sicpvgvol_4 */
/*global sicplvol_4 */
/*global sicpvol_4 */
/*global sicplvolne_4 */
/*global sitvols_4 */
/*global sitvolsp_4 */
/*global sitlvol_4 */
/*global sitvgvol_4 */
/*global sitlvolne_4 */
/*global silvolne_4 */
/*global sidlvolne_4 */
/*global sihlvol_4 */
/*global sihlvolne_4 */
/*global sihvgvol_4 */
/*global sihvvols_4 */
/*global sihvvolsp_4 */
/*global sihlvols_4 */
/*global sihlvolsp_4 */
/*global sifivgvol_4 */
/*global sifivol_4 */
/*global sixvol_4 */
/*global sicsgasvol_4 */
/*global sicgasvol_4 */
/*global simgasvol_4 */
/*global sitvol_ps_4 */
/*global sifvol_4 */
/*global sidfvol_4 */
/*global sikyvol_4 */
/*global sikfvol_4 */
/*global sipfvol_4 */
/*global sifinvol_4 */
/*global sifncvol_4 */
/*global sicmpvolne_4 */
/*global siflvolup_4 */
/*global siflvoldwn_4 */
/*global siy18vol_4 */
/*global siy18xlvolne_4 */
/*global simxlvolne_4 */
/*global siy18gasvol_4 */
/*global siy18hvol_4 */
/*global siy28hvol_4 */
/*global siy28gasvol_4 */
/*global siy28xlvolne_4 */
/*global sidpvol_ti_4 */
/*global siddmvol_4 */
/*global siy28delvol_4 */
/*global sikhbal_4 */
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
 void ssiintfv4(double *y1mtmp,double *y1mhvg8,double *y1mhl8,double *y1gas8,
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
 f_w=simlvol_4(1)*(kf1-sicsxlvol_4(1));
 f_wne=simlvolne_4(1)*(kf1-sicsxlvolne_4(1));
 f_v=simvgvol_4(1)*(kf1-sicsgasvol_4(1));
 yspfvolc(2,0,&sidtt_4,&sipvvol_4(1),&sipvol_4(1),&f_v,&f_w,&f_wne,
  &sicpvgvol_4(1),&sicplvol_4(1),&sicplvolne_4(1),&sitvols_4(1),
  &sitvgvol_4(1),&sitlvol_4(1),&sitlvolne_4(1),&silvolne_4(1),&sidlvolne_4(1),
  &sihlvol_4(1),&sihlvolne_4(1),&sihvvols_4(1),&sihlvols_4(1),&sihlvolsp_4(1),
  &sifivgvol_4(1),&sifivol_4(1),&sixvol_4(1),&sitvol_ps_4(1),
  &sifvol_4(1,1),&sidfvol_4(1,1),&sikyvol_4(1),&sikfvol_4(1,1),&sipfvol_4(1,1),
  &sifinvol_4(1,1),&y1mtmp[70],&y1mtmp[142],&y1mtmp[144],&y1mhvg8[70],&agmhvg8[241],
  &y1mhl8[70],&y1mhl8[72],&agmhl8[247],&agmhl8[263]);
 f_4=sikyvol_4(5)*sikfvol_4(1,5);
 f_4=f_4/(kf1+f_4*sidtt_4)*simlvol_4(1)/sidtt_4*
   sicplvol_4(1)*sixvol_4(1)*sicpvgvol_4(1)/sicpvol_4(1);
 sifvol_4(1,10)=f_4*(sitvgvol_4(1)-sitlvol_4(1));
 f_1=kf0; f_3=kf0;
 sifncvol_4(1)+=f_1+sifvol_4(1,8);
 ysyvolc(0,70,70,72,3,6,&agmhl8[261],&agcxl8[261],&agmhl8[249],&agcxl8[249],
  &y1mhvg8[70],&agmhvg8[241],&y1mhl8[70],&agmhl8[247],&y1mhl8[72],&agmhl8[263],
  &agcxl8[247],&agcxvg8[241],&agcxl8[263],y1gas8,&agmg8[241],y1cxvg8,y1cxl8,&siy18vol_4(1,1),
  &sifinvol_4(1,1),&sifvol_4(1,1),&sidfvol_4(1,1),&sihvvolsp_4(1),&sihvgvol_4(1),&sihlvol_4(1),
  &sihlvolne_4(1),&sihvvols_4(1),&sihlvols_4(1),&siflvoldwn_4(1),&sicpvgvol_4(1),&sicgasvol_4(1,1),
  &sikcxliq_4(1),&sicxlvol_4(1,1),&sicxlvolne_4(1,1),&sicxvgvol_4(1,1),&sidtt_4,&siflvolup_4(1),
  &sihvvol_4(1),&sicpvvol_4(1),&f_1,&f_3,&sihlvolsp_4(1),&f_v,&f_w,&f_wne,2,72,74);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_4(1,ii)=y1cxl8[74*(ii-1)+72]+siy18vol_4(1,3)*sicxlvolne_4(1,ii);
  f_44=sikmbal_4*simxlvolne_4(1,ii)/(fabs(siy28xlvolne_4(1,ii))+simxlvolne_4(1,ii)+kepsi5);
  y1cxl8[74*(ii-1)+72]+=siy28xlvolne_4(1,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_4(1,ii)=y1gas8[72*(ii-1)+70]+siy18vol_4(1,1)*sicgasvol_4(1,ii);
  f_44=sikmbal_4*simgasvol_4(1,ii)/(fabs(siy28gasvol_4(1,ii))+simgasvol_4(1,ii)+kepsi5);
  y1gas8[72*(ii-1)+70]+=siy28gasvol_4(1,ii)*siy28delvol_4(1)*f_44/sidtt_4;
 }
 y1mhvg8[70]+=sidpvol_ti_4(1)*sivvol_4(1)*sifivol_4(1)*sicmpvolne_4(1);
 siy18hvol_4(1,1)=y1mhvg8[70]+siy18vol_4(1,1)*sihvgvol_4(1);
 siy18hvol_4(1,2)=y1mhl8[70]+siy18vol_4(1,2)*sihlvol_4(1);
 siy18hvol_4(1,3)=y1mhl8[72]+siy18vol_4(1,3)*sihlvolne_4(1);
 f_1=siy28hvol_4(1,1)*sikhbal_4;
 y1mhvg8[70]+=f_1*sifivol_4(1)/(sifivol_4(1)+kepsi5);
 agmhvg8[241]+=fabs(f_1)/sihvgvol_4(1)+f_4/sicpvgvol_4(1)*sidtt_4;
 f_1=siy28hvol_4(1,2)*sikhbal_4;
 f_44=fmax(kf0,kf1-sifivol_4(1)-sifilvolne_4(1));
 y1mhl8[70]+=f_1*f_44/(f_44+k_y2);
 agmhl8[247]+=fabs(f_1)/(sicplvol_4(1)*sitlvol_4(1))+f_4/sicplvol_4(1)*sidtt_4;
 f_1=siy28hvol_4(1,3)*sikhbal_4;
 y1mhl8[72]+=f_1*sifilvolne_4(1)/(sifilvolne_4(1)+kepsi5);
 agmhl8[263]+=fabs(f_1)/(sicplvolne_4(1)*sitlvolne_4(1));
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Internal processes in tank: 2 type: 0
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlvol_4(2)*(kf1-sicsxlvol_4(2));
 f_wne=simlvolne_4(2)*(kf1-sicsxlvolne_4(2));
 f_v=simvgvol_4(2)*(kf1-sicsgasvol_4(2));
 yspfvolc(2,1,&sidtt_4,&sipvvol_4(2),&sipvol_4(2),&f_v,&f_w,&f_wne,
  &sicpvgvol_4(2),&sicplvol_4(2),&sicplvolne_4(2),&sitvols_4(2),
  &sitvgvol_4(2),&sitlvol_4(2),&sitlvolne_4(2),&silvolne_4(2),&sidlvolne_4(2),
  &sihlvol_4(2),&sihlvolne_4(2),&sihvvols_4(2),&sihlvols_4(2),&sihlvolsp_4(2),
  &sifivgvol_4(2),&sifivol_4(2),&sixvol_4(2),&sitvol_ps_4(2),
  &sifvol_4(1,1),&sidfvol_4(1,1),&sikyvol_4(1),&sikfvol_4(1,1),&sipfvol_4(1,1),
  &sifinvol_4(2,1),&y1mtmp[71],&y1mtmp[143],&y1mtmp[145],&y1mhvg8[71],&agmhvg8[247],
  &y1mhl8[71],&y1mhl8[73],&agmhl8[255],&agmhl8[271]);
 f_4=sikyvol_4(5)*sikfvol_4(2,5);
 f_4=f_4/(kf1+f_4*sidtt_4)*simlvol_4(2)/sidtt_4*
   sicplvol_4(2)*sixvol_4(2)*sicpvgvol_4(2)/sicpvol_4(2);
 sifvol_4(2,10)=f_4*(sitvgvol_4(2)-sitlvol_4(2));
 f_1=kf0; f_3=kf0;
 sifncvol_4(2)+=f_1+sifvol_4(2,8);
 ysyvolc(1,71,71,73,3,6,&agmhl8[269],&agcxl8[269],&agmhl8[257],&agcxl8[257],
  &y1mhvg8[71],&agmhvg8[247],&y1mhl8[71],&agmhl8[255],&y1mhl8[73],&agmhl8[271],
  &agcxl8[255],&agcxvg8[247],&agcxl8[271],y1gas8,&agmg8[247],y1cxvg8,y1cxl8,&siy18vol_4(1,1),
  &sifinvol_4(1,1),&sifvol_4(1,1),&sidfvol_4(1,1),&sihvvolsp_4(2),&sihvgvol_4(2),&sihlvol_4(2),
  &sihlvolne_4(2),&sihvvols_4(2),&sihlvols_4(2),&siflvoldwn_4(2),&sicpvgvol_4(2),&sicgasvol_4(1,1),
  &sikcxliq_4(1),&sicxlvol_4(1,1),&sicxlvolne_4(1,1),&sicxvgvol_4(1,1),&sidtt_4,&siflvolup_4(2),
  &sihvvol_4(2),&sicpvvol_4(2),&f_1,&f_3,&sihlvolsp_4(2),&f_v,&f_w,&f_wne,2,72,74);
 for(ii=1;ii<=6;ii++) {
  siy18xlvolne_4(2,ii)=y1cxl8[74*(ii-1)+73]+siy18vol_4(2,3)*sicxlvolne_4(2,ii);
  f_44=sikmbal_4*simxlvolne_4(2,ii)/(fabs(siy28xlvolne_4(2,ii))+simxlvolne_4(2,ii)+kepsi5);
  y1cxl8[74*(ii-1)+73]+=siy28xlvolne_4(2,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gasvol_4(2,ii)=y1gas8[72*(ii-1)+71]+siy18vol_4(2,1)*sicgasvol_4(2,ii);
  f_44=sikmbal_4*simgasvol_4(2,ii)/(fabs(siy28gasvol_4(2,ii))+simgasvol_4(2,ii)+kepsi5);
  y1gas8[72*(ii-1)+71]+=siy28gasvol_4(2,ii)*siy28delvol_4(2)*f_44/sidtt_4;
 }
 y1mhvg8[71]+=sidpvol_ti_4(2)*sivvol_4(2)*sifivol_4(2)*sicmpvolne_4(2);
 siy18hvol_4(2,1)=y1mhvg8[71]+siy18vol_4(2,1)*sihvgvol_4(2);
 siy18hvol_4(2,2)=y1mhl8[71]+siy18vol_4(2,2)*sihlvol_4(2);
 siy18hvol_4(2,3)=y1mhl8[73]+siy18vol_4(2,3)*sihlvolne_4(2);
 f_1=siy28hvol_4(2,1)*sikhbal_4;
 y1mhvg8[71]+=f_1*sifivol_4(2)/(sifivol_4(2)+kepsi5);
 agmhvg8[247]+=fabs(f_1)/sihvgvol_4(2)+f_4/sicpvgvol_4(2)*sidtt_4;
 f_1=siy28hvol_4(2,2)*sikhbal_4;
 f_44=fmax(kf0,kf1-sifivol_4(2)-sifilvolne_4(2));
 y1mhl8[71]+=f_1*f_44/(f_44+k_y2);
 agmhl8[255]+=fabs(f_1)/(sicplvol_4(2)*sitlvol_4(2))+f_4/sicplvol_4(2)*sidtt_4;
 f_1=siy28hvol_4(2,3)*sikhbal_4;
 y1mhl8[73]+=f_1*sifilvolne_4(2)/(sifilvolne_4(2)+kepsi5);
 agmhl8[271]+=fabs(f_1)/(sicplvolne_4(2)*sitlvolne_4(2));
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

/*program ssihbpv4 */
/*module ysirtt1c */
/*module yswas4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihbpv4.h"
/*global sikmbal_4 */
/*global sidtt_4 */
/*global sipvol_4 */
/*global sicpvvol_4 */
/*global sikliqup_4 */
/*global sivvol_4 */
/*global sipvvol_4 */
/*global simvgvol_4 */
/*global simlvol_4 */
/*global simlvolne_4 */
/*global sifilvolne_4 */
/*global sicsxlvol_4 */
/*global sicsxlvolne_4 */
/*global sicsgasvol_4 */
/*global sicplvol_4 */
/*global sicplvolne_4 */
/*global sitvols_4 */
/*global sitvolsp_4 */
/*global siqshpvol_4 */
/*global siqshvol_4 */
/*global sitlvol_4 */
/*global sitvgvol_4 */
/*global sitlvolne_4 */
/*global silvolne_4 */
/*global sidlvolne_4 */
/*global sifivgvol_4 */
/*global sifivol_4 */
/*global sixvol_4 */
/*global sitvol_ps_4 */
/*global sifvol_4 */
/*global sidfvol_4 */
/*global sipfvol_4 */
/*global sikfvol_4 */
/*global sikyvol_4 */
/*global sifinvol_4 */
/*global siflvolup_4 */
/*global sifncvol_4 */
/*global siflvoldwn_4 */
/*global siy28vol_4 */
/*global siy28delvol_4 */
/*global sidvgvol_4 */
/*global sidlvol_4 */
/*global sisvolne_4 */
/*global sikliqcond_4 */
/*global sidlvol_p_4 */
/*global sidvgvol_p_4 */
/*global sidlvolne_p_4 */
/*global sidvol_4 */
static void ysfvolc(int,int,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *);
 void ssihbpv4(double *agm8,double *y1m8,double *agmg8,double *agmhl8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of matrix parametes for tanks
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ll;
 double xx,f_1,f_2,f_3,f_4,f_5,f_44,f_16;
 static double kepsi5=1.0e-7,kf0=0.0,kf1=1.0,eps=1.e-8;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Tank: 1  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[241]+=simvgvol_4(1)+kepsi5*sidvgvol_4(1)*sivvol_4(1);
 agmhl8[247]+=simlvol_4(1)+kepsi5*sidlvol_4(1)*sivvol_4(1);
 agmhl8[263]+=simlvolne_4(1)+kepsi5*sidlvolne_4(1)*sivvol_4(1);
 f_1=sisvolne_4(1)*(kf1-sifilvolne_4(1))*sifilvolne_4(1);
 f_2=kf1-sicsxlvolne_4(1);
 f_3=simlvol_4(1)*(kf1-sicsxlvol_4(1));
 f_4=simlvolne_4(1)*(kf1-sicsxlvolne_4(1));
 f_5=simvgvol_4(1)*(kf1-sicsgasvol_4(1));
 ysfvolc(0,2,&f_3,&f_5,&sitlvol_4(1),&sitvgvol_4(1),
  &siqshpvol_4(1),&sipvol_4(1),&sitvols_4(1),&sicpvvol_4(1),
  &sicplvol_4(1),&sicplvolne_4(1),&sidtt_4,&sitvolsp_4(1),
  &sifilvolne_4(1),&f_4,&sitlvolne_4(1),&f_2,&sipfvol_4(1,1),&sifvol_4(1,1),
  &sidfvol_4(1,1),&sipvvol_4(1),&sixvol_4(1),&sifivgvol_4(1),
  &f_1,&sidlvolne_4(1),&silvolne_4(1),&sitvol_ps_4(1),&siqshvol_4(1));
 sidfvol_4(1,5)=sidlvol_4(1)*sivvol_4(1)*sikliqcond_4(1)/
    (kf1+sikliqcond_4(1)*sidtt_4);
 siflvoldwn_4(1)=sidfvol_4(1,5)*(kf1-sifivol_4(1)-sifilvolne_4(1));
 f_16=sidvgvol_p_4(1)*sivvol_4(1)*sifivol_4(1);
 f_3=kf0; if(sifvol_4(1,8)>kf0) f_3=sidfvol_4(1,8);
 f_4=sidfvol_4(1,7); if(sifvol_4(1,9)>kf0) f_4+=sidfvol_4(1,9);
 siy28delvol_4(1)=agm8[473]/(agm8[473]+f_16+eps);
 agm8[473]+=f_16+f_3+f_4;
 agm8[475]+=sivvol_4(1)*sidvgvol_4(1)+sidfvol_4(1,12)+sidfvol_4(1,10);
 agm8[957]+=sidlvol_p_4(1)*sivvol_4(1)*(kf1-sifivol_4(1)-sifilvolne_4(1))-f_4;
 agm8[959]+=-sivvol_4(1)*sidlvol_4(1)-sidfvol_4(1,12)-sidfvol_4(1,10);
 agm8[960]+=-sivvol_4(1)*sidlvol_4(1);
 agm8[971]+=sivvol_4(1)*sifilvolne_4(1)*sidlvolne_p_4(1)-f_3;
 agm8[974]+=sivvol_4(1)*sidlvolne_4(1)+sidfvol_4(1,11);
 f_5=fmax(kf0,sifvol_4(1,8));
 f_2=kf0;
 f_2=sifvol_4(1,7)+sifvol_4(1,5)-fmax(kf0,sifvol_4(1,9))-f_2;
 f_1=sikliqup_4(1)/(kf1+sikliqup_4(1));
 ysirtt1c(&sitvolsp_4(1),&chkts[0],knsv,&ll,&xx);
 siflvolup_4(1)=f_1*sidlvolne_4(1)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_4(1)*(kf1-sifilvolne_4(1));
 f_1=f_5+sifvol_4(1,6);
 y1m8[142]+=-f_2-siflvoldwn_4(1)+siflvolup_4(1);
 y1m8[70]+=f_1+f_2;
 y1m8[144]+=-f_1-siflvolup_4(1)+siflvoldwn_4(1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002       Tank: 2  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[247]+=simvgvol_4(2)+kepsi5*sidvgvol_4(2)*sivvol_4(2);
 agmhl8[255]+=simlvol_4(2)+kepsi5*sidlvol_4(2)*sivvol_4(2);
 agmhl8[271]+=simlvolne_4(2)+kepsi5*sidlvolne_4(2)*sivvol_4(2);
 f_1=sisvolne_4(2)*(kf1-sifilvolne_4(2))*sifilvolne_4(2);
 f_2=kf1-sicsxlvolne_4(2);
 f_3=simlvol_4(2)*(kf1-sicsxlvol_4(2));
 f_4=simlvolne_4(2)*(kf1-sicsxlvolne_4(2));
 f_5=simvgvol_4(2)*(kf1-sicsgasvol_4(2));
 ysfvolc(1,2,&f_3,&f_5,&sitlvol_4(2),&sitvgvol_4(2),
  &siqshpvol_4(2),&sipvol_4(2),&sitvols_4(2),&sicpvvol_4(2),
  &sicplvol_4(2),&sicplvolne_4(2),&sidtt_4,&sitvolsp_4(2),
  &sifilvolne_4(2),&f_4,&sitlvolne_4(2),&f_2,&sipfvol_4(1,1),&sifvol_4(1,1),
  &sidfvol_4(1,1),&sipvvol_4(2),&sixvol_4(2),&sifivgvol_4(2),
  &f_1,&sidlvolne_4(2),&silvolne_4(2),&sitvol_ps_4(2),&siqshvol_4(2));
 sidfvol_4(2,5)=sidlvol_4(2)*sivvol_4(2)*sikliqcond_4(2)/
    (kf1+sikliqcond_4(2)*sidtt_4);
 siflvoldwn_4(2)=sidfvol_4(2,5)*(kf1-sifivol_4(2)-sifilvolne_4(2));
 f_16=sidvgvol_p_4(2)*sivvol_4(2)*sifivol_4(2);
 f_3=kf0; if(sifvol_4(2,8)>kf0) f_3=sidfvol_4(2,8);
 f_4=sidfvol_4(2,7); if(sifvol_4(2,9)>kf0) f_4+=sidfvol_4(2,9);
 siy28delvol_4(2)=agm8[481]/(agm8[481]+f_16+eps);
 agm8[481]+=f_16+f_3+f_4;
 agm8[482]+=sivvol_4(2)*sidvgvol_4(2)+sidfvol_4(2,12)+sidfvol_4(2,10);
 agm8[965]+=sidlvol_p_4(2)*sivvol_4(2)*(kf1-sifivol_4(2)-sifilvolne_4(2))-f_4;
 agm8[966]+=-sivvol_4(2)*sidlvol_4(2)-sidfvol_4(2,12)-sidfvol_4(2,10);
 agm8[967]+=-sivvol_4(2)*sidlvol_4(2);
 agm8[979]+=sivvol_4(2)*sifilvolne_4(2)*sidlvolne_p_4(2)-f_3;
 agm8[981]+=sivvol_4(2)*sidlvolne_4(2)+sidfvol_4(2,11);
 f_5=fmax(kf0,sifvol_4(2,8));
 f_2=kf0;
 f_2=sifvol_4(2,7)+sifvol_4(2,5)-fmax(kf0,sifvol_4(2,9))-f_2;
 f_1=sikliqup_4(2)/(kf1+sikliqup_4(2));
 ysirtt1c(&sitvolsp_4(2),&chkts[0],knsv,&ll,&xx);
 siflvolup_4(2)=f_1*sidlvolne_4(2)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_4(2)*(kf1-sifilvolne_4(2));
 f_1=f_5+sifvol_4(2,6);
 y1m8[143]+=-f_2-siflvoldwn_4(2)+siflvolup_4(2);
 y1m8[71]+=f_1+f_2;
 y1m8[145]+=-f_1-siflvolup_4(2)+siflvoldwn_4(2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003       Tanks mass balance
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 for(ll=1;ll<=2;ll++) {
  f_44=sivvol_4(ll)*sidvol_4(ll)+sifinvol_4(ll,2)*sidtt_4;
  f_44=sikmbal_4*f_44/(fabs(siy28vol_4(ll,2))+f_44+eps);
  y1m8[141+ll]+=fmax(siy28vol_4(ll,2)*f_44,-sivvol_4(ll)*sidvol_4(ll))/sidtt_4;
  f_44=simvgvol_4(ll)+sifinvol_4(ll,1)*sidtt_4;
  f_44=sikmbal_4*f_44/(fabs(siy28vol_4(ll,1))+f_44+eps);
  y1m8[69+ll]+=fmax(siy28vol_4(ll,1)*f_44,-simvgvol_4(ll))/sidtt_4;
  f_44=simlvolne_4(ll)+sifinvol_4(ll,3)*sidtt_4;
  f_44=sikmbal_4*f_44/(fabs(siy28vol_4(ll,3))+f_44+eps);
  y1m8[143+ll]+=fmax(siy28vol_4(ll,3)*f_44,-simlvolne_4(ll))/sidtt_4;
 }
}
//****************************************************
static void ysfvolc(int iv,int knv,double *mwvol,double *mvapor,double *tlvol,double *tvgvol,
   double *qshv,double *pvol,double *tvols,double *cpvvol,double *cpliq,double *cpliqne,double *dtt,
   double *tvolsp,double *filvolne,double *mwvolne,double *tlvolne,double *wpartne,double *pfv,
   double *fv,double *dfv,double *pvvol,double *xvol,double *fivgvol,double *svol,
   double *dlvolne,double *lvolne,double *tvol_ps,double *qsh)
{
 int ll;
 double  delh,xx,dvne,delc,delc1,delc2,l_liq,l_liqne,l_vg,flow_max1,
  flow_max2,m_vap,m_liq,m_min1,tmp_vg,tmp_liq,tmp_liqne,w_liq,w_liqne,w_vg,
  dw_vg_t,dw_liq_t,dw_liqne_t,f_1,f_2,f_3,f_q;
 static double kf0=0.0,kf1=1.0,eps=1.e-12,dttmax=0.25;
 /***************************************************************/
 ysirtt1c(tlvol,&chkts[0],knsv,&ll,&xx);
 l_liq=yswas4c(&chklambdals[0],ll,&xx);
 ysirtt1c(tvgvol,&chkts[0],knsv,&ll,&xx);
 l_vg =yswas4c(&chklambdavs[0],ll,&xx);
 ysirtt1c(tlvolne,&chkts[0],knsv,&ll,&xx);
 l_liqne =yswas4c(&chklambdals[0],ll,&xx);
 f_q=sqrt((*pvvol)/(*pvol));
 /*----------------------------------------------------------------*/
 m_vap=(*mvapor)/dttmax;
 m_liq=(*mwvol)/dttmax;
 m_min1=fmin(m_vap,m_liq);
 flow_max1=m_min1*(*fivgvol)*(kf1-(*xvol));
 flow_max2=(*svol)*(*fivgvol)*(*wpartne);
 /*------------- fv(1) : q_vg  ----------------------------------*/
 /*------------- fv(2) : q_vg(ne) -------------------------------*/
 tmp_vg=pfv[iv]*l_vg*((*tvgvol)-(*tvols))*f_q;
 w_vg=tmp_vg/(kf1+fabs(tmp_vg));
 fv[iv]=flow_max1*w_vg*(*qshv);
 fv[knv+iv]=flow_max2*w_vg*(*qshv);
 dw_vg_t=pfv[iv]*l_vg*f_q/((kf1+fabs(tmp_vg))*(kf1+fabs(tmp_vg)));
 dfv[iv]=flow_max1*dw_vg_t*(*qshv)/(*cpvvol)*(*dtt);
 dfv[knv+iv]=flow_max2*dw_vg_t*(*qshv)/(*cpvvol)*(*dtt) ;
 /*-------------- fv(3) : q_liq  --------------------------------*/
 /*-------------- fv(4) : q_liqne -------------------------------*/
 tmp_liq=pfv[2*knv+iv]*l_liq*((*tlvol)-(*tvols));
 tmp_liqne=pfv[3*knv+iv]*l_liqne*((*tlvolne)-(*tvols));
 w_liq=tmp_liq/(kf1+fabs(tmp_liq));
 w_liqne=tmp_liqne/(kf1+fabs(tmp_liqne));
 fv[2*knv+iv]=flow_max1*w_liq*(*qshv);
 fv[3*knv+iv]=flow_max2*w_liqne*(*qshv);
 dw_liq_t=pfv[2*knv+iv]*l_liq;
 dw_liqne_t=pfv[3*knv+iv]*l_liqne;
 dfv[2*knv+iv]=flow_max1*dw_liq_t*(*qshv)/(*cpliq)*(*dtt);
 dfv[3*knv+iv]=flow_max2*dw_liqne_t*(*qshv)/(*cpliqne)*(*dtt);
 /*-------------- fv(5) : flow:liquid-vapor ---------------------*/
 /*-------------- fv(6) : flow:liqne-vapor ----------------------*/
 fv[4*knv+iv]=(fv[iv]+fv[2*knv+iv])/(*qshv);
 fv[5*knv+iv]=(fv[knv+iv]+fv[3*knv+iv])/(*qshv);
 /*-------------- fv(7) : f_boil --------------------------------*/
 f_3=(*cpliq)*((*tlvol)-(*tvolsp));
 delh = fmax(pfv[6*knv+iv]*f_3/(kf1+pfv[6*knv+iv]*dttmax),kf0);
 fv[6*knv+iv]=(*mwvol)*delh/(*qshv);
 dfv[9*knv+iv]=fv[6*knv+iv]/((kf1-(*fivgvol))*(kf1-(*filvolne))+0.0001)*(*dtt);
 dfv[6*knv+iv]=fv[6*knv+iv]*(*tvol_ps)/fmax(((*tlvol)-(*tvolsp)),eps)*(*dtt);
 /*-------------- fv(8) : F_boilne ------------------------------*/
 f_1=(*tvol_ps)*chkg*(*dlvolne)*(*lvolne);
 f_2=fmin(kf1,((*tlvolne)-(*tvolsp))/(f_1+eps)); // L*/L
 f_3=fmax(((*tlvolne)-(*tvolsp)-0.5*f_1*f_2),kf0);
 delh=pfv[7*knv+iv]/(kf1+pfv[7*knv+iv]*dttmax);
 fv[7*knv+iv]=delh*(*mwvolne)/(*qshv)*f_3*(*cpliqne);
 dfv[10*knv+iv]=fmax(fv[7*knv+iv]/fmax((*filvolne),eps),kf0)*(*dtt);
 dfv[7*knv+iv]=fv[7*knv+iv]*(*tvol_ps)/fmax(f_3,eps)*(*dtt);
 /*-------------- fv(9) : f_cond --------------------------------*/
 delc=pfv[8*knv+iv]/(kf1+pfv[8*knv+iv]*(*dtt));
 f_2=(*cpvvol)/(*qsh)*delc;
 fv[8*knv+iv]=f_2*((*tvols)-(*tvgvol))*(*mvapor)/(*dtt);
 dfv[8*knv+iv]=f_2*(*tvol_ps)*(*mvapor);
 dfv[11*knv+iv]=fmax(kf0,fv[8*knv+iv]*(*dtt)/((*fivgvol)+eps));
}

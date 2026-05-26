/*program ssiinfv4 */
/*module yssvlmh8c */
/*module yssvv8c */
/*module yssv20gc */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiinfv4.h"
/*global sicsgasvol_4 */
/*global sicgasvol_4 */
/*global sifinvol_4 */
/*global sihgasvol_4 */
/*global sicpgasvol_4 */
/*global sipvol_4 */
/*global sipvvol_4 */
/*global sivvol_4 */
/*global sipgasvol_4 */
/*global sirvgasvol_4 */
/*global sifivgvol_4 */
/*global sicpvgvol_4 */
/*global sicplvol_4 */
/*global sidlvol_4 */
/*global sidvgvol_4 */
/*global sitvols_4 */
/*global sitvolsp_4 */
/*global sidlvol_p_4 */
/*global sidlvol_t_4 */
/*global sidvgvol_p_4 */
/*global sidvgvol_c_4 */
/*global sidvgvol_t_4 */
/*global sitvgvol_c_4 */
/*global sihlvol_4 */
/*global sihvvol_4 */
/*global sihlvols_4 */
/*global sihvvols_4 */
/*global sihlvolsp_4 */
/*global sihvvolsp_4 */
/*global sitlvol_4 */
/*global sitvol_4 */
/*global sitfivol_4 */
/*global sitvgvol_4 */
/*global sidvol_4 */
/*global siwsoundvol_4 */
/*global sixvol_4 */
/*global sitvol_ps_4 */
/*global sicxlvol_4 */
/*global sicsxlvol_4 */
/*global sicpvol_4 */
/*global sihvgvol_4 */
/*global sixfvol_4 */
/*global sirvvol_4 */
/*global sicpvvol_4 */
/*global sifivol_4 */
/*global sikldropv_4 */
/*global siy18vol_4 */
/*global siy18gasvol_4 */
/*global siy28vol_4 */
/*global siy28gasvol_4 */
/*global simlvol_4 */
/*global simgasvol_4 */
/*global siddmvol_4 */
/*global simvgvol_4 */
/*global sifilvolne_4 */
/*global silvolne_4 */
/*global sisvolne_4 */
/*global sitlvolne_4 */
/*global sidlvolne_4 */
/*global sidlvolne_p_4 */
/*global sidlvolne_t_4 */
/*global sihlvolne_4 */
/*global sicplvolne_4 */
/*global simlvolne_4 */
/*global sicxlvolne_4 */
/*global simxlvolne_4 */
/*global sicmpvolne_4 */
/*global siqshvol_4 */
/*global siqshpvol_4 */
/*global sicsxlvolne_4 */
/*global siy18xlvolne_4 */
/*global siy28xlvolne_4 */
/*global sitimerv_4 */
/*global siztank_4 */
/*global siksnap_4 */
/*global sidtt_4 */
/*global yp:rsimstank32_s */
/*global ypxrsimstank32_l */
/*global yp:rsimstank33_s */
/*global ypxrsimstank33_l */
static double ystobj5c(double *,double *,double *,double *,
     double *,double *,double *,double *,double *,double *,
     double *,double *);
 void ssiinfv4()
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Tanks physical properties calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ll_p,ii,i;
 static double eps=1.e-12,kf0=0.0,kf1=1.0,kepsi2=0.01,kfp368=0.368,kfp253=0.253;
 static double rgas[3]={
 259.4,296.4,4150.0};
 static int igas[3]={0,1,2};
 double f_77,f_2,f_3,f_4,f_10,f_8,f_9,f_1,f_6,f_19,f_11,xx_p,dp,f_k;

 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001 Physical properties in tank: 1 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsimstank32_s) {
  sitimerv_4(1)+=1;
  f_3=ypxrsimstank32_l;
  f_2=fmax(kf0,fmin(siztank_4(1),f_3));
  sifilvolne_4(1)=f_2/siztank_4(1);
  sifivol_4(1)=(kf1-sifilvolne_4(1))*sifivgvol_4(1);
  siksnap_4=kf0;
 }
 silvolne_4(1)=sifilvolne_4(1)*siztank_4(1);
 sisvolne_4(1)=sivvol_4(1)/siztank_4(1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002 Physical properties in tank: 2 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsimstank33_s) {
  sitimerv_4(2)+=1;
  f_3=ypxrsimstank33_l;
  f_2=fmax(kf0,fmin(siztank_4(2),f_3));
  sifilvolne_4(2)=f_2/siztank_4(2);
  sifivol_4(2)=(kf1-sifilvolne_4(2))*sifivgvol_4(2);
  siksnap_4=kf0;
 }
 silvolne_4(2)=sifilvolne_4(2)*siztank_4(2);
 sisvolne_4(2)=sivvol_4(2)/siztank_4(2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003 Tanks properties
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 for(i=1;i<=2;i++) {
  yssvlmh8c(&sitlvol_4(i),&sipvol_4(i),&sidlvol_4(i),&sihlvol_4(i),&sicplvol_4(i),
   &sidlvol_t_4(i),&sidlvol_p_4(i),&sitvolsp_4(i),&sihvvolsp_4(i),&sihlvolsp_4(i));
  yssvlmh8c(&sitlvolne_4(i),&sipvol_4(i),&sidlvolne_4(i),&sihlvolne_4(i),
   &sicplvolne_4(i),&sidlvolne_t_4(i),&sidlvolne_p_4(i),&f_1,&f_2,&f_3);
  yssvv8c(&sitvgvol_4(i),&sipvvol_4(i),&sihvvol_4(i),&sicpvvol_4(i),
   &f_19,&sirvvol_4(i),&sitvols_4(i),&sihvvols_4(i),&sihlvols_4(i),
   &sitvol_ps_4(i),&f_9,&f_10);
  f_2=kf0;f_3=kf0;f_4=kf0;f_6=kf0;sicsgasvol_4(i)=kf0;
  for(ii=1;ii<=3;ii++) {
   yssv20gc(&sipgasvol_4(i,ii),&sitvgvol_4(i),&f_1,&sicpgasvol_4(i,ii),
    &sihgasvol_4(i,ii),igas[ii-1]);
   f_2+=sicgasvol_4(i,ii)*rgas[ii-1];
   f_3+=sicgasvol_4(i,ii)*sicpgasvol_4(i,ii);
   f_4+=f_1;
   sicsgasvol_4(i)+=sicgasvol_4(i,ii);
   f_6+=sicgasvol_4(i,ii)*sihgasvol_4(i,ii);
  } 
  sirvgasvol_4(i)=sirvvol_4(i)*(kf1-sicsgasvol_4(i))+f_2;
  sidvgvol_4(i)=f_19+f_4;
  sifivgvol_4(i)=(sifivol_4(i)+eps)/(kf1-sifilvolne_4(i)+eps);
  sidvol_4(i)=(kf1-sifivgvol_4(i))*sidlvol_4(i)+sifivgvol_4(i)*sidvgvol_4(i);
  sixvol_4(i)=sifivgvol_4(i)*sidvgvol_4(i)/sidvol_4(i);
  sicpvgvol_4(i)=sicpvvol_4(i)*(kf1-sicsgasvol_4(i))+f_3;
  sicpvol_4(i)=sicplvol_4(i)*(kf1-sixvol_4(i))+sicpvgvol_4(i)*sixvol_4(i);
  sihvgvol_4(i)=f_6+sihvvol_4(i)*(kf1-sicsgasvol_4(i));
  sidvgvol_t_4(i)=f_10-f_4/sitvgvol_4(i);
  f_k=sirvgasvol_4(i)/(sicpvgvol_4(i)-sirvgasvol_4(i));
  f_8=f_2/sirvvol_4(i);
  siqshvol_4(i)=sihvvols_4(i)-sihlvols_4(i);
  siqshpvol_4(i)=sihvvolsp_4(i)-sihlvolsp_4(i);
  dp=sipvol_4(i)-sipvvol_4(i);
  sitvol_4(i)=ystobj5c(&f_8,&sicsgasvol_4(i),&siqshvol_4(i),&dp,&sitvgvol_4(i),&sitlvol_4(i),
   &sicplvol_4(i),&sicpvgvol_4(i),&sicpvol_4(i),&sixvol_4(i),&sitvols_4(i),&sitvol_ps_4(i));
  sitfivol_4(i)=sitlvol_4(i)*(kf1-sifivgvol_4(i))+sitvgvol_4(i)*sifivgvol_4(i);
  sidvgvol_p_4(i)=(f_9*sipvvol_4(i)+f_4)/sipvol_4(i);
  f_77=sidvgvol_4(i)*sivvol_4(i)*sifivol_4(i);
  siddmvol_4(i,1)=(siy18vol_4(i,1)*sidtt_4-(f_77-simvgvol_4(i)))*siksnap_4;
  siy28vol_4(i,1)=(siy28vol_4(i,1)+siddmvol_4(i,1))*siksnap_4;
  simvgvol_4(i)=fmax(kf0,f_77);
  f_77=sidlvol_4(i)*sivvol_4(i)*(kf1-sifivol_4(i)-sifilvolne_4(i));
  siddmvol_4(i,2)=(siy18vol_4(i,2)*sidtt_4-(f_77-simlvol_4(i)))*siksnap_4;
  siy28vol_4(i,2)=(siy28vol_4(i,2)+siddmvol_4(i,2))*siksnap_4;
  simlvol_4(i)=fmax(kf0,f_77);
  f_77=sidlvolne_4(i)*sivvol_4(i)*sifilvolne_4(i);
  siddmvol_4(i,3)=(siy18vol_4(i,3)*sidtt_4-(f_77-simlvolne_4(i)))*siksnap_4;
  siy28vol_4(i,3)=(siy28vol_4(i,3)+siddmvol_4(i,3))*siksnap_4;
  simlvolne_4(i)=fmax(kf0,f_77);
  for(ii=1;ii<=3;ii++) {
   sitvgvol_c_4(i,ii)=(sihvvol_4(i)-sihgasvol_4(i,ii))/sicpvgvol_4(i);
   sidvgvol_c_4(i,ii)=sidvgvol_4(i)*((sirvvol_4(i)-rgas[ii-1])/sirvgasvol_4(i)-
    sitvgvol_c_4(i,ii)/sitvgvol_4(i));
   f_77=simvgvol_4(i)*sicgasvol_4(i,ii);
   siy28gasvol_4(i,ii)=(siy28gasvol_4(i,ii)+siy18gasvol_4(i,ii)*sidtt_4-
    (f_77-simgasvol_4(i,ii)))*siksnap_4;
   simgasvol_4(i,ii)=f_77;
  }
  sicsxlvolne_4(i)=kf0;
  sicsxlvol_4(i)=kf0;
  for(ii=1;ii<=6;ii++) {
   f_77=simlvolne_4(i)*sicxlvolne_4(i,ii);
   siy28xlvolne_4(i,ii)=(siy28xlvolne_4(i,ii)+siy18xlvolne_4(i,ii)*sidtt_4-
    (f_77-simxlvolne_4(i,ii)))*siksnap_4;
   simxlvolne_4(i,ii)=f_77;
   sicsxlvolne_4(i)+=sicxlvolne_4(i,ii);
   sicsxlvol_4(i)+=sicxlvol_4(i,ii);
  }
  siwsoundvol_4(i,2)=sipvol_4(i)*sidvgvol_4(i)*(kfp368+kfp253*f_k);
  f_1=sikldropv_4(i)*sivvol_4(i)*sidlvol_4(i)/((kf1+sikldropv_4(i))*sidtt_4*
   (sifinvol_4(i,2)+eps))*(kf1-sifivgvol_4(i))*sifivgvol_4(i);
  sixfvol_4(i)=fmax(kf0,f_1/(kf1+kepsi2*f_1));
  sicmpvolne_4(i)=sifivol_4(i)/(sifivol_4(i)+sifilvolne_4(i)*
   sidlvolne_p_4(i)/sidvgvol_p_4(i));
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004 Reset tanks parameters
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 memset(&siy18vol_4(1,1),0,sizeof(double)*6);
}
//****************************************************
static double ystobj5c(double *f_3,double *f_p78,double *qsh,double *dp,
   double *tvg,double *tl,double *cpl,double *cpvg,double *cp,
   double *x,double *ts,double *ts_ps)
{
 double f_5,f_p2,f_p4,f_p5,tout;
 static double kf1=1.0,kf2=2.0,kf4=4.0;
 f_5=(*x)*(kf1-(*f_p78)+(*f_3));
 f_p4=(*cpl)*(kf1-(*x))*((*tl)-(*ts))+(*cpvg)*(*x)*((*tvg)-(*ts));
 f_p2=f_p4-(*qsh)*f_5-(*dp)*(*cp)*(*ts_ps);
 f_p5=(f_p2+sqrt(fabs(f_p2*f_p2+kf4*(*qsh)*f_5*f_p4)))/(kf2*(*qsh));
 tout=(f_p4-f_p5*(*qsh))/(*cp)+(*ts);
 if(((*x)+f_p5)>=kf1) tout=(*tvg)-(kf1-(*x))*(*qsh)/(*cpvg);
 return tout;
}

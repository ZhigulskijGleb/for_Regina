/*program ssiinfv3 */
/*module yssvlmh8c */
/*module yssvv8c */
/*module yssv20gc */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiinfv3.h"
/*global sicsgasvol_3 */
/*global sicgasvol_3 */
/*global sifinvol_3 */
/*global sihgasvol_3 */
/*global sicpgasvol_3 */
/*global sipvol_3 */
/*global sipvvol_3 */
/*global sivvol_3 */
/*global sipgasvol_3 */
/*global sirvgasvol_3 */
/*global sifivgvol_3 */
/*global sicpvgvol_3 */
/*global sicplvol_3 */
/*global sidlvol_3 */
/*global sidvgvol_3 */
/*global sitvols_3 */
/*global sitvolsp_3 */
/*global sidlvol_p_3 */
/*global sidlvol_t_3 */
/*global sidvgvol_p_3 */
/*global sidvgvol_c_3 */
/*global sidvgvol_t_3 */
/*global sitvgvol_c_3 */
/*global sihlvol_3 */
/*global sihvvol_3 */
/*global sihlvols_3 */
/*global sihvvols_3 */
/*global sihlvolsp_3 */
/*global sihvvolsp_3 */
/*global sitlvol_3 */
/*global sitvol_3 */
/*global sitfivol_3 */
/*global sitvgvol_3 */
/*global sidvol_3 */
/*global siwsoundvol_3 */
/*global sixvol_3 */
/*global sitvol_ps_3 */
/*global sicxlvol_3 */
/*global sicsxlvol_3 */
/*global sicpvol_3 */
/*global sihvgvol_3 */
/*global sixfvol_3 */
/*global sirvvol_3 */
/*global sicpvvol_3 */
/*global sifivol_3 */
/*global sikldropv_3 */
/*global siy18vol_3 */
/*global siy18gasvol_3 */
/*global siy28vol_3 */
/*global siy28gasvol_3 */
/*global simlvol_3 */
/*global simgasvol_3 */
/*global siddmvol_3 */
/*global simvgvol_3 */
/*global sifilvolne_3 */
/*global silvolne_3 */
/*global sisvolne_3 */
/*global sitlvolne_3 */
/*global sidlvolne_3 */
/*global sidlvolne_p_3 */
/*global sidlvolne_t_3 */
/*global sihlvolne_3 */
/*global sicplvolne_3 */
/*global simlvolne_3 */
/*global sicxlvolne_3 */
/*global simxlvolne_3 */
/*global sicmpvolne_3 */
/*global siqshvol_3 */
/*global siqshpvol_3 */
/*global sicsxlvolne_3 */
/*global siy18xlvolne_3 */
/*global siy28xlvolne_3 */
/*global sitimerv_3 */
/*global siztank_3 */
/*global siksnap_3 */
/*global sidtt_3 */
/*global yp:rsix0tj30b001_s */
/*global ypxrsix0tj30b001_l */
/*global yp:rsix0tj10b001_s */
/*global ypxrsix0tj10b001_l */
/*global yp:rsix0tq10b001_s */
/*global ypxrsix0tq10b001_l */
/*global yp:rsix0tq44b001_s */
/*global ypxrsix0tq44b001_l */
/*global yp:rsitqrestank02_s */
/*global ypxrsitqrestank02_l */
/*global yp:rsitqrestank01_s */
/*global ypxrsitqrestank01_l */
/*global yp:rsix0tq20b001_s */
/*global ypxrsix0tq20b001_l */
/*global yp:rsix0tj20b001_s */
/*global ypxrsix0tj20b001_l */
/*global yp:rsix0tj20b002_s */
/*global ypxrsix0tj20b002_l */
/*global yp:rsix0tq30b001_s */
/*global ypxrsix0tq30b001_l */
/*global yp:rsitqrestank003_s */
/*global ypxrsitqrestank003_l */
/*global yp:rsitqrestank004_s */
/*global ypxrsitqrestank004_l */
static double ystobj5c(double *,double *,double *,double *,
     double *,double *,double *,double *,double *,double *,
     double *,double *);
 void ssiinfv3()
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
 if(yp:rsix0tj30b001_s) {
  sitimerv_3(1)+=1;
  f_3=ypxrsix0tj30b001_l;
  f_2=fmax(kf0,fmin(siztank_3(1),f_3));
  sifilvolne_3(1)=f_2/siztank_3(1);
  sifivol_3(1)=(kf1-sifilvolne_3(1))*sifivgvol_3(1);
  siksnap_3=kf0;
 }
 silvolne_3(1)=sifilvolne_3(1)*siztank_3(1);
 sisvolne_3(1)=sivvol_3(1)/siztank_3(1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002 Physical properties in tank: 2 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsix0tj10b001_s) {
  sitimerv_3(2)+=1;
  f_3=ypxrsix0tj10b001_l;
  f_2=fmax(kf0,fmin(siztank_3(2),f_3));
  sifilvolne_3(2)=f_2/siztank_3(2);
  sifivol_3(2)=(kf1-sifilvolne_3(2))*sifivgvol_3(2);
  siksnap_3=kf0;
 }
 silvolne_3(2)=sifilvolne_3(2)*siztank_3(2);
 sisvolne_3(2)=sivvol_3(2)/siztank_3(2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003 Physical properties in tank: 3 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsix0tq10b001_s) {
  sitimerv_3(3)+=1;
  f_3=ypxrsix0tq10b001_l;
  f_2=fmax(kf0,fmin(siztank_3(3),f_3));
  sifilvolne_3(3)=f_2/siztank_3(3);
  sifivol_3(3)=(kf1-sifilvolne_3(3))*sifivgvol_3(3);
  siksnap_3=kf0;
 }
 silvolne_3(3)=sifilvolne_3(3)*siztank_3(3);
 sisvolne_3(3)=sivvol_3(3)/siztank_3(3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004 Physical properties in tank: 4 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsix0tq44b001_s) {
  sitimerv_3(4)+=1;
  f_3=ypxrsix0tq44b001_l;
  f_2=fmax(kf0,fmin(siztank_3(4),f_3));
  sifilvolne_3(4)=f_2/siztank_3(4);
  sifivol_3(4)=(kf1-sifilvolne_3(4))*sifivgvol_3(4);
  siksnap_3=kf0;
 }
 silvolne_3(4)=sifilvolne_3(4)*siztank_3(4);
 sisvolne_3(4)=sivvol_3(4)/siztank_3(4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005 Physical properties in tank: 5 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsitqrestank02_s) {
  sitimerv_3(5)+=1;
  f_3=ypxrsitqrestank02_l;
  f_2=fmax(kf0,fmin(siztank_3(5),f_3));
  sifilvolne_3(5)=f_2/siztank_3(5);
  sifivol_3(5)=(kf1-sifilvolne_3(5))*sifivgvol_3(5);
  siksnap_3=kf0;
 }
 silvolne_3(5)=sifilvolne_3(5)*siztank_3(5);
 sisvolne_3(5)=sivvol_3(5)/siztank_3(5);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006 Physical properties in tank: 6 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsitqrestank01_s) {
  sitimerv_3(6)+=1;
  f_3=ypxrsitqrestank01_l;
  f_2=fmax(kf0,fmin(siztank_3(6),f_3));
  sifilvolne_3(6)=f_2/siztank_3(6);
  sifivol_3(6)=(kf1-sifilvolne_3(6))*sifivgvol_3(6);
  siksnap_3=kf0;
 }
 silvolne_3(6)=sifilvolne_3(6)*siztank_3(6);
 sisvolne_3(6)=sivvol_3(6)/siztank_3(6);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007 Physical properties in tank: 7 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsix0tq20b001_s) {
  sitimerv_3(7)+=1;
  f_3=ypxrsix0tq20b001_l;
  f_2=fmax(kf0,fmin(siztank_3(7),f_3));
  sifilvolne_3(7)=f_2/siztank_3(7);
  sifivol_3(7)=(kf1-sifilvolne_3(7))*sifivgvol_3(7);
  siksnap_3=kf0;
 }
 silvolne_3(7)=sifilvolne_3(7)*siztank_3(7);
 sisvolne_3(7)=sivvol_3(7)/siztank_3(7);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008 Physical properties in tank: 8 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsix0tj20b001_s) {
  sitimerv_3(8)+=1;
  f_3=ypxrsix0tj20b001_l;
  f_2=fmax(kf0,fmin(siztank_3(8),f_3));
  sifilvolne_3(8)=f_2/siztank_3(8);
  sifivol_3(8)=(kf1-sifilvolne_3(8))*sifivgvol_3(8);
  siksnap_3=kf0;
 }
 silvolne_3(8)=sifilvolne_3(8)*siztank_3(8);
 sisvolne_3(8)=sivvol_3(8)/siztank_3(8);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009 Physical properties in tank: 9 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsix0tj20b002_s) {
  sitimerv_3(9)+=1;
  f_3=ypxrsix0tj20b002_l;
  f_2=fmax(kf0,fmin(siztank_3(9),f_3));
  sifilvolne_3(9)=f_2/siztank_3(9);
  sifivol_3(9)=(kf1-sifilvolne_3(9))*sifivgvol_3(9);
  siksnap_3=kf0;
 }
 silvolne_3(9)=sifilvolne_3(9)*siztank_3(9);
 sisvolne_3(9)=sivvol_3(9)/siztank_3(9);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010 Physical properties in tank: 10 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsix0tq30b001_s) {
  sitimerv_3(10)+=1;
  f_3=ypxrsix0tq30b001_l;
  f_2=fmax(kf0,fmin(siztank_3(10),f_3));
  sifilvolne_3(10)=f_2/siztank_3(10);
  sifivol_3(10)=(kf1-sifilvolne_3(10))*sifivgvol_3(10);
  siksnap_3=kf0;
 }
 silvolne_3(10)=sifilvolne_3(10)*siztank_3(10);
 sisvolne_3(10)=sivvol_3(10)/siztank_3(10);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011 Physical properties in tank: 11 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsitqrestank003_s) {
  sitimerv_3(11)+=1;
  f_3=ypxrsitqrestank003_l;
  f_2=fmax(kf0,fmin(siztank_3(11),f_3));
  sifilvolne_3(11)=f_2/siztank_3(11);
  sifivol_3(11)=(kf1-sifilvolne_3(11))*sifivgvol_3(11);
  siksnap_3=kf0;
 }
 silvolne_3(11)=sifilvolne_3(11)*siztank_3(11);
 sisvolne_3(11)=sivvol_3(11)/siztank_3(11);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012 Physical properties in tank: 12 type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 if(yp:rsitqrestank004_s) {
  sitimerv_3(12)+=1;
  f_3=ypxrsitqrestank004_l;
  f_2=fmax(kf0,fmin(siztank_3(12),f_3));
  sifilvolne_3(12)=f_2/siztank_3(12);
  sifivol_3(12)=(kf1-sifilvolne_3(12))*sifivgvol_3(12);
  siksnap_3=kf0;
 }
 silvolne_3(12)=sifilvolne_3(12)*siztank_3(12);
 sisvolne_3(12)=sivvol_3(12)/siztank_3(12);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013 Tanks properties
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 for(i=1;i<=12;i++) {
  yssvlmh8c(&sitlvol_3(i),&sipvol_3(i),&sidlvol_3(i),&sihlvol_3(i),&sicplvol_3(i),
   &sidlvol_t_3(i),&sidlvol_p_3(i),&sitvolsp_3(i),&sihvvolsp_3(i),&sihlvolsp_3(i));
  yssvlmh8c(&sitlvolne_3(i),&sipvol_3(i),&sidlvolne_3(i),&sihlvolne_3(i),
   &sicplvolne_3(i),&sidlvolne_t_3(i),&sidlvolne_p_3(i),&f_1,&f_2,&f_3);
  yssvv8c(&sitvgvol_3(i),&sipvvol_3(i),&sihvvol_3(i),&sicpvvol_3(i),
   &f_19,&sirvvol_3(i),&sitvols_3(i),&sihvvols_3(i),&sihlvols_3(i),
   &sitvol_ps_3(i),&f_9,&f_10);
  f_2=kf0;f_3=kf0;f_4=kf0;f_6=kf0;sicsgasvol_3(i)=kf0;
  for(ii=1;ii<=3;ii++) {
   yssv20gc(&sipgasvol_3(i,ii),&sitvgvol_3(i),&f_1,&sicpgasvol_3(i,ii),
    &sihgasvol_3(i,ii),igas[ii-1]);
   f_2+=sicgasvol_3(i,ii)*rgas[ii-1];
   f_3+=sicgasvol_3(i,ii)*sicpgasvol_3(i,ii);
   f_4+=f_1;
   sicsgasvol_3(i)+=sicgasvol_3(i,ii);
   f_6+=sicgasvol_3(i,ii)*sihgasvol_3(i,ii);
  } 
  sirvgasvol_3(i)=sirvvol_3(i)*(kf1-sicsgasvol_3(i))+f_2;
  sidvgvol_3(i)=f_19+f_4;
  sifivgvol_3(i)=(sifivol_3(i)+eps)/(kf1-sifilvolne_3(i)+eps);
  sidvol_3(i)=(kf1-sifivgvol_3(i))*sidlvol_3(i)+sifivgvol_3(i)*sidvgvol_3(i);
  sixvol_3(i)=sifivgvol_3(i)*sidvgvol_3(i)/sidvol_3(i);
  sicpvgvol_3(i)=sicpvvol_3(i)*(kf1-sicsgasvol_3(i))+f_3;
  sicpvol_3(i)=sicplvol_3(i)*(kf1-sixvol_3(i))+sicpvgvol_3(i)*sixvol_3(i);
  sihvgvol_3(i)=f_6+sihvvol_3(i)*(kf1-sicsgasvol_3(i));
  sidvgvol_t_3(i)=f_10-f_4/sitvgvol_3(i);
  f_k=sirvgasvol_3(i)/(sicpvgvol_3(i)-sirvgasvol_3(i));
  f_8=f_2/sirvvol_3(i);
  siqshvol_3(i)=sihvvols_3(i)-sihlvols_3(i);
  siqshpvol_3(i)=sihvvolsp_3(i)-sihlvolsp_3(i);
  dp=sipvol_3(i)-sipvvol_3(i);
  sitvol_3(i)=ystobj5c(&f_8,&sicsgasvol_3(i),&siqshvol_3(i),&dp,&sitvgvol_3(i),&sitlvol_3(i),
   &sicplvol_3(i),&sicpvgvol_3(i),&sicpvol_3(i),&sixvol_3(i),&sitvols_3(i),&sitvol_ps_3(i));
  sitfivol_3(i)=sitlvol_3(i)*(kf1-sifivgvol_3(i))+sitvgvol_3(i)*sifivgvol_3(i);
  sidvgvol_p_3(i)=(f_9*sipvvol_3(i)+f_4)/sipvol_3(i);
  f_77=sidvgvol_3(i)*sivvol_3(i)*sifivol_3(i);
  siddmvol_3(i,1)=(siy18vol_3(i,1)*sidtt_3-(f_77-simvgvol_3(i)))*siksnap_3;
  siy28vol_3(i,1)=(siy28vol_3(i,1)+siddmvol_3(i,1))*siksnap_3;
  simvgvol_3(i)=fmax(kf0,f_77);
  f_77=sidlvol_3(i)*sivvol_3(i)*(kf1-sifivol_3(i)-sifilvolne_3(i));
  siddmvol_3(i,2)=(siy18vol_3(i,2)*sidtt_3-(f_77-simlvol_3(i)))*siksnap_3;
  siy28vol_3(i,2)=(siy28vol_3(i,2)+siddmvol_3(i,2))*siksnap_3;
  simlvol_3(i)=fmax(kf0,f_77);
  f_77=sidlvolne_3(i)*sivvol_3(i)*sifilvolne_3(i);
  siddmvol_3(i,3)=(siy18vol_3(i,3)*sidtt_3-(f_77-simlvolne_3(i)))*siksnap_3;
  siy28vol_3(i,3)=(siy28vol_3(i,3)+siddmvol_3(i,3))*siksnap_3;
  simlvolne_3(i)=fmax(kf0,f_77);
  for(ii=1;ii<=3;ii++) {
   sitvgvol_c_3(i,ii)=(sihvvol_3(i)-sihgasvol_3(i,ii))/sicpvgvol_3(i);
   sidvgvol_c_3(i,ii)=sidvgvol_3(i)*((sirvvol_3(i)-rgas[ii-1])/sirvgasvol_3(i)-
    sitvgvol_c_3(i,ii)/sitvgvol_3(i));
   f_77=simvgvol_3(i)*sicgasvol_3(i,ii);
   siy28gasvol_3(i,ii)=(siy28gasvol_3(i,ii)+siy18gasvol_3(i,ii)*sidtt_3-
    (f_77-simgasvol_3(i,ii)))*siksnap_3;
   simgasvol_3(i,ii)=f_77;
  }
  sicsxlvolne_3(i)=kf0;
  sicsxlvol_3(i)=kf0;
  for(ii=1;ii<=6;ii++) {
   f_77=simlvolne_3(i)*sicxlvolne_3(i,ii);
   siy28xlvolne_3(i,ii)=(siy28xlvolne_3(i,ii)+siy18xlvolne_3(i,ii)*sidtt_3-
    (f_77-simxlvolne_3(i,ii)))*siksnap_3;
   simxlvolne_3(i,ii)=f_77;
   sicsxlvolne_3(i)+=sicxlvolne_3(i,ii);
   sicsxlvol_3(i)+=sicxlvol_3(i,ii);
  }
  siwsoundvol_3(i,2)=sipvol_3(i)*sidvgvol_3(i)*(kfp368+kfp253*f_k);
  f_1=sikldropv_3(i)*sivvol_3(i)*sidlvol_3(i)/((kf1+sikldropv_3(i))*sidtt_3*
   (sifinvol_3(i,2)+eps))*(kf1-sifivgvol_3(i))*sifivgvol_3(i);
  sixfvol_3(i)=fmax(kf0,f_1/(kf1+kepsi2*f_1));
  sicmpvolne_3(i)=sifivol_3(i)/(sifivol_3(i)+sifilvolne_3(i)*
   sidlvolne_p_3(i)/sidvgvol_p_3(i));
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014 Reset tanks parameters
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 memset(&siy18vol_3(1,1),0,sizeof(double)*36);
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

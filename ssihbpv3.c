/*program ssihbpv3 */
/*module ysirtt1c */
/*module yswas4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihbpv3.h"
/*global sikmbal_3 */
/*global sidtt_3 */
/*global sipvol_3 */
/*global sicpvvol_3 */
/*global sikliqup_3 */
/*global sivvol_3 */
/*global sipvvol_3 */
/*global simvgvol_3 */
/*global simlvol_3 */
/*global simlvolne_3 */
/*global sifilvolne_3 */
/*global sicsxlvol_3 */
/*global sicsxlvolne_3 */
/*global sicsgasvol_3 */
/*global sicplvol_3 */
/*global sicplvolne_3 */
/*global sitvols_3 */
/*global sitvolsp_3 */
/*global siqshpvol_3 */
/*global siqshvol_3 */
/*global sitlvol_3 */
/*global sitvgvol_3 */
/*global sitlvolne_3 */
/*global silvolne_3 */
/*global sidlvolne_3 */
/*global sifivgvol_3 */
/*global sifivol_3 */
/*global sixvol_3 */
/*global sitvol_ps_3 */
/*global sifvol_3 */
/*global sidfvol_3 */
/*global sipfvol_3 */
/*global sikfvol_3 */
/*global sikyvol_3 */
/*global sifinvol_3 */
/*global siflvolup_3 */
/*global sifncvol_3 */
/*global siflvoldwn_3 */
/*global siy28vol_3 */
/*global siy28delvol_3 */
/*global sidvgvol_3 */
/*global sidlvol_3 */
/*global sisvolne_3 */
/*global sikliqcond_3 */
/*global sidlvol_p_3 */
/*global sidvgvol_p_3 */
/*global sidlvolne_p_3 */
/*global sidvol_3 */
/*global sivw7t1fb_3 */
/*global sivw2t2fb_3 */
/*global sivw1t3fb_3 */
/*global sivw3t7fb_3 */
/*global sivw5t8fb_3 */
/*global sivw4t9fb_3 */
/*global sivw6t10fb_3 */
static void ysfvolc(int,int,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *);
 void ssihbpv3(double *agm8,double *y1m8,double *agmg8,double *agmhl8)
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
 agmg8[706]+=simvgvol_3(1)+kepsi5*sidvgvol_3(1)*sivvol_3(1);
 agmhl8[736]+=simlvol_3(1)+kepsi5*sidlvol_3(1)*sivvol_3(1);
 agmhl8[799]+=simlvolne_3(1)+kepsi5*sidlvolne_3(1)*sivvol_3(1);
 f_1=sisvolne_3(1)*(kf1-sifilvolne_3(1))*sifilvolne_3(1);
 f_2=kf1-sicsxlvolne_3(1);
 f_3=simlvol_3(1)*(kf1-sicsxlvol_3(1));
 f_4=simlvolne_3(1)*(kf1-sicsxlvolne_3(1));
 f_5=simvgvol_3(1)*(kf1-sicsgasvol_3(1));
 ysfvolc(0,12,&f_3,&f_5,&sitlvol_3(1),&sitvgvol_3(1),
  &siqshpvol_3(1),&sipvol_3(1),&sitvols_3(1),&sicpvvol_3(1),
  &sicplvol_3(1),&sicplvolne_3(1),&sidtt_3,&sitvolsp_3(1),
  &sifilvolne_3(1),&f_4,&sitlvolne_3(1),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(1),&sixvol_3(1),&sifivgvol_3(1),
  &f_1,&sidlvolne_3(1),&silvolne_3(1),&sitvol_ps_3(1),&siqshvol_3(1));
 sidfvol_3(1,5)=sidlvol_3(1)*sivvol_3(1)*sikliqcond_3(1)/
    (kf1+sikliqcond_3(1)*sidtt_3);
 siflvoldwn_3(1)=sidfvol_3(1,5)*(kf1-sifivol_3(1)-sifilvolne_3(1));
 f_16=sidvgvol_p_3(1)*sivvol_3(1)*sifivol_3(1);
 f_3=kf0; if(sifvol_3(1,8)>kf0) f_3=sidfvol_3(1,8);
 f_4=sidfvol_3(1,7); if(sifvol_3(1,9)>kf0) f_4+=sidfvol_3(1,9);
 siy28delvol_3(1)=agm8[1379]/(agm8[1379]+f_16+eps);
 agm8[1379]+=f_16+f_3+f_4;
 agm8[1380]+=sivvol_3(1)*sidvgvol_3(1)+sidfvol_3(1,12)+sidfvol_3(1,10);
 agm8[2825]+=sidlvol_p_3(1)*sivvol_3(1)*(kf1-sifivol_3(1)-sifilvolne_3(1))-f_4;
 agm8[2826]+=-sivvol_3(1)*sidlvol_3(1)-sidfvol_3(1,12)-sidfvol_3(1,10);
 agm8[2827]+=-sivvol_3(1)*sidlvol_3(1);
 agm8[2895]+=sivvol_3(1)*sifilvolne_3(1)*sidlvolne_p_3(1)-f_3;
 agm8[2897]+=sivvol_3(1)*sidlvolne_3(1)+sidfvol_3(1,11);
 f_5=fmax(kf0,sifvol_3(1,8));
 f_2=kf0;
 f_5+=sivw7t1fb_3;
 f_2=sifvol_3(1,7)+sifvol_3(1,5)-fmax(kf0,sifvol_3(1,9))-f_2;
 f_1=sikliqup_3(1)/(kf1+sikliqup_3(1));
 ysirtt1c(&sitvolsp_3(1),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(1)=f_1*sidlvolne_3(1)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(1)*(kf1-sifilvolne_3(1));
 f_1=f_5+sifvol_3(1,6);
 y1m8[426]+=-f_2-siflvoldwn_3(1)+siflvolup_3(1);
 y1m8[207]+=f_1+f_2;
 y1m8[438]+=-f_1-siflvolup_3(1)+siflvoldwn_3(1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002       Tank: 2  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[710]+=simvgvol_3(2)+kepsi5*sidvgvol_3(2)*sivvol_3(2);
 agmhl8[741]+=simlvol_3(2)+kepsi5*sidlvol_3(2)*sivvol_3(2);
 agmhl8[804]+=simlvolne_3(2)+kepsi5*sidlvolne_3(2)*sivvol_3(2);
 f_1=sisvolne_3(2)*(kf1-sifilvolne_3(2))*sifilvolne_3(2);
 f_2=kf1-sicsxlvolne_3(2);
 f_3=simlvol_3(2)*(kf1-sicsxlvol_3(2));
 f_4=simlvolne_3(2)*(kf1-sicsxlvolne_3(2));
 f_5=simvgvol_3(2)*(kf1-sicsgasvol_3(2));
 ysfvolc(1,12,&f_3,&f_5,&sitlvol_3(2),&sitvgvol_3(2),
  &siqshpvol_3(2),&sipvol_3(2),&sitvols_3(2),&sicpvvol_3(2),
  &sicplvol_3(2),&sicplvolne_3(2),&sidtt_3,&sitvolsp_3(2),
  &sifilvolne_3(2),&f_4,&sitlvolne_3(2),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(2),&sixvol_3(2),&sifivgvol_3(2),
  &f_1,&sidlvolne_3(2),&silvolne_3(2),&sitvol_ps_3(2),&siqshvol_3(2));
 sidfvol_3(2,5)=sidlvol_3(2)*sivvol_3(2)*sikliqcond_3(2)/
    (kf1+sikliqcond_3(2)*sidtt_3);
 siflvoldwn_3(2)=sidfvol_3(2,5)*(kf1-sifivol_3(2)-sifilvolne_3(2));
 f_16=sidvgvol_p_3(2)*sivvol_3(2)*sifivol_3(2);
 f_3=kf0; if(sifvol_3(2,8)>kf0) f_3=sidfvol_3(2,8);
 f_4=sidfvol_3(2,7); if(sifvol_3(2,9)>kf0) f_4+=sidfvol_3(2,9);
 siy28delvol_3(2)=agm8[1385]/(agm8[1385]+f_16+eps);
 agm8[1385]+=f_16+f_3+f_4;
 agm8[1386]+=sivvol_3(2)*sidvgvol_3(2)+sidfvol_3(2,12)+sidfvol_3(2,10);
 agm8[2831]+=sidlvol_p_3(2)*sivvol_3(2)*(kf1-sifivol_3(2)-sifilvolne_3(2))-f_4;
 agm8[2832]+=-sivvol_3(2)*sidlvol_3(2)-sidfvol_3(2,12)-sidfvol_3(2,10);
 agm8[2833]+=-sivvol_3(2)*sidlvol_3(2);
 agm8[2901]+=sivvol_3(2)*sifilvolne_3(2)*sidlvolne_p_3(2)-f_3;
 agm8[2903]+=sivvol_3(2)*sidlvolne_3(2)+sidfvol_3(2,11);
 f_5=fmax(kf0,sifvol_3(2,8));
 f_2=kf0;
 f_5+=sivw2t2fb_3;
 f_2=sifvol_3(2,7)+sifvol_3(2,5)-fmax(kf0,sifvol_3(2,9))-f_2;
 f_1=sikliqup_3(2)/(kf1+sikliqup_3(2));
 ysirtt1c(&sitvolsp_3(2),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(2)=f_1*sidlvolne_3(2)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(2)*(kf1-sifilvolne_3(2));
 f_1=f_5+sifvol_3(2,6);
 y1m8[427]+=-f_2-siflvoldwn_3(2)+siflvolup_3(2);
 y1m8[208]+=f_1+f_2;
 y1m8[439]+=-f_1-siflvolup_3(2)+siflvoldwn_3(2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003       Tank: 3  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[713]+=simvgvol_3(3)+kepsi5*sidvgvol_3(3)*sivvol_3(3);
 agmhl8[745]+=simlvol_3(3)+kepsi5*sidlvol_3(3)*sivvol_3(3);
 agmhl8[808]+=simlvolne_3(3)+kepsi5*sidlvolne_3(3)*sivvol_3(3);
 f_1=sisvolne_3(3)*(kf1-sifilvolne_3(3))*sifilvolne_3(3);
 f_2=kf1-sicsxlvolne_3(3);
 f_3=simlvol_3(3)*(kf1-sicsxlvol_3(3));
 f_4=simlvolne_3(3)*(kf1-sicsxlvolne_3(3));
 f_5=simvgvol_3(3)*(kf1-sicsgasvol_3(3));
 ysfvolc(2,12,&f_3,&f_5,&sitlvol_3(3),&sitvgvol_3(3),
  &siqshpvol_3(3),&sipvol_3(3),&sitvols_3(3),&sicpvvol_3(3),
  &sicplvol_3(3),&sicplvolne_3(3),&sidtt_3,&sitvolsp_3(3),
  &sifilvolne_3(3),&f_4,&sitlvolne_3(3),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(3),&sixvol_3(3),&sifivgvol_3(3),
  &f_1,&sidlvolne_3(3),&silvolne_3(3),&sitvol_ps_3(3),&siqshvol_3(3));
 sidfvol_3(3,5)=sidlvol_3(3)*sivvol_3(3)*sikliqcond_3(3)/
    (kf1+sikliqcond_3(3)*sidtt_3);
 siflvoldwn_3(3)=sidfvol_3(3,5)*(kf1-sifivol_3(3)-sifilvolne_3(3));
 f_16=sidvgvol_p_3(3)*sivvol_3(3)*sifivol_3(3);
 f_3=kf0; if(sifvol_3(3,8)>kf0) f_3=sidfvol_3(3,8);
 f_4=sidfvol_3(3,7); if(sifvol_3(3,9)>kf0) f_4+=sidfvol_3(3,9);
 siy28delvol_3(3)=agm8[1390]/(agm8[1390]+f_16+eps);
 agm8[1390]+=f_16+f_3+f_4;
 agm8[1391]+=sivvol_3(3)*sidvgvol_3(3)+sidfvol_3(3,12)+sidfvol_3(3,10);
 agm8[2836]+=sidlvol_p_3(3)*sivvol_3(3)*(kf1-sifivol_3(3)-sifilvolne_3(3))-f_4;
 agm8[2837]+=-sivvol_3(3)*sidlvol_3(3)-sidfvol_3(3,12)-sidfvol_3(3,10);
 agm8[2838]+=-sivvol_3(3)*sidlvol_3(3);
 agm8[2906]+=sivvol_3(3)*sifilvolne_3(3)*sidlvolne_p_3(3)-f_3;
 agm8[2908]+=sivvol_3(3)*sidlvolne_3(3)+sidfvol_3(3,11);
 f_5=fmax(kf0,sifvol_3(3,8));
 f_2=kf0;
 f_5+=sivw1t3fb_3;
 f_2=sifvol_3(3,7)+sifvol_3(3,5)-fmax(kf0,sifvol_3(3,9))-f_2;
 f_1=sikliqup_3(3)/(kf1+sikliqup_3(3));
 ysirtt1c(&sitvolsp_3(3),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(3)=f_1*sidlvolne_3(3)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(3)*(kf1-sifilvolne_3(3));
 f_1=f_5+sifvol_3(3,6);
 y1m8[428]+=-f_2-siflvoldwn_3(3)+siflvolup_3(3);
 y1m8[209]+=f_1+f_2;
 y1m8[440]+=-f_1-siflvolup_3(3)+siflvoldwn_3(3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004       Tank: 4  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[715]+=simvgvol_3(4)+kepsi5*sidvgvol_3(4)*sivvol_3(4);
 agmhl8[748]+=simlvol_3(4)+kepsi5*sidlvol_3(4)*sivvol_3(4);
 agmhl8[811]+=simlvolne_3(4)+kepsi5*sidlvolne_3(4)*sivvol_3(4);
 f_1=sisvolne_3(4)*(kf1-sifilvolne_3(4))*sifilvolne_3(4);
 f_2=kf1-sicsxlvolne_3(4);
 f_3=simlvol_3(4)*(kf1-sicsxlvol_3(4));
 f_4=simlvolne_3(4)*(kf1-sicsxlvolne_3(4));
 f_5=simvgvol_3(4)*(kf1-sicsgasvol_3(4));
 ysfvolc(3,12,&f_3,&f_5,&sitlvol_3(4),&sitvgvol_3(4),
  &siqshpvol_3(4),&sipvol_3(4),&sitvols_3(4),&sicpvvol_3(4),
  &sicplvol_3(4),&sicplvolne_3(4),&sidtt_3,&sitvolsp_3(4),
  &sifilvolne_3(4),&f_4,&sitlvolne_3(4),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(4),&sixvol_3(4),&sifivgvol_3(4),
  &f_1,&sidlvolne_3(4),&silvolne_3(4),&sitvol_ps_3(4),&siqshvol_3(4));
 sidfvol_3(4,5)=sidlvol_3(4)*sivvol_3(4)*sikliqcond_3(4)/
    (kf1+sikliqcond_3(4)*sidtt_3);
 siflvoldwn_3(4)=sidfvol_3(4,5)*(kf1-sifivol_3(4)-sifilvolne_3(4));
 f_16=sidvgvol_p_3(4)*sivvol_3(4)*sifivol_3(4);
 f_3=kf0; if(sifvol_3(4,8)>kf0) f_3=sidfvol_3(4,8);
 f_4=sidfvol_3(4,7); if(sifvol_3(4,9)>kf0) f_4+=sidfvol_3(4,9);
 siy28delvol_3(4)=agm8[1394]/(agm8[1394]+f_16+eps);
 agm8[1394]+=f_16+f_3+f_4;
 agm8[1395]+=sivvol_3(4)*sidvgvol_3(4)+sidfvol_3(4,12)+sidfvol_3(4,10);
 agm8[2840]+=sidlvol_p_3(4)*sivvol_3(4)*(kf1-sifivol_3(4)-sifilvolne_3(4))-f_4;
 agm8[2841]+=-sivvol_3(4)*sidlvol_3(4)-sidfvol_3(4,12)-sidfvol_3(4,10);
 agm8[2842]+=-sivvol_3(4)*sidlvol_3(4);
 agm8[2910]+=sivvol_3(4)*sifilvolne_3(4)*sidlvolne_p_3(4)-f_3;
 agm8[2912]+=sivvol_3(4)*sidlvolne_3(4)+sidfvol_3(4,11);
 f_5=fmax(kf0,sifvol_3(4,8));
 f_2=kf0;
 f_2=sifvol_3(4,7)+sifvol_3(4,5)-fmax(kf0,sifvol_3(4,9))-f_2;
 f_1=sikliqup_3(4)/(kf1+sikliqup_3(4));
 ysirtt1c(&sitvolsp_3(4),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(4)=f_1*sidlvolne_3(4)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(4)*(kf1-sifilvolne_3(4));
 f_1=f_5+sifvol_3(4,6);
 y1m8[429]+=-f_2-siflvoldwn_3(4)+siflvolup_3(4);
 y1m8[210]+=f_1+f_2;
 y1m8[441]+=-f_1-siflvolup_3(4)+siflvoldwn_3(4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005       Tank: 5  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[719]+=simvgvol_3(5)+kepsi5*sidvgvol_3(5)*sivvol_3(5);
 agmhl8[753]+=simlvol_3(5)+kepsi5*sidlvol_3(5)*sivvol_3(5);
 agmhl8[817]+=simlvolne_3(5)+kepsi5*sidlvolne_3(5)*sivvol_3(5);
 f_1=sisvolne_3(5)*(kf1-sifilvolne_3(5))*sifilvolne_3(5);
 f_2=kf1-sicsxlvolne_3(5);
 f_3=simlvol_3(5)*(kf1-sicsxlvol_3(5));
 f_4=simlvolne_3(5)*(kf1-sicsxlvolne_3(5));
 f_5=simvgvol_3(5)*(kf1-sicsgasvol_3(5));
 ysfvolc(4,12,&f_3,&f_5,&sitlvol_3(5),&sitvgvol_3(5),
  &siqshpvol_3(5),&sipvol_3(5),&sitvols_3(5),&sicpvvol_3(5),
  &sicplvol_3(5),&sicplvolne_3(5),&sidtt_3,&sitvolsp_3(5),
  &sifilvolne_3(5),&f_4,&sitlvolne_3(5),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(5),&sixvol_3(5),&sifivgvol_3(5),
  &f_1,&sidlvolne_3(5),&silvolne_3(5),&sitvol_ps_3(5),&siqshvol_3(5));
 sidfvol_3(5,5)=sidlvol_3(5)*sivvol_3(5)*sikliqcond_3(5)/
    (kf1+sikliqcond_3(5)*sidtt_3);
 siflvoldwn_3(5)=sidfvol_3(5,5)*(kf1-sifivol_3(5)-sifilvolne_3(5));
 f_16=sidvgvol_p_3(5)*sivvol_3(5)*sifivol_3(5);
 f_3=kf0; if(sifvol_3(5,8)>kf0) f_3=sidfvol_3(5,8);
 f_4=sidfvol_3(5,7); if(sifvol_3(5,9)>kf0) f_4+=sidfvol_3(5,9);
 siy28delvol_3(5)=agm8[1400]/(agm8[1400]+f_16+eps);
 agm8[1400]+=f_16+f_3+f_4;
 agm8[1402]+=sivvol_3(5)*sidvgvol_3(5)+sidfvol_3(5,12)+sidfvol_3(5,10);
 agm8[2846]+=sidlvol_p_3(5)*sivvol_3(5)*(kf1-sifivol_3(5)-sifilvolne_3(5))-f_4;
 agm8[2848]+=-sivvol_3(5)*sidlvol_3(5)-sidfvol_3(5,12)-sidfvol_3(5,10);
 agm8[2849]+=-sivvol_3(5)*sidlvol_3(5);
 agm8[2916]+=sivvol_3(5)*sifilvolne_3(5)*sidlvolne_p_3(5)-f_3;
 agm8[2919]+=sivvol_3(5)*sidlvolne_3(5)+sidfvol_3(5,11);
 f_5=fmax(kf0,sifvol_3(5,8));
 f_2=kf0;
 f_2=sifvol_3(5,7)+sifvol_3(5,5)-fmax(kf0,sifvol_3(5,9))-f_2;
 f_1=sikliqup_3(5)/(kf1+sikliqup_3(5));
 ysirtt1c(&sitvolsp_3(5),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(5)=f_1*sidlvolne_3(5)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(5)*(kf1-sifilvolne_3(5));
 f_1=f_5+sifvol_3(5,6);
 y1m8[430]+=-f_2-siflvoldwn_3(5)+siflvolup_3(5);
 y1m8[211]+=f_1+f_2;
 y1m8[442]+=-f_1-siflvolup_3(5)+siflvoldwn_3(5);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006       Tank: 6  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[725]+=simvgvol_3(6)+kepsi5*sidvgvol_3(6)*sivvol_3(6);
 agmhl8[761]+=simlvol_3(6)+kepsi5*sidlvol_3(6)*sivvol_3(6);
 agmhl8[825]+=simlvolne_3(6)+kepsi5*sidlvolne_3(6)*sivvol_3(6);
 f_1=sisvolne_3(6)*(kf1-sifilvolne_3(6))*sifilvolne_3(6);
 f_2=kf1-sicsxlvolne_3(6);
 f_3=simlvol_3(6)*(kf1-sicsxlvol_3(6));
 f_4=simlvolne_3(6)*(kf1-sicsxlvolne_3(6));
 f_5=simvgvol_3(6)*(kf1-sicsgasvol_3(6));
 ysfvolc(5,12,&f_3,&f_5,&sitlvol_3(6),&sitvgvol_3(6),
  &siqshpvol_3(6),&sipvol_3(6),&sitvols_3(6),&sicpvvol_3(6),
  &sicplvol_3(6),&sicplvolne_3(6),&sidtt_3,&sitvolsp_3(6),
  &sifilvolne_3(6),&f_4,&sitlvolne_3(6),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(6),&sixvol_3(6),&sifivgvol_3(6),
  &f_1,&sidlvolne_3(6),&silvolne_3(6),&sitvol_ps_3(6),&siqshvol_3(6));
 sidfvol_3(6,5)=sidlvol_3(6)*sivvol_3(6)*sikliqcond_3(6)/
    (kf1+sikliqcond_3(6)*sidtt_3);
 siflvoldwn_3(6)=sidfvol_3(6,5)*(kf1-sifivol_3(6)-sifilvolne_3(6));
 f_16=sidvgvol_p_3(6)*sivvol_3(6)*sifivol_3(6);
 f_3=kf0; if(sifvol_3(6,8)>kf0) f_3=sidfvol_3(6,8);
 f_4=sidfvol_3(6,7); if(sifvol_3(6,9)>kf0) f_4+=sidfvol_3(6,9);
 siy28delvol_3(6)=agm8[1408]/(agm8[1408]+f_16+eps);
 agm8[1408]+=f_16+f_3+f_4;
 agm8[1409]+=sivvol_3(6)*sidvgvol_3(6)+sidfvol_3(6,12)+sidfvol_3(6,10);
 agm8[2854]+=sidlvol_p_3(6)*sivvol_3(6)*(kf1-sifivol_3(6)-sifilvolne_3(6))-f_4;
 agm8[2855]+=-sivvol_3(6)*sidlvol_3(6)-sidfvol_3(6,12)-sidfvol_3(6,10);
 agm8[2856]+=-sivvol_3(6)*sidlvol_3(6);
 agm8[2924]+=sivvol_3(6)*sifilvolne_3(6)*sidlvolne_p_3(6)-f_3;
 agm8[2926]+=sivvol_3(6)*sidlvolne_3(6)+sidfvol_3(6,11);
 f_5=fmax(kf0,sifvol_3(6,8));
 f_2=kf0;
 f_2=sifvol_3(6,7)+sifvol_3(6,5)-fmax(kf0,sifvol_3(6,9))-f_2;
 f_1=sikliqup_3(6)/(kf1+sikliqup_3(6));
 ysirtt1c(&sitvolsp_3(6),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(6)=f_1*sidlvolne_3(6)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(6)*(kf1-sifilvolne_3(6));
 f_1=f_5+sifvol_3(6,6);
 y1m8[431]+=-f_2-siflvoldwn_3(6)+siflvolup_3(6);
 y1m8[212]+=f_1+f_2;
 y1m8[443]+=-f_1-siflvolup_3(6)+siflvoldwn_3(6);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007       Tank: 7  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[728]+=simvgvol_3(7)+kepsi5*sidvgvol_3(7)*sivvol_3(7);
 agmhl8[766]+=simlvol_3(7)+kepsi5*sidlvol_3(7)*sivvol_3(7);
 agmhl8[829]+=simlvolne_3(7)+kepsi5*sidlvolne_3(7)*sivvol_3(7);
 f_1=sisvolne_3(7)*(kf1-sifilvolne_3(7))*sifilvolne_3(7);
 f_2=kf1-sicsxlvolne_3(7);
 f_3=simlvol_3(7)*(kf1-sicsxlvol_3(7));
 f_4=simlvolne_3(7)*(kf1-sicsxlvolne_3(7));
 f_5=simvgvol_3(7)*(kf1-sicsgasvol_3(7));
 ysfvolc(6,12,&f_3,&f_5,&sitlvol_3(7),&sitvgvol_3(7),
  &siqshpvol_3(7),&sipvol_3(7),&sitvols_3(7),&sicpvvol_3(7),
  &sicplvol_3(7),&sicplvolne_3(7),&sidtt_3,&sitvolsp_3(7),
  &sifilvolne_3(7),&f_4,&sitlvolne_3(7),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(7),&sixvol_3(7),&sifivgvol_3(7),
  &f_1,&sidlvolne_3(7),&silvolne_3(7),&sitvol_ps_3(7),&siqshvol_3(7));
 sidfvol_3(7,5)=sidlvol_3(7)*sivvol_3(7)*sikliqcond_3(7)/
    (kf1+sikliqcond_3(7)*sidtt_3);
 siflvoldwn_3(7)=sidfvol_3(7,5)*(kf1-sifivol_3(7)-sifilvolne_3(7));
 f_16=sidvgvol_p_3(7)*sivvol_3(7)*sifivol_3(7);
 f_3=kf0; if(sifvol_3(7,8)>kf0) f_3=sidfvol_3(7,8);
 f_4=sidfvol_3(7,7); if(sifvol_3(7,9)>kf0) f_4+=sidfvol_3(7,9);
 siy28delvol_3(7)=agm8[1413]/(agm8[1413]+f_16+eps);
 agm8[1413]+=f_16+f_3+f_4;
 agm8[1414]+=sivvol_3(7)*sidvgvol_3(7)+sidfvol_3(7,12)+sidfvol_3(7,10);
 agm8[2859]+=sidlvol_p_3(7)*sivvol_3(7)*(kf1-sifivol_3(7)-sifilvolne_3(7))-f_4;
 agm8[2860]+=-sivvol_3(7)*sidlvol_3(7)-sidfvol_3(7,12)-sidfvol_3(7,10);
 agm8[2861]+=-sivvol_3(7)*sidlvol_3(7);
 agm8[2929]+=sivvol_3(7)*sifilvolne_3(7)*sidlvolne_p_3(7)-f_3;
 agm8[2931]+=sivvol_3(7)*sidlvolne_3(7)+sidfvol_3(7,11);
 f_5=fmax(kf0,sifvol_3(7,8));
 f_2=kf0;
 f_5+=sivw3t7fb_3;
 f_2=sifvol_3(7,7)+sifvol_3(7,5)-fmax(kf0,sifvol_3(7,9))-f_2;
 f_1=sikliqup_3(7)/(kf1+sikliqup_3(7));
 ysirtt1c(&sitvolsp_3(7),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(7)=f_1*sidlvolne_3(7)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(7)*(kf1-sifilvolne_3(7));
 f_1=f_5+sifvol_3(7,6);
 y1m8[432]+=-f_2-siflvoldwn_3(7)+siflvolup_3(7);
 y1m8[213]+=f_1+f_2;
 y1m8[444]+=-f_1-siflvolup_3(7)+siflvoldwn_3(7);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008       Tank: 8  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[732]+=simvgvol_3(8)+kepsi5*sidvgvol_3(8)*sivvol_3(8);
 agmhl8[771]+=simlvol_3(8)+kepsi5*sidlvol_3(8)*sivvol_3(8);
 agmhl8[834]+=simlvolne_3(8)+kepsi5*sidlvolne_3(8)*sivvol_3(8);
 f_1=sisvolne_3(8)*(kf1-sifilvolne_3(8))*sifilvolne_3(8);
 f_2=kf1-sicsxlvolne_3(8);
 f_3=simlvol_3(8)*(kf1-sicsxlvol_3(8));
 f_4=simlvolne_3(8)*(kf1-sicsxlvolne_3(8));
 f_5=simvgvol_3(8)*(kf1-sicsgasvol_3(8));
 ysfvolc(7,12,&f_3,&f_5,&sitlvol_3(8),&sitvgvol_3(8),
  &siqshpvol_3(8),&sipvol_3(8),&sitvols_3(8),&sicpvvol_3(8),
  &sicplvol_3(8),&sicplvolne_3(8),&sidtt_3,&sitvolsp_3(8),
  &sifilvolne_3(8),&f_4,&sitlvolne_3(8),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(8),&sixvol_3(8),&sifivgvol_3(8),
  &f_1,&sidlvolne_3(8),&silvolne_3(8),&sitvol_ps_3(8),&siqshvol_3(8));
 sidfvol_3(8,5)=sidlvol_3(8)*sivvol_3(8)*sikliqcond_3(8)/
    (kf1+sikliqcond_3(8)*sidtt_3);
 siflvoldwn_3(8)=sidfvol_3(8,5)*(kf1-sifivol_3(8)-sifilvolne_3(8));
 f_16=sidvgvol_p_3(8)*sivvol_3(8)*sifivol_3(8);
 f_3=kf0; if(sifvol_3(8,8)>kf0) f_3=sidfvol_3(8,8);
 f_4=sidfvol_3(8,7); if(sifvol_3(8,9)>kf0) f_4+=sidfvol_3(8,9);
 siy28delvol_3(8)=agm8[1419]/(agm8[1419]+f_16+eps);
 agm8[1419]+=f_16+f_3+f_4;
 agm8[1420]+=sivvol_3(8)*sidvgvol_3(8)+sidfvol_3(8,12)+sidfvol_3(8,10);
 agm8[2865]+=sidlvol_p_3(8)*sivvol_3(8)*(kf1-sifivol_3(8)-sifilvolne_3(8))-f_4;
 agm8[2866]+=-sivvol_3(8)*sidlvol_3(8)-sidfvol_3(8,12)-sidfvol_3(8,10);
 agm8[2867]+=-sivvol_3(8)*sidlvol_3(8);
 agm8[2935]+=sivvol_3(8)*sifilvolne_3(8)*sidlvolne_p_3(8)-f_3;
 agm8[2937]+=sivvol_3(8)*sidlvolne_3(8)+sidfvol_3(8,11);
 f_5=fmax(kf0,sifvol_3(8,8));
 f_2=kf0;
 f_5+=sivw5t8fb_3;
 f_2=sifvol_3(8,7)+sifvol_3(8,5)-fmax(kf0,sifvol_3(8,9))-f_2;
 f_1=sikliqup_3(8)/(kf1+sikliqup_3(8));
 ysirtt1c(&sitvolsp_3(8),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(8)=f_1*sidlvolne_3(8)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(8)*(kf1-sifilvolne_3(8));
 f_1=f_5+sifvol_3(8,6);
 y1m8[433]+=-f_2-siflvoldwn_3(8)+siflvolup_3(8);
 y1m8[214]+=f_1+f_2;
 y1m8[445]+=-f_1-siflvolup_3(8)+siflvoldwn_3(8);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009       Tank: 9  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[735]+=simvgvol_3(9)+kepsi5*sidvgvol_3(9)*sivvol_3(9);
 agmhl8[775]+=simlvol_3(9)+kepsi5*sidlvol_3(9)*sivvol_3(9);
 agmhl8[838]+=simlvolne_3(9)+kepsi5*sidlvolne_3(9)*sivvol_3(9);
 f_1=sisvolne_3(9)*(kf1-sifilvolne_3(9))*sifilvolne_3(9);
 f_2=kf1-sicsxlvolne_3(9);
 f_3=simlvol_3(9)*(kf1-sicsxlvol_3(9));
 f_4=simlvolne_3(9)*(kf1-sicsxlvolne_3(9));
 f_5=simvgvol_3(9)*(kf1-sicsgasvol_3(9));
 ysfvolc(8,12,&f_3,&f_5,&sitlvol_3(9),&sitvgvol_3(9),
  &siqshpvol_3(9),&sipvol_3(9),&sitvols_3(9),&sicpvvol_3(9),
  &sicplvol_3(9),&sicplvolne_3(9),&sidtt_3,&sitvolsp_3(9),
  &sifilvolne_3(9),&f_4,&sitlvolne_3(9),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(9),&sixvol_3(9),&sifivgvol_3(9),
  &f_1,&sidlvolne_3(9),&silvolne_3(9),&sitvol_ps_3(9),&siqshvol_3(9));
 sidfvol_3(9,5)=sidlvol_3(9)*sivvol_3(9)*sikliqcond_3(9)/
    (kf1+sikliqcond_3(9)*sidtt_3);
 siflvoldwn_3(9)=sidfvol_3(9,5)*(kf1-sifivol_3(9)-sifilvolne_3(9));
 f_16=sidvgvol_p_3(9)*sivvol_3(9)*sifivol_3(9);
 f_3=kf0; if(sifvol_3(9,8)>kf0) f_3=sidfvol_3(9,8);
 f_4=sidfvol_3(9,7); if(sifvol_3(9,9)>kf0) f_4+=sidfvol_3(9,9);
 siy28delvol_3(9)=agm8[1424]/(agm8[1424]+f_16+eps);
 agm8[1424]+=f_16+f_3+f_4;
 agm8[1425]+=sivvol_3(9)*sidvgvol_3(9)+sidfvol_3(9,12)+sidfvol_3(9,10);
 agm8[2870]+=sidlvol_p_3(9)*sivvol_3(9)*(kf1-sifivol_3(9)-sifilvolne_3(9))-f_4;
 agm8[2871]+=-sivvol_3(9)*sidlvol_3(9)-sidfvol_3(9,12)-sidfvol_3(9,10);
 agm8[2872]+=-sivvol_3(9)*sidlvol_3(9);
 agm8[2940]+=sivvol_3(9)*sifilvolne_3(9)*sidlvolne_p_3(9)-f_3;
 agm8[2942]+=sivvol_3(9)*sidlvolne_3(9)+sidfvol_3(9,11);
 f_5=fmax(kf0,sifvol_3(9,8));
 f_2=kf0;
 f_5+=sivw4t9fb_3;
 f_2=sifvol_3(9,7)+sifvol_3(9,5)-fmax(kf0,sifvol_3(9,9))-f_2;
 f_1=sikliqup_3(9)/(kf1+sikliqup_3(9));
 ysirtt1c(&sitvolsp_3(9),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(9)=f_1*sidlvolne_3(9)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(9)*(kf1-sifilvolne_3(9));
 f_1=f_5+sifvol_3(9,6);
 y1m8[434]+=-f_2-siflvoldwn_3(9)+siflvolup_3(9);
 y1m8[215]+=f_1+f_2;
 y1m8[446]+=-f_1-siflvolup_3(9)+siflvoldwn_3(9);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010       Tank: 10  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[738]+=simvgvol_3(10)+kepsi5*sidvgvol_3(10)*sivvol_3(10);
 agmhl8[779]+=simlvol_3(10)+kepsi5*sidlvol_3(10)*sivvol_3(10);
 agmhl8[842]+=simlvolne_3(10)+kepsi5*sidlvolne_3(10)*sivvol_3(10);
 f_1=sisvolne_3(10)*(kf1-sifilvolne_3(10))*sifilvolne_3(10);
 f_2=kf1-sicsxlvolne_3(10);
 f_3=simlvol_3(10)*(kf1-sicsxlvol_3(10));
 f_4=simlvolne_3(10)*(kf1-sicsxlvolne_3(10));
 f_5=simvgvol_3(10)*(kf1-sicsgasvol_3(10));
 ysfvolc(9,12,&f_3,&f_5,&sitlvol_3(10),&sitvgvol_3(10),
  &siqshpvol_3(10),&sipvol_3(10),&sitvols_3(10),&sicpvvol_3(10),
  &sicplvol_3(10),&sicplvolne_3(10),&sidtt_3,&sitvolsp_3(10),
  &sifilvolne_3(10),&f_4,&sitlvolne_3(10),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(10),&sixvol_3(10),&sifivgvol_3(10),
  &f_1,&sidlvolne_3(10),&silvolne_3(10),&sitvol_ps_3(10),&siqshvol_3(10));
 sidfvol_3(10,5)=sidlvol_3(10)*sivvol_3(10)*sikliqcond_3(10)/
    (kf1+sikliqcond_3(10)*sidtt_3);
 siflvoldwn_3(10)=sidfvol_3(10,5)*(kf1-sifivol_3(10)-sifilvolne_3(10));
 f_16=sidvgvol_p_3(10)*sivvol_3(10)*sifivol_3(10);
 f_3=kf0; if(sifvol_3(10,8)>kf0) f_3=sidfvol_3(10,8);
 f_4=sidfvol_3(10,7); if(sifvol_3(10,9)>kf0) f_4+=sidfvol_3(10,9);
 siy28delvol_3(10)=agm8[1429]/(agm8[1429]+f_16+eps);
 agm8[1429]+=f_16+f_3+f_4;
 agm8[1430]+=sivvol_3(10)*sidvgvol_3(10)+sidfvol_3(10,12)+sidfvol_3(10,10);
 agm8[2875]+=sidlvol_p_3(10)*sivvol_3(10)*(kf1-sifivol_3(10)-sifilvolne_3(10))-f_4;
 agm8[2876]+=-sivvol_3(10)*sidlvol_3(10)-sidfvol_3(10,12)-sidfvol_3(10,10);
 agm8[2877]+=-sivvol_3(10)*sidlvol_3(10);
 agm8[2945]+=sivvol_3(10)*sifilvolne_3(10)*sidlvolne_p_3(10)-f_3;
 agm8[2947]+=sivvol_3(10)*sidlvolne_3(10)+sidfvol_3(10,11);
 f_5=fmax(kf0,sifvol_3(10,8));
 f_2=kf0;
 f_5+=sivw6t10fb_3;
 f_2=sifvol_3(10,7)+sifvol_3(10,5)-fmax(kf0,sifvol_3(10,9))-f_2;
 f_1=sikliqup_3(10)/(kf1+sikliqup_3(10));
 ysirtt1c(&sitvolsp_3(10),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(10)=f_1*sidlvolne_3(10)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(10)*(kf1-sifilvolne_3(10));
 f_1=f_5+sifvol_3(10,6);
 y1m8[435]+=-f_2-siflvoldwn_3(10)+siflvolup_3(10);
 y1m8[216]+=f_1+f_2;
 y1m8[447]+=-f_1-siflvolup_3(10)+siflvoldwn_3(10);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011       Tank: 11  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[742]+=simvgvol_3(11)+kepsi5*sidvgvol_3(11)*sivvol_3(11);
 agmhl8[784]+=simlvol_3(11)+kepsi5*sidlvol_3(11)*sivvol_3(11);
 agmhl8[848]+=simlvolne_3(11)+kepsi5*sidlvolne_3(11)*sivvol_3(11);
 f_1=sisvolne_3(11)*(kf1-sifilvolne_3(11))*sifilvolne_3(11);
 f_2=kf1-sicsxlvolne_3(11);
 f_3=simlvol_3(11)*(kf1-sicsxlvol_3(11));
 f_4=simlvolne_3(11)*(kf1-sicsxlvolne_3(11));
 f_5=simvgvol_3(11)*(kf1-sicsgasvol_3(11));
 ysfvolc(10,12,&f_3,&f_5,&sitlvol_3(11),&sitvgvol_3(11),
  &siqshpvol_3(11),&sipvol_3(11),&sitvols_3(11),&sicpvvol_3(11),
  &sicplvol_3(11),&sicplvolne_3(11),&sidtt_3,&sitvolsp_3(11),
  &sifilvolne_3(11),&f_4,&sitlvolne_3(11),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(11),&sixvol_3(11),&sifivgvol_3(11),
  &f_1,&sidlvolne_3(11),&silvolne_3(11),&sitvol_ps_3(11),&siqshvol_3(11));
 sidfvol_3(11,5)=sidlvol_3(11)*sivvol_3(11)*sikliqcond_3(11)/
    (kf1+sikliqcond_3(11)*sidtt_3);
 siflvoldwn_3(11)=sidfvol_3(11,5)*(kf1-sifivol_3(11)-sifilvolne_3(11));
 f_16=sidvgvol_p_3(11)*sivvol_3(11)*sifivol_3(11);
 f_3=kf0; if(sifvol_3(11,8)>kf0) f_3=sidfvol_3(11,8);
 f_4=sidfvol_3(11,7); if(sifvol_3(11,9)>kf0) f_4+=sidfvol_3(11,9);
 siy28delvol_3(11)=agm8[1435]/(agm8[1435]+f_16+eps);
 agm8[1435]+=f_16+f_3+f_4;
 agm8[1437]+=sivvol_3(11)*sidvgvol_3(11)+sidfvol_3(11,12)+sidfvol_3(11,10);
 agm8[2881]+=sidlvol_p_3(11)*sivvol_3(11)*(kf1-sifivol_3(11)-sifilvolne_3(11))-f_4;
 agm8[2883]+=-sivvol_3(11)*sidlvol_3(11)-sidfvol_3(11,12)-sidfvol_3(11,10);
 agm8[2884]+=-sivvol_3(11)*sidlvol_3(11);
 agm8[2951]+=sivvol_3(11)*sifilvolne_3(11)*sidlvolne_p_3(11)-f_3;
 agm8[2954]+=sivvol_3(11)*sidlvolne_3(11)+sidfvol_3(11,11);
 f_5=fmax(kf0,sifvol_3(11,8));
 f_2=kf0;
 f_2=sifvol_3(11,7)+sifvol_3(11,5)-fmax(kf0,sifvol_3(11,9))-f_2;
 f_1=sikliqup_3(11)/(kf1+sikliqup_3(11));
 ysirtt1c(&sitvolsp_3(11),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(11)=f_1*sidlvolne_3(11)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(11)*(kf1-sifilvolne_3(11));
 f_1=f_5+sifvol_3(11,6);
 y1m8[436]+=-f_2-siflvoldwn_3(11)+siflvolup_3(11);
 y1m8[217]+=f_1+f_2;
 y1m8[448]+=-f_1-siflvolup_3(11)+siflvoldwn_3(11);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012       Tank: 12  Type: 0
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[748]+=simvgvol_3(12)+kepsi5*sidvgvol_3(12)*sivvol_3(12);
 agmhl8[792]+=simlvol_3(12)+kepsi5*sidlvol_3(12)*sivvol_3(12);
 agmhl8[856]+=simlvolne_3(12)+kepsi5*sidlvolne_3(12)*sivvol_3(12);
 f_1=sisvolne_3(12)*(kf1-sifilvolne_3(12))*sifilvolne_3(12);
 f_2=kf1-sicsxlvolne_3(12);
 f_3=simlvol_3(12)*(kf1-sicsxlvol_3(12));
 f_4=simlvolne_3(12)*(kf1-sicsxlvolne_3(12));
 f_5=simvgvol_3(12)*(kf1-sicsgasvol_3(12));
 ysfvolc(11,12,&f_3,&f_5,&sitlvol_3(12),&sitvgvol_3(12),
  &siqshpvol_3(12),&sipvol_3(12),&sitvols_3(12),&sicpvvol_3(12),
  &sicplvol_3(12),&sicplvolne_3(12),&sidtt_3,&sitvolsp_3(12),
  &sifilvolne_3(12),&f_4,&sitlvolne_3(12),&f_2,&sipfvol_3(1,1),&sifvol_3(1,1),
  &sidfvol_3(1,1),&sipvvol_3(12),&sixvol_3(12),&sifivgvol_3(12),
  &f_1,&sidlvolne_3(12),&silvolne_3(12),&sitvol_ps_3(12),&siqshvol_3(12));
 sidfvol_3(12,5)=sidlvol_3(12)*sivvol_3(12)*sikliqcond_3(12)/
    (kf1+sikliqcond_3(12)*sidtt_3);
 siflvoldwn_3(12)=sidfvol_3(12,5)*(kf1-sifivol_3(12)-sifilvolne_3(12));
 f_16=sidvgvol_p_3(12)*sivvol_3(12)*sifivol_3(12);
 f_3=kf0; if(sifvol_3(12,8)>kf0) f_3=sidfvol_3(12,8);
 f_4=sidfvol_3(12,7); if(sifvol_3(12,9)>kf0) f_4+=sidfvol_3(12,9);
 siy28delvol_3(12)=agm8[1443]/(agm8[1443]+f_16+eps);
 agm8[1443]+=f_16+f_3+f_4;
 agm8[1444]+=sivvol_3(12)*sidvgvol_3(12)+sidfvol_3(12,12)+sidfvol_3(12,10);
 agm8[2889]+=sidlvol_p_3(12)*sivvol_3(12)*(kf1-sifivol_3(12)-sifilvolne_3(12))-f_4;
 agm8[2890]+=-sivvol_3(12)*sidlvol_3(12)-sidfvol_3(12,12)-sidfvol_3(12,10);
 agm8[2891]+=-sivvol_3(12)*sidlvol_3(12);
 agm8[2959]+=sivvol_3(12)*sifilvolne_3(12)*sidlvolne_p_3(12)-f_3;
 agm8[2961]+=sivvol_3(12)*sidlvolne_3(12)+sidfvol_3(12,11);
 f_5=fmax(kf0,sifvol_3(12,8));
 f_2=kf0;
 f_2=sifvol_3(12,7)+sifvol_3(12,5)-fmax(kf0,sifvol_3(12,9))-f_2;
 f_1=sikliqup_3(12)/(kf1+sikliqup_3(12));
 ysirtt1c(&sitvolsp_3(12),&chkts[0],knsv,&ll,&xx);
 siflvolup_3(12)=f_1*sidlvolne_3(12)/yswas4c(&chkdvs[0],ll,&xx)*
  sifncvol_3(12)*(kf1-sifilvolne_3(12));
 f_1=f_5+sifvol_3(12,6);
 y1m8[437]+=-f_2-siflvoldwn_3(12)+siflvolup_3(12);
 y1m8[218]+=f_1+f_2;
 y1m8[449]+=-f_1-siflvolup_3(12)+siflvoldwn_3(12);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013       Tanks mass balance
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 for(ll=1;ll<=12;ll++) {
  f_44=sivvol_3(ll)*sidvol_3(ll)+sifinvol_3(ll,2)*sidtt_3;
  f_44=sikmbal_3*f_44/(fabs(siy28vol_3(ll,2))+f_44+eps);
  y1m8[425+ll]+=fmax(siy28vol_3(ll,2)*f_44,-sivvol_3(ll)*sidvol_3(ll))/sidtt_3;
  f_44=simvgvol_3(ll)+sifinvol_3(ll,1)*sidtt_3;
  f_44=sikmbal_3*f_44/(fabs(siy28vol_3(ll,1))+f_44+eps);
  y1m8[206+ll]+=fmax(siy28vol_3(ll,1)*f_44,-simvgvol_3(ll))/sidtt_3;
  f_44=simlvolne_3(ll)+sifinvol_3(ll,3)*sidtt_3;
  f_44=sikmbal_3*f_44/(fabs(siy28vol_3(ll,3))+f_44+eps);
  y1m8[437+ll]+=fmax(siy28vol_3(ll,3)*f_44,-simlvolne_3(ll))/sidtt_3;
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

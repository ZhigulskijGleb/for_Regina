/*program ssihbpp4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihbpp4.h"
/*global sidtt_4 */
/*global sicsgaspnt_4 */
/*global sifinpnt_4 */
/*global sicsxlpnt_4 */
/*global sippnt_4 */
/*global sipvpnt_4 */
/*global sivpnt_4 */
/*global sicplpnt_4 */
/*global sidlpnt_4 */
/*global sidvgpnt_4 */
/*global sitpnts_4 */
/*global sitpntsp_4 */
/*global sidlpnt_p_4 */
/*global sidvgpnt_p_4 */
/*global sihlpnt_4 */
/*global siqshpnt_4 */
/*global siqshppnt_4 */
/*global sitlpnt_4 */
/*global sitvgpnt_4 */
/*global sixpnt_4 */
/*global sitpnt_ps_4 */
/*global sicpvpnt_4 */
/*global sisnode_4 */
/*global sifipnt_4 */
/*global siy28delpnt_4 */
/*global simlpnt_4 */
/*global simvgpnt_4 */
/*global sifpnt_4 */
/*global sidfpnt_4 */
/*global sipfpnt_4 */
static void ysfpntc(int,int,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *);
 void ssihbpp4(double *agm8,double *y1m8,double *agmg8,double *agmhl8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of matrix parametes for nodes
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int j;
 double f_11,f_2,f_17,f_44,f_16,f_8,f_9,f_10,
        f_1,f_3,f_5,f_12,f_13,f_14,f_15,f_25;
 static double kepsi5=1.e-7,kf0=0.0,kf1=1.0,kf2=2.0,kf3=3.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Node number: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[0]=simvgpnt_4(1)+kepsi5*sidvgpnt_4(1)*sivpnt_4(1);
 agmhl8[0]=simlpnt_4(1)+kepsi5*sidlpnt_4(1)*sivpnt_4(1);
 f_16=sidvgpnt_p_4(1)*sivpnt_4(1)*sifipnt_4(1);
 f_1=simlpnt_4(1)*(kf1-sicsxlpnt_4(1));
 f_2=simvgpnt_4(1)*(kf1-sicsgaspnt_4(1));
 ysfpntc(1,70,&f_1,&f_2,&sitlpnt_4(1),&sitvgpnt_4(1),&siqshpnt_4(1),
  &siqshppnt_4(1),&sippnt_4(1),&sitpnts_4(1),&sitpntsp_4(1),&sicplpnt_4(1),
  &sicpvpnt_4(1),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(1),&sixpnt_4(1),&sifipnt_4(1),
  &sitpnt_ps_4(1),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(1)*sipvpnt_4(1)/sippnt_4(1);
 f_15=sidlpnt_p_4(1)*sivpnt_4(1)*(kf1-sifipnt_4(1));
 if(sifpnt_4(1,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(1,5)+sifpnt_4(1,3)-fmax(kf0,sifpnt_4(1,4));
 f_3=sidfpnt_4(1,3)+sidfpnt_4(1,4)*f_25;
 agm8[0]+=f_16+f_3;
 agm8[488]+=f_15-f_3;
 agm8[2]+=sivpnt_4(1)*sidvgpnt_4(1)+sidfpnt_4(1,8);
 agm8[490]+=-sivpnt_4(1)*sidlpnt_4(1)-sidfpnt_4(1,8);
 y1m8[72]-=f_2;
 y1m8[0]+=f_2;
 f_17=(agm8[0]+agm8[488])/(f_16+f_15);
 siy28delpnt_4(1)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002       Node number: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[3]=simvgpnt_4(2)+kepsi5*sidvgpnt_4(2)*sivpnt_4(2);
 agmhl8[3]=simlpnt_4(2)+kepsi5*sidlpnt_4(2)*sivpnt_4(2);
 f_16=sidvgpnt_p_4(2)*sivpnt_4(2)*sifipnt_4(2);
 f_1=simlpnt_4(2)*(kf1-sicsxlpnt_4(2));
 f_2=simvgpnt_4(2)*(kf1-sicsgaspnt_4(2));
 ysfpntc(2,70,&f_1,&f_2,&sitlpnt_4(2),&sitvgpnt_4(2),&siqshpnt_4(2),
  &siqshppnt_4(2),&sippnt_4(2),&sitpnts_4(2),&sitpntsp_4(2),&sicplpnt_4(2),
  &sicpvpnt_4(2),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(2),&sixpnt_4(2),&sifipnt_4(2),
  &sitpnt_ps_4(2),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(2)*sipvpnt_4(2)/sippnt_4(2);
 f_15=sidlpnt_p_4(2)*sivpnt_4(2)*(kf1-sifipnt_4(2));
 if(sifpnt_4(2,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(2,5)+sifpnt_4(2,3)-fmax(kf0,sifpnt_4(2,4));
 f_3=sidfpnt_4(2,3)+sidfpnt_4(2,4)*f_25;
 agm8[5]+=f_16+f_3;
 agm8[493]+=f_15-f_3;
 agm8[8]+=sivpnt_4(2)*sidvgpnt_4(2)+sidfpnt_4(2,8);
 agm8[496]+=-sivpnt_4(2)*sidlpnt_4(2)-sidfpnt_4(2,8);
 y1m8[73]-=f_2;
 y1m8[1]+=f_2;
 f_17=(agm8[5]+agm8[493])/(f_16+f_15);
 siy28delpnt_4(2)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003       Node number: 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[5]=simvgpnt_4(3)+kepsi5*sidvgpnt_4(3)*sivpnt_4(3);
 agmhl8[5]=simlpnt_4(3)+kepsi5*sidlpnt_4(3)*sivpnt_4(3);
 f_16=sidvgpnt_p_4(3)*sivpnt_4(3)*sifipnt_4(3);
 f_1=simlpnt_4(3)*(kf1-sicsxlpnt_4(3));
 f_2=simvgpnt_4(3)*(kf1-sicsgaspnt_4(3));
 ysfpntc(3,70,&f_1,&f_2,&sitlpnt_4(3),&sitvgpnt_4(3),&siqshpnt_4(3),
  &siqshppnt_4(3),&sippnt_4(3),&sitpnts_4(3),&sitpntsp_4(3),&sicplpnt_4(3),
  &sicpvpnt_4(3),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(3),&sixpnt_4(3),&sifipnt_4(3),
  &sitpnt_ps_4(3),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(3)*sipvpnt_4(3)/sippnt_4(3);
 f_15=sidlpnt_p_4(3)*sivpnt_4(3)*(kf1-sifipnt_4(3));
 if(sifpnt_4(3,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(3,5)+sifpnt_4(3,3)-fmax(kf0,sifpnt_4(3,4));
 f_3=sidfpnt_4(3,3)+sidfpnt_4(3,4)*f_25;
 agm8[10]+=f_16+f_3;
 agm8[498]+=f_15-f_3;
 agm8[12]+=sivpnt_4(3)*sidvgpnt_4(3)+sidfpnt_4(3,8);
 agm8[500]+=-sivpnt_4(3)*sidlpnt_4(3)-sidfpnt_4(3,8);
 y1m8[74]-=f_2;
 y1m8[2]+=f_2;
 f_17=(agm8[10]+agm8[498])/(f_16+f_15);
 siy28delpnt_4(3)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004       Node number: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[8]=simvgpnt_4(4)+kepsi5*sidvgpnt_4(4)*sivpnt_4(4);
 agmhl8[8]=simlpnt_4(4)+kepsi5*sidlpnt_4(4)*sivpnt_4(4);
 f_16=sidvgpnt_p_4(4)*sivpnt_4(4)*sifipnt_4(4);
 f_1=simlpnt_4(4)*(kf1-sicsxlpnt_4(4));
 f_2=simvgpnt_4(4)*(kf1-sicsgaspnt_4(4));
 ysfpntc(4,70,&f_1,&f_2,&sitlpnt_4(4),&sitvgpnt_4(4),&siqshpnt_4(4),
  &siqshppnt_4(4),&sippnt_4(4),&sitpnts_4(4),&sitpntsp_4(4),&sicplpnt_4(4),
  &sicpvpnt_4(4),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(4),&sixpnt_4(4),&sifipnt_4(4),
  &sitpnt_ps_4(4),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(4)*sipvpnt_4(4)/sippnt_4(4);
 f_15=sidlpnt_p_4(4)*sivpnt_4(4)*(kf1-sifipnt_4(4));
 if(sifpnt_4(4,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(4,5)+sifpnt_4(4,3)-fmax(kf0,sifpnt_4(4,4));
 f_3=sidfpnt_4(4,3)+sidfpnt_4(4,4)*f_25;
 agm8[15]+=f_16+f_3;
 agm8[503]+=f_15-f_3;
 agm8[18]+=sivpnt_4(4)*sidvgpnt_4(4)+sidfpnt_4(4,8);
 agm8[506]+=-sivpnt_4(4)*sidlpnt_4(4)-sidfpnt_4(4,8);
 y1m8[75]-=f_2;
 y1m8[3]+=f_2;
 f_17=(agm8[15]+agm8[503])/(f_16+f_15);
 siy28delpnt_4(4)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005       Node number: 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[12]=simvgpnt_4(5)+kepsi5*sidvgpnt_4(5)*sivpnt_4(5);
 agmhl8[12]=simlpnt_4(5)+kepsi5*sidlpnt_4(5)*sivpnt_4(5);
 f_16=sidvgpnt_p_4(5)*sivpnt_4(5)*sifipnt_4(5);
 f_1=simlpnt_4(5)*(kf1-sicsxlpnt_4(5));
 f_2=simvgpnt_4(5)*(kf1-sicsgaspnt_4(5));
 ysfpntc(5,70,&f_1,&f_2,&sitlpnt_4(5),&sitvgpnt_4(5),&siqshpnt_4(5),
  &siqshppnt_4(5),&sippnt_4(5),&sitpnts_4(5),&sitpntsp_4(5),&sicplpnt_4(5),
  &sicpvpnt_4(5),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(5),&sixpnt_4(5),&sifipnt_4(5),
  &sitpnt_ps_4(5),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(5)*sipvpnt_4(5)/sippnt_4(5);
 f_15=sidlpnt_p_4(5)*sivpnt_4(5)*(kf1-sifipnt_4(5));
 if(sifpnt_4(5,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(5,5)+sifpnt_4(5,3)-fmax(kf0,sifpnt_4(5,4));
 f_3=sidfpnt_4(5,3)+sidfpnt_4(5,4)*f_25;
 agm8[22]+=f_16+f_3;
 agm8[510]+=f_15-f_3;
 agm8[27]+=sivpnt_4(5)*sidvgpnt_4(5)+sidfpnt_4(5,8);
 agm8[515]+=-sivpnt_4(5)*sidlpnt_4(5)-sidfpnt_4(5,8);
 y1m8[76]-=f_2;
 y1m8[4]+=f_2;
 f_17=(agm8[22]+agm8[510])/(f_16+f_15);
 siy28delpnt_4(5)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006       Node number: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[15]=simvgpnt_4(6)+kepsi5*sidvgpnt_4(6)*sivpnt_4(6);
 agmhl8[15]=simlpnt_4(6)+kepsi5*sidlpnt_4(6)*sivpnt_4(6);
 f_16=sidvgpnt_p_4(6)*sivpnt_4(6)*sifipnt_4(6);
 f_1=simlpnt_4(6)*(kf1-sicsxlpnt_4(6));
 f_2=simvgpnt_4(6)*(kf1-sicsgaspnt_4(6));
 ysfpntc(6,70,&f_1,&f_2,&sitlpnt_4(6),&sitvgpnt_4(6),&siqshpnt_4(6),
  &siqshppnt_4(6),&sippnt_4(6),&sitpnts_4(6),&sitpntsp_4(6),&sicplpnt_4(6),
  &sicpvpnt_4(6),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(6),&sixpnt_4(6),&sifipnt_4(6),
  &sitpnt_ps_4(6),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(6)*sipvpnt_4(6)/sippnt_4(6);
 f_15=sidlpnt_p_4(6)*sivpnt_4(6)*(kf1-sifipnt_4(6));
 if(sifpnt_4(6,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(6,5)+sifpnt_4(6,3)-fmax(kf0,sifpnt_4(6,4));
 f_3=sidfpnt_4(6,3)+sidfpnt_4(6,4)*f_25;
 agm8[30]+=f_16+f_3;
 agm8[518]+=f_15-f_3;
 agm8[33]+=sivpnt_4(6)*sidvgpnt_4(6)+sidfpnt_4(6,8);
 agm8[521]+=-sivpnt_4(6)*sidlpnt_4(6)-sidfpnt_4(6,8);
 y1m8[77]-=f_2;
 y1m8[5]+=f_2;
 f_17=(agm8[30]+agm8[518])/(f_16+f_15);
 siy28delpnt_4(6)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007       Node number: 7
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[19]=simvgpnt_4(7)+kepsi5*sidvgpnt_4(7)*sivpnt_4(7);
 agmhl8[19]=simlpnt_4(7)+kepsi5*sidlpnt_4(7)*sivpnt_4(7);
 f_16=sidvgpnt_p_4(7)*sivpnt_4(7)*sifipnt_4(7);
 f_1=simlpnt_4(7)*(kf1-sicsxlpnt_4(7));
 f_2=simvgpnt_4(7)*(kf1-sicsgaspnt_4(7));
 ysfpntc(7,70,&f_1,&f_2,&sitlpnt_4(7),&sitvgpnt_4(7),&siqshpnt_4(7),
  &siqshppnt_4(7),&sippnt_4(7),&sitpnts_4(7),&sitpntsp_4(7),&sicplpnt_4(7),
  &sicpvpnt_4(7),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(7),&sixpnt_4(7),&sifipnt_4(7),
  &sitpnt_ps_4(7),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(7)*sipvpnt_4(7)/sippnt_4(7);
 f_15=sidlpnt_p_4(7)*sivpnt_4(7)*(kf1-sifipnt_4(7));
 if(sifpnt_4(7,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(7,5)+sifpnt_4(7,3)-fmax(kf0,sifpnt_4(7,4));
 f_3=sidfpnt_4(7,3)+sidfpnt_4(7,4)*f_25;
 agm8[37]+=f_16+f_3;
 agm8[525]+=f_15-f_3;
 agm8[40]+=sivpnt_4(7)*sidvgpnt_4(7)+sidfpnt_4(7,8);
 agm8[528]+=-sivpnt_4(7)*sidlpnt_4(7)-sidfpnt_4(7,8);
 y1m8[78]-=f_2;
 y1m8[6]+=f_2;
 f_17=(agm8[37]+agm8[525])/(f_16+f_15);
 siy28delpnt_4(7)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008       Node number: 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[21]=simvgpnt_4(8)+kepsi5*sidvgpnt_4(8)*sivpnt_4(8);
 agmhl8[21]=simlpnt_4(8)+kepsi5*sidlpnt_4(8)*sivpnt_4(8);
 f_16=sidvgpnt_p_4(8)*sivpnt_4(8)*sifipnt_4(8);
 f_1=simlpnt_4(8)*(kf1-sicsxlpnt_4(8));
 f_2=simvgpnt_4(8)*(kf1-sicsgaspnt_4(8));
 ysfpntc(8,70,&f_1,&f_2,&sitlpnt_4(8),&sitvgpnt_4(8),&siqshpnt_4(8),
  &siqshppnt_4(8),&sippnt_4(8),&sitpnts_4(8),&sitpntsp_4(8),&sicplpnt_4(8),
  &sicpvpnt_4(8),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(8),&sixpnt_4(8),&sifipnt_4(8),
  &sitpnt_ps_4(8),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(8)*sipvpnt_4(8)/sippnt_4(8);
 f_15=sidlpnt_p_4(8)*sivpnt_4(8)*(kf1-sifipnt_4(8));
 if(sifpnt_4(8,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(8,5)+sifpnt_4(8,3)-fmax(kf0,sifpnt_4(8,4));
 f_3=sidfpnt_4(8,3)+sidfpnt_4(8,4)*f_25;
 agm8[42]+=f_16+f_3;
 agm8[530]+=f_15-f_3;
 agm8[46]+=sivpnt_4(8)*sidvgpnt_4(8)+sidfpnt_4(8,8);
 agm8[534]+=-sivpnt_4(8)*sidlpnt_4(8)-sidfpnt_4(8,8);
 y1m8[79]-=f_2;
 y1m8[7]+=f_2;
 f_17=(agm8[42]+agm8[530])/(f_16+f_15);
 siy28delpnt_4(8)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009       Node number: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[25]=simvgpnt_4(9)+kepsi5*sidvgpnt_4(9)*sivpnt_4(9);
 agmhl8[25]=simlpnt_4(9)+kepsi5*sidlpnt_4(9)*sivpnt_4(9);
 f_16=sidvgpnt_p_4(9)*sivpnt_4(9)*sifipnt_4(9);
 f_1=simlpnt_4(9)*(kf1-sicsxlpnt_4(9));
 f_2=simvgpnt_4(9)*(kf1-sicsgaspnt_4(9));
 ysfpntc(9,70,&f_1,&f_2,&sitlpnt_4(9),&sitvgpnt_4(9),&siqshpnt_4(9),
  &siqshppnt_4(9),&sippnt_4(9),&sitpnts_4(9),&sitpntsp_4(9),&sicplpnt_4(9),
  &sicpvpnt_4(9),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(9),&sixpnt_4(9),&sifipnt_4(9),
  &sitpnt_ps_4(9),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(9)*sipvpnt_4(9)/sippnt_4(9);
 f_15=sidlpnt_p_4(9)*sivpnt_4(9)*(kf1-sifipnt_4(9));
 if(sifpnt_4(9,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(9,5)+sifpnt_4(9,3)-fmax(kf0,sifpnt_4(9,4));
 f_3=sidfpnt_4(9,3)+sidfpnt_4(9,4)*f_25;
 agm8[50]+=f_16+f_3;
 agm8[538]+=f_15-f_3;
 agm8[54]+=sivpnt_4(9)*sidvgpnt_4(9)+sidfpnt_4(9,8);
 agm8[542]+=-sivpnt_4(9)*sidlpnt_4(9)-sidfpnt_4(9,8);
 y1m8[80]-=f_2;
 y1m8[8]+=f_2;
 f_17=(agm8[50]+agm8[538])/(f_16+f_15);
 siy28delpnt_4(9)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010       Node number: 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[30]=simvgpnt_4(10)+kepsi5*sidvgpnt_4(10)*sivpnt_4(10);
 agmhl8[30]=simlpnt_4(10)+kepsi5*sidlpnt_4(10)*sivpnt_4(10);
 f_16=sidvgpnt_p_4(10)*sivpnt_4(10)*sifipnt_4(10);
 f_1=simlpnt_4(10)*(kf1-sicsxlpnt_4(10));
 f_2=simvgpnt_4(10)*(kf1-sicsgaspnt_4(10));
 ysfpntc(10,70,&f_1,&f_2,&sitlpnt_4(10),&sitvgpnt_4(10),&siqshpnt_4(10),
  &siqshppnt_4(10),&sippnt_4(10),&sitpnts_4(10),&sitpntsp_4(10),&sicplpnt_4(10),
  &sicpvpnt_4(10),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(10),&sixpnt_4(10),&sifipnt_4(10),
  &sitpnt_ps_4(10),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(10)*sipvpnt_4(10)/sippnt_4(10);
 f_15=sidlpnt_p_4(10)*sivpnt_4(10)*(kf1-sifipnt_4(10));
 if(sifpnt_4(10,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(10,5)+sifpnt_4(10,3)-fmax(kf0,sifpnt_4(10,4));
 f_3=sidfpnt_4(10,3)+sidfpnt_4(10,4)*f_25;
 agm8[59]+=f_16+f_3;
 agm8[547]+=f_15-f_3;
 agm8[62]+=sivpnt_4(10)*sidvgpnt_4(10)+sidfpnt_4(10,8);
 agm8[550]+=-sivpnt_4(10)*sidlpnt_4(10)-sidfpnt_4(10,8);
 y1m8[81]-=f_2;
 y1m8[9]+=f_2;
 f_17=(agm8[59]+agm8[547])/(f_16+f_15);
 siy28delpnt_4(10)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011       Node number: 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[33]=simvgpnt_4(11)+kepsi5*sidvgpnt_4(11)*sivpnt_4(11);
 agmhl8[33]=simlpnt_4(11)+kepsi5*sidlpnt_4(11)*sivpnt_4(11);
 f_16=sidvgpnt_p_4(11)*sivpnt_4(11)*sifipnt_4(11);
 f_1=simlpnt_4(11)*(kf1-sicsxlpnt_4(11));
 f_2=simvgpnt_4(11)*(kf1-sicsgaspnt_4(11));
 ysfpntc(11,70,&f_1,&f_2,&sitlpnt_4(11),&sitvgpnt_4(11),&siqshpnt_4(11),
  &siqshppnt_4(11),&sippnt_4(11),&sitpnts_4(11),&sitpntsp_4(11),&sicplpnt_4(11),
  &sicpvpnt_4(11),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(11),&sixpnt_4(11),&sifipnt_4(11),
  &sitpnt_ps_4(11),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(11)*sipvpnt_4(11)/sippnt_4(11);
 f_15=sidlpnt_p_4(11)*sivpnt_4(11)*(kf1-sifipnt_4(11));
 if(sifpnt_4(11,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(11,5)+sifpnt_4(11,3)-fmax(kf0,sifpnt_4(11,4));
 f_3=sidfpnt_4(11,3)+sidfpnt_4(11,4)*f_25;
 agm8[65]+=f_16+f_3;
 agm8[553]+=f_15-f_3;
 agm8[68]+=sivpnt_4(11)*sidvgpnt_4(11)+sidfpnt_4(11,8);
 agm8[556]+=-sivpnt_4(11)*sidlpnt_4(11)-sidfpnt_4(11,8);
 y1m8[82]-=f_2;
 y1m8[10]+=f_2;
 f_17=(agm8[65]+agm8[553])/(f_16+f_15);
 siy28delpnt_4(11)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012       Node number: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[39]=simvgpnt_4(12)+kepsi5*sidvgpnt_4(12)*sivpnt_4(12);
 agmhl8[39]=simlpnt_4(12)+kepsi5*sidlpnt_4(12)*sivpnt_4(12);
 f_16=sidvgpnt_p_4(12)*sivpnt_4(12)*sifipnt_4(12);
 f_1=simlpnt_4(12)*(kf1-sicsxlpnt_4(12));
 f_2=simvgpnt_4(12)*(kf1-sicsgaspnt_4(12));
 ysfpntc(12,70,&f_1,&f_2,&sitlpnt_4(12),&sitvgpnt_4(12),&siqshpnt_4(12),
  &siqshppnt_4(12),&sippnt_4(12),&sitpnts_4(12),&sitpntsp_4(12),&sicplpnt_4(12),
  &sicpvpnt_4(12),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(12),&sixpnt_4(12),&sifipnt_4(12),
  &sitpnt_ps_4(12),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(12)*sipvpnt_4(12)/sippnt_4(12);
 f_15=sidlpnt_p_4(12)*sivpnt_4(12)*(kf1-sifipnt_4(12));
 if(sifpnt_4(12,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(12,5)+sifpnt_4(12,3)-fmax(kf0,sifpnt_4(12,4));
 f_3=sidfpnt_4(12,3)+sidfpnt_4(12,4)*f_25;
 agm8[74]+=f_16+f_3;
 agm8[562]+=f_15-f_3;
 agm8[80]+=sivpnt_4(12)*sidvgpnt_4(12)+sidfpnt_4(12,8);
 agm8[568]+=-sivpnt_4(12)*sidlpnt_4(12)-sidfpnt_4(12,8);
 y1m8[83]-=f_2;
 y1m8[11]+=f_2;
 f_17=(agm8[74]+agm8[562])/(f_16+f_15);
 siy28delpnt_4(12)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013       Node number: 13
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[41]=simvgpnt_4(13)+kepsi5*sidvgpnt_4(13)*sivpnt_4(13);
 agmhl8[41]=simlpnt_4(13)+kepsi5*sidlpnt_4(13)*sivpnt_4(13);
 f_16=sidvgpnt_p_4(13)*sivpnt_4(13)*sifipnt_4(13);
 f_1=simlpnt_4(13)*(kf1-sicsxlpnt_4(13));
 f_2=simvgpnt_4(13)*(kf1-sicsgaspnt_4(13));
 ysfpntc(13,70,&f_1,&f_2,&sitlpnt_4(13),&sitvgpnt_4(13),&siqshpnt_4(13),
  &siqshppnt_4(13),&sippnt_4(13),&sitpnts_4(13),&sitpntsp_4(13),&sicplpnt_4(13),
  &sicpvpnt_4(13),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(13),&sixpnt_4(13),&sifipnt_4(13),
  &sitpnt_ps_4(13),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(13)*sipvpnt_4(13)/sippnt_4(13);
 f_15=sidlpnt_p_4(13)*sivpnt_4(13)*(kf1-sifipnt_4(13));
 if(sifpnt_4(13,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(13,5)+sifpnt_4(13,3)-fmax(kf0,sifpnt_4(13,4));
 f_3=sidfpnt_4(13,3)+sidfpnt_4(13,4)*f_25;
 agm8[82]+=f_16+f_3;
 agm8[570]+=f_15-f_3;
 agm8[85]+=sivpnt_4(13)*sidvgpnt_4(13)+sidfpnt_4(13,8);
 agm8[573]+=-sivpnt_4(13)*sidlpnt_4(13)-sidfpnt_4(13,8);
 y1m8[84]-=f_2;
 y1m8[12]+=f_2;
 f_17=(agm8[82]+agm8[570])/(f_16+f_15);
 siy28delpnt_4(13)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014       Node number: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[46]=simvgpnt_4(14)+kepsi5*sidvgpnt_4(14)*sivpnt_4(14);
 agmhl8[46]=simlpnt_4(14)+kepsi5*sidlpnt_4(14)*sivpnt_4(14);
 f_16=sidvgpnt_p_4(14)*sivpnt_4(14)*sifipnt_4(14);
 f_1=simlpnt_4(14)*(kf1-sicsxlpnt_4(14));
 f_2=simvgpnt_4(14)*(kf1-sicsgaspnt_4(14));
 ysfpntc(14,70,&f_1,&f_2,&sitlpnt_4(14),&sitvgpnt_4(14),&siqshpnt_4(14),
  &siqshppnt_4(14),&sippnt_4(14),&sitpnts_4(14),&sitpntsp_4(14),&sicplpnt_4(14),
  &sicpvpnt_4(14),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(14),&sixpnt_4(14),&sifipnt_4(14),
  &sitpnt_ps_4(14),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(14)*sipvpnt_4(14)/sippnt_4(14);
 f_15=sidlpnt_p_4(14)*sivpnt_4(14)*(kf1-sifipnt_4(14));
 if(sifpnt_4(14,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(14,5)+sifpnt_4(14,3)-fmax(kf0,sifpnt_4(14,4));
 f_3=sidfpnt_4(14,3)+sidfpnt_4(14,4)*f_25;
 agm8[90]+=f_16+f_3;
 agm8[578]+=f_15-f_3;
 agm8[94]+=sivpnt_4(14)*sidvgpnt_4(14)+sidfpnt_4(14,8);
 agm8[582]+=-sivpnt_4(14)*sidlpnt_4(14)-sidfpnt_4(14,8);
 y1m8[85]-=f_2;
 y1m8[13]+=f_2;
 f_17=(agm8[90]+agm8[578])/(f_16+f_15);
 siy28delpnt_4(14)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015       Node number: 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[50]=simvgpnt_4(15)+kepsi5*sidvgpnt_4(15)*sivpnt_4(15);
 agmhl8[50]=simlpnt_4(15)+kepsi5*sidlpnt_4(15)*sivpnt_4(15);
 f_16=sidvgpnt_p_4(15)*sivpnt_4(15)*sifipnt_4(15);
 f_1=simlpnt_4(15)*(kf1-sicsxlpnt_4(15));
 f_2=simvgpnt_4(15)*(kf1-sicsgaspnt_4(15));
 ysfpntc(15,70,&f_1,&f_2,&sitlpnt_4(15),&sitvgpnt_4(15),&siqshpnt_4(15),
  &siqshppnt_4(15),&sippnt_4(15),&sitpnts_4(15),&sitpntsp_4(15),&sicplpnt_4(15),
  &sicpvpnt_4(15),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(15),&sixpnt_4(15),&sifipnt_4(15),
  &sitpnt_ps_4(15),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(15)*sipvpnt_4(15)/sippnt_4(15);
 f_15=sidlpnt_p_4(15)*sivpnt_4(15)*(kf1-sifipnt_4(15));
 if(sifpnt_4(15,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(15,5)+sifpnt_4(15,3)-fmax(kf0,sifpnt_4(15,4));
 f_3=sidfpnt_4(15,3)+sidfpnt_4(15,4)*f_25;
 agm8[98]+=f_16+f_3;
 agm8[586]+=f_15-f_3;
 agm8[101]+=sivpnt_4(15)*sidvgpnt_4(15)+sidfpnt_4(15,8);
 agm8[589]+=-sivpnt_4(15)*sidlpnt_4(15)-sidfpnt_4(15,8);
 y1m8[86]-=f_2;
 y1m8[14]+=f_2;
 f_17=(agm8[98]+agm8[586])/(f_16+f_15);
 siy28delpnt_4(15)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016       Node number: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[51]=simvgpnt_4(16)+kepsi5*sidvgpnt_4(16)*sivpnt_4(16);
 agmhl8[51]=simlpnt_4(16)+kepsi5*sidlpnt_4(16)*sivpnt_4(16);
 f_16=sidvgpnt_p_4(16)*sivpnt_4(16)*sifipnt_4(16);
 f_1=simlpnt_4(16)*(kf1-sicsxlpnt_4(16));
 f_2=simvgpnt_4(16)*(kf1-sicsgaspnt_4(16));
 ysfpntc(16,70,&f_1,&f_2,&sitlpnt_4(16),&sitvgpnt_4(16),&siqshpnt_4(16),
  &siqshppnt_4(16),&sippnt_4(16),&sitpnts_4(16),&sitpntsp_4(16),&sicplpnt_4(16),
  &sicpvpnt_4(16),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(16),&sixpnt_4(16),&sifipnt_4(16),
  &sitpnt_ps_4(16),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(16)*sipvpnt_4(16)/sippnt_4(16);
 f_15=sidlpnt_p_4(16)*sivpnt_4(16)*(kf1-sifipnt_4(16));
 if(sifpnt_4(16,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(16,5)+sifpnt_4(16,3)-fmax(kf0,sifpnt_4(16,4));
 f_3=sidfpnt_4(16,3)+sidfpnt_4(16,4)*f_25;
 agm8[102]+=f_16+f_3;
 agm8[590]+=f_15-f_3;
 agm8[104]+=sivpnt_4(16)*sidvgpnt_4(16)+sidfpnt_4(16,8);
 agm8[592]+=-sivpnt_4(16)*sidlpnt_4(16)-sidfpnt_4(16,8);
 y1m8[87]-=f_2;
 y1m8[15]+=f_2;
 f_17=(agm8[102]+agm8[590])/(f_16+f_15);
 siy28delpnt_4(16)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017       Node number: 17
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[55]=simvgpnt_4(17)+kepsi5*sidvgpnt_4(17)*sivpnt_4(17);
 agmhl8[55]=simlpnt_4(17)+kepsi5*sidlpnt_4(17)*sivpnt_4(17);
 f_16=sidvgpnt_p_4(17)*sivpnt_4(17)*sifipnt_4(17);
 f_1=simlpnt_4(17)*(kf1-sicsxlpnt_4(17));
 f_2=simvgpnt_4(17)*(kf1-sicsgaspnt_4(17));
 ysfpntc(17,70,&f_1,&f_2,&sitlpnt_4(17),&sitvgpnt_4(17),&siqshpnt_4(17),
  &siqshppnt_4(17),&sippnt_4(17),&sitpnts_4(17),&sitpntsp_4(17),&sicplpnt_4(17),
  &sicpvpnt_4(17),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(17),&sixpnt_4(17),&sifipnt_4(17),
  &sitpnt_ps_4(17),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(17)*sipvpnt_4(17)/sippnt_4(17);
 f_15=sidlpnt_p_4(17)*sivpnt_4(17)*(kf1-sifipnt_4(17));
 if(sifpnt_4(17,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(17,5)+sifpnt_4(17,3)-fmax(kf0,sifpnt_4(17,4));
 f_3=sidfpnt_4(17,3)+sidfpnt_4(17,4)*f_25;
 agm8[108]+=f_16+f_3;
 agm8[596]+=f_15-f_3;
 agm8[112]+=sivpnt_4(17)*sidvgpnt_4(17)+sidfpnt_4(17,8);
 agm8[600]+=-sivpnt_4(17)*sidlpnt_4(17)-sidfpnt_4(17,8);
 y1m8[88]-=f_2;
 y1m8[16]+=f_2;
 f_17=(agm8[108]+agm8[596])/(f_16+f_15);
 siy28delpnt_4(17)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018       Node number: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[57]=simvgpnt_4(18)+kepsi5*sidvgpnt_4(18)*sivpnt_4(18);
 agmhl8[57]=simlpnt_4(18)+kepsi5*sidlpnt_4(18)*sivpnt_4(18);
 f_16=sidvgpnt_p_4(18)*sivpnt_4(18)*sifipnt_4(18);
 f_1=simlpnt_4(18)*(kf1-sicsxlpnt_4(18));
 f_2=simvgpnt_4(18)*(kf1-sicsgaspnt_4(18));
 ysfpntc(18,70,&f_1,&f_2,&sitlpnt_4(18),&sitvgpnt_4(18),&siqshpnt_4(18),
  &siqshppnt_4(18),&sippnt_4(18),&sitpnts_4(18),&sitpntsp_4(18),&sicplpnt_4(18),
  &sicpvpnt_4(18),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(18),&sixpnt_4(18),&sifipnt_4(18),
  &sitpnt_ps_4(18),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(18)*sipvpnt_4(18)/sippnt_4(18);
 f_15=sidlpnt_p_4(18)*sivpnt_4(18)*(kf1-sifipnt_4(18));
 if(sifpnt_4(18,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(18,5)+sifpnt_4(18,3)-fmax(kf0,sifpnt_4(18,4));
 f_3=sidfpnt_4(18,3)+sidfpnt_4(18,4)*f_25;
 agm8[114]+=f_16+f_3;
 agm8[602]+=f_15-f_3;
 agm8[117]+=sivpnt_4(18)*sidvgpnt_4(18)+sidfpnt_4(18,8);
 agm8[605]+=-sivpnt_4(18)*sidlpnt_4(18)-sidfpnt_4(18,8);
 y1m8[89]-=f_2;
 y1m8[17]+=f_2;
 f_17=(agm8[114]+agm8[602])/(f_16+f_15);
 siy28delpnt_4(18)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019       Node number: 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[60]=simvgpnt_4(19)+kepsi5*sidvgpnt_4(19)*sivpnt_4(19);
 agmhl8[60]=simlpnt_4(19)+kepsi5*sidlpnt_4(19)*sivpnt_4(19);
 f_16=sidvgpnt_p_4(19)*sivpnt_4(19)*sifipnt_4(19);
 f_1=simlpnt_4(19)*(kf1-sicsxlpnt_4(19));
 f_2=simvgpnt_4(19)*(kf1-sicsgaspnt_4(19));
 ysfpntc(19,70,&f_1,&f_2,&sitlpnt_4(19),&sitvgpnt_4(19),&siqshpnt_4(19),
  &siqshppnt_4(19),&sippnt_4(19),&sitpnts_4(19),&sitpntsp_4(19),&sicplpnt_4(19),
  &sicpvpnt_4(19),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(19),&sixpnt_4(19),&sifipnt_4(19),
  &sitpnt_ps_4(19),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(19)*sipvpnt_4(19)/sippnt_4(19);
 f_15=sidlpnt_p_4(19)*sivpnt_4(19)*(kf1-sifipnt_4(19));
 if(sifpnt_4(19,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(19,5)+sifpnt_4(19,3)-fmax(kf0,sifpnt_4(19,4));
 f_3=sidfpnt_4(19,3)+sidfpnt_4(19,4)*f_25;
 agm8[120]+=f_16+f_3;
 agm8[608]+=f_15-f_3;
 agm8[123]+=sivpnt_4(19)*sidvgpnt_4(19)+sidfpnt_4(19,8);
 agm8[611]+=-sivpnt_4(19)*sidlpnt_4(19)-sidfpnt_4(19,8);
 y1m8[90]-=f_2;
 y1m8[18]+=f_2;
 f_17=(agm8[120]+agm8[608])/(f_16+f_15);
 siy28delpnt_4(19)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020       Node number: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[63]=simvgpnt_4(20)+kepsi5*sidvgpnt_4(20)*sivpnt_4(20);
 agmhl8[63]=simlpnt_4(20)+kepsi5*sidlpnt_4(20)*sivpnt_4(20);
 f_16=sidvgpnt_p_4(20)*sivpnt_4(20)*sifipnt_4(20);
 f_1=simlpnt_4(20)*(kf1-sicsxlpnt_4(20));
 f_2=simvgpnt_4(20)*(kf1-sicsgaspnt_4(20));
 ysfpntc(20,70,&f_1,&f_2,&sitlpnt_4(20),&sitvgpnt_4(20),&siqshpnt_4(20),
  &siqshppnt_4(20),&sippnt_4(20),&sitpnts_4(20),&sitpntsp_4(20),&sicplpnt_4(20),
  &sicpvpnt_4(20),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(20),&sixpnt_4(20),&sifipnt_4(20),
  &sitpnt_ps_4(20),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(20)*sipvpnt_4(20)/sippnt_4(20);
 f_15=sidlpnt_p_4(20)*sivpnt_4(20)*(kf1-sifipnt_4(20));
 if(sifpnt_4(20,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(20,5)+sifpnt_4(20,3)-fmax(kf0,sifpnt_4(20,4));
 f_3=sidfpnt_4(20,3)+sidfpnt_4(20,4)*f_25;
 agm8[126]+=f_16+f_3;
 agm8[614]+=f_15-f_3;
 agm8[129]+=sivpnt_4(20)*sidvgpnt_4(20)+sidfpnt_4(20,8);
 agm8[617]+=-sivpnt_4(20)*sidlpnt_4(20)-sidfpnt_4(20,8);
 y1m8[91]-=f_2;
 y1m8[19]+=f_2;
 f_17=(agm8[126]+agm8[614])/(f_16+f_15);
 siy28delpnt_4(20)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021       Node number: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[67]=simvgpnt_4(21)+kepsi5*sidvgpnt_4(21)*sivpnt_4(21);
 agmhl8[67]=simlpnt_4(21)+kepsi5*sidlpnt_4(21)*sivpnt_4(21);
 f_16=sidvgpnt_p_4(21)*sivpnt_4(21)*sifipnt_4(21);
 f_1=simlpnt_4(21)*(kf1-sicsxlpnt_4(21));
 f_2=simvgpnt_4(21)*(kf1-sicsgaspnt_4(21));
 ysfpntc(21,70,&f_1,&f_2,&sitlpnt_4(21),&sitvgpnt_4(21),&siqshpnt_4(21),
  &siqshppnt_4(21),&sippnt_4(21),&sitpnts_4(21),&sitpntsp_4(21),&sicplpnt_4(21),
  &sicpvpnt_4(21),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(21),&sixpnt_4(21),&sifipnt_4(21),
  &sitpnt_ps_4(21),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(21)*sipvpnt_4(21)/sippnt_4(21);
 f_15=sidlpnt_p_4(21)*sivpnt_4(21)*(kf1-sifipnt_4(21));
 if(sifpnt_4(21,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(21,5)+sifpnt_4(21,3)-fmax(kf0,sifpnt_4(21,4));
 f_3=sidfpnt_4(21,3)+sidfpnt_4(21,4)*f_25;
 agm8[133]+=f_16+f_3;
 agm8[621]+=f_15-f_3;
 agm8[137]+=sivpnt_4(21)*sidvgpnt_4(21)+sidfpnt_4(21,8);
 agm8[625]+=-sivpnt_4(21)*sidlpnt_4(21)-sidfpnt_4(21,8);
 y1m8[92]-=f_2;
 y1m8[20]+=f_2;
 f_17=(agm8[133]+agm8[621])/(f_16+f_15);
 siy28delpnt_4(21)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022       Node number: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[71]=simvgpnt_4(22)+kepsi5*sidvgpnt_4(22)*sivpnt_4(22);
 agmhl8[71]=simlpnt_4(22)+kepsi5*sidlpnt_4(22)*sivpnt_4(22);
 f_16=sidvgpnt_p_4(22)*sivpnt_4(22)*sifipnt_4(22);
 f_1=simlpnt_4(22)*(kf1-sicsxlpnt_4(22));
 f_2=simvgpnt_4(22)*(kf1-sicsgaspnt_4(22));
 ysfpntc(22,70,&f_1,&f_2,&sitlpnt_4(22),&sitvgpnt_4(22),&siqshpnt_4(22),
  &siqshppnt_4(22),&sippnt_4(22),&sitpnts_4(22),&sitpntsp_4(22),&sicplpnt_4(22),
  &sicpvpnt_4(22),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(22),&sixpnt_4(22),&sifipnt_4(22),
  &sitpnt_ps_4(22),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(22)*sipvpnt_4(22)/sippnt_4(22);
 f_15=sidlpnt_p_4(22)*sivpnt_4(22)*(kf1-sifipnt_4(22));
 if(sifpnt_4(22,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(22,5)+sifpnt_4(22,3)-fmax(kf0,sifpnt_4(22,4));
 f_3=sidfpnt_4(22,3)+sidfpnt_4(22,4)*f_25;
 agm8[141]+=f_16+f_3;
 agm8[629]+=f_15-f_3;
 agm8[144]+=sivpnt_4(22)*sidvgpnt_4(22)+sidfpnt_4(22,8);
 agm8[632]+=-sivpnt_4(22)*sidlpnt_4(22)-sidfpnt_4(22,8);
 y1m8[93]-=f_2;
 y1m8[21]+=f_2;
 f_17=(agm8[141]+agm8[629])/(f_16+f_15);
 siy28delpnt_4(22)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023       Node number: 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[73]=simvgpnt_4(23)+kepsi5*sidvgpnt_4(23)*sivpnt_4(23);
 agmhl8[73]=simlpnt_4(23)+kepsi5*sidlpnt_4(23)*sivpnt_4(23);
 f_16=sidvgpnt_p_4(23)*sivpnt_4(23)*sifipnt_4(23);
 f_1=simlpnt_4(23)*(kf1-sicsxlpnt_4(23));
 f_2=simvgpnt_4(23)*(kf1-sicsgaspnt_4(23));
 ysfpntc(23,70,&f_1,&f_2,&sitlpnt_4(23),&sitvgpnt_4(23),&siqshpnt_4(23),
  &siqshppnt_4(23),&sippnt_4(23),&sitpnts_4(23),&sitpntsp_4(23),&sicplpnt_4(23),
  &sicpvpnt_4(23),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(23),&sixpnt_4(23),&sifipnt_4(23),
  &sitpnt_ps_4(23),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(23)*sipvpnt_4(23)/sippnt_4(23);
 f_15=sidlpnt_p_4(23)*sivpnt_4(23)*(kf1-sifipnt_4(23));
 if(sifpnt_4(23,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(23,5)+sifpnt_4(23,3)-fmax(kf0,sifpnt_4(23,4));
 f_3=sidfpnt_4(23,3)+sidfpnt_4(23,4)*f_25;
 agm8[146]+=f_16+f_3;
 agm8[634]+=f_15-f_3;
 agm8[149]+=sivpnt_4(23)*sidvgpnt_4(23)+sidfpnt_4(23,8);
 agm8[637]+=-sivpnt_4(23)*sidlpnt_4(23)-sidfpnt_4(23,8);
 y1m8[94]-=f_2;
 y1m8[22]+=f_2;
 f_17=(agm8[146]+agm8[634])/(f_16+f_15);
 siy28delpnt_4(23)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024       Node number: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[77]=simvgpnt_4(24)+kepsi5*sidvgpnt_4(24)*sivpnt_4(24);
 agmhl8[77]=simlpnt_4(24)+kepsi5*sidlpnt_4(24)*sivpnt_4(24);
 f_16=sidvgpnt_p_4(24)*sivpnt_4(24)*sifipnt_4(24);
 f_1=simlpnt_4(24)*(kf1-sicsxlpnt_4(24));
 f_2=simvgpnt_4(24)*(kf1-sicsgaspnt_4(24));
 ysfpntc(24,70,&f_1,&f_2,&sitlpnt_4(24),&sitvgpnt_4(24),&siqshpnt_4(24),
  &siqshppnt_4(24),&sippnt_4(24),&sitpnts_4(24),&sitpntsp_4(24),&sicplpnt_4(24),
  &sicpvpnt_4(24),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(24),&sixpnt_4(24),&sifipnt_4(24),
  &sitpnt_ps_4(24),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(24)*sipvpnt_4(24)/sippnt_4(24);
 f_15=sidlpnt_p_4(24)*sivpnt_4(24)*(kf1-sifipnt_4(24));
 if(sifpnt_4(24,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(24,5)+sifpnt_4(24,3)-fmax(kf0,sifpnt_4(24,4));
 f_3=sidfpnt_4(24,3)+sidfpnt_4(24,4)*f_25;
 agm8[153]+=f_16+f_3;
 agm8[641]+=f_15-f_3;
 agm8[156]+=sivpnt_4(24)*sidvgpnt_4(24)+sidfpnt_4(24,8);
 agm8[644]+=-sivpnt_4(24)*sidlpnt_4(24)-sidfpnt_4(24,8);
 y1m8[95]-=f_2;
 y1m8[23]+=f_2;
 f_17=(agm8[153]+agm8[641])/(f_16+f_15);
 siy28delpnt_4(24)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025       Node number: 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[80]=simvgpnt_4(25)+kepsi5*sidvgpnt_4(25)*sivpnt_4(25);
 agmhl8[80]=simlpnt_4(25)+kepsi5*sidlpnt_4(25)*sivpnt_4(25);
 f_16=sidvgpnt_p_4(25)*sivpnt_4(25)*sifipnt_4(25);
 f_1=simlpnt_4(25)*(kf1-sicsxlpnt_4(25));
 f_2=simvgpnt_4(25)*(kf1-sicsgaspnt_4(25));
 ysfpntc(25,70,&f_1,&f_2,&sitlpnt_4(25),&sitvgpnt_4(25),&siqshpnt_4(25),
  &siqshppnt_4(25),&sippnt_4(25),&sitpnts_4(25),&sitpntsp_4(25),&sicplpnt_4(25),
  &sicpvpnt_4(25),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(25),&sixpnt_4(25),&sifipnt_4(25),
  &sitpnt_ps_4(25),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(25)*sipvpnt_4(25)/sippnt_4(25);
 f_15=sidlpnt_p_4(25)*sivpnt_4(25)*(kf1-sifipnt_4(25));
 if(sifpnt_4(25,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(25,5)+sifpnt_4(25,3)-fmax(kf0,sifpnt_4(25,4));
 f_3=sidfpnt_4(25,3)+sidfpnt_4(25,4)*f_25;
 agm8[159]+=f_16+f_3;
 agm8[647]+=f_15-f_3;
 agm8[163]+=sivpnt_4(25)*sidvgpnt_4(25)+sidfpnt_4(25,8);
 agm8[651]+=-sivpnt_4(25)*sidlpnt_4(25)-sidfpnt_4(25,8);
 y1m8[96]-=f_2;
 y1m8[24]+=f_2;
 f_17=(agm8[159]+agm8[647])/(f_16+f_15);
 siy28delpnt_4(25)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026       Node number: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[84]=simvgpnt_4(26)+kepsi5*sidvgpnt_4(26)*sivpnt_4(26);
 agmhl8[84]=simlpnt_4(26)+kepsi5*sidlpnt_4(26)*sivpnt_4(26);
 f_16=sidvgpnt_p_4(26)*sivpnt_4(26)*sifipnt_4(26);
 f_1=simlpnt_4(26)*(kf1-sicsxlpnt_4(26));
 f_2=simvgpnt_4(26)*(kf1-sicsgaspnt_4(26));
 ysfpntc(26,70,&f_1,&f_2,&sitlpnt_4(26),&sitvgpnt_4(26),&siqshpnt_4(26),
  &siqshppnt_4(26),&sippnt_4(26),&sitpnts_4(26),&sitpntsp_4(26),&sicplpnt_4(26),
  &sicpvpnt_4(26),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(26),&sixpnt_4(26),&sifipnt_4(26),
  &sitpnt_ps_4(26),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(26)*sipvpnt_4(26)/sippnt_4(26);
 f_15=sidlpnt_p_4(26)*sivpnt_4(26)*(kf1-sifipnt_4(26));
 if(sifpnt_4(26,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(26,5)+sifpnt_4(26,3)-fmax(kf0,sifpnt_4(26,4));
 f_3=sidfpnt_4(26,3)+sidfpnt_4(26,4)*f_25;
 agm8[167]+=f_16+f_3;
 agm8[655]+=f_15-f_3;
 agm8[172]+=sivpnt_4(26)*sidvgpnt_4(26)+sidfpnt_4(26,8);
 agm8[660]+=-sivpnt_4(26)*sidlpnt_4(26)-sidfpnt_4(26,8);
 y1m8[97]-=f_2;
 y1m8[25]+=f_2;
 f_17=(agm8[167]+agm8[655])/(f_16+f_15);
 siy28delpnt_4(26)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10027       Node number: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[89]=simvgpnt_4(27)+kepsi5*sidvgpnt_4(27)*sivpnt_4(27);
 agmhl8[89]=simlpnt_4(27)+kepsi5*sidlpnt_4(27)*sivpnt_4(27);
 f_16=sidvgpnt_p_4(27)*sivpnt_4(27)*sifipnt_4(27);
 f_1=simlpnt_4(27)*(kf1-sicsxlpnt_4(27));
 f_2=simvgpnt_4(27)*(kf1-sicsgaspnt_4(27));
 ysfpntc(27,70,&f_1,&f_2,&sitlpnt_4(27),&sitvgpnt_4(27),&siqshpnt_4(27),
  &siqshppnt_4(27),&sippnt_4(27),&sitpnts_4(27),&sitpntsp_4(27),&sicplpnt_4(27),
  &sicpvpnt_4(27),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(27),&sixpnt_4(27),&sifipnt_4(27),
  &sitpnt_ps_4(27),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(27)*sipvpnt_4(27)/sippnt_4(27);
 f_15=sidlpnt_p_4(27)*sivpnt_4(27)*(kf1-sifipnt_4(27));
 if(sifpnt_4(27,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(27,5)+sifpnt_4(27,3)-fmax(kf0,sifpnt_4(27,4));
 f_3=sidfpnt_4(27,3)+sidfpnt_4(27,4)*f_25;
 agm8[177]+=f_16+f_3;
 agm8[665]+=f_15-f_3;
 agm8[179]+=sivpnt_4(27)*sidvgpnt_4(27)+sidfpnt_4(27,8);
 agm8[667]+=-sivpnt_4(27)*sidlpnt_4(27)-sidfpnt_4(27,8);
 y1m8[98]-=f_2;
 y1m8[26]+=f_2;
 f_17=(agm8[177]+agm8[665])/(f_16+f_15);
 siy28delpnt_4(27)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10028       Node number: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[91]=simvgpnt_4(28)+kepsi5*sidvgpnt_4(28)*sivpnt_4(28);
 agmhl8[91]=simlpnt_4(28)+kepsi5*sidlpnt_4(28)*sivpnt_4(28);
 f_16=sidvgpnt_p_4(28)*sivpnt_4(28)*sifipnt_4(28);
 f_1=simlpnt_4(28)*(kf1-sicsxlpnt_4(28));
 f_2=simvgpnt_4(28)*(kf1-sicsgaspnt_4(28));
 ysfpntc(28,70,&f_1,&f_2,&sitlpnt_4(28),&sitvgpnt_4(28),&siqshpnt_4(28),
  &siqshppnt_4(28),&sippnt_4(28),&sitpnts_4(28),&sitpntsp_4(28),&sicplpnt_4(28),
  &sicpvpnt_4(28),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(28),&sixpnt_4(28),&sifipnt_4(28),
  &sitpnt_ps_4(28),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(28)*sipvpnt_4(28)/sippnt_4(28);
 f_15=sidlpnt_p_4(28)*sivpnt_4(28)*(kf1-sifipnt_4(28));
 if(sifpnt_4(28,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(28,5)+sifpnt_4(28,3)-fmax(kf0,sifpnt_4(28,4));
 f_3=sidfpnt_4(28,3)+sidfpnt_4(28,4)*f_25;
 agm8[181]+=f_16+f_3;
 agm8[669]+=f_15-f_3;
 agm8[183]+=sivpnt_4(28)*sidvgpnt_4(28)+sidfpnt_4(28,8);
 agm8[671]+=-sivpnt_4(28)*sidlpnt_4(28)-sidfpnt_4(28,8);
 y1m8[99]-=f_2;
 y1m8[27]+=f_2;
 f_17=(agm8[181]+agm8[669])/(f_16+f_15);
 siy28delpnt_4(28)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10029       Node number: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[94]=simvgpnt_4(29)+kepsi5*sidvgpnt_4(29)*sivpnt_4(29);
 agmhl8[94]=simlpnt_4(29)+kepsi5*sidlpnt_4(29)*sivpnt_4(29);
 f_16=sidvgpnt_p_4(29)*sivpnt_4(29)*sifipnt_4(29);
 f_1=simlpnt_4(29)*(kf1-sicsxlpnt_4(29));
 f_2=simvgpnt_4(29)*(kf1-sicsgaspnt_4(29));
 ysfpntc(29,70,&f_1,&f_2,&sitlpnt_4(29),&sitvgpnt_4(29),&siqshpnt_4(29),
  &siqshppnt_4(29),&sippnt_4(29),&sitpnts_4(29),&sitpntsp_4(29),&sicplpnt_4(29),
  &sicpvpnt_4(29),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(29),&sixpnt_4(29),&sifipnt_4(29),
  &sitpnt_ps_4(29),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(29)*sipvpnt_4(29)/sippnt_4(29);
 f_15=sidlpnt_p_4(29)*sivpnt_4(29)*(kf1-sifipnt_4(29));
 if(sifpnt_4(29,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(29,5)+sifpnt_4(29,3)-fmax(kf0,sifpnt_4(29,4));
 f_3=sidfpnt_4(29,3)+sidfpnt_4(29,4)*f_25;
 agm8[186]+=f_16+f_3;
 agm8[674]+=f_15-f_3;
 agm8[193]+=sivpnt_4(29)*sidvgpnt_4(29)+sidfpnt_4(29,8);
 agm8[681]+=-sivpnt_4(29)*sidlpnt_4(29)-sidfpnt_4(29,8);
 y1m8[100]-=f_2;
 y1m8[28]+=f_2;
 f_17=(agm8[186]+agm8[674])/(f_16+f_15);
 siy28delpnt_4(29)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10030       Node number: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[100]=simvgpnt_4(30)+kepsi5*sidvgpnt_4(30)*sivpnt_4(30);
 agmhl8[100]=simlpnt_4(30)+kepsi5*sidlpnt_4(30)*sivpnt_4(30);
 f_16=sidvgpnt_p_4(30)*sivpnt_4(30)*sifipnt_4(30);
 f_1=simlpnt_4(30)*(kf1-sicsxlpnt_4(30));
 f_2=simvgpnt_4(30)*(kf1-sicsgaspnt_4(30));
 ysfpntc(30,70,&f_1,&f_2,&sitlpnt_4(30),&sitvgpnt_4(30),&siqshpnt_4(30),
  &siqshppnt_4(30),&sippnt_4(30),&sitpnts_4(30),&sitpntsp_4(30),&sicplpnt_4(30),
  &sicpvpnt_4(30),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(30),&sixpnt_4(30),&sifipnt_4(30),
  &sitpnt_ps_4(30),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(30)*sipvpnt_4(30)/sippnt_4(30);
 f_15=sidlpnt_p_4(30)*sivpnt_4(30)*(kf1-sifipnt_4(30));
 if(sifpnt_4(30,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(30,5)+sifpnt_4(30,3)-fmax(kf0,sifpnt_4(30,4));
 f_3=sidfpnt_4(30,3)+sidfpnt_4(30,4)*f_25;
 agm8[199]+=f_16+f_3;
 agm8[687]+=f_15-f_3;
 agm8[201]+=sivpnt_4(30)*sidvgpnt_4(30)+sidfpnt_4(30,8);
 agm8[689]+=-sivpnt_4(30)*sidlpnt_4(30)-sidfpnt_4(30,8);
 y1m8[101]-=f_2;
 y1m8[29]+=f_2;
 f_17=(agm8[199]+agm8[687])/(f_16+f_15);
 siy28delpnt_4(30)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10031       Node number: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[102]=simvgpnt_4(31)+kepsi5*sidvgpnt_4(31)*sivpnt_4(31);
 agmhl8[102]=simlpnt_4(31)+kepsi5*sidlpnt_4(31)*sivpnt_4(31);
 f_16=sidvgpnt_p_4(31)*sivpnt_4(31)*sifipnt_4(31);
 f_1=simlpnt_4(31)*(kf1-sicsxlpnt_4(31));
 f_2=simvgpnt_4(31)*(kf1-sicsgaspnt_4(31));
 ysfpntc(31,70,&f_1,&f_2,&sitlpnt_4(31),&sitvgpnt_4(31),&siqshpnt_4(31),
  &siqshppnt_4(31),&sippnt_4(31),&sitpnts_4(31),&sitpntsp_4(31),&sicplpnt_4(31),
  &sicpvpnt_4(31),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(31),&sixpnt_4(31),&sifipnt_4(31),
  &sitpnt_ps_4(31),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(31)*sipvpnt_4(31)/sippnt_4(31);
 f_15=sidlpnt_p_4(31)*sivpnt_4(31)*(kf1-sifipnt_4(31));
 if(sifpnt_4(31,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(31,5)+sifpnt_4(31,3)-fmax(kf0,sifpnt_4(31,4));
 f_3=sidfpnt_4(31,3)+sidfpnt_4(31,4)*f_25;
 agm8[203]+=f_16+f_3;
 agm8[691]+=f_15-f_3;
 agm8[205]+=sivpnt_4(31)*sidvgpnt_4(31)+sidfpnt_4(31,8);
 agm8[693]+=-sivpnt_4(31)*sidlpnt_4(31)-sidfpnt_4(31,8);
 y1m8[102]-=f_2;
 y1m8[30]+=f_2;
 f_17=(agm8[203]+agm8[691])/(f_16+f_15);
 siy28delpnt_4(31)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10032       Node number: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[104]=simvgpnt_4(32)+kepsi5*sidvgpnt_4(32)*sivpnt_4(32);
 agmhl8[104]=simlpnt_4(32)+kepsi5*sidlpnt_4(32)*sivpnt_4(32);
 f_16=sidvgpnt_p_4(32)*sivpnt_4(32)*sifipnt_4(32);
 f_1=simlpnt_4(32)*(kf1-sicsxlpnt_4(32));
 f_2=simvgpnt_4(32)*(kf1-sicsgaspnt_4(32));
 ysfpntc(32,70,&f_1,&f_2,&sitlpnt_4(32),&sitvgpnt_4(32),&siqshpnt_4(32),
  &siqshppnt_4(32),&sippnt_4(32),&sitpnts_4(32),&sitpntsp_4(32),&sicplpnt_4(32),
  &sicpvpnt_4(32),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(32),&sixpnt_4(32),&sifipnt_4(32),
  &sitpnt_ps_4(32),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(32)*sipvpnt_4(32)/sippnt_4(32);
 f_15=sidlpnt_p_4(32)*sivpnt_4(32)*(kf1-sifipnt_4(32));
 if(sifpnt_4(32,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(32,5)+sifpnt_4(32,3)-fmax(kf0,sifpnt_4(32,4));
 f_3=sidfpnt_4(32,3)+sidfpnt_4(32,4)*f_25;
 agm8[207]+=f_16+f_3;
 agm8[695]+=f_15-f_3;
 agm8[209]+=sivpnt_4(32)*sidvgpnt_4(32)+sidfpnt_4(32,8);
 agm8[697]+=-sivpnt_4(32)*sidlpnt_4(32)-sidfpnt_4(32,8);
 y1m8[103]-=f_2;
 y1m8[31]+=f_2;
 f_17=(agm8[207]+agm8[695])/(f_16+f_15);
 siy28delpnt_4(32)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10033       Node number: 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[106]=simvgpnt_4(33)+kepsi5*sidvgpnt_4(33)*sivpnt_4(33);
 agmhl8[106]=simlpnt_4(33)+kepsi5*sidlpnt_4(33)*sivpnt_4(33);
 f_16=sidvgpnt_p_4(33)*sivpnt_4(33)*sifipnt_4(33);
 f_1=simlpnt_4(33)*(kf1-sicsxlpnt_4(33));
 f_2=simvgpnt_4(33)*(kf1-sicsgaspnt_4(33));
 ysfpntc(33,70,&f_1,&f_2,&sitlpnt_4(33),&sitvgpnt_4(33),&siqshpnt_4(33),
  &siqshppnt_4(33),&sippnt_4(33),&sitpnts_4(33),&sitpntsp_4(33),&sicplpnt_4(33),
  &sicpvpnt_4(33),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(33),&sixpnt_4(33),&sifipnt_4(33),
  &sitpnt_ps_4(33),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(33)*sipvpnt_4(33)/sippnt_4(33);
 f_15=sidlpnt_p_4(33)*sivpnt_4(33)*(kf1-sifipnt_4(33));
 if(sifpnt_4(33,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(33,5)+sifpnt_4(33,3)-fmax(kf0,sifpnt_4(33,4));
 f_3=sidfpnt_4(33,3)+sidfpnt_4(33,4)*f_25;
 agm8[211]+=f_16+f_3;
 agm8[699]+=f_15-f_3;
 agm8[213]+=sivpnt_4(33)*sidvgpnt_4(33)+sidfpnt_4(33,8);
 agm8[701]+=-sivpnt_4(33)*sidlpnt_4(33)-sidfpnt_4(33,8);
 y1m8[104]-=f_2;
 y1m8[32]+=f_2;
 f_17=(agm8[211]+agm8[699])/(f_16+f_15);
 siy28delpnt_4(33)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10034       Node number: 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[108]=simvgpnt_4(34)+kepsi5*sidvgpnt_4(34)*sivpnt_4(34);
 agmhl8[108]=simlpnt_4(34)+kepsi5*sidlpnt_4(34)*sivpnt_4(34);
 f_16=sidvgpnt_p_4(34)*sivpnt_4(34)*sifipnt_4(34);
 f_1=simlpnt_4(34)*(kf1-sicsxlpnt_4(34));
 f_2=simvgpnt_4(34)*(kf1-sicsgaspnt_4(34));
 ysfpntc(34,70,&f_1,&f_2,&sitlpnt_4(34),&sitvgpnt_4(34),&siqshpnt_4(34),
  &siqshppnt_4(34),&sippnt_4(34),&sitpnts_4(34),&sitpntsp_4(34),&sicplpnt_4(34),
  &sicpvpnt_4(34),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(34),&sixpnt_4(34),&sifipnt_4(34),
  &sitpnt_ps_4(34),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(34)*sipvpnt_4(34)/sippnt_4(34);
 f_15=sidlpnt_p_4(34)*sivpnt_4(34)*(kf1-sifipnt_4(34));
 if(sifpnt_4(34,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(34,5)+sifpnt_4(34,3)-fmax(kf0,sifpnt_4(34,4));
 f_3=sidfpnt_4(34,3)+sidfpnt_4(34,4)*f_25;
 agm8[215]+=f_16+f_3;
 agm8[703]+=f_15-f_3;
 agm8[220]+=sivpnt_4(34)*sidvgpnt_4(34)+sidfpnt_4(34,8);
 agm8[708]+=-sivpnt_4(34)*sidlpnt_4(34)-sidfpnt_4(34,8);
 y1m8[105]-=f_2;
 y1m8[33]+=f_2;
 f_17=(agm8[215]+agm8[703])/(f_16+f_15);
 siy28delpnt_4(34)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10035       Node number: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[113]=simvgpnt_4(35)+kepsi5*sidvgpnt_4(35)*sivpnt_4(35);
 agmhl8[113]=simlpnt_4(35)+kepsi5*sidlpnt_4(35)*sivpnt_4(35);
 f_16=sidvgpnt_p_4(35)*sivpnt_4(35)*sifipnt_4(35);
 f_1=simlpnt_4(35)*(kf1-sicsxlpnt_4(35));
 f_2=simvgpnt_4(35)*(kf1-sicsgaspnt_4(35));
 ysfpntc(35,70,&f_1,&f_2,&sitlpnt_4(35),&sitvgpnt_4(35),&siqshpnt_4(35),
  &siqshppnt_4(35),&sippnt_4(35),&sitpnts_4(35),&sitpntsp_4(35),&sicplpnt_4(35),
  &sicpvpnt_4(35),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(35),&sixpnt_4(35),&sifipnt_4(35),
  &sitpnt_ps_4(35),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(35)*sipvpnt_4(35)/sippnt_4(35);
 f_15=sidlpnt_p_4(35)*sivpnt_4(35)*(kf1-sifipnt_4(35));
 if(sifpnt_4(35,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(35,5)+sifpnt_4(35,3)-fmax(kf0,sifpnt_4(35,4));
 f_3=sidfpnt_4(35,3)+sidfpnt_4(35,4)*f_25;
 agm8[225]+=f_16+f_3;
 agm8[713]+=f_15-f_3;
 agm8[227]+=sivpnt_4(35)*sidvgpnt_4(35)+sidfpnt_4(35,8);
 agm8[715]+=-sivpnt_4(35)*sidlpnt_4(35)-sidfpnt_4(35,8);
 y1m8[106]-=f_2;
 y1m8[34]+=f_2;
 f_17=(agm8[225]+agm8[713])/(f_16+f_15);
 siy28delpnt_4(35)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10036       Node number: 36
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[116]=simvgpnt_4(36)+kepsi5*sidvgpnt_4(36)*sivpnt_4(36);
 agmhl8[116]=simlpnt_4(36)+kepsi5*sidlpnt_4(36)*sivpnt_4(36);
 f_16=sidvgpnt_p_4(36)*sivpnt_4(36)*sifipnt_4(36);
 f_1=simlpnt_4(36)*(kf1-sicsxlpnt_4(36));
 f_2=simvgpnt_4(36)*(kf1-sicsgaspnt_4(36));
 ysfpntc(36,70,&f_1,&f_2,&sitlpnt_4(36),&sitvgpnt_4(36),&siqshpnt_4(36),
  &siqshppnt_4(36),&sippnt_4(36),&sitpnts_4(36),&sitpntsp_4(36),&sicplpnt_4(36),
  &sicpvpnt_4(36),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(36),&sixpnt_4(36),&sifipnt_4(36),
  &sitpnt_ps_4(36),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(36)*sipvpnt_4(36)/sippnt_4(36);
 f_15=sidlpnt_p_4(36)*sivpnt_4(36)*(kf1-sifipnt_4(36));
 if(sifpnt_4(36,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(36,5)+sifpnt_4(36,3)-fmax(kf0,sifpnt_4(36,4));
 f_3=sidfpnt_4(36,3)+sidfpnt_4(36,4)*f_25;
 agm8[230]+=f_16+f_3;
 agm8[718]+=f_15-f_3;
 agm8[234]+=sivpnt_4(36)*sidvgpnt_4(36)+sidfpnt_4(36,8);
 agm8[722]+=-sivpnt_4(36)*sidlpnt_4(36)-sidfpnt_4(36,8);
 y1m8[107]-=f_2;
 y1m8[35]+=f_2;
 f_17=(agm8[230]+agm8[718])/(f_16+f_15);
 siy28delpnt_4(36)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10037       Node number: 37
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[119]=simvgpnt_4(37)+kepsi5*sidvgpnt_4(37)*sivpnt_4(37);
 agmhl8[119]=simlpnt_4(37)+kepsi5*sidlpnt_4(37)*sivpnt_4(37);
 f_16=sidvgpnt_p_4(37)*sivpnt_4(37)*sifipnt_4(37);
 f_1=simlpnt_4(37)*(kf1-sicsxlpnt_4(37));
 f_2=simvgpnt_4(37)*(kf1-sicsgaspnt_4(37));
 ysfpntc(37,70,&f_1,&f_2,&sitlpnt_4(37),&sitvgpnt_4(37),&siqshpnt_4(37),
  &siqshppnt_4(37),&sippnt_4(37),&sitpnts_4(37),&sitpntsp_4(37),&sicplpnt_4(37),
  &sicpvpnt_4(37),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(37),&sixpnt_4(37),&sifipnt_4(37),
  &sitpnt_ps_4(37),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(37)*sipvpnt_4(37)/sippnt_4(37);
 f_15=sidlpnt_p_4(37)*sivpnt_4(37)*(kf1-sifipnt_4(37));
 if(sifpnt_4(37,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(37,5)+sifpnt_4(37,3)-fmax(kf0,sifpnt_4(37,4));
 f_3=sidfpnt_4(37,3)+sidfpnt_4(37,4)*f_25;
 agm8[237]+=f_16+f_3;
 agm8[725]+=f_15-f_3;
 agm8[239]+=sivpnt_4(37)*sidvgpnt_4(37)+sidfpnt_4(37,8);
 agm8[727]+=-sivpnt_4(37)*sidlpnt_4(37)-sidfpnt_4(37,8);
 y1m8[108]-=f_2;
 y1m8[36]+=f_2;
 f_17=(agm8[237]+agm8[725])/(f_16+f_15);
 siy28delpnt_4(37)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10038       Node number: 38
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[121]=simvgpnt_4(38)+kepsi5*sidvgpnt_4(38)*sivpnt_4(38);
 agmhl8[121]=simlpnt_4(38)+kepsi5*sidlpnt_4(38)*sivpnt_4(38);
 f_16=sidvgpnt_p_4(38)*sivpnt_4(38)*sifipnt_4(38);
 f_1=simlpnt_4(38)*(kf1-sicsxlpnt_4(38));
 f_2=simvgpnt_4(38)*(kf1-sicsgaspnt_4(38));
 ysfpntc(38,70,&f_1,&f_2,&sitlpnt_4(38),&sitvgpnt_4(38),&siqshpnt_4(38),
  &siqshppnt_4(38),&sippnt_4(38),&sitpnts_4(38),&sitpntsp_4(38),&sicplpnt_4(38),
  &sicpvpnt_4(38),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(38),&sixpnt_4(38),&sifipnt_4(38),
  &sitpnt_ps_4(38),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(38)*sipvpnt_4(38)/sippnt_4(38);
 f_15=sidlpnt_p_4(38)*sivpnt_4(38)*(kf1-sifipnt_4(38));
 if(sifpnt_4(38,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(38,5)+sifpnt_4(38,3)-fmax(kf0,sifpnt_4(38,4));
 f_3=sidfpnt_4(38,3)+sidfpnt_4(38,4)*f_25;
 agm8[241]+=f_16+f_3;
 agm8[729]+=f_15-f_3;
 agm8[243]+=sivpnt_4(38)*sidvgpnt_4(38)+sidfpnt_4(38,8);
 agm8[731]+=-sivpnt_4(38)*sidlpnt_4(38)-sidfpnt_4(38,8);
 y1m8[109]-=f_2;
 y1m8[37]+=f_2;
 f_17=(agm8[241]+agm8[729])/(f_16+f_15);
 siy28delpnt_4(38)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10039       Node number: 39
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[122]=simvgpnt_4(39)+kepsi5*sidvgpnt_4(39)*sivpnt_4(39);
 agmhl8[122]=simlpnt_4(39)+kepsi5*sidlpnt_4(39)*sivpnt_4(39);
 f_16=sidvgpnt_p_4(39)*sivpnt_4(39)*sifipnt_4(39);
 f_1=simlpnt_4(39)*(kf1-sicsxlpnt_4(39));
 f_2=simvgpnt_4(39)*(kf1-sicsgaspnt_4(39));
 ysfpntc(39,70,&f_1,&f_2,&sitlpnt_4(39),&sitvgpnt_4(39),&siqshpnt_4(39),
  &siqshppnt_4(39),&sippnt_4(39),&sitpnts_4(39),&sitpntsp_4(39),&sicplpnt_4(39),
  &sicpvpnt_4(39),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(39),&sixpnt_4(39),&sifipnt_4(39),
  &sitpnt_ps_4(39),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(39)*sipvpnt_4(39)/sippnt_4(39);
 f_15=sidlpnt_p_4(39)*sivpnt_4(39)*(kf1-sifipnt_4(39));
 if(sifpnt_4(39,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(39,5)+sifpnt_4(39,3)-fmax(kf0,sifpnt_4(39,4));
 f_3=sidfpnt_4(39,3)+sidfpnt_4(39,4)*f_25;
 agm8[244]+=f_16+f_3;
 agm8[732]+=f_15-f_3;
 agm8[246]+=sivpnt_4(39)*sidvgpnt_4(39)+sidfpnt_4(39,8);
 agm8[734]+=-sivpnt_4(39)*sidlpnt_4(39)-sidfpnt_4(39,8);
 y1m8[110]-=f_2;
 y1m8[38]+=f_2;
 f_17=(agm8[244]+agm8[732])/(f_16+f_15);
 siy28delpnt_4(39)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10040       Node number: 40
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[124]=simvgpnt_4(40)+kepsi5*sidvgpnt_4(40)*sivpnt_4(40);
 agmhl8[124]=simlpnt_4(40)+kepsi5*sidlpnt_4(40)*sivpnt_4(40);
 f_16=sidvgpnt_p_4(40)*sivpnt_4(40)*sifipnt_4(40);
 f_1=simlpnt_4(40)*(kf1-sicsxlpnt_4(40));
 f_2=simvgpnt_4(40)*(kf1-sicsgaspnt_4(40));
 ysfpntc(40,70,&f_1,&f_2,&sitlpnt_4(40),&sitvgpnt_4(40),&siqshpnt_4(40),
  &siqshppnt_4(40),&sippnt_4(40),&sitpnts_4(40),&sitpntsp_4(40),&sicplpnt_4(40),
  &sicpvpnt_4(40),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(40),&sixpnt_4(40),&sifipnt_4(40),
  &sitpnt_ps_4(40),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(40)*sipvpnt_4(40)/sippnt_4(40);
 f_15=sidlpnt_p_4(40)*sivpnt_4(40)*(kf1-sifipnt_4(40));
 if(sifpnt_4(40,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(40,5)+sifpnt_4(40,3)-fmax(kf0,sifpnt_4(40,4));
 f_3=sidfpnt_4(40,3)+sidfpnt_4(40,4)*f_25;
 agm8[248]+=f_16+f_3;
 agm8[736]+=f_15-f_3;
 agm8[251]+=sivpnt_4(40)*sidvgpnt_4(40)+sidfpnt_4(40,8);
 agm8[739]+=-sivpnt_4(40)*sidlpnt_4(40)-sidfpnt_4(40,8);
 y1m8[111]-=f_2;
 y1m8[39]+=f_2;
 f_17=(agm8[248]+agm8[736])/(f_16+f_15);
 siy28delpnt_4(40)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10041       Node number: 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[128]=simvgpnt_4(41)+kepsi5*sidvgpnt_4(41)*sivpnt_4(41);
 agmhl8[128]=simlpnt_4(41)+kepsi5*sidlpnt_4(41)*sivpnt_4(41);
 f_16=sidvgpnt_p_4(41)*sivpnt_4(41)*sifipnt_4(41);
 f_1=simlpnt_4(41)*(kf1-sicsxlpnt_4(41));
 f_2=simvgpnt_4(41)*(kf1-sicsgaspnt_4(41));
 ysfpntc(41,70,&f_1,&f_2,&sitlpnt_4(41),&sitvgpnt_4(41),&siqshpnt_4(41),
  &siqshppnt_4(41),&sippnt_4(41),&sitpnts_4(41),&sitpntsp_4(41),&sicplpnt_4(41),
  &sicpvpnt_4(41),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(41),&sixpnt_4(41),&sifipnt_4(41),
  &sitpnt_ps_4(41),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(41)*sipvpnt_4(41)/sippnt_4(41);
 f_15=sidlpnt_p_4(41)*sivpnt_4(41)*(kf1-sifipnt_4(41));
 if(sifpnt_4(41,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(41,5)+sifpnt_4(41,3)-fmax(kf0,sifpnt_4(41,4));
 f_3=sidfpnt_4(41,3)+sidfpnt_4(41,4)*f_25;
 agm8[255]+=f_16+f_3;
 agm8[743]+=f_15-f_3;
 agm8[259]+=sivpnt_4(41)*sidvgpnt_4(41)+sidfpnt_4(41,8);
 agm8[747]+=-sivpnt_4(41)*sidlpnt_4(41)-sidfpnt_4(41,8);
 y1m8[112]-=f_2;
 y1m8[40]+=f_2;
 f_17=(agm8[255]+agm8[743])/(f_16+f_15);
 siy28delpnt_4(41)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10042       Node number: 42
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[132]=simvgpnt_4(42)+kepsi5*sidvgpnt_4(42)*sivpnt_4(42);
 agmhl8[132]=simlpnt_4(42)+kepsi5*sidlpnt_4(42)*sivpnt_4(42);
 f_16=sidvgpnt_p_4(42)*sivpnt_4(42)*sifipnt_4(42);
 f_1=simlpnt_4(42)*(kf1-sicsxlpnt_4(42));
 f_2=simvgpnt_4(42)*(kf1-sicsgaspnt_4(42));
 ysfpntc(42,70,&f_1,&f_2,&sitlpnt_4(42),&sitvgpnt_4(42),&siqshpnt_4(42),
  &siqshppnt_4(42),&sippnt_4(42),&sitpnts_4(42),&sitpntsp_4(42),&sicplpnt_4(42),
  &sicpvpnt_4(42),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(42),&sixpnt_4(42),&sifipnt_4(42),
  &sitpnt_ps_4(42),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(42)*sipvpnt_4(42)/sippnt_4(42);
 f_15=sidlpnt_p_4(42)*sivpnt_4(42)*(kf1-sifipnt_4(42));
 if(sifpnt_4(42,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(42,5)+sifpnt_4(42,3)-fmax(kf0,sifpnt_4(42,4));
 f_3=sidfpnt_4(42,3)+sidfpnt_4(42,4)*f_25;
 agm8[263]+=f_16+f_3;
 agm8[751]+=f_15-f_3;
 agm8[267]+=sivpnt_4(42)*sidvgpnt_4(42)+sidfpnt_4(42,8);
 agm8[755]+=-sivpnt_4(42)*sidlpnt_4(42)-sidfpnt_4(42,8);
 y1m8[113]-=f_2;
 y1m8[41]+=f_2;
 f_17=(agm8[263]+agm8[751])/(f_16+f_15);
 siy28delpnt_4(42)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10043       Node number: 43
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[136]=simvgpnt_4(43)+kepsi5*sidvgpnt_4(43)*sivpnt_4(43);
 agmhl8[136]=simlpnt_4(43)+kepsi5*sidlpnt_4(43)*sivpnt_4(43);
 f_16=sidvgpnt_p_4(43)*sivpnt_4(43)*sifipnt_4(43);
 f_1=simlpnt_4(43)*(kf1-sicsxlpnt_4(43));
 f_2=simvgpnt_4(43)*(kf1-sicsgaspnt_4(43));
 ysfpntc(43,70,&f_1,&f_2,&sitlpnt_4(43),&sitvgpnt_4(43),&siqshpnt_4(43),
  &siqshppnt_4(43),&sippnt_4(43),&sitpnts_4(43),&sitpntsp_4(43),&sicplpnt_4(43),
  &sicpvpnt_4(43),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(43),&sixpnt_4(43),&sifipnt_4(43),
  &sitpnt_ps_4(43),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(43)*sipvpnt_4(43)/sippnt_4(43);
 f_15=sidlpnt_p_4(43)*sivpnt_4(43)*(kf1-sifipnt_4(43));
 if(sifpnt_4(43,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(43,5)+sifpnt_4(43,3)-fmax(kf0,sifpnt_4(43,4));
 f_3=sidfpnt_4(43,3)+sidfpnt_4(43,4)*f_25;
 agm8[271]+=f_16+f_3;
 agm8[759]+=f_15-f_3;
 agm8[273]+=sivpnt_4(43)*sidvgpnt_4(43)+sidfpnt_4(43,8);
 agm8[761]+=-sivpnt_4(43)*sidlpnt_4(43)-sidfpnt_4(43,8);
 y1m8[114]-=f_2;
 y1m8[42]+=f_2;
 f_17=(agm8[271]+agm8[759])/(f_16+f_15);
 siy28delpnt_4(43)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10044       Node number: 44
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[139]=simvgpnt_4(44)+kepsi5*sidvgpnt_4(44)*sivpnt_4(44);
 agmhl8[139]=simlpnt_4(44)+kepsi5*sidlpnt_4(44)*sivpnt_4(44);
 f_16=sidvgpnt_p_4(44)*sivpnt_4(44)*sifipnt_4(44);
 f_1=simlpnt_4(44)*(kf1-sicsxlpnt_4(44));
 f_2=simvgpnt_4(44)*(kf1-sicsgaspnt_4(44));
 ysfpntc(44,70,&f_1,&f_2,&sitlpnt_4(44),&sitvgpnt_4(44),&siqshpnt_4(44),
  &siqshppnt_4(44),&sippnt_4(44),&sitpnts_4(44),&sitpntsp_4(44),&sicplpnt_4(44),
  &sicpvpnt_4(44),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(44),&sixpnt_4(44),&sifipnt_4(44),
  &sitpnt_ps_4(44),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(44)*sipvpnt_4(44)/sippnt_4(44);
 f_15=sidlpnt_p_4(44)*sivpnt_4(44)*(kf1-sifipnt_4(44));
 if(sifpnt_4(44,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(44,5)+sifpnt_4(44,3)-fmax(kf0,sifpnt_4(44,4));
 f_3=sidfpnt_4(44,3)+sidfpnt_4(44,4)*f_25;
 agm8[276]+=f_16+f_3;
 agm8[764]+=f_15-f_3;
 agm8[279]+=sivpnt_4(44)*sidvgpnt_4(44)+sidfpnt_4(44,8);
 agm8[767]+=-sivpnt_4(44)*sidlpnt_4(44)-sidfpnt_4(44,8);
 y1m8[115]-=f_2;
 y1m8[43]+=f_2;
 f_17=(agm8[276]+agm8[764])/(f_16+f_15);
 siy28delpnt_4(44)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10045       Node number: 45
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[141]=simvgpnt_4(45)+kepsi5*sidvgpnt_4(45)*sivpnt_4(45);
 agmhl8[141]=simlpnt_4(45)+kepsi5*sidlpnt_4(45)*sivpnt_4(45);
 f_16=sidvgpnt_p_4(45)*sivpnt_4(45)*sifipnt_4(45);
 f_1=simlpnt_4(45)*(kf1-sicsxlpnt_4(45));
 f_2=simvgpnt_4(45)*(kf1-sicsgaspnt_4(45));
 ysfpntc(45,70,&f_1,&f_2,&sitlpnt_4(45),&sitvgpnt_4(45),&siqshpnt_4(45),
  &siqshppnt_4(45),&sippnt_4(45),&sitpnts_4(45),&sitpntsp_4(45),&sicplpnt_4(45),
  &sicpvpnt_4(45),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(45),&sixpnt_4(45),&sifipnt_4(45),
  &sitpnt_ps_4(45),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(45)*sipvpnt_4(45)/sippnt_4(45);
 f_15=sidlpnt_p_4(45)*sivpnt_4(45)*(kf1-sifipnt_4(45));
 if(sifpnt_4(45,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(45,5)+sifpnt_4(45,3)-fmax(kf0,sifpnt_4(45,4));
 f_3=sidfpnt_4(45,3)+sidfpnt_4(45,4)*f_25;
 agm8[281]+=f_16+f_3;
 agm8[769]+=f_15-f_3;
 agm8[285]+=sivpnt_4(45)*sidvgpnt_4(45)+sidfpnt_4(45,8);
 agm8[773]+=-sivpnt_4(45)*sidlpnt_4(45)-sidfpnt_4(45,8);
 y1m8[116]-=f_2;
 y1m8[44]+=f_2;
 f_17=(agm8[281]+agm8[769])/(f_16+f_15);
 siy28delpnt_4(45)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10046       Node number: 46
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[146]=simvgpnt_4(46)+kepsi5*sidvgpnt_4(46)*sivpnt_4(46);
 agmhl8[146]=simlpnt_4(46)+kepsi5*sidlpnt_4(46)*sivpnt_4(46);
 f_16=sidvgpnt_p_4(46)*sivpnt_4(46)*sifipnt_4(46);
 f_1=simlpnt_4(46)*(kf1-sicsxlpnt_4(46));
 f_2=simvgpnt_4(46)*(kf1-sicsgaspnt_4(46));
 ysfpntc(46,70,&f_1,&f_2,&sitlpnt_4(46),&sitvgpnt_4(46),&siqshpnt_4(46),
  &siqshppnt_4(46),&sippnt_4(46),&sitpnts_4(46),&sitpntsp_4(46),&sicplpnt_4(46),
  &sicpvpnt_4(46),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(46),&sixpnt_4(46),&sifipnt_4(46),
  &sitpnt_ps_4(46),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(46)*sipvpnt_4(46)/sippnt_4(46);
 f_15=sidlpnt_p_4(46)*sivpnt_4(46)*(kf1-sifipnt_4(46));
 if(sifpnt_4(46,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(46,5)+sifpnt_4(46,3)-fmax(kf0,sifpnt_4(46,4));
 f_3=sidfpnt_4(46,3)+sidfpnt_4(46,4)*f_25;
 agm8[290]+=f_16+f_3;
 agm8[778]+=f_15-f_3;
 agm8[294]+=sivpnt_4(46)*sidvgpnt_4(46)+sidfpnt_4(46,8);
 agm8[782]+=-sivpnt_4(46)*sidlpnt_4(46)-sidfpnt_4(46,8);
 y1m8[117]-=f_2;
 y1m8[45]+=f_2;
 f_17=(agm8[290]+agm8[778])/(f_16+f_15);
 siy28delpnt_4(46)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10047       Node number: 47
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[150]=simvgpnt_4(47)+kepsi5*sidvgpnt_4(47)*sivpnt_4(47);
 agmhl8[150]=simlpnt_4(47)+kepsi5*sidlpnt_4(47)*sivpnt_4(47);
 f_16=sidvgpnt_p_4(47)*sivpnt_4(47)*sifipnt_4(47);
 f_1=simlpnt_4(47)*(kf1-sicsxlpnt_4(47));
 f_2=simvgpnt_4(47)*(kf1-sicsgaspnt_4(47));
 ysfpntc(47,70,&f_1,&f_2,&sitlpnt_4(47),&sitvgpnt_4(47),&siqshpnt_4(47),
  &siqshppnt_4(47),&sippnt_4(47),&sitpnts_4(47),&sitpntsp_4(47),&sicplpnt_4(47),
  &sicpvpnt_4(47),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(47),&sixpnt_4(47),&sifipnt_4(47),
  &sitpnt_ps_4(47),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(47)*sipvpnt_4(47)/sippnt_4(47);
 f_15=sidlpnt_p_4(47)*sivpnt_4(47)*(kf1-sifipnt_4(47));
 if(sifpnt_4(47,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(47,5)+sifpnt_4(47,3)-fmax(kf0,sifpnt_4(47,4));
 f_3=sidfpnt_4(47,3)+sidfpnt_4(47,4)*f_25;
 agm8[298]+=f_16+f_3;
 agm8[786]+=f_15-f_3;
 agm8[302]+=sivpnt_4(47)*sidvgpnt_4(47)+sidfpnt_4(47,8);
 agm8[790]+=-sivpnt_4(47)*sidlpnt_4(47)-sidfpnt_4(47,8);
 y1m8[118]-=f_2;
 y1m8[46]+=f_2;
 f_17=(agm8[298]+agm8[786])/(f_16+f_15);
 siy28delpnt_4(47)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10048       Node number: 48
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[154]=simvgpnt_4(48)+kepsi5*sidvgpnt_4(48)*sivpnt_4(48);
 agmhl8[154]=simlpnt_4(48)+kepsi5*sidlpnt_4(48)*sivpnt_4(48);
 f_16=sidvgpnt_p_4(48)*sivpnt_4(48)*sifipnt_4(48);
 f_1=simlpnt_4(48)*(kf1-sicsxlpnt_4(48));
 f_2=simvgpnt_4(48)*(kf1-sicsgaspnt_4(48));
 ysfpntc(48,70,&f_1,&f_2,&sitlpnt_4(48),&sitvgpnt_4(48),&siqshpnt_4(48),
  &siqshppnt_4(48),&sippnt_4(48),&sitpnts_4(48),&sitpntsp_4(48),&sicplpnt_4(48),
  &sicpvpnt_4(48),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(48),&sixpnt_4(48),&sifipnt_4(48),
  &sitpnt_ps_4(48),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(48)*sipvpnt_4(48)/sippnt_4(48);
 f_15=sidlpnt_p_4(48)*sivpnt_4(48)*(kf1-sifipnt_4(48));
 if(sifpnt_4(48,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(48,5)+sifpnt_4(48,3)-fmax(kf0,sifpnt_4(48,4));
 f_3=sidfpnt_4(48,3)+sidfpnt_4(48,4)*f_25;
 agm8[306]+=f_16+f_3;
 agm8[794]+=f_15-f_3;
 agm8[309]+=sivpnt_4(48)*sidvgpnt_4(48)+sidfpnt_4(48,8);
 agm8[797]+=-sivpnt_4(48)*sidlpnt_4(48)-sidfpnt_4(48,8);
 y1m8[119]-=f_2;
 y1m8[47]+=f_2;
 f_17=(agm8[306]+agm8[794])/(f_16+f_15);
 siy28delpnt_4(48)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10049       Node number: 49
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[157]=simvgpnt_4(49)+kepsi5*sidvgpnt_4(49)*sivpnt_4(49);
 agmhl8[157]=simlpnt_4(49)+kepsi5*sidlpnt_4(49)*sivpnt_4(49);
 f_16=sidvgpnt_p_4(49)*sivpnt_4(49)*sifipnt_4(49);
 f_1=simlpnt_4(49)*(kf1-sicsxlpnt_4(49));
 f_2=simvgpnt_4(49)*(kf1-sicsgaspnt_4(49));
 ysfpntc(49,70,&f_1,&f_2,&sitlpnt_4(49),&sitvgpnt_4(49),&siqshpnt_4(49),
  &siqshppnt_4(49),&sippnt_4(49),&sitpnts_4(49),&sitpntsp_4(49),&sicplpnt_4(49),
  &sicpvpnt_4(49),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(49),&sixpnt_4(49),&sifipnt_4(49),
  &sitpnt_ps_4(49),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(49)*sipvpnt_4(49)/sippnt_4(49);
 f_15=sidlpnt_p_4(49)*sivpnt_4(49)*(kf1-sifipnt_4(49));
 if(sifpnt_4(49,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(49,5)+sifpnt_4(49,3)-fmax(kf0,sifpnt_4(49,4));
 f_3=sidfpnt_4(49,3)+sidfpnt_4(49,4)*f_25;
 agm8[312]+=f_16+f_3;
 agm8[800]+=f_15-f_3;
 agm8[315]+=sivpnt_4(49)*sidvgpnt_4(49)+sidfpnt_4(49,8);
 agm8[803]+=-sivpnt_4(49)*sidlpnt_4(49)-sidfpnt_4(49,8);
 y1m8[120]-=f_2;
 y1m8[48]+=f_2;
 f_17=(agm8[312]+agm8[800])/(f_16+f_15);
 siy28delpnt_4(49)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10050       Node number: 50
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[160]=simvgpnt_4(50)+kepsi5*sidvgpnt_4(50)*sivpnt_4(50);
 agmhl8[160]=simlpnt_4(50)+kepsi5*sidlpnt_4(50)*sivpnt_4(50);
 f_16=sidvgpnt_p_4(50)*sivpnt_4(50)*sifipnt_4(50);
 f_1=simlpnt_4(50)*(kf1-sicsxlpnt_4(50));
 f_2=simvgpnt_4(50)*(kf1-sicsgaspnt_4(50));
 ysfpntc(50,70,&f_1,&f_2,&sitlpnt_4(50),&sitvgpnt_4(50),&siqshpnt_4(50),
  &siqshppnt_4(50),&sippnt_4(50),&sitpnts_4(50),&sitpntsp_4(50),&sicplpnt_4(50),
  &sicpvpnt_4(50),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(50),&sixpnt_4(50),&sifipnt_4(50),
  &sitpnt_ps_4(50),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(50)*sipvpnt_4(50)/sippnt_4(50);
 f_15=sidlpnt_p_4(50)*sivpnt_4(50)*(kf1-sifipnt_4(50));
 if(sifpnt_4(50,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(50,5)+sifpnt_4(50,3)-fmax(kf0,sifpnt_4(50,4));
 f_3=sidfpnt_4(50,3)+sidfpnt_4(50,4)*f_25;
 agm8[318]+=f_16+f_3;
 agm8[806]+=f_15-f_3;
 agm8[321]+=sivpnt_4(50)*sidvgpnt_4(50)+sidfpnt_4(50,8);
 agm8[809]+=-sivpnt_4(50)*sidlpnt_4(50)-sidfpnt_4(50,8);
 y1m8[121]-=f_2;
 y1m8[49]+=f_2;
 f_17=(agm8[318]+agm8[806])/(f_16+f_15);
 siy28delpnt_4(50)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10051       Node number: 51
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[163]=simvgpnt_4(51)+kepsi5*sidvgpnt_4(51)*sivpnt_4(51);
 agmhl8[163]=simlpnt_4(51)+kepsi5*sidlpnt_4(51)*sivpnt_4(51);
 f_16=sidvgpnt_p_4(51)*sivpnt_4(51)*sifipnt_4(51);
 f_1=simlpnt_4(51)*(kf1-sicsxlpnt_4(51));
 f_2=simvgpnt_4(51)*(kf1-sicsgaspnt_4(51));
 ysfpntc(51,70,&f_1,&f_2,&sitlpnt_4(51),&sitvgpnt_4(51),&siqshpnt_4(51),
  &siqshppnt_4(51),&sippnt_4(51),&sitpnts_4(51),&sitpntsp_4(51),&sicplpnt_4(51),
  &sicpvpnt_4(51),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(51),&sixpnt_4(51),&sifipnt_4(51),
  &sitpnt_ps_4(51),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(51)*sipvpnt_4(51)/sippnt_4(51);
 f_15=sidlpnt_p_4(51)*sivpnt_4(51)*(kf1-sifipnt_4(51));
 if(sifpnt_4(51,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(51,5)+sifpnt_4(51,3)-fmax(kf0,sifpnt_4(51,4));
 f_3=sidfpnt_4(51,3)+sidfpnt_4(51,4)*f_25;
 agm8[324]+=f_16+f_3;
 agm8[812]+=f_15-f_3;
 agm8[327]+=sivpnt_4(51)*sidvgpnt_4(51)+sidfpnt_4(51,8);
 agm8[815]+=-sivpnt_4(51)*sidlpnt_4(51)-sidfpnt_4(51,8);
 y1m8[122]-=f_2;
 y1m8[50]+=f_2;
 f_17=(agm8[324]+agm8[812])/(f_16+f_15);
 siy28delpnt_4(51)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10052       Node number: 52
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[166]=simvgpnt_4(52)+kepsi5*sidvgpnt_4(52)*sivpnt_4(52);
 agmhl8[166]=simlpnt_4(52)+kepsi5*sidlpnt_4(52)*sivpnt_4(52);
 f_16=sidvgpnt_p_4(52)*sivpnt_4(52)*sifipnt_4(52);
 f_1=simlpnt_4(52)*(kf1-sicsxlpnt_4(52));
 f_2=simvgpnt_4(52)*(kf1-sicsgaspnt_4(52));
 ysfpntc(52,70,&f_1,&f_2,&sitlpnt_4(52),&sitvgpnt_4(52),&siqshpnt_4(52),
  &siqshppnt_4(52),&sippnt_4(52),&sitpnts_4(52),&sitpntsp_4(52),&sicplpnt_4(52),
  &sicpvpnt_4(52),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(52),&sixpnt_4(52),&sifipnt_4(52),
  &sitpnt_ps_4(52),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(52)*sipvpnt_4(52)/sippnt_4(52);
 f_15=sidlpnt_p_4(52)*sivpnt_4(52)*(kf1-sifipnt_4(52));
 if(sifpnt_4(52,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(52,5)+sifpnt_4(52,3)-fmax(kf0,sifpnt_4(52,4));
 f_3=sidfpnt_4(52,3)+sidfpnt_4(52,4)*f_25;
 agm8[330]+=f_16+f_3;
 agm8[818]+=f_15-f_3;
 agm8[333]+=sivpnt_4(52)*sidvgpnt_4(52)+sidfpnt_4(52,8);
 agm8[821]+=-sivpnt_4(52)*sidlpnt_4(52)-sidfpnt_4(52,8);
 y1m8[123]-=f_2;
 y1m8[51]+=f_2;
 f_17=(agm8[330]+agm8[818])/(f_16+f_15);
 siy28delpnt_4(52)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10053       Node number: 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[169]=simvgpnt_4(53)+kepsi5*sidvgpnt_4(53)*sivpnt_4(53);
 agmhl8[169]=simlpnt_4(53)+kepsi5*sidlpnt_4(53)*sivpnt_4(53);
 f_16=sidvgpnt_p_4(53)*sivpnt_4(53)*sifipnt_4(53);
 f_1=simlpnt_4(53)*(kf1-sicsxlpnt_4(53));
 f_2=simvgpnt_4(53)*(kf1-sicsgaspnt_4(53));
 ysfpntc(53,70,&f_1,&f_2,&sitlpnt_4(53),&sitvgpnt_4(53),&siqshpnt_4(53),
  &siqshppnt_4(53),&sippnt_4(53),&sitpnts_4(53),&sitpntsp_4(53),&sicplpnt_4(53),
  &sicpvpnt_4(53),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(53),&sixpnt_4(53),&sifipnt_4(53),
  &sitpnt_ps_4(53),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(53)*sipvpnt_4(53)/sippnt_4(53);
 f_15=sidlpnt_p_4(53)*sivpnt_4(53)*(kf1-sifipnt_4(53));
 if(sifpnt_4(53,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(53,5)+sifpnt_4(53,3)-fmax(kf0,sifpnt_4(53,4));
 f_3=sidfpnt_4(53,3)+sidfpnt_4(53,4)*f_25;
 agm8[336]+=f_16+f_3;
 agm8[824]+=f_15-f_3;
 agm8[339]+=sivpnt_4(53)*sidvgpnt_4(53)+sidfpnt_4(53,8);
 agm8[827]+=-sivpnt_4(53)*sidlpnt_4(53)-sidfpnt_4(53,8);
 y1m8[124]-=f_2;
 y1m8[52]+=f_2;
 f_17=(agm8[336]+agm8[824])/(f_16+f_15);
 siy28delpnt_4(53)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10054       Node number: 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[171]=simvgpnt_4(54)+kepsi5*sidvgpnt_4(54)*sivpnt_4(54);
 agmhl8[171]=simlpnt_4(54)+kepsi5*sidlpnt_4(54)*sivpnt_4(54);
 f_16=sidvgpnt_p_4(54)*sivpnt_4(54)*sifipnt_4(54);
 f_1=simlpnt_4(54)*(kf1-sicsxlpnt_4(54));
 f_2=simvgpnt_4(54)*(kf1-sicsgaspnt_4(54));
 ysfpntc(54,70,&f_1,&f_2,&sitlpnt_4(54),&sitvgpnt_4(54),&siqshpnt_4(54),
  &siqshppnt_4(54),&sippnt_4(54),&sitpnts_4(54),&sitpntsp_4(54),&sicplpnt_4(54),
  &sicpvpnt_4(54),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(54),&sixpnt_4(54),&sifipnt_4(54),
  &sitpnt_ps_4(54),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(54)*sipvpnt_4(54)/sippnt_4(54);
 f_15=sidlpnt_p_4(54)*sivpnt_4(54)*(kf1-sifipnt_4(54));
 if(sifpnt_4(54,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(54,5)+sifpnt_4(54,3)-fmax(kf0,sifpnt_4(54,4));
 f_3=sidfpnt_4(54,3)+sidfpnt_4(54,4)*f_25;
 agm8[341]+=f_16+f_3;
 agm8[829]+=f_15-f_3;
 agm8[343]+=sivpnt_4(54)*sidvgpnt_4(54)+sidfpnt_4(54,8);
 agm8[831]+=-sivpnt_4(54)*sidlpnt_4(54)-sidfpnt_4(54,8);
 y1m8[125]-=f_2;
 y1m8[53]+=f_2;
 f_17=(agm8[341]+agm8[829])/(f_16+f_15);
 siy28delpnt_4(54)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10055       Node number: 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[172]=simvgpnt_4(55)+kepsi5*sidvgpnt_4(55)*sivpnt_4(55);
 agmhl8[172]=simlpnt_4(55)+kepsi5*sidlpnt_4(55)*sivpnt_4(55);
 f_16=sidvgpnt_p_4(55)*sivpnt_4(55)*sifipnt_4(55);
 f_1=simlpnt_4(55)*(kf1-sicsxlpnt_4(55));
 f_2=simvgpnt_4(55)*(kf1-sicsgaspnt_4(55));
 ysfpntc(55,70,&f_1,&f_2,&sitlpnt_4(55),&sitvgpnt_4(55),&siqshpnt_4(55),
  &siqshppnt_4(55),&sippnt_4(55),&sitpnts_4(55),&sitpntsp_4(55),&sicplpnt_4(55),
  &sicpvpnt_4(55),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(55),&sixpnt_4(55),&sifipnt_4(55),
  &sitpnt_ps_4(55),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(55)*sipvpnt_4(55)/sippnt_4(55);
 f_15=sidlpnt_p_4(55)*sivpnt_4(55)*(kf1-sifipnt_4(55));
 if(sifpnt_4(55,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(55,5)+sifpnt_4(55,3)-fmax(kf0,sifpnt_4(55,4));
 f_3=sidfpnt_4(55,3)+sidfpnt_4(55,4)*f_25;
 agm8[344]+=f_16+f_3;
 agm8[832]+=f_15-f_3;
 agm8[347]+=sivpnt_4(55)*sidvgpnt_4(55)+sidfpnt_4(55,8);
 agm8[835]+=-sivpnt_4(55)*sidlpnt_4(55)-sidfpnt_4(55,8);
 y1m8[126]-=f_2;
 y1m8[54]+=f_2;
 f_17=(agm8[344]+agm8[832])/(f_16+f_15);
 siy28delpnt_4(55)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10056       Node number: 56
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[175]=simvgpnt_4(56)+kepsi5*sidvgpnt_4(56)*sivpnt_4(56);
 agmhl8[175]=simlpnt_4(56)+kepsi5*sidlpnt_4(56)*sivpnt_4(56);
 f_16=sidvgpnt_p_4(56)*sivpnt_4(56)*sifipnt_4(56);
 f_1=simlpnt_4(56)*(kf1-sicsxlpnt_4(56));
 f_2=simvgpnt_4(56)*(kf1-sicsgaspnt_4(56));
 ysfpntc(56,70,&f_1,&f_2,&sitlpnt_4(56),&sitvgpnt_4(56),&siqshpnt_4(56),
  &siqshppnt_4(56),&sippnt_4(56),&sitpnts_4(56),&sitpntsp_4(56),&sicplpnt_4(56),
  &sicpvpnt_4(56),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(56),&sixpnt_4(56),&sifipnt_4(56),
  &sitpnt_ps_4(56),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(56)*sipvpnt_4(56)/sippnt_4(56);
 f_15=sidlpnt_p_4(56)*sivpnt_4(56)*(kf1-sifipnt_4(56));
 if(sifpnt_4(56,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(56,5)+sifpnt_4(56,3)-fmax(kf0,sifpnt_4(56,4));
 f_3=sidfpnt_4(56,3)+sidfpnt_4(56,4)*f_25;
 agm8[350]+=f_16+f_3;
 agm8[838]+=f_15-f_3;
 agm8[354]+=sivpnt_4(56)*sidvgpnt_4(56)+sidfpnt_4(56,8);
 agm8[842]+=-sivpnt_4(56)*sidlpnt_4(56)-sidfpnt_4(56,8);
 y1m8[127]-=f_2;
 y1m8[55]+=f_2;
 f_17=(agm8[350]+agm8[838])/(f_16+f_15);
 siy28delpnt_4(56)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10057       Node number: 57
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[180]=simvgpnt_4(57)+kepsi5*sidvgpnt_4(57)*sivpnt_4(57);
 agmhl8[180]=simlpnt_4(57)+kepsi5*sidlpnt_4(57)*sivpnt_4(57);
 f_16=sidvgpnt_p_4(57)*sivpnt_4(57)*sifipnt_4(57);
 f_1=simlpnt_4(57)*(kf1-sicsxlpnt_4(57));
 f_2=simvgpnt_4(57)*(kf1-sicsgaspnt_4(57));
 ysfpntc(57,70,&f_1,&f_2,&sitlpnt_4(57),&sitvgpnt_4(57),&siqshpnt_4(57),
  &siqshppnt_4(57),&sippnt_4(57),&sitpnts_4(57),&sitpntsp_4(57),&sicplpnt_4(57),
  &sicpvpnt_4(57),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(57),&sixpnt_4(57),&sifipnt_4(57),
  &sitpnt_ps_4(57),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(57)*sipvpnt_4(57)/sippnt_4(57);
 f_15=sidlpnt_p_4(57)*sivpnt_4(57)*(kf1-sifipnt_4(57));
 if(sifpnt_4(57,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(57,5)+sifpnt_4(57,3)-fmax(kf0,sifpnt_4(57,4));
 f_3=sidfpnt_4(57,3)+sidfpnt_4(57,4)*f_25;
 agm8[359]+=f_16+f_3;
 agm8[847]+=f_15-f_3;
 agm8[364]+=sivpnt_4(57)*sidvgpnt_4(57)+sidfpnt_4(57,8);
 agm8[852]+=-sivpnt_4(57)*sidlpnt_4(57)-sidfpnt_4(57,8);
 y1m8[128]-=f_2;
 y1m8[56]+=f_2;
 f_17=(agm8[359]+agm8[847])/(f_16+f_15);
 siy28delpnt_4(57)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10058       Node number: 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[185]=simvgpnt_4(58)+kepsi5*sidvgpnt_4(58)*sivpnt_4(58);
 agmhl8[185]=simlpnt_4(58)+kepsi5*sidlpnt_4(58)*sivpnt_4(58);
 f_16=sidvgpnt_p_4(58)*sivpnt_4(58)*sifipnt_4(58);
 f_1=simlpnt_4(58)*(kf1-sicsxlpnt_4(58));
 f_2=simvgpnt_4(58)*(kf1-sicsgaspnt_4(58));
 ysfpntc(58,70,&f_1,&f_2,&sitlpnt_4(58),&sitvgpnt_4(58),&siqshpnt_4(58),
  &siqshppnt_4(58),&sippnt_4(58),&sitpnts_4(58),&sitpntsp_4(58),&sicplpnt_4(58),
  &sicpvpnt_4(58),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(58),&sixpnt_4(58),&sifipnt_4(58),
  &sitpnt_ps_4(58),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(58)*sipvpnt_4(58)/sippnt_4(58);
 f_15=sidlpnt_p_4(58)*sivpnt_4(58)*(kf1-sifipnt_4(58));
 if(sifpnt_4(58,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(58,5)+sifpnt_4(58,3)-fmax(kf0,sifpnt_4(58,4));
 f_3=sidfpnt_4(58,3)+sidfpnt_4(58,4)*f_25;
 agm8[369]+=f_16+f_3;
 agm8[857]+=f_15-f_3;
 agm8[374]+=sivpnt_4(58)*sidvgpnt_4(58)+sidfpnt_4(58,8);
 agm8[862]+=-sivpnt_4(58)*sidlpnt_4(58)-sidfpnt_4(58,8);
 y1m8[129]-=f_2;
 y1m8[57]+=f_2;
 f_17=(agm8[369]+agm8[857])/(f_16+f_15);
 siy28delpnt_4(58)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10059       Node number: 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[190]=simvgpnt_4(59)+kepsi5*sidvgpnt_4(59)*sivpnt_4(59);
 agmhl8[190]=simlpnt_4(59)+kepsi5*sidlpnt_4(59)*sivpnt_4(59);
 f_16=sidvgpnt_p_4(59)*sivpnt_4(59)*sifipnt_4(59);
 f_1=simlpnt_4(59)*(kf1-sicsxlpnt_4(59));
 f_2=simvgpnt_4(59)*(kf1-sicsgaspnt_4(59));
 ysfpntc(59,70,&f_1,&f_2,&sitlpnt_4(59),&sitvgpnt_4(59),&siqshpnt_4(59),
  &siqshppnt_4(59),&sippnt_4(59),&sitpnts_4(59),&sitpntsp_4(59),&sicplpnt_4(59),
  &sicpvpnt_4(59),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(59),&sixpnt_4(59),&sifipnt_4(59),
  &sitpnt_ps_4(59),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(59)*sipvpnt_4(59)/sippnt_4(59);
 f_15=sidlpnt_p_4(59)*sivpnt_4(59)*(kf1-sifipnt_4(59));
 if(sifpnt_4(59,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(59,5)+sifpnt_4(59,3)-fmax(kf0,sifpnt_4(59,4));
 f_3=sidfpnt_4(59,3)+sidfpnt_4(59,4)*f_25;
 agm8[379]+=f_16+f_3;
 agm8[867]+=f_15-f_3;
 agm8[384]+=sivpnt_4(59)*sidvgpnt_4(59)+sidfpnt_4(59,8);
 agm8[872]+=-sivpnt_4(59)*sidlpnt_4(59)-sidfpnt_4(59,8);
 y1m8[130]-=f_2;
 y1m8[58]+=f_2;
 f_17=(agm8[379]+agm8[867])/(f_16+f_15);
 siy28delpnt_4(59)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10060       Node number: 60
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[196]=simvgpnt_4(60)+kepsi5*sidvgpnt_4(60)*sivpnt_4(60);
 agmhl8[196]=simlpnt_4(60)+kepsi5*sidlpnt_4(60)*sivpnt_4(60);
 f_16=sidvgpnt_p_4(60)*sivpnt_4(60)*sifipnt_4(60);
 f_1=simlpnt_4(60)*(kf1-sicsxlpnt_4(60));
 f_2=simvgpnt_4(60)*(kf1-sicsgaspnt_4(60));
 ysfpntc(60,70,&f_1,&f_2,&sitlpnt_4(60),&sitvgpnt_4(60),&siqshpnt_4(60),
  &siqshppnt_4(60),&sippnt_4(60),&sitpnts_4(60),&sitpntsp_4(60),&sicplpnt_4(60),
  &sicpvpnt_4(60),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(60),&sixpnt_4(60),&sifipnt_4(60),
  &sitpnt_ps_4(60),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(60)*sipvpnt_4(60)/sippnt_4(60);
 f_15=sidlpnt_p_4(60)*sivpnt_4(60)*(kf1-sifipnt_4(60));
 if(sifpnt_4(60,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(60,5)+sifpnt_4(60,3)-fmax(kf0,sifpnt_4(60,4));
 f_3=sidfpnt_4(60,3)+sidfpnt_4(60,4)*f_25;
 agm8[390]+=f_16+f_3;
 agm8[878]+=f_15-f_3;
 agm8[394]+=sivpnt_4(60)*sidvgpnt_4(60)+sidfpnt_4(60,8);
 agm8[882]+=-sivpnt_4(60)*sidlpnt_4(60)-sidfpnt_4(60,8);
 y1m8[131]-=f_2;
 y1m8[59]+=f_2;
 f_17=(agm8[390]+agm8[878])/(f_16+f_15);
 siy28delpnt_4(60)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10061       Node number: 61
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[199]=simvgpnt_4(61)+kepsi5*sidvgpnt_4(61)*sivpnt_4(61);
 agmhl8[199]=simlpnt_4(61)+kepsi5*sidlpnt_4(61)*sivpnt_4(61);
 f_16=sidvgpnt_p_4(61)*sivpnt_4(61)*sifipnt_4(61);
 f_1=simlpnt_4(61)*(kf1-sicsxlpnt_4(61));
 f_2=simvgpnt_4(61)*(kf1-sicsgaspnt_4(61));
 ysfpntc(61,70,&f_1,&f_2,&sitlpnt_4(61),&sitvgpnt_4(61),&siqshpnt_4(61),
  &siqshppnt_4(61),&sippnt_4(61),&sitpnts_4(61),&sitpntsp_4(61),&sicplpnt_4(61),
  &sicpvpnt_4(61),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(61),&sixpnt_4(61),&sifipnt_4(61),
  &sitpnt_ps_4(61),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(61)*sipvpnt_4(61)/sippnt_4(61);
 f_15=sidlpnt_p_4(61)*sivpnt_4(61)*(kf1-sifipnt_4(61));
 if(sifpnt_4(61,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(61,5)+sifpnt_4(61,3)-fmax(kf0,sifpnt_4(61,4));
 f_3=sidfpnt_4(61,3)+sidfpnt_4(61,4)*f_25;
 agm8[397]+=f_16+f_3;
 agm8[885]+=f_15-f_3;
 agm8[401]+=sivpnt_4(61)*sidvgpnt_4(61)+sidfpnt_4(61,8);
 agm8[889]+=-sivpnt_4(61)*sidlpnt_4(61)-sidfpnt_4(61,8);
 y1m8[132]-=f_2;
 y1m8[60]+=f_2;
 f_17=(agm8[397]+agm8[885])/(f_16+f_15);
 siy28delpnt_4(61)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10062       Node number: 62
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[204]=simvgpnt_4(62)+kepsi5*sidvgpnt_4(62)*sivpnt_4(62);
 agmhl8[204]=simlpnt_4(62)+kepsi5*sidlpnt_4(62)*sivpnt_4(62);
 f_16=sidvgpnt_p_4(62)*sivpnt_4(62)*sifipnt_4(62);
 f_1=simlpnt_4(62)*(kf1-sicsxlpnt_4(62));
 f_2=simvgpnt_4(62)*(kf1-sicsgaspnt_4(62));
 ysfpntc(62,70,&f_1,&f_2,&sitlpnt_4(62),&sitvgpnt_4(62),&siqshpnt_4(62),
  &siqshppnt_4(62),&sippnt_4(62),&sitpnts_4(62),&sitpntsp_4(62),&sicplpnt_4(62),
  &sicpvpnt_4(62),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(62),&sixpnt_4(62),&sifipnt_4(62),
  &sitpnt_ps_4(62),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(62)*sipvpnt_4(62)/sippnt_4(62);
 f_15=sidlpnt_p_4(62)*sivpnt_4(62)*(kf1-sifipnt_4(62));
 if(sifpnt_4(62,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(62,5)+sifpnt_4(62,3)-fmax(kf0,sifpnt_4(62,4));
 f_3=sidfpnt_4(62,3)+sidfpnt_4(62,4)*f_25;
 agm8[406]+=f_16+f_3;
 agm8[894]+=f_15-f_3;
 agm8[410]+=sivpnt_4(62)*sidvgpnt_4(62)+sidfpnt_4(62,8);
 agm8[898]+=-sivpnt_4(62)*sidlpnt_4(62)-sidfpnt_4(62,8);
 y1m8[133]-=f_2;
 y1m8[61]+=f_2;
 f_17=(agm8[406]+agm8[894])/(f_16+f_15);
 siy28delpnt_4(62)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10063       Node number: 63
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[208]=simvgpnt_4(63)+kepsi5*sidvgpnt_4(63)*sivpnt_4(63);
 agmhl8[208]=simlpnt_4(63)+kepsi5*sidlpnt_4(63)*sivpnt_4(63);
 f_16=sidvgpnt_p_4(63)*sivpnt_4(63)*sifipnt_4(63);
 f_1=simlpnt_4(63)*(kf1-sicsxlpnt_4(63));
 f_2=simvgpnt_4(63)*(kf1-sicsgaspnt_4(63));
 ysfpntc(63,70,&f_1,&f_2,&sitlpnt_4(63),&sitvgpnt_4(63),&siqshpnt_4(63),
  &siqshppnt_4(63),&sippnt_4(63),&sitpnts_4(63),&sitpntsp_4(63),&sicplpnt_4(63),
  &sicpvpnt_4(63),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(63),&sixpnt_4(63),&sifipnt_4(63),
  &sitpnt_ps_4(63),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(63)*sipvpnt_4(63)/sippnt_4(63);
 f_15=sidlpnt_p_4(63)*sivpnt_4(63)*(kf1-sifipnt_4(63));
 if(sifpnt_4(63,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(63,5)+sifpnt_4(63,3)-fmax(kf0,sifpnt_4(63,4));
 f_3=sidfpnt_4(63,3)+sidfpnt_4(63,4)*f_25;
 agm8[414]+=f_16+f_3;
 agm8[902]+=f_15-f_3;
 agm8[418]+=sivpnt_4(63)*sidvgpnt_4(63)+sidfpnt_4(63,8);
 agm8[906]+=-sivpnt_4(63)*sidlpnt_4(63)-sidfpnt_4(63,8);
 y1m8[134]-=f_2;
 y1m8[62]+=f_2;
 f_17=(agm8[414]+agm8[902])/(f_16+f_15);
 siy28delpnt_4(63)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10064       Node number: 64
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[213]=simvgpnt_4(64)+kepsi5*sidvgpnt_4(64)*sivpnt_4(64);
 agmhl8[213]=simlpnt_4(64)+kepsi5*sidlpnt_4(64)*sivpnt_4(64);
 f_16=sidvgpnt_p_4(64)*sivpnt_4(64)*sifipnt_4(64);
 f_1=simlpnt_4(64)*(kf1-sicsxlpnt_4(64));
 f_2=simvgpnt_4(64)*(kf1-sicsgaspnt_4(64));
 ysfpntc(64,70,&f_1,&f_2,&sitlpnt_4(64),&sitvgpnt_4(64),&siqshpnt_4(64),
  &siqshppnt_4(64),&sippnt_4(64),&sitpnts_4(64),&sitpntsp_4(64),&sicplpnt_4(64),
  &sicpvpnt_4(64),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(64),&sixpnt_4(64),&sifipnt_4(64),
  &sitpnt_ps_4(64),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(64)*sipvpnt_4(64)/sippnt_4(64);
 f_15=sidlpnt_p_4(64)*sivpnt_4(64)*(kf1-sifipnt_4(64));
 if(sifpnt_4(64,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(64,5)+sifpnt_4(64,3)-fmax(kf0,sifpnt_4(64,4));
 f_3=sidfpnt_4(64,3)+sidfpnt_4(64,4)*f_25;
 agm8[423]+=f_16+f_3;
 agm8[911]+=f_15-f_3;
 agm8[427]+=sivpnt_4(64)*sidvgpnt_4(64)+sidfpnt_4(64,8);
 agm8[915]+=-sivpnt_4(64)*sidlpnt_4(64)-sidfpnt_4(64,8);
 y1m8[135]-=f_2;
 y1m8[63]+=f_2;
 f_17=(agm8[423]+agm8[911])/(f_16+f_15);
 siy28delpnt_4(64)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10065       Node number: 65
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[215]=simvgpnt_4(65)+kepsi5*sidvgpnt_4(65)*sivpnt_4(65);
 agmhl8[215]=simlpnt_4(65)+kepsi5*sidlpnt_4(65)*sivpnt_4(65);
 f_16=sidvgpnt_p_4(65)*sivpnt_4(65)*sifipnt_4(65);
 f_1=simlpnt_4(65)*(kf1-sicsxlpnt_4(65));
 f_2=simvgpnt_4(65)*(kf1-sicsgaspnt_4(65));
 ysfpntc(65,70,&f_1,&f_2,&sitlpnt_4(65),&sitvgpnt_4(65),&siqshpnt_4(65),
  &siqshppnt_4(65),&sippnt_4(65),&sitpnts_4(65),&sitpntsp_4(65),&sicplpnt_4(65),
  &sicpvpnt_4(65),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(65),&sixpnt_4(65),&sifipnt_4(65),
  &sitpnt_ps_4(65),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(65)*sipvpnt_4(65)/sippnt_4(65);
 f_15=sidlpnt_p_4(65)*sivpnt_4(65)*(kf1-sifipnt_4(65));
 if(sifpnt_4(65,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(65,5)+sifpnt_4(65,3)-fmax(kf0,sifpnt_4(65,4));
 f_3=sidfpnt_4(65,3)+sidfpnt_4(65,4)*f_25;
 agm8[429]+=f_16+f_3;
 agm8[917]+=f_15-f_3;
 agm8[433]+=sivpnt_4(65)*sidvgpnt_4(65)+sidfpnt_4(65,8);
 agm8[921]+=-sivpnt_4(65)*sidlpnt_4(65)-sidfpnt_4(65,8);
 y1m8[136]-=f_2;
 y1m8[64]+=f_2;
 f_17=(agm8[429]+agm8[917])/(f_16+f_15);
 siy28delpnt_4(65)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10066       Node number: 66
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[220]=simvgpnt_4(66)+kepsi5*sidvgpnt_4(66)*sivpnt_4(66);
 agmhl8[221]=simlpnt_4(66)+kepsi5*sidlpnt_4(66)*sivpnt_4(66);
 f_16=sidvgpnt_p_4(66)*sivpnt_4(66)*sifipnt_4(66);
 f_1=simlpnt_4(66)*(kf1-sicsxlpnt_4(66));
 f_2=simvgpnt_4(66)*(kf1-sicsgaspnt_4(66));
 ysfpntc(66,70,&f_1,&f_2,&sitlpnt_4(66),&sitvgpnt_4(66),&siqshpnt_4(66),
  &siqshppnt_4(66),&sippnt_4(66),&sitpnts_4(66),&sitpntsp_4(66),&sicplpnt_4(66),
  &sicpvpnt_4(66),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(66),&sixpnt_4(66),&sifipnt_4(66),
  &sitpnt_ps_4(66),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(66)*sipvpnt_4(66)/sippnt_4(66);
 f_15=sidlpnt_p_4(66)*sivpnt_4(66)*(kf1-sifipnt_4(66));
 if(sifpnt_4(66,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(66,5)+sifpnt_4(66,3)-fmax(kf0,sifpnt_4(66,4));
 f_3=sidfpnt_4(66,3)+sidfpnt_4(66,4)*f_25;
 agm8[437]+=f_16+f_3;
 agm8[925]+=f_15-f_3;
 agm8[442]+=sivpnt_4(66)*sidvgpnt_4(66)+sidfpnt_4(66,8);
 agm8[930]+=-sivpnt_4(66)*sidlpnt_4(66)-sidfpnt_4(66,8);
 y1m8[137]-=f_2;
 y1m8[65]+=f_2;
 f_17=(agm8[437]+agm8[925])/(f_16+f_15);
 siy28delpnt_4(66)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10067       Node number: 67
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[225]=simvgpnt_4(67)+kepsi5*sidvgpnt_4(67)*sivpnt_4(67);
 agmhl8[227]=simlpnt_4(67)+kepsi5*sidlpnt_4(67)*sivpnt_4(67);
 f_16=sidvgpnt_p_4(67)*sivpnt_4(67)*sifipnt_4(67);
 f_1=simlpnt_4(67)*(kf1-sicsxlpnt_4(67));
 f_2=simvgpnt_4(67)*(kf1-sicsgaspnt_4(67));
 ysfpntc(67,70,&f_1,&f_2,&sitlpnt_4(67),&sitvgpnt_4(67),&siqshpnt_4(67),
  &siqshppnt_4(67),&sippnt_4(67),&sitpnts_4(67),&sitpntsp_4(67),&sicplpnt_4(67),
  &sicpvpnt_4(67),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(67),&sixpnt_4(67),&sifipnt_4(67),
  &sitpnt_ps_4(67),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(67)*sipvpnt_4(67)/sippnt_4(67);
 f_15=sidlpnt_p_4(67)*sivpnt_4(67)*(kf1-sifipnt_4(67));
 if(sifpnt_4(67,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(67,5)+sifpnt_4(67,3)-fmax(kf0,sifpnt_4(67,4));
 f_3=sidfpnt_4(67,3)+sidfpnt_4(67,4)*f_25;
 agm8[446]+=f_16+f_3;
 agm8[934]+=f_15-f_3;
 agm8[452]+=sivpnt_4(67)*sidvgpnt_4(67)+sidfpnt_4(67,8);
 agm8[940]+=-sivpnt_4(67)*sidlpnt_4(67)-sidfpnt_4(67,8);
 y1m8[138]-=f_2;
 y1m8[66]+=f_2;
 f_17=(agm8[446]+agm8[934])/(f_16+f_15);
 siy28delpnt_4(67)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10068       Node number: 68
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[231]=simvgpnt_4(68)+kepsi5*sidvgpnt_4(68)*sivpnt_4(68);
 agmhl8[235]=simlpnt_4(68)+kepsi5*sidlpnt_4(68)*sivpnt_4(68);
 f_16=sidvgpnt_p_4(68)*sivpnt_4(68)*sifipnt_4(68);
 f_1=simlpnt_4(68)*(kf1-sicsxlpnt_4(68));
 f_2=simvgpnt_4(68)*(kf1-sicsgaspnt_4(68));
 ysfpntc(68,70,&f_1,&f_2,&sitlpnt_4(68),&sitvgpnt_4(68),&siqshpnt_4(68),
  &siqshppnt_4(68),&sippnt_4(68),&sitpnts_4(68),&sitpntsp_4(68),&sicplpnt_4(68),
  &sicpvpnt_4(68),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(68),&sixpnt_4(68),&sifipnt_4(68),
  &sitpnt_ps_4(68),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(68)*sipvpnt_4(68)/sippnt_4(68);
 f_15=sidlpnt_p_4(68)*sivpnt_4(68)*(kf1-sifipnt_4(68));
 if(sifpnt_4(68,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(68,5)+sifpnt_4(68,3)-fmax(kf0,sifpnt_4(68,4));
 f_3=sidfpnt_4(68,3)+sidfpnt_4(68,4)*f_25;
 agm8[456]+=f_16+f_3;
 agm8[944]+=f_15-f_3;
 agm8[461]+=sivpnt_4(68)*sidvgpnt_4(68)+sidfpnt_4(68,8);
 agm8[949]+=-sivpnt_4(68)*sidlpnt_4(68)-sidfpnt_4(68,8);
 y1m8[139]-=f_2;
 y1m8[67]+=f_2;
 f_17=(agm8[456]+agm8[944])/(f_16+f_15);
 siy28delpnt_4(68)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10069       Node number: 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[236]=simvgpnt_4(69)+kepsi5*sidvgpnt_4(69)*sivpnt_4(69);
 agmhl8[241]=simlpnt_4(69)+kepsi5*sidlpnt_4(69)*sivpnt_4(69);
 f_16=sidvgpnt_p_4(69)*sivpnt_4(69)*sifipnt_4(69);
 f_1=simlpnt_4(69)*(kf1-sicsxlpnt_4(69));
 f_2=simvgpnt_4(69)*(kf1-sicsgaspnt_4(69));
 ysfpntc(69,70,&f_1,&f_2,&sitlpnt_4(69),&sitvgpnt_4(69),&siqshpnt_4(69),
  &siqshppnt_4(69),&sippnt_4(69),&sitpnts_4(69),&sitpntsp_4(69),&sicplpnt_4(69),
  &sicpvpnt_4(69),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(69),&sixpnt_4(69),&sifipnt_4(69),
  &sitpnt_ps_4(69),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(69)*sipvpnt_4(69)/sippnt_4(69);
 f_15=sidlpnt_p_4(69)*sivpnt_4(69)*(kf1-sifipnt_4(69));
 if(sifpnt_4(69,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(69,5)+sifpnt_4(69,3)-fmax(kf0,sifpnt_4(69,4));
 f_3=sidfpnt_4(69,3)+sidfpnt_4(69,4)*f_25;
 agm8[465]+=f_16+f_3;
 agm8[953]+=f_15-f_3;
 agm8[469]+=sivpnt_4(69)*sidvgpnt_4(69)+sidfpnt_4(69,8);
 agm8[957]+=-sivpnt_4(69)*sidlpnt_4(69)-sidfpnt_4(69,8);
 y1m8[140]-=f_2;
 y1m8[68]+=f_2;
 f_17=(agm8[465]+agm8[953])/(f_16+f_15);
 siy28delpnt_4(69)=fmax(kf0,(f_17-kf1)/f_17);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10070       Node number: 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agmg8[239]=simvgpnt_4(70)+kepsi5*sidvgpnt_4(70)*sivpnt_4(70);
 agmhl8[245]=simlpnt_4(70)+kepsi5*sidlpnt_4(70)*sivpnt_4(70);
 f_16=sidvgpnt_p_4(70)*sivpnt_4(70)*sifipnt_4(70);
 f_1=simlpnt_4(70)*(kf1-sicsxlpnt_4(70));
 f_2=simvgpnt_4(70)*(kf1-sicsgaspnt_4(70));
 ysfpntc(70,70,&f_1,&f_2,&sitlpnt_4(70),&sitvgpnt_4(70),&siqshpnt_4(70),
  &siqshppnt_4(70),&sippnt_4(70),&sitpnts_4(70),&sitpntsp_4(70),&sicplpnt_4(70),
  &sicpvpnt_4(70),&sidtt_4,&sifinpnt_4(1,1),&sipvpnt_4(70),&sixpnt_4(70),&sifipnt_4(70),
  &sitpnt_ps_4(70),&sipfpnt_4(1,1),&sifpnt_4(1,1),&sidfpnt_4(1,1));
 f_25=sitpnt_ps_4(70)*sipvpnt_4(70)/sippnt_4(70);
 f_15=sidlpnt_p_4(70)*sivpnt_4(70)*(kf1-sifipnt_4(70));
 if(sifpnt_4(70,4)<=kf0) f_25=kf0;
 f_2=sifpnt_4(70,5)+sifpnt_4(70,3)-fmax(kf0,sifpnt_4(70,4));
 f_3=sidfpnt_4(70,3)+sidfpnt_4(70,4)*f_25;
 agm8[471]+=f_16+f_3;
 agm8[959]+=f_15-f_3;
 agm8[473]+=sivpnt_4(70)*sidvgpnt_4(70)+sidfpnt_4(70,8);
 agm8[961]+=-sivpnt_4(70)*sidlpnt_4(70)-sidfpnt_4(70,8);
 y1m8[141]-=f_2;
 y1m8[69]+=f_2;
 f_17=(agm8[471]+agm8[959])/(f_16+f_15);
 siy28delpnt_4(70)=fmax(kf0,(f_17-kf1)/f_17);
}
//****************************************************
static void ysfpntc(int i,int nmu,double *mwpnt,double *mvpnt,double *tlpnt,
  double *tvgpnt,double *qsh,  double *qshp,   double *ppnt, double *tpnts,
  double *tpntsp,double *cpliq,double *cpvpnt, double *dtt,  double *finpnt,double *pvpnt,
  double *xpnt,  double *fipnt,double *tpnt_ps,double *kfpnt,double *fpnt,double *dfpnt)
{
 static double kf0=0.0,kf1=1.0,eps=1.0e-3,dttmax=0.25;
 double f_1,f_2,delc,m_vap,m_liq,dw_vg_t,dw_liq_t,
        flow_max,tmp_vg,tmp_liq,w_vg,w_liq;
 m_vap=(*mvpnt)/dttmax+finpnt[i-1];
 m_liq=(*mwpnt)/dttmax+finpnt[nmu+i-1];
 f_1=sqrt((*pvpnt)/(*ppnt));
 flow_max=fmin((*mvpnt)/dttmax,m_liq)*(*fipnt)*(kf1-(*fipnt));
 /*--------------- fpnt[1] : q_vap  --------------------------------*/
 tmp_vg=kfpnt[i-1]*((*tvgpnt)-(*tpnts))*f_1;
 w_vg=tmp_vg/(kf1+fabs(tmp_vg));
 fpnt[i-1]=flow_max*w_vg*(*qsh);
 dw_vg_t=kfpnt[i-1]*f_1/((kf1+fabs(tmp_vg))*(kf1+fabs(tmp_vg)));
 dfpnt[i-1]=flow_max*dw_vg_t*(*qsh)/(*cpvpnt)*(*dtt);
 /*--------------- fpnt(2) : q_liq  --------------------------------*/
 tmp_liq=kfpnt[nmu+i-1]*((*tlpnt)-(*tpnts));
 w_liq=tmp_liq/(kf1+fabs(tmp_liq));
 fpnt[nmu+i-1]=flow_max*w_liq*(*qsh);
 dw_liq_t=kfpnt[nmu+i-1]/((kf1+fabs(tmp_liq))*(kf1+fabs(tmp_liq)));
 dfpnt[nmu+i-1]=flow_max*dw_liq_t*(*qsh)/(*cpliq)*(*dtt);
 /*-------------- fpnt(3) : f_boil ---------------------------------*/
 f_2=((*tlpnt)-(*tpntsp))*(*cpliq);
 delc=fmax(kfpnt[nmu*2+i-1]*f_2/(kf1+kfpnt[nmu*2+i-1]*dttmax),kf0);
 fpnt[nmu*2+i-1]=m_liq*delc/(*qshp);
 dfpnt[nmu*5+i-1]=fpnt[nmu*2+i-1]/fmax(f_2,kf1);
 dfpnt[nmu*2+i-1]=(*tpnt_ps)*dfpnt[nmu*5+i-1]*(*cpliq)*(*dtt);
 /*-------------- fpnt(4) : f_cond ---------------------------------*/
 delc=kfpnt[nmu*3+i-1]/(kf1+kfpnt[nmu*3+i-1]*(*dtt)); //
 f_2=(*tpnts)-(*tvgpnt); //
 delc*=fabs(f_2)/((*ppnt)/((*pvpnt)+kf1)+f_2*f_2); //
 fpnt[nmu*3+i-1]=delc*f_2*m_vap; //
 dfpnt[nmu*3+i-1]=delc*(*dtt)*m_vap; //
 // delc=kfpnt[nmu*3+i-1]/(kf1+kfpnt[nmu*3+i-1]*(*dtt));
 // f_2=(*cpvpnt)/(*qsh)*delc;
 // fpnt[nmu*3+i-1]=f_2*((*tpnts)-(*tvgpnt))*m_vap;
 // dfpnt[nmu*3+i-1]=f_2*(*dtt)*m_vap;
 dfpnt[nmu*7+i-1]=fmax(kf0,fpnt[nmu*3+i-1]*(*dtt))/((*fipnt)+eps);
 /*--------------- fpnt(5) : flow:liquid-vapor ---------------------*/
 fpnt[nmu*4+i-1]=(fpnt[nmu+i-1]+fpnt[i-1])/(*qsh);
}

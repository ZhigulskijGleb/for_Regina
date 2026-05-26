/*program ssivvf3 */
/*module ysfcond6c */
/*module ysxdistp4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivvf3.h"
/*global sicsgasvol_3 */
/*global sipvol_3 */
/*global sipvvol_3 */
/*global sivvol_3 */
/*global sifivgvol_3 */
/*global sidlvol_3 */
/*global sidvgvol_3 */
/*global sitvolsp_3 */
/*global sitlvol_3 */
/*global sitvol_3 */
/*global sitvgvol_3 */
/*global sidvol_3 */
/*global siqshpvol_3 */
/*global siwsoundvol_3 */
/*global sixfvol_3 */
/*global sifilvolne_3 */
/*global silvolne_3 */
/*global sisvolne_3 */
/*global sitlvolne_3 */
/*global sidlvolne_3 */
/*global siztank_3 */
/*global sizvol_3 */
/*global sidtt_3 */
/*global sikcond_3 */
/*global sizvv1ne_3 */
/*global sifvv1_3 */
/*global sikdvv1_3 */
/*global sidfvv1_3 */
/*global sidfvv1_fi_3 */
/*global sipcvv1_3 */
/*global sifivv1_3 */
/*global sipflowvv_3 */
/*global sizvv2ne_3 */
/*global sifvv2_3 */
/*global sikdvv2_3 */
/*global sidfvv2_3 */
/*global sidfvv2_fi_3 */
/*global sipcvv2_3 */
/*global sifivv2_3 */
/*global sifvv2_3 */
/*global sidivv_3 */
/*global sivlvvv_3 */
/*global sizvv_3 */
/*global sisvv_3 */
/*global sipartvv_3 */
/*global siksivv_3 */
/*global sifvolvol1_3 */
/*global sifvolvoll1_3 */
/*global sifvolvol2_3 */
/*global sifvolvoll2_3 */
/*global sivv1hp_3 */
/*global sivv2hp_3 */
static void ysvvfc(int,int,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *);
static void ysjcm5c(double *,double *,double *,double *,double *,
                    double *,double *,double *);
static void ysjcml5c(double *,double *,double *,double *,double *,
                     double *,double *);
static void ysparfngc(double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,double *);
 static void ysyvvfc(int,int,int,int,int,int,int,int,int,int,int,int,
  int,int,int,int,int,int,int,int,int,int,int,int,int,int,int,int,
  int,int,double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,double *);
 void ssivvf3(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: tank - tank
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_54,f_99,f_70,f_71,f_63,f_64,f_1,f_74,f_75,f_69,f_61,f_2,f_3;
 static double kf0=0.0,kf1=1.0,eps=1.e-8,kfp01=0.01;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10001 Line tank - tank: 1 tank: 6->tank: 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sivv1hp_3(1)=fmax(kf0,fmin(kf1,(sizvv1ne_3(1)+sikdvv1_3(1)-silvolne_3(6))/sikdvv1_3(1)));
 sivv2hp_3(1)=fmax(kf0,fmin(kf1,(sizvv2ne_3(1)+sikdvv2_3(1)-silvolne_3(5))/sikdvv2_3(1)));
 sisvv_3(1)=chkpi4*sidivv_3(1)*sidivv_3(1);
 sizvv_3(1)=sizvol_3(6)+sizvv1ne_3(1)-sizvol_3(5)-sizvv2ne_3(1);
 f_2=silvolne_3(5)-sizvv2ne_3(1);
 sipcvv2_3(1)=ysfcond6c(&sifvv1_3(1,3),&sipvol_3(6),&sipvvol_3(6),&sitvgvol_3(6),
   &sidvgvol_3(6),&sitlvolne_3(5),&sitvolsp_3(5),&f_2,&siqshpvol_3(5),&sivvol_3(5),
   &siztank_3(5),&sipvol_3(5),&sikcond_3);
 f_1=silvolne_3(6)-sizvv1ne_3(1);
 f_3=-sifvv2_3(1,3);
 sipcvv1_3(1)=ysfcond6c(&f_3,&sipvol_3(5),&sipvvol_3(5),&sitvgvol_3(5),
   &sidvgvol_3(5),&sitlvolne_3(6),&sitvolsp_3(6),&f_1,&siqshpvol_3(6),&sivvol_3(6),
   &siztank_3(6),&sipvol_3(6),&sikcond_3);
 f_70=fmax(kf0,fmin(kf1,-f_1/(siztank_3(6)-silvolne_3(6)+eps)));
 f_71=fmax(kf0,fmin(kf1,(-f_1+sikdvv1_3(1))/(siztank_3(6)-silvolne_3(6)+eps)));
 ysxdistp4c(&sifivgvol_3(6),&sixfvol_3(6),&f_70,&f_71,&sidlvol_3(6),&sidvgvol_3(6),&sifivv1_3(1),&f_74);
 f_70=fmax(kf0,fmin(kf1,-f_2/(siztank_3(5)-silvolne_3(5)+eps)));
 f_71=fmax(kf0,fmin(kf1,(-f_2+sikdvv1_3(1))/(siztank_3(5)-silvolne_3(5)+eps)));
 ysxdistp4c(&sifivgvol_3(5),&sixfvol_3(5),&f_70,&f_71,&sidlvol_3(5),&sidvgvol_3(5),&sifivv2_3(1),&f_75);
 f_1=fmax(silvolne_3(6),sizvv1ne_3(1)+sikdvv1_3(1));
 f_2=sipvol_3(6)+chkg*(sidvgvol_3(6)*(siztank_3(6)-f_1)+
   sidlvolne_3(6)*(f_1-sizvv1ne_3(1)-sikdvv1_3(1)));
 sipflowvv_3(1,1)=f_2+sidvol_3(6)*chkg*sikdvv1_3(1)*fmin(sivv1hp_3(1),sivv2hp_3(1));
 sipflowvv_3(1,2)=sipflowvv_3(1,1)+chkg*sikdvv1_3(1)*(sidvol_3(6)*
   fmax(sivv1hp_3(1)-sivv2hp_3(1),kf0)+sidlvolne_3(6)*fmax(sivv2hp_3(1)-sivv1hp_3(1),kf0));
 sipflowvv_3(1,3)=sipflowvv_3(1,1)+chkg*sidlvolne_3(6)*sikdvv1_3(1)*(kf1-sivv1hp_3(1));
 f_1=fmax(silvolne_3(5),sizvv2ne_3(1)+sikdvv2_3(1));
 f_2=sipvol_3(5)+chkg*(sidvgvol_3(5)*(siztank_3(5)-f_1)+
   sidlvolne_3(5)*(f_1-sizvv2ne_3(1)-sikdvv2_3(1)));
 sipflowvv_3(1,4)=f_2+sidvol_3(5)*chkg*sikdvv2_3(1)*fmin(sivv2hp_3(1),sivv1hp_3(1));
 sipflowvv_3(1,5)=sipflowvv_3(1,4)+chkg*sikdvv2_3(1)*(sidvol_3(5)*
   fmax(sivv2hp_3(1)-sivv1hp_3(1),kf0)+sidlvolne_3(5)*fmax(sivv1hp_3(1)-sivv2hp_3(1),kf0));
 sipflowvv_3(1,6)=sipflowvv_3(1,4)+chkg*sidlvolne_3(5)*sikdvv2_3(1)*(kf1-sivv2hp_3(1));
 f_54=sivlvvv_3(1)*sivlvvv_3(1)*siksivv_3(1)*siksivv_3(1);
 f_1=sivvol_3(6)/(sisvolne_3(6)+kfp01);
 f_2=sivvol_3(5)/(sisvolne_3(5)+kfp01);
 ysvvfc(0,2,&f_54,&sipflowvv_3(1,1),&siwsoundvol_3(6,2),&siwsoundvol_3(5,2),&sidvgvol_3(6),
   &sidvgvol_3(5),&sidlvol_3(6),&sidlvol_3(5),&sidlvolne_3(6),&sidlvolne_3(5),
   &silvolne_3(6),&silvolne_3(5),&sifivv1_3(1),&sifivv2_3(1),&f_1,&f_2,&sizvv1ne_3(1),
   &sizvv2ne_3(1),&sizvv_3(1),&sisvv_3(1),&sivv1hp_3(1),&sivv2hp_3(1),&sidtt_3,&sipartvv_3(1,1),
   &sifvv1_3(1,1),&sifvv2_3(1,1),&sidfvv1_3(1,1),&sidfvv2_3(1,1),&sidfvv1_fi_3(1,1),&sidfvv2_fi_3(1,1));
 f_63=(kf1-sicsgasvol_3(6))*sipcvv2_3(1)+sicsgasvol_3(6);
 f_64=(kf1-sicsgasvol_3(5))*sipcvv1_3(1)+sicsgasvol_3(5);
 ysyvvfc(0,2,1409,1410,2855,2856,2926,1402,1403,2848,
   2849,2919,212,431,443,211,430,442,1408,1407,1400,1401,2854,2853,
   2847,2846,2924,2923,2917,2916,y1m8,agm8,&sifvv1_3(1,1),&sidfvv1_3(1,1),
   &sifvv2_3(1,1),&sidfvv2_3(1,1),&sidfvv1_fi_3(1,1),&sidfvv2_fi_3(1,1),
   &f_63,&sifivgvol_3(6),&f_64,&sifivgvol_3(5),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10002 Line tank - tank: 2 tank: 11->tank: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sivv1hp_3(2)=fmax(kf0,fmin(kf1,(sizvv1ne_3(2)+sikdvv1_3(2)-silvolne_3(11))/sikdvv1_3(2)));
 sivv2hp_3(2)=fmax(kf0,fmin(kf1,(sizvv2ne_3(2)+sikdvv2_3(2)-silvolne_3(12))/sikdvv2_3(2)));
 sisvv_3(2)=chkpi4*sidivv_3(2)*sidivv_3(2);
 sizvv_3(2)=sizvol_3(11)+sizvv1ne_3(2)-sizvol_3(12)-sizvv2ne_3(2);
 f_2=silvolne_3(12)-sizvv2ne_3(2);
 sipcvv2_3(2)=ysfcond6c(&sifvv1_3(2,3),&sipvol_3(11),&sipvvol_3(11),&sitvgvol_3(11),
   &sidvgvol_3(11),&sitlvolne_3(12),&sitvolsp_3(12),&f_2,&siqshpvol_3(12),&sivvol_3(12),
   &siztank_3(12),&sipvol_3(12),&sikcond_3);
 f_1=silvolne_3(11)-sizvv1ne_3(2);
 f_3=-sifvv2_3(2,3);
 sipcvv1_3(2)=ysfcond6c(&f_3,&sipvol_3(12),&sipvvol_3(12),&sitvgvol_3(12),
   &sidvgvol_3(12),&sitlvolne_3(11),&sitvolsp_3(11),&f_1,&siqshpvol_3(11),&sivvol_3(11),
   &siztank_3(11),&sipvol_3(11),&sikcond_3);
 f_70=fmax(kf0,fmin(kf1,-f_1/(siztank_3(11)-silvolne_3(11)+eps)));
 f_71=fmax(kf0,fmin(kf1,(-f_1+sikdvv1_3(2))/(siztank_3(11)-silvolne_3(11)+eps)));
 ysxdistp4c(&sifivgvol_3(11),&sixfvol_3(11),&f_70,&f_71,&sidlvol_3(11),&sidvgvol_3(11),&sifivv1_3(2),&f_74);
 f_70=fmax(kf0,fmin(kf1,-f_2/(siztank_3(12)-silvolne_3(12)+eps)));
 f_71=fmax(kf0,fmin(kf1,(-f_2+sikdvv1_3(2))/(siztank_3(12)-silvolne_3(12)+eps)));
 ysxdistp4c(&sifivgvol_3(12),&sixfvol_3(12),&f_70,&f_71,&sidlvol_3(12),&sidvgvol_3(12),&sifivv2_3(2),&f_75);
 f_1=fmax(silvolne_3(11),sizvv1ne_3(2)+sikdvv1_3(2));
 f_2=sipvol_3(11)+chkg*(sidvgvol_3(11)*(siztank_3(11)-f_1)+
   sidlvolne_3(11)*(f_1-sizvv1ne_3(2)-sikdvv1_3(2)));
 sipflowvv_3(2,1)=f_2+sidvol_3(11)*chkg*sikdvv1_3(2)*fmin(sivv1hp_3(2),sivv2hp_3(2));
 sipflowvv_3(2,2)=sipflowvv_3(2,1)+chkg*sikdvv1_3(2)*(sidvol_3(11)*
   fmax(sivv1hp_3(2)-sivv2hp_3(2),kf0)+sidlvolne_3(11)*fmax(sivv2hp_3(2)-sivv1hp_3(2),kf0));
 sipflowvv_3(2,3)=sipflowvv_3(2,1)+chkg*sidlvolne_3(11)*sikdvv1_3(2)*(kf1-sivv1hp_3(2));
 f_1=fmax(silvolne_3(12),sizvv2ne_3(2)+sikdvv2_3(2));
 f_2=sipvol_3(12)+chkg*(sidvgvol_3(12)*(siztank_3(12)-f_1)+
   sidlvolne_3(12)*(f_1-sizvv2ne_3(2)-sikdvv2_3(2)));
 sipflowvv_3(2,4)=f_2+sidvol_3(12)*chkg*sikdvv2_3(2)*fmin(sivv2hp_3(2),sivv1hp_3(2));
 sipflowvv_3(2,5)=sipflowvv_3(2,4)+chkg*sikdvv2_3(2)*(sidvol_3(12)*
   fmax(sivv2hp_3(2)-sivv1hp_3(2),kf0)+sidlvolne_3(12)*fmax(sivv1hp_3(2)-sivv2hp_3(2),kf0));
 sipflowvv_3(2,6)=sipflowvv_3(2,4)+chkg*sidlvolne_3(12)*sikdvv2_3(2)*(kf1-sivv2hp_3(2));
 f_54=sivlvvv_3(2)*sivlvvv_3(2)*siksivv_3(2)*siksivv_3(2);
 f_1=sivvol_3(11)/(sisvolne_3(11)+kfp01);
 f_2=sivvol_3(12)/(sisvolne_3(12)+kfp01);
 ysvvfc(1,2,&f_54,&sipflowvv_3(1,1),&siwsoundvol_3(11,2),&siwsoundvol_3(12,2),&sidvgvol_3(11),
   &sidvgvol_3(12),&sidlvol_3(11),&sidlvol_3(12),&sidlvolne_3(11),&sidlvolne_3(12),
   &silvolne_3(11),&silvolne_3(12),&sifivv1_3(2),&sifivv2_3(2),&f_1,&f_2,&sizvv1ne_3(2),
   &sizvv2ne_3(2),&sizvv_3(2),&sisvv_3(2),&sivv1hp_3(2),&sivv2hp_3(2),&sidtt_3,&sipartvv_3(1,1),
   &sifvv1_3(1,1),&sifvv2_3(1,1),&sidfvv1_3(1,1),&sidfvv2_3(1,1),&sidfvv1_fi_3(1,1),&sidfvv2_fi_3(1,1));
 f_63=(kf1-sicsgasvol_3(11))*sipcvv2_3(2)+sicsgasvol_3(11);
 f_64=(kf1-sicsgasvol_3(12))*sipcvv1_3(2)+sicsgasvol_3(12);
 ysyvvfc(1,2,1437,1438,2883,2884,2954,1444,1445,2890,
   2891,2961,217,436,448,218,437,449,1435,1436,1443,1442,2881,2882,
   2888,2889,2951,2952,2958,2959,y1m8,agm8,&sifvv1_3(1,1),&sidfvv1_3(1,1),
   &sifvv2_3(1,1),&sidfvv2_3(1,1),&sidfvv1_fi_3(1,1),&sidfvv2_fi_3(1,1),
   &f_63,&sifivgvol_3(11),&f_64,&sifivgvol_3(12),&sidtt_3);
}
//****************************************************
 static void ysyvvfc(int j,int nvv,int i_151,int i_152,int i_153,int i_154,int i_156,
   int i_157,int i_158,int i_159,int i_160,int i_162,int i_1,int i_11,int i_12,
   int i_2,int i_21,int i_22,int i_101,int i_102,int i_103,int i_104,int i_141,
   int i_142,int i_143,int i_144,int i_145,int i_146,int i_147,int i_148,
   double *y1m8,double *agm8,double *fvv1,double *dfvv1,double *fvv2,double *dfvv2,
   double *dfvv1_fi,double *dfvv2_fi,double *f50,double *fivgv1,double *f51,
   double *fivgv2,double *dtt)
{
 double f_81;
 static double kf1=1.0;
 y1m8[i_1] +=-(fvv1[j]+fvv1[nvv*2+j]+fvv2[nvv*2+j]*(*f51)+fvv2[j]);
 y1m8[i_2] +=+(fvv2[j]+fvv2[nvv*2+j]+fvv1[nvv*2+j]*(*f50)+fvv1[j]);
 y1m8[i_11]+=-(fvv2[nvv+j]+fvv1[nvv*3+j]+fvv1[nvv+j]);
 y1m8[i_21]+=+(fvv1[nvv+j]+fvv2[nvv*3+j]+fvv2[nvv+j]);
 y1m8[i_12]+=-(fvv1[nvv*4+j]+fvv2[nvv*4+j]+fvv2[nvv*5+j]+
  fvv1[nvv*5+j]+fvv2[nvv*2+j]*(kf1-(*f51))+fvv2[nvv*3+j]);
 y1m8[i_22]+=+(fvv2[nvv*4+j]+fvv1[nvv*4+j]+fvv1[nvv*5+j]+
  fvv2[nvv*5+j]+fvv1[nvv*2+j]*(kf1-(*f50))+fvv1[nvv*3+j]);
 f_81=dfvv1[j]+dfvv1[nvv*2+j]+dfvv2[nvv*2+j]*(*f51)+dfvv2[j];
 agm8[i_101]+=+f_81;
 agm8[i_102]+=-f_81;
 f_81=dfvv2[j]+dfvv2[nvv*2+j]+dfvv1[nvv*2+j]*(*f50)+dfvv1[j];
 agm8[i_103]+=+f_81;
 agm8[i_104]+=-f_81;
 f_81=dfvv2[nvv+j]+dfvv1[nvv*3+j]+dfvv1[nvv+j];
 agm8[i_141]+=+f_81;
 agm8[i_142]+=-f_81;
 f_81=dfvv1[nvv+j]+dfvv2[nvv*3+j]+dfvv2[nvv+j];
 agm8[i_143]+=-f_81;
 agm8[i_144]+=+f_81;
 f_81=dfvv1[nvv*4+j]+dfvv2[nvv*4+j]+dfvv2[nvv*5+j]+
  dfvv1[nvv*5+j]+dfvv2[nvv*2+j]*(kf1-(*f51))+dfvv2[nvv*3+j];
 agm8[i_145]+=+f_81;
 agm8[i_146]+=-f_81;
 f_81=dfvv2[nvv*4+j]+dfvv1[nvv*4+j]+dfvv1[nvv*5+j]+
  dfvv2[nvv*5+j]+dfvv1[nvv*2+j]*(kf1-(*f50))+dfvv1[nvv*3+j];
 agm8[i_147]+=-f_81;
 agm8[i_148]+=+f_81;
 agm8[i_151]+=(dfvv1_fi[j]+dfvv1_fi[nvv*2+j])*(*dtt);
 agm8[i_153]+=-(dfvv1_fi[nvv+j]+dfvv1_fi[nvv*3+j])*(*dtt);
 agm8[i_154]+=-(dfvv1_fi[nvv+j]+dfvv1_fi[nvv*3+j])*(*fivgv1)*(*dtt);
 agm8[i_156]+=+(dfvv1_fi[nvv*4+j]+dfvv1_fi[nvv*5+j])*(*dtt);
 agm8[i_157]+=(dfvv2_fi[j]+dfvv2_fi[nvv*2+j])*(*dtt);
 agm8[i_159]+=-(dfvv2_fi[nvv+j]+dfvv2_fi[nvv*3+j])*(*dtt);
 agm8[i_160]+=-(dfvv2_fi[nvv+j]+dfvv2_fi[nvv*3+j])*(*fivgv2)*(*dtt);
 agm8[i_162]+=+(dfvv2_fi[nvv*4+j]+dfvv2_fi[nvv*5+j])*(*dtt);
}
//****************************************************
static void ysvvfc(int j,int nvv,double *ksivv,double *pflow,double *wsound1,double *wsound2,
  double *dvg1,double *dvg2,double *dl1,double *dl2,double *dlne1,double *dlne2,
  double *lvne1,double *lvne2,double *fivv1,double *fivv2,double *kdvv1,double *kdvv2,
  double *zvv1ne,double *zvv2ne,double *zvv,double *svv,double *f30,double *f31,
  double *dtt,double *part,double *fvv1,double *fvv2,double *dfvv1,double *dfvv2,
  double *dfvv1_fi,double *dfvv2_fi)
{
 double f_37,f_11,f_12,f_87,f_1,f_2,f_3,f_4,f_5,f_p,f_s;
 static double kf0=0.0,kf1=1.0,eps=1.e-5,k_fi=0.001;
 f_37=(*zvv)*chkg;
 f_3=pflow[nvv*2+j]-pflow[nvv*5+j];
 ysparfngc(&f_3,&f_3,dlne1,dlne1,dlne2,dlne2,&kf0,&kf0,&f_37,&part[j],&part[nvv+j]);
 f_4=pflow[j]-pflow[nvv*3+j];
 ysparfngc(&f_4,&f_4,dvg1,dl1,dvg2,dl2,fivv1,fivv2,&f_37,&part[nvv*2+j],&part[nvv*3+j]);
 f_5=pflow[nvv+j]-pflow[nvv*4+j];
 ysparfngc(&f_4,&f_5,dvg1,dl1,dvg2,dlne2,fivv1,&kf0,&f_37,&part[nvv*4+j],&part[nvv*5+j]);
 ysparfngc(&f_4,&f_5,dvg1,dlne1,dvg2,dl2,&kf0,fivv2,&f_37,&part[nvv*6+j],&part[nvv*7+j]);
 f_1=(kf1-(*f30))*(*f30)/((kf1-(*f30))*(*f30)+eps)*(*kdvv1);
 f_2=(kf1-(*f31))*(*f31)/((kf1-(*f31))*(*f31)+eps)*(*kdvv2);
 f_11=f_3+(*dlne1)*f_37;
 f_12=-f_3-(*dlne2)*f_37;
 f_87=(*svv)*(kf1-fmax((*f31),(*f30)));
 f_s=f_87*part[j];
 ysjcml5c(&f_11,dlne1,&fvv1[nvv*5+j],&dfvv1[nvv*5+j],ksivv,&f_s,dtt);
 dfvv1_fi[nvv*5+j]=fvv1[nvv*5+j]*f_1/(fabs((*lvne1)-(*zvv1ne))+eps);
 f_s=f_87*part[nvv+j];
 ysjcml5c(&f_12,dlne2,&f_p,&dfvv2[nvv*5+j],ksivv,&f_s,dtt);
 fvv2[nvv*5+j]=-f_p;
 dfvv2_fi[nvv*5+j]=f_p*f_2/(fabs((*lvne2)-(*zvv2ne))+eps);
 f_87=(*svv)*fmin((*f31),(*f30));
 f_11=f_4+(*dvg1)*f_37;
 f_12=f_4+(*dl1)*f_37;
 f_s=f_87*part[nvv*2+j];
 ysjcm5c(&f_11,wsound1,dvg1,&dfvv1_fi[j],&f_p,ksivv,&f_s,dtt);
 fvv1[j] =dfvv1_fi[j]*(*fivv1);
 dfvv1[j]=f_p*(*fivv1);
 // dfvv1_fi[j]*=(*fivv1)/((*fivv1)+k_fi);
 ysjcml5c(&f_12,dl1,&dfvv1_fi[nvv+j],&f_p,ksivv,&f_s,dtt);
 fvv1[nvv+j] =dfvv1_fi[nvv+j]*(kf1-(*fivv1));
 dfvv1[nvv+j]=f_p*(kf1-(*fivv1));
 // dfvv1_fi[nvv+j]*=(kf1-(*fivv1))/(kf1-(*fivv1)+k_fi);
 f_11=-f_4-(*dvg2)*f_37;
 f_12=-f_4-(*dl2)*f_37;
 f_s=f_87*part[nvv*3+j];
 ysjcm5c(&f_11,wsound2,dvg2,&dfvv2_fi[j],&f_p,ksivv,&f_s,dtt);
 fvv2[j] =-dfvv2_fi[j]*(*fivv2);
 dfvv2[j]=f_p*(*fivv2);
 // dfvv2_fi[j]*=(*fivv2)/((*fivv2)+k_fi);
 ysjcml5c(&f_12,dl2,&dfvv2_fi[nvv+j],&f_p,ksivv,&f_s,dtt);
 fvv2[nvv+j] =-dfvv2_fi[nvv+j]*(kf1-(*fivv2));
 dfvv2[nvv+j]=f_p*(kf1-(*fivv2));
 // dfvv2_fi[nvv+j]*=(kf1-(*fivv2))/(kf1-(*fivv2)+k_fi);
 f_87=(*svv)*fmax((*f30)-(*f31),kf0);
 f_11=f_4+(*dvg1)*f_37;
 f_12=f_5+(*dl1)*f_37;
 f_s=f_87*part[nvv*4+j];
 ysjcm5c(&f_11,wsound1,dvg1,&dfvv1_fi[nvv*2+j],&f_p,ksivv,&f_s,dtt);
 fvv1[nvv*2+j] =dfvv1_fi[nvv*2+j]*(*fivv1);
 dfvv1[nvv*2+j]=f_p*(*fivv1);
 // dfvv1_fi[nvv*2+j]*=(*fivv1)/((*fivv1)+k_fi);
 ysjcml5c(&f_12,dl1,&dfvv1_fi[nvv*3+j],&f_p,ksivv,&f_s,dtt);
 fvv1[nvv*3+j] =dfvv1_fi[nvv*3+j]*(kf1-(*fivv1));
 dfvv1[nvv*3+j]=f_p*(kf1-(*fivv1));
 // dfvv1_fi[nvv*3+j]*=(kf1-(*fivv1))/(kf1-(*fivv1)+k_fi);
 f_12=-f_5-(*dlne2)*f_37;
 f_s=f_87*part[nvv*5+j];
 ysjcml5c(&f_12,dlne2,&f_p,&dfvv2[nvv*4+j],ksivv,&f_s,dtt);
 fvv2[nvv*4+j]=-f_p;
 dfvv2_fi[nvv*4+j]=f_p*f_2/(fabs((*lvne2)-(*zvv2ne))+eps);
 f_87=(*svv)*fmax((*f31)-(*f30),kf0);
 f_11=-f_4-(*dvg2)*f_37;
 f_12=-f_5-(*dl2)*f_37;
 f_s=f_87*part[nvv*7+j];
 ysjcm5c(&f_11,wsound2,dvg2,&dfvv2_fi[nvv*2+j],&f_p,ksivv,&f_s,dtt);
 fvv2[nvv*2+j] =-dfvv2_fi[nvv*2+j]*(*fivv2);
 dfvv2[nvv*2+j]=f_p*(*fivv2);
 // dfvv2_fi[nvv*2+j]*=(*fivv2)/((*fivv2)+k_fi);
 ysjcml5c(&f_12,dl2,&dfvv2_fi[nvv*3+j],&f_p,ksivv,&f_s,dtt);
 fvv2[nvv*3+j] =-dfvv2_fi[nvv*3+j]*(kf1-(*fivv2));
 dfvv2[nvv*3+j]=f_p*(kf1-(*fivv2));
 // dfvv2_fi[nvv*3+j]*=(kf1-(*fivv2))/(kf1-(*fivv2)+k_fi);
 f_11=f_5+(*dlne1)*f_37;
 f_s=f_87*part[nvv*6+j];
 ysjcml5c(&f_11,dlne1,&fvv1[nvv*4+j],&dfvv1[nvv*4+j],ksivv,&f_s,dtt);
 dfvv1_fi[nvv*4+j]=fvv1[nvv*4+j]*f_1/(fabs((*lvne1)-(*zvv1ne))+eps);
}
//****************************************************
static void ysjcm5c(double *dpp,double *dw2,double *dpnt,double *fpp,double *dfpp,
    double *afpp,double *sf,double *dt)
{
 static double visc=1.10,eps=1.e-8,kf0=0.0,kf2=2.0;
 double f_7,f_1;
 f_1=(*afpp)*(*sf);
 f_7=fmax(sqrt(f_1*(*dpnt))*visc,eps);
 (*fpp)=fmin(sqrt(f_7*f_7+fmax(kf2*f_1*(*dpnt)*(*sf)*(*dpp),kf0))-f_7,
        sqrt((*dw2)*f_1*(*sf)));
 (*dfpp)=(*fpp)*(*dt)/(fabs(*dpp)+eps);
}
//****************************************************
static void ysjcml5c(double *dpp,double *dpnt,double *fpp,double *dfpp,
    double *afpp,double *sf,double *dt)
{
 static double visc=1.10,eps=1.e-8,kf0=0.0,kf2=2.0;
 double f_7,f_1;
 f_1=(*afpp)*(*sf)*(*dpnt);
 f_7=fmax(sqrt(f_1)*visc,eps);
 (*fpp)=sqrt(f_7*f_7+fmax(kf2*f_1*(*sf)*(*dpp),kf0))-f_7;
 (*dfpp)=(*fpp)*(*dt)/(fabs(*dpp)+eps);
}
//****************************************************
static void ysparfngc(double *dppnt,double *dppnt_l,double *dvgpnt_1,
    double *dlpnt_1,double *dvgpnt_2,double *dlpnt_2,double *fipp_1,
    double *fipp_2,double *zpp,double *partpp_1,double *partpp_2)
{
 double f_21,f_22,f_23,f_24,f_2;
 static double kf0=0.0,kf1=1.0,kf4=4.0,visc=3.16,kfp05=0.05;

 f_21=fmax(kf0, ((*dppnt)  +(*zpp)*(*dvgpnt_1))*(*fipp_1));
 f_22=fmax(kf0, ((*dppnt_l)+(*zpp)*(*dlpnt_1)) *(kf1-(*fipp_1)));
 f_23=fmax(kf0,-((*dppnt)  +(*zpp)*(*dvgpnt_2))*(*fipp_2));
 f_24=fmax(kf0,-((*dppnt_l)+(*zpp)*(*dlpnt_2)) *(kf1-(*fipp_2)));

 f_2=f_21+f_22+f_23+f_24+kf4;

 f_21=(f_21+kf1)/(f_2+sqrt(*dvgpnt_1)*visc);
 f_22=(f_22+kf1)/(f_2+sqrt(*dlpnt_1)*visc);
 f_23=(f_23+kf1)/(f_2+sqrt(*dvgpnt_2)*visc);
 f_24=(f_24+kf1)/(f_2+sqrt(*dlpnt_2)*visc);

 (*partpp_1)+=kfp05*(f_21+f_22-(*partpp_1));
 (*partpp_2)+=kfp05*(f_23+f_24-(*partpp_2));
}

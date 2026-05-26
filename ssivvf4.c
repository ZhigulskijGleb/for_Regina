/*program ssivvf4 */
/*module ysfcond6c */
/*module ysxdistp4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivvf4.h"
/*global sicsgasvol_4 */
/*global sipvol_4 */
/*global sipvvol_4 */
/*global sivvol_4 */
/*global sifivgvol_4 */
/*global sidlvol_4 */
/*global sidvgvol_4 */
/*global sitvolsp_4 */
/*global sitlvol_4 */
/*global sitvol_4 */
/*global sitvgvol_4 */
/*global sidvol_4 */
/*global siqshpvol_4 */
/*global siwsoundvol_4 */
/*global sixfvol_4 */
/*global sifilvolne_4 */
/*global silvolne_4 */
/*global sisvolne_4 */
/*global sitlvolne_4 */
/*global sidlvolne_4 */
/*global siztank_4 */
/*global sizvol_4 */
/*global sidtt_4 */
/*global sikcond_4 */
/*global sizvv1ne_4 */
/*global sifvv1_4 */
/*global sikdvv1_4 */
/*global sidfvv1_4 */
/*global sidfvv1_fi_4 */
/*global sipcvv1_4 */
/*global sifivv1_4 */
/*global sipflowvv_4 */
/*global sizvv2ne_4 */
/*global sifvv2_4 */
/*global sikdvv2_4 */
/*global sidfvv2_4 */
/*global sidfvv2_fi_4 */
/*global sipcvv2_4 */
/*global sifivv2_4 */
/*global sifvv2_4 */
/*global sidivv_4 */
/*global sivlvvv_4 */
/*global sizvv_4 */
/*global sisvv_4 */
/*global sipartvv_4 */
/*global siksivv_4 */
/*global sifvolvol1_4 */
/*global sifvolvoll1_4 */
/*global sifvolvol2_4 */
/*global sifvolvoll2_4 */
/*global sivv1hp_4 */
/*global sivv2hp_4 */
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
 void ssivvf4(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: tank - tank
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_54,f_99,f_70,f_71,f_63,f_64,f_1,f_74,f_75,f_69,f_61,f_2,f_3;
 static double kf0=0.0,kf1=1.0,eps=1.e-8,kfp01=0.01;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10001 Line tank - tank: 1 tank: 1->tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sivv1hp_4(1)=fmax(kf0,fmin(kf1,(sizvv1ne_4(1)+sikdvv1_4(1)-silvolne_4(1))/sikdvv1_4(1)));
 sivv2hp_4(1)=fmax(kf0,fmin(kf1,(sizvv2ne_4(1)+sikdvv2_4(1)-silvolne_4(2))/sikdvv2_4(1)));
 sisvv_4(1)=chkpi4*sidivv_4(1)*sidivv_4(1);
 sizvv_4(1)=sizvol_4(1)+sizvv1ne_4(1)-sizvol_4(2)-sizvv2ne_4(1);
 f_2=silvolne_4(2)-sizvv2ne_4(1);
 sipcvv2_4(1)=ysfcond6c(&sifvv1_4(1,3),&sipvol_4(1),&sipvvol_4(1),&sitvgvol_4(1),
   &sidvgvol_4(1),&sitlvolne_4(2),&sitvolsp_4(2),&f_2,&siqshpvol_4(2),&sivvol_4(2),
   &siztank_4(2),&sipvol_4(2),&sikcond_4);
 f_1=silvolne_4(1)-sizvv1ne_4(1);
 f_3=-sifvv2_4(1,3);
 sipcvv1_4(1)=ysfcond6c(&f_3,&sipvol_4(2),&sipvvol_4(2),&sitvgvol_4(2),
   &sidvgvol_4(2),&sitlvolne_4(1),&sitvolsp_4(1),&f_1,&siqshpvol_4(1),&sivvol_4(1),
   &siztank_4(1),&sipvol_4(1),&sikcond_4);
 f_70=fmax(kf0,fmin(kf1,-f_1/(siztank_4(1)-silvolne_4(1)+eps)));
 f_71=fmax(kf0,fmin(kf1,(-f_1+sikdvv1_4(1))/(siztank_4(1)-silvolne_4(1)+eps)));
 ysxdistp4c(&sifivgvol_4(1),&sixfvol_4(1),&f_70,&f_71,&sidlvol_4(1),&sidvgvol_4(1),&sifivv1_4(1),&f_74);
 f_70=fmax(kf0,fmin(kf1,-f_2/(siztank_4(2)-silvolne_4(2)+eps)));
 f_71=fmax(kf0,fmin(kf1,(-f_2+sikdvv1_4(1))/(siztank_4(2)-silvolne_4(2)+eps)));
 ysxdistp4c(&sifivgvol_4(2),&sixfvol_4(2),&f_70,&f_71,&sidlvol_4(2),&sidvgvol_4(2),&sifivv2_4(1),&f_75);
 f_1=fmax(silvolne_4(1),sizvv1ne_4(1)+sikdvv1_4(1));
 f_2=sipvol_4(1)+chkg*(sidvgvol_4(1)*(siztank_4(1)-f_1)+
   sidlvolne_4(1)*(f_1-sizvv1ne_4(1)-sikdvv1_4(1)));
 sipflowvv_4(1,1)=f_2+sidvol_4(1)*chkg*sikdvv1_4(1)*fmin(sivv1hp_4(1),sivv2hp_4(1));
 sipflowvv_4(1,2)=sipflowvv_4(1,1)+chkg*sikdvv1_4(1)*(sidvol_4(1)*
   fmax(sivv1hp_4(1)-sivv2hp_4(1),kf0)+sidlvolne_4(1)*fmax(sivv2hp_4(1)-sivv1hp_4(1),kf0));
 sipflowvv_4(1,3)=sipflowvv_4(1,1)+chkg*sidlvolne_4(1)*sikdvv1_4(1)*(kf1-sivv1hp_4(1));
 f_1=fmax(silvolne_4(2),sizvv2ne_4(1)+sikdvv2_4(1));
 f_2=sipvol_4(2)+chkg*(sidvgvol_4(2)*(siztank_4(2)-f_1)+
   sidlvolne_4(2)*(f_1-sizvv2ne_4(1)-sikdvv2_4(1)));
 sipflowvv_4(1,4)=f_2+sidvol_4(2)*chkg*sikdvv2_4(1)*fmin(sivv2hp_4(1),sivv1hp_4(1));
 sipflowvv_4(1,5)=sipflowvv_4(1,4)+chkg*sikdvv2_4(1)*(sidvol_4(2)*
   fmax(sivv2hp_4(1)-sivv1hp_4(1),kf0)+sidlvolne_4(2)*fmax(sivv1hp_4(1)-sivv2hp_4(1),kf0));
 sipflowvv_4(1,6)=sipflowvv_4(1,4)+chkg*sidlvolne_4(2)*sikdvv2_4(1)*(kf1-sivv2hp_4(1));
 f_54=sivlvvv_4(1)*sivlvvv_4(1)*siksivv_4(1)*siksivv_4(1);
 f_1=sivvol_4(1)/(sisvolne_4(1)+kfp01);
 f_2=sivvol_4(2)/(sisvolne_4(2)+kfp01);
 ysvvfc(0,2,&f_54,&sipflowvv_4(1,1),&siwsoundvol_4(1,2),&siwsoundvol_4(2,2),&sidvgvol_4(1),
   &sidvgvol_4(2),&sidlvol_4(1),&sidlvol_4(2),&sidlvolne_4(1),&sidlvolne_4(2),
   &silvolne_4(1),&silvolne_4(2),&sifivv1_4(1),&sifivv2_4(1),&f_1,&f_2,&sizvv1ne_4(1),
   &sizvv2ne_4(1),&sizvv_4(1),&sisvv_4(1),&sivv1hp_4(1),&sivv2hp_4(1),&sidtt_4,&sipartvv_4(1,1),
   &sifvv1_4(1,1),&sifvv2_4(1,1),&sidfvv1_4(1,1),&sidfvv2_4(1,1),&sidfvv1_fi_4(1,1),&sidfvv2_fi_4(1,1));
 f_63=(kf1-sicsgasvol_4(1))*sipcvv2_4(1)+sicsgasvol_4(1);
 f_64=(kf1-sicsgasvol_4(2))*sipcvv1_4(1)+sicsgasvol_4(2);
 ysyvvfc(0,2,479,480,967,968,982,486,487,974,
   975,989,70,142,144,71,143,145,477,478,485,484,965,966,
   972,973,979,980,986,987,y1m8,agm8,&sifvv1_4(1,1),&sidfvv1_4(1,1),
   &sifvv2_4(1,1),&sidfvv2_4(1,1),&sidfvv1_fi_4(1,1),&sidfvv2_fi_4(1,1),
   &f_63,&sifivgvol_4(1),&f_64,&sifivgvol_4(2),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10002 Line tank - tank: 2 tank: 1->tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sivv1hp_4(2)=fmax(kf0,fmin(kf1,(sizvv1ne_4(2)+sikdvv1_4(2)-silvolne_4(1))/sikdvv1_4(2)));
 sivv2hp_4(2)=fmax(kf0,fmin(kf1,(sizvv2ne_4(2)+sikdvv2_4(2)-silvolne_4(2))/sikdvv2_4(2)));
 sisvv_4(2)=chkpi4*sidivv_4(2)*sidivv_4(2);
 sizvv_4(2)=sizvol_4(1)+sizvv1ne_4(2)-sizvol_4(2)-sizvv2ne_4(2);
 f_2=silvolne_4(2)-sizvv2ne_4(2);
 sipcvv2_4(2)=ysfcond6c(&sifvv1_4(2,3),&sipvol_4(1),&sipvvol_4(1),&sitvgvol_4(1),
   &sidvgvol_4(1),&sitlvolne_4(2),&sitvolsp_4(2),&f_2,&siqshpvol_4(2),&sivvol_4(2),
   &siztank_4(2),&sipvol_4(2),&sikcond_4);
 f_1=silvolne_4(1)-sizvv1ne_4(2);
 f_3=-sifvv2_4(2,3);
 sipcvv1_4(2)=ysfcond6c(&f_3,&sipvol_4(2),&sipvvol_4(2),&sitvgvol_4(2),
   &sidvgvol_4(2),&sitlvolne_4(1),&sitvolsp_4(1),&f_1,&siqshpvol_4(1),&sivvol_4(1),
   &siztank_4(1),&sipvol_4(1),&sikcond_4);
 f_70=fmax(kf0,fmin(kf1,-f_1/(siztank_4(1)-silvolne_4(1)+eps)));
 f_71=fmax(kf0,fmin(kf1,(-f_1+sikdvv1_4(2))/(siztank_4(1)-silvolne_4(1)+eps)));
 ysxdistp4c(&sifivgvol_4(1),&sixfvol_4(1),&f_70,&f_71,&sidlvol_4(1),&sidvgvol_4(1),&sifivv1_4(2),&f_74);
 f_70=fmax(kf0,fmin(kf1,-f_2/(siztank_4(2)-silvolne_4(2)+eps)));
 f_71=fmax(kf0,fmin(kf1,(-f_2+sikdvv1_4(2))/(siztank_4(2)-silvolne_4(2)+eps)));
 ysxdistp4c(&sifivgvol_4(2),&sixfvol_4(2),&f_70,&f_71,&sidlvol_4(2),&sidvgvol_4(2),&sifivv2_4(2),&f_75);
 f_1=fmax(silvolne_4(1),sizvv1ne_4(2)+sikdvv1_4(2));
 f_2=sipvol_4(1)+chkg*(sidvgvol_4(1)*(siztank_4(1)-f_1)+
   sidlvolne_4(1)*(f_1-sizvv1ne_4(2)-sikdvv1_4(2)));
 sipflowvv_4(2,1)=f_2+sidvol_4(1)*chkg*sikdvv1_4(2)*fmin(sivv1hp_4(2),sivv2hp_4(2));
 sipflowvv_4(2,2)=sipflowvv_4(2,1)+chkg*sikdvv1_4(2)*(sidvol_4(1)*
   fmax(sivv1hp_4(2)-sivv2hp_4(2),kf0)+sidlvolne_4(1)*fmax(sivv2hp_4(2)-sivv1hp_4(2),kf0));
 sipflowvv_4(2,3)=sipflowvv_4(2,1)+chkg*sidlvolne_4(1)*sikdvv1_4(2)*(kf1-sivv1hp_4(2));
 f_1=fmax(silvolne_4(2),sizvv2ne_4(2)+sikdvv2_4(2));
 f_2=sipvol_4(2)+chkg*(sidvgvol_4(2)*(siztank_4(2)-f_1)+
   sidlvolne_4(2)*(f_1-sizvv2ne_4(2)-sikdvv2_4(2)));
 sipflowvv_4(2,4)=f_2+sidvol_4(2)*chkg*sikdvv2_4(2)*fmin(sivv2hp_4(2),sivv1hp_4(2));
 sipflowvv_4(2,5)=sipflowvv_4(2,4)+chkg*sikdvv2_4(2)*(sidvol_4(2)*
   fmax(sivv2hp_4(2)-sivv1hp_4(2),kf0)+sidlvolne_4(2)*fmax(sivv1hp_4(2)-sivv2hp_4(2),kf0));
 sipflowvv_4(2,6)=sipflowvv_4(2,4)+chkg*sidlvolne_4(2)*sikdvv2_4(2)*(kf1-sivv2hp_4(2));
 f_54=sivlvvv_4(2)*sivlvvv_4(2)*siksivv_4(2)*siksivv_4(2);
 f_1=sivvol_4(1)/(sisvolne_4(1)+kfp01);
 f_2=sivvol_4(2)/(sisvolne_4(2)+kfp01);
 ysvvfc(1,2,&f_54,&sipflowvv_4(1,1),&siwsoundvol_4(1,2),&siwsoundvol_4(2,2),&sidvgvol_4(1),
   &sidvgvol_4(2),&sidlvol_4(1),&sidlvol_4(2),&sidlvolne_4(1),&sidlvolne_4(2),
   &silvolne_4(1),&silvolne_4(2),&sifivv1_4(2),&sifivv2_4(2),&f_1,&f_2,&sizvv1ne_4(2),
   &sizvv2ne_4(2),&sizvv_4(2),&sisvv_4(2),&sivv1hp_4(2),&sivv2hp_4(2),&sidtt_4,&sipartvv_4(1,1),
   &sifvv1_4(1,1),&sifvv2_4(1,1),&sidfvv1_4(1,1),&sidfvv2_4(1,1),&sidfvv1_fi_4(1,1),&sidfvv2_fi_4(1,1));
 f_63=(kf1-sicsgasvol_4(1))*sipcvv2_4(2)+sicsgasvol_4(1);
 f_64=(kf1-sicsgasvol_4(2))*sipcvv1_4(2)+sicsgasvol_4(2);
 ysyvvfc(1,2,479,480,967,968,982,486,487,974,
   975,989,70,142,144,71,143,145,477,478,485,484,965,966,
   972,973,979,980,986,987,y1m8,agm8,&sifvv1_4(1,1),&sidfvv1_4(1,1),
   &sifvv2_4(1,1),&sidfvv2_4(1,1),&sidfvv1_fi_4(1,1),&sidfvv2_fi_4(1,1),
   &f_63,&sifivgvol_4(1),&f_64,&sifivgvol_4(2),&sidtt_4);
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

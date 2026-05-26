/*program ssipbfv4 */
/*module yspflowp1c */
/*module ysfcond6c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfv4.h"
/*global sidtt_4 */
/*global sipflowpb_4 */
/*global sipartpb_4 */
/*global sipflowpbv_4 */
/*global sidipbc_4 */
/*global siypbc_4 */
/*global sikdpbc_4 */
/*global sizpnt_4 */
/*global sixfpnt_4 */
/*global sifipnt_4 */
/*global sidipnt_4 */
/*global sidlpnt_4 */
/*global sidpnt_4 */
/*global sicsgaspnt_4 */
/*global sidvgpnt_4 */
/*global sippnt_4 */
/*global sipvpnt_4 */
/*global sitvgpnt_4 */
/*global sizpbc_4 */
/*global sispbc_4 */
/*global sifipbc_4 */
/*global siznode_4 */
/*global sifpbc_4 */
/*global siksipbc_4 */
/*global sivlvpbc_4 */
/*global sidpbc_4 */
/*global siwsoundpnt_4 */
/*global sidfpbc_4 */
/*global sidfpbc_fi_4 */
/*global sidfbcp_fi_4 */
/*global sifbcp_4 */
/*global sidfbcp_4 */
/*global sifbcpnt_4 */
/*global sipbc_4 */
/*global sifbcpntliq_4 */
/*global sifpntbc_4 */
/*global sislippt_4 */
/*global sikcond_4 */
/*global cvvbhp_5 */
/*global cvzvbcne_5 */
/*global cvkdvbc_5 */
/*global cvlvolne_5 */
/*global cvztank_5 */
/*global cvfivgvol_5 */
/*global cvxfvol_5 */
/*global cvdlvol_5 */
/*global cvdvgvol_5 */
/*global cvfivbc_5 */
/*global cvdvbc_5 */
/*global cvpcvbc_5 */
/*global cvtlvolne_5 */
/*global cvwsoundvol_5 */
/*global cvtvolsp_5 */
/*global cvqshpvol_5 */
/*global cvvvol_5 */
/*global cvzvol_5 */
/*global cvdlvolne_5 */
/*global cvsvolne_5 */
/*global cvkdispbcv_5 */
static void ysypbv5c(int,int,int,int,int,int,int,int,
 double *,double *,double *,double *,double *,
 double *,double *,double *);
static void yspvfngc(int,int,double *,double *,double *,double *,double *,
   double *,double *,double *,double *,double *,double *,double *,double *,
   double *,double *,double *,double *,double *,double *,double *,
   double *,double *,double *,double *,double *,double *,double *,
   double *,double *,double *,double *,double *,double *);
static void ysjcm5c(double *,double *,double *,double *,double *,
                    double *,double *,double *);
static void ysjcml5c(double *,double *,double *,double *,double *,
                     double *,double *);
static void ysparfngc(double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,double *);
 void ssipbfv4(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: node - boundary(tank)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - boundary number: 15
 cc  Equation : 10002       Line node - boundary number: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_54,f_99,f_81,f_83,f_70,f_71,f_69,f_61,f_50,f_39,f_38;
 double f_1,f_2,f_3,f_4,f_5,f_6,f_pp;
 static double kf0=0.0,kf1=1.0,eps=1.e-8,kfp01=0.01;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line# 15, node 38, bc 17; alien line# 7, tank 2, task cv_5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(15)=chkpi4*sidipbc_4(15)*sidipbc_4(15);
 cvvbhp_5(7)=fmax(kf0,fmin(kf1,(cvzvbcne_5(7)+cvkdvbc_5(7)-cvlvolne_5(2))/cvkdvbc_5(7)));
 f_2=cvlvolne_5(2)-cvzvbcne_5(7);
 yspflowp1c(&sipbc_4(17),&cvfivgvol_5(2),&cvxfvol_5(2),&cvdlvol_5(2),&cvdvgvol_5(2),&cvztank_5(2),
  &cvzvbcne_5(7),&cvkdvbc_5(7),&cvfivbc_5(7),&cvdvbc_5(7),&f_1,&sipflowpb_4(15,3));
 sipflowpb_4(15,3)-=chkg*cvdvbc_5(7)*cvkdvbc_5(7)*(kf1-cvvbhp_5(7));
 sipflowpb_4(15,4)=sipflowpb_4(15,3)+chkg*cvdlvolne_5(2)*fmax(kf0,cvlvolne_5(2)-cvzvbcne_5(7));
 cvpcvbc_5(7)=ysfcond6c(&sifpbc_4(15,3),&sippnt_4(38),&sipvpnt_4(38),&sitvgpnt_4(38),&sidvgpnt_4(38),
   &cvtlvolne_5(2),&cvtvolsp_5(2),&f_2,&cvqshpvol_5(2),&cvvvol_5(2),&cvztank_5(2),&sipbc_4(17),&sikcond_4);
 sizpbc_4(15)=sizpnt_4(38)+siypbc_4(15)-cvzvol_5(2)-cvzvbcne_5(7);
 f_38=sikdpbc_4(15)*(kf1-cvvbhp_5(7));
 yspflowp1c(&sippnt_4(38),&sifipnt_4(38),&sixfpnt_4(38),&sidlpnt_4(38),&sidvgpnt_4(38),&siznode_4(38),
  &siypbc_4(15),&sikdpbc_4(15),&sifipbc_4(15),&sidpbc_4(15),&sipflowpb_4(15,2),&sipflowpbv_4(15,2));
 sipflowpb_4(15,1)=sipflowpb_4(15,2)-sidpbc_4(15)*f_38*chkg;
 sipflowpbv_4(15,1)=sipflowpbv_4(15,2)-sidvgpnt_4(38)*f_38*chkg;
 f_54=sivlvpbc_4(15)*sivlvpbc_4(15)*siksipbc_4(15)*siksipbc_4(15);
 f_1=cvvvol_5(2)/(cvsvolne_5(2)+kfp01);
 yspvfngc(14,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(38,2),&cvwsoundvol_5(2,2),
   &sidvgpnt_4(38),&cvdvgvol_5(2),&sidlpnt_4(38),&cvdlvol_5(2),&sidpbc_4(15),&cvdvbc_5(7),
   &sifipbc_4(15),&cvfivbc_5(7),&sizpbc_4(15),&sispbc_4(15),&cvdlvolne_5(2),&cvlvolne_5(2),&cvzvbcne_5(7),
   &f_1,&cvvbhp_5(7),&sislippt_4,&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sifipnt_4(38),&cvfivgvol_5(2),&kf1,&kf1);
 ysypbv5c(14,28,243,731,37,109,241,729,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line# 16, node 16, bc 7; alien line# 8, tank 1, task cv_5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(16)=chkpi4*sidipbc_4(16)*sidipbc_4(16);
 cvvbhp_5(8)=fmax(kf0,fmin(kf1,(cvzvbcne_5(8)+cvkdvbc_5(8)-cvlvolne_5(1))/cvkdvbc_5(8)));
 f_2=cvlvolne_5(1)-cvzvbcne_5(8);
 yspflowp1c(&sipbc_4(7),&cvfivgvol_5(1),&cvxfvol_5(1),&cvdlvol_5(1),&cvdvgvol_5(1),&cvztank_5(1),
  &cvzvbcne_5(8),&cvkdvbc_5(8),&cvfivbc_5(8),&cvdvbc_5(8),&f_1,&sipflowpb_4(16,3));
 sipflowpb_4(16,3)-=chkg*cvdvbc_5(8)*cvkdvbc_5(8)*(kf1-cvvbhp_5(8));
 sipflowpb_4(16,4)=sipflowpb_4(16,3)+chkg*cvdlvolne_5(1)*fmax(kf0,cvlvolne_5(1)-cvzvbcne_5(8));
 cvpcvbc_5(8)=ysfcond6c(&sifpbc_4(16,3),&sippnt_4(16),&sipvpnt_4(16),&sitvgpnt_4(16),&sidvgpnt_4(16),
   &cvtlvolne_5(1),&cvtvolsp_5(1),&f_2,&cvqshpvol_5(1),&cvvvol_5(1),&cvztank_5(1),&sipbc_4(7),&sikcond_4);
 sizpbc_4(16)=sizpnt_4(16)+siypbc_4(16)-cvzvol_5(1)-cvzvbcne_5(8);
 f_38=sikdpbc_4(16)*(kf1-cvvbhp_5(8));
 yspflowp1c(&sippnt_4(16),&sifipnt_4(16),&sixfpnt_4(16),&sidlpnt_4(16),&sidvgpnt_4(16),&siznode_4(16),
  &siypbc_4(16),&sikdpbc_4(16),&sifipbc_4(16),&sidpbc_4(16),&sipflowpb_4(16,2),&sipflowpbv_4(16,2));
 sipflowpb_4(16,1)=sipflowpb_4(16,2)-sidpbc_4(16)*f_38*chkg;
 sipflowpbv_4(16,1)=sipflowpbv_4(16,2)-sidvgpnt_4(16)*f_38*chkg;
 f_54=sivlvpbc_4(16)*sivlvpbc_4(16)*siksipbc_4(16)*siksipbc_4(16);
 f_1=cvvvol_5(1)/(cvsvolne_5(1)+kfp01);
 yspvfngc(15,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(16,2),&cvwsoundvol_5(1,2),
   &sidvgpnt_4(16),&cvdvgvol_5(1),&sidlpnt_4(16),&cvdlvol_5(1),&sidpbc_4(16),&cvdvbc_5(8),
   &sifipbc_4(16),&cvfivbc_5(8),&sizpbc_4(16),&sispbc_4(16),&cvdlvolne_5(1),&cvlvolne_5(1),&cvzvbcne_5(8),
   &f_1,&cvvbhp_5(8),&sislippt_4,&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sifipnt_4(16),&cvfivgvol_5(1),&kf1,&kf1);
 ysypbv5c(15,28,104,592,15,87,102,590,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4);
}
//****************************************************
static void ysypbv5c(int j,int npb,int i_151,int i_152,int i_1,int i_11,int i_101,int i_121,
 double *y1m8,double *agm8,double *fpbc,double *fbcp,double *dfpbc,
 double *dfbcp,double *dfpbc_fi,double *dtt)
{
 agm8[i_151]+=(dfpbc_fi[j]+dfpbc_fi[2*npb+j])*(*dtt);
 agm8[i_152]-=(dfpbc_fi[npb+j]+dfpbc_fi[3*npb+j])*(*dtt);
 y1m8[i_1]  -=fpbc[j]+fpbc[2*npb+j]+fbcp[j];
 y1m8[i_11] -=fpbc[npb+j]+fpbc[3*npb+j]+fbcp[npb+j]+fbcp[2*npb+j];
 agm8[i_101]+=dfpbc[j]+dfpbc[2*npb+j]+dfbcp[j];
 agm8[i_121]+=dfpbc[npb+j]+dfpbc[3*npb+j]+dfbcp[npb+j]+dfbcp[2*npb+j];
}
//****************************************************
static void yspvfngc(int j,int npv,double *pflowv,double *ksipv,double *pflow,double *wsoundp,double *wsoundv,
    double *dvgp,double *dvgv,double *dlp,double *dlv,double *dpv,double *dvp,double *fipv,double *fivp,
    double *zpv,double *spv,double *dlvne,double *lvne,double *zvpne,double *kdvp,double *f30,
    double *slipp,double *dtt,double *part,double *fpv,double *fvp,double *dfpv,double *dfvp,
    double *dfpv_fi,double *dfvp_fi,double *fip,double *fiv,double *cmpv,double *cmpp)
{
 static double kf0=0.0,kf1=1.0,eps=1.e-4,k_fi=0.001;
 double f_37,f_11,f_87,f_1,f_2,f_3,f_4,f_5,f_6,f_7,f_12,f_p,f_sv,f_sl;
 f_37=(*zpv)*chkg;
 f_4=pflowv[npv+j]-pflow[npv*3+j];
 f_5=pflow[npv+j]-pflow[npv*3+j];
 ysparfngc(&f_4,&f_5,dvgp,dlp,dvgv,dlvne,fipv,&kf0,&f_37,&part[j],&part[npv+j]);
 f_6=pflowv[j]-pflow[npv*2+j];
 f_7=pflow[j]-pflow[npv*2+j];
 ysparfngc(&f_6,&f_7,dvgp,dlp,dvgv,dlv,fipv,fivp,&f_37,&part[npv*2+j],&part[npv*3+j]);
 f_2=(kf1+(*slipp)*sqrt((*dvgp)/(*dpv)))/((*slipp)+kf1);
 f_3=(kf1+(*slipp)*sqrt((*dlp)/(*dpv)))/((*slipp)+kf1);
 f_sv=(*ksipv)*f_2;
 f_sl=(*ksipv)*f_3;
 /*************** fpv[npv*2+j] vapor flow from node under water level *****/
 /*************** fpv[npv*3+j] liquid flow from node under water level ****/
 f_11=(*dvgp)*f_37+f_5+(*dlvne)*f_37;
 f_12=f_5+(*dlp)*f_37;
 f_87=(*spv)*part[j]*(kf1-(*f30));
 ysjcm5c(&f_11,wsoundp,dvgp,&dfpv_fi[npv*2+j],&f_p,&f_sv,&f_87,dtt);
 fpv[npv*2+j] =dfpv_fi[npv*2+j]*(*fipv)*(*cmpv);
 dfpv[npv*2+j]=f_p*(*fipv)*(*cmpv);
 dfpv_fi[npv*2+j]*=(*fipv)/((*fipv)+k_fi);
 ysjcml5c(&f_12,dlp,&dfpv_fi[npv*3+j],&f_p,&f_sl,&f_87,dtt);
 fpv[npv*3+j] =dfpv_fi[npv*3+j]*(kf1-(*fipv));
 dfpv[npv*3+j]=f_p*(kf1-(*fipv));
 dfpv_fi[npv*3+j]*=(kf1-(*fipv))/(kf1-(*fipv)+k_fi);
 /************** fpv[j] vapor flow from node above water level *****/
 /************** fpv[npv+j] liquid flow from node above water level ****/
 f_11=f_6+(*dvgp)*f_37;
 f_12=f_7+(*dlp)*f_37;
 f_87=(*spv)*part[npv*2+j]*(*f30);
 ysjcm5c(&f_11,wsoundp,dvgp,&dfpv_fi[j],&f_p,&f_sv,&f_87,dtt);
 fpv[j] =dfpv_fi[j]*(*fipv)*(*cmpv);
 dfpv[j]=f_p*(*fipv)*(*cmpv);
 dfpv_fi[j]*=(*fipv)/((*fipv)+k_fi);
 ysjcml5c(&f_12,dlp,&dfpv_fi[npv+j],&f_p,&f_sl,&f_87,dtt);
 fpv[npv+j] =dfpv_fi[npv+j]*(kf1-(*fipv));
 dfpv[npv+j]=f_p*(kf1-(*fipv));
 dfpv_fi[npv+j]*=(kf1-(*fipv))/(kf1-(*fipv)+k_fi);
 /************** fvp[j] vapor-gas flow from tank to node *********/
 /************** fvp[npv+j] liquid flow from tank to node ********/
 f_11=-f_6-(*dvgv)*f_37;
 f_12=-f_7-(*dlv)*f_37;
 f_2=(kf1+(*slipp)*sqrt((*dvgv)/(*dvp)))/((*slipp)+kf1);
 f_3=(kf1+(*slipp)*sqrt((*dlv)/(*dvp)))/((*slipp)+kf1);
 f_87=(*spv)*part[npv*3+j]*(*f30);
 f_sv=(*ksipv)*f_2;
 ysjcm5c(&f_11,wsoundv,dvgv,&dfvp_fi[j],&f_p,&f_sv,&f_87,dtt);
 fvp[j] =-dfvp_fi[j]*(*fivp)*(*cmpp);
 dfvp[j]=f_p*(*fivp)*(*cmpp);
 dfvp_fi[j]*=(*fivp)/((*fivp)+k_fi);
 f_sl=(*ksipv)*f_3;
 ysjcml5c(&f_12,dlv,&dfvp_fi[npv+j],&f_p,&f_sl,&f_87,dtt);
 fvp[npv+j]=-dfvp_fi[npv+j]*(kf1-(*fivp));
 dfvp[npv+j]=f_p*(kf1-(*fivp));
 dfvp_fi[npv+j]*=(kf1-(*fivp))/(kf1-(*fivp)+k_fi);
 /************ fvp[npv*2+j] water from tank bottom to node ********/
 f_11=-f_5-(*dlvne)*f_37;
 f_87=(*spv)*part[npv+j]*(kf1-(*f30));
 ysjcml5c(&f_11,dlvne,&f_p,&dfvp[npv*2+j],ksipv,&f_87,dtt);
 fvp[npv*2+j]=-f_p;
 f_12=(kf1-(*f30))*(*f30)/((kf1-(*f30))*(*f30)+eps)*(*kdvp);
 dfvp_fi[npv*2+j]=f_p*f_12/(fabs((*lvne)-(*zvpne))+eps);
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

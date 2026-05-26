/*program ssivbfn4 */
/*module ysfcond6c */
/*module yspflowp1c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivbfn4.h"
/*global sidtt_4 */
/*global sikcond_4 */
/*global sicsgasvol_4 */
/*global sizvbc_4 */
/*global sisvbc_4 */
/*global sizvbcne_4 */
/*global sizvol_4 */
/*global sizbc_4 */
/*global sikdvbc_4 */
/*global silvolne_4 */
/*global siztank_4 */
/*global sifivgvol_4 */
/*global sixfvol_4 */
/*global sidlvol_4 */
/*global sidlbc_4 */
/*global sidvgvol_4 */
/*global sifivbc_4 */
/*global sidvbc_4 */
/*global sipcvbc_4 */
/*global sifbcv_4 */
/*global sipvbc_4 */
/*global sipbc_4 */
/*global sitbc_4 */
/*global sidvgbc_4 */
/*global sitlvolne_4 */
/*global sitvolsp_4 */
/*global sivvol_4 */
/*global sipvol_4 */
/*global siqshpvol_4 */
/*global sipflowvb_4 */
/*global siwsoundbc_4 */
/*global siwsoundvol_4 */
/*global sifibc_4 */
/*global sidbc_4 */
/*global sidlvolne_4 */
/*global sisvolne_4 */
/*global sipartvb_4 */
/*global sidfbcv_4 */
/*global sifvbc_4 */
/*global sidfvbc_4 */
/*global sidfvbc_fi_4 */
/*global sicsgasbc_4 */
/*global sikdispbcv_4 */
/*global sidivbc_4 */
/*global sivlvvbc_4 */
/*global sivbhp_4 */
/*global siksivbc_4 */
/*global sifilvolne_4 */
/*global sifvolbc_4 */
/*global sifvolbcliq_4 */
/*global sifbcvol_4 */
static void ysyvbp5c(int,int,int,int,int,int,int,int,int,int,int,int,int,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *);
static void ysvbf8c(int,int,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *,
 double *);
static void ysjcm5c(double *,double *,double *,double *,double *,
                    double *,double *,double *);
static void ysjcml5c(double *,double *,double *,double *,double *,
                     double *,double *);
static void ysparfngc(double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,double *);
 void ssivbfn4(double *agm8,double *y1m8)
{
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: tank - boundary(nature)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line tank - boundary number: 1
 cc  Equation : 10002       Line tank - boundary number: 2
 cc  Equation : 10003       Line tank - boundary number: 3
 cc  Equation : 10004       Line tank - boundary number: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_70,f_54,f_99,qsh,f_1,f_2,f_3,f_61,f_69;
 static double kf1=1.0,kf0=0.0,kfp01=0.01;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001   Line: 1 tank: 1 boundary: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_4(1)=chkpi4*sidivbc_4(1)*sidivbc_4(1);
 sizvbc_4(1)=sizvol_4(1)+sizvbcne_4(1)-sizbc_4(27);
 sivbhp_4(1)=fmax(kf0,fmin(kf1,(sizvbcne_4(1)+sikdvbc_4(1)-silvolne_4(1))/sikdvbc_4(1)));
 yspflowp1c(&sipvol_4(1),&sifivgvol_4(1),&sixfvol_4(1),&sidlvol_4(1),&sidvgvol_4(1),&siztank_4(1),
  &sizvbcne_4(1),&sikdvbc_4(1),&sifivbc_4(1),&sidvbc_4(1),&f_1,&sipflowvb_4(1,1));
 sipflowvb_4(1,1)-=chkg*sidvbc_4(1)*sikdvbc_4(1)*(kf1-sivbhp_4(1));
 sipflowvb_4(1,2)=sipflowvb_4(1,1)+chkg*sidlvolne_4(1)*fmax(kf0,silvolne_4(1)-sizvbcne_4(1));
 f_1=-sifbcv_4(1,3);
 f_2=silvolne_4(1)-sizvbcne_4(1);
 sipcvbc_4(1)=ysfcond6c(&f_1,&sipbc_4(27),&sipvbc_4(27),&sitbc_4(27),&sidvgbc_4(27),&sitlvolne_4(1),
   &sitvolsp_4(1),&f_2,&siqshpvol_4(1),&sivvol_4(1),&siztank_4(1),&sipvol_4(1),&sikcond_4);
 sipflowvb_4(1,3)=sipbc_4(27)+sidbc_4(27)*chkg*sikdvbc_4(1)*sivbhp_4(1);
 sipflowvb_4(1,4)=sipbc_4(27)+sidbc_4(27)*chkg*sikdvbc_4(1);
 f_54=sivlvvbc_4(1)*sivlvvbc_4(1)*siksivbc_4(1)*siksivbc_4(1);
 f_1=sivvol_4(1)/(sisvolne_4(1)+kfp01);
 ysvbf8c(0,4,&f_54,&sipflowvb_4(1,1),&siwsoundbc_4(27,2),&siwsoundvol_4(1,2),
   &sidvgbc_4(27),&sidvgvol_4(1),&sidlbc_4(27),&sidlvol_4(1),&sidbc_4(27),
   &sidvbc_4(1),&sifibc_4(27),&sifivbc_4(1),&sizvbc_4(1),&sisvbc_4(1),&sidlvolne_4(1),
   &silvolne_4(1),&sizvbcne_4(1),&f_1,&sivbhp_4(1),&sidtt_4,&sipartvb_4(1,1),&sifbcv_4(1,1),
   &sifvbc_4(1,1),&sidfbcv_4(1,1),&sidfvbc_4(1,1),&sidfvbc_fi_4(1,1));
 f_70=(kf1-sicsgasbc_4(27))*sipcvbc_4(1)+sicsgasbc_4(27);
 ysyvbp5c(0,475,476,959,960,974,70,142,144,473,957,971,4,
  y1m8,agm8,&sifbcv_4(1,1),&sidfbcv_4(1,1),&sifvbc_4(1,1),&sidfvbc_4(1,1),&kf1,
  &sidfvbc_fi_4(1,1),&sikdispbcv_4(1),&f_70,&sifivgvol_4(1),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002   Line: 2 tank: 1 boundary: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_4(2)=chkpi4*sidivbc_4(2)*sidivbc_4(2);
 sizvbc_4(2)=sizvol_4(1)+sizvbcne_4(2)-sizbc_4(26);
 sivbhp_4(2)=fmax(kf0,fmin(kf1,(sizvbcne_4(2)+sikdvbc_4(2)-silvolne_4(1))/sikdvbc_4(2)));
 yspflowp1c(&sipvol_4(1),&sifivgvol_4(1),&sixfvol_4(1),&sidlvol_4(1),&sidvgvol_4(1),&siztank_4(1),
  &sizvbcne_4(2),&sikdvbc_4(2),&sifivbc_4(2),&sidvbc_4(2),&f_1,&sipflowvb_4(2,1));
 sipflowvb_4(2,1)-=chkg*sidvbc_4(2)*sikdvbc_4(2)*(kf1-sivbhp_4(2));
 sipflowvb_4(2,2)=sipflowvb_4(2,1)+chkg*sidlvolne_4(1)*fmax(kf0,silvolne_4(1)-sizvbcne_4(2));
 f_1=-sifbcv_4(2,3);
 f_2=silvolne_4(1)-sizvbcne_4(2);
 sipcvbc_4(2)=ysfcond6c(&f_1,&sipbc_4(26),&sipvbc_4(26),&sitbc_4(26),&sidvgbc_4(26),&sitlvolne_4(1),
   &sitvolsp_4(1),&f_2,&siqshpvol_4(1),&sivvol_4(1),&siztank_4(1),&sipvol_4(1),&sikcond_4);
 sipflowvb_4(2,3)=sipbc_4(26)+sidbc_4(26)*chkg*sikdvbc_4(2)*sivbhp_4(2);
 sipflowvb_4(2,4)=sipbc_4(26)+sidbc_4(26)*chkg*sikdvbc_4(2);
 f_54=sivlvvbc_4(2)*sivlvvbc_4(2)*siksivbc_4(2)*siksivbc_4(2);
 f_1=sivvol_4(1)/(sisvolne_4(1)+kfp01);
 ysvbf8c(1,4,&f_54,&sipflowvb_4(1,1),&siwsoundbc_4(26,2),&siwsoundvol_4(1,2),
   &sidvgbc_4(26),&sidvgvol_4(1),&sidlbc_4(26),&sidlvol_4(1),&sidbc_4(26),
   &sidvbc_4(2),&sifibc_4(26),&sifivbc_4(2),&sizvbc_4(2),&sisvbc_4(2),&sidlvolne_4(1),
   &silvolne_4(1),&sizvbcne_4(2),&f_1,&sivbhp_4(2),&sidtt_4,&sipartvb_4(1,1),&sifbcv_4(1,1),
   &sifvbc_4(1,1),&sidfbcv_4(1,1),&sidfvbc_4(1,1),&sidfvbc_fi_4(1,1));
 f_70=(kf1-sicsgasbc_4(26))*sipcvbc_4(2)+sicsgasbc_4(26);
 ysyvbp5c(1,475,476,959,960,974,70,142,144,473,957,971,4,
  y1m8,agm8,&sifbcv_4(1,1),&sidfbcv_4(1,1),&sifvbc_4(1,1),&sidfvbc_4(1,1),&kf1,
  &sidfvbc_fi_4(1,1),&sikdispbcv_4(2),&f_70,&sifivgvol_4(1),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003   Line: 3 tank: 2 boundary: 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_4(3)=chkpi4*sidivbc_4(3)*sidivbc_4(3);
 sizvbc_4(3)=sizvol_4(2)+sizvbcne_4(3)-sizbc_4(25);
 sivbhp_4(3)=fmax(kf0,fmin(kf1,(sizvbcne_4(3)+sikdvbc_4(3)-silvolne_4(2))/sikdvbc_4(3)));
 yspflowp1c(&sipvol_4(2),&sifivgvol_4(2),&sixfvol_4(2),&sidlvol_4(2),&sidvgvol_4(2),&siztank_4(2),
  &sizvbcne_4(3),&sikdvbc_4(3),&sifivbc_4(3),&sidvbc_4(3),&f_1,&sipflowvb_4(3,1));
 sipflowvb_4(3,1)-=chkg*sidvbc_4(3)*sikdvbc_4(3)*(kf1-sivbhp_4(3));
 sipflowvb_4(3,2)=sipflowvb_4(3,1)+chkg*sidlvolne_4(2)*fmax(kf0,silvolne_4(2)-sizvbcne_4(3));
 f_1=-sifbcv_4(3,3);
 f_2=silvolne_4(2)-sizvbcne_4(3);
 sipcvbc_4(3)=ysfcond6c(&f_1,&sipbc_4(25),&sipvbc_4(25),&sitbc_4(25),&sidvgbc_4(25),&sitlvolne_4(2),
   &sitvolsp_4(2),&f_2,&siqshpvol_4(2),&sivvol_4(2),&siztank_4(2),&sipvol_4(2),&sikcond_4);
 sipflowvb_4(3,3)=sipbc_4(25)+sidbc_4(25)*chkg*sikdvbc_4(3)*sivbhp_4(3);
 sipflowvb_4(3,4)=sipbc_4(25)+sidbc_4(25)*chkg*sikdvbc_4(3);
 f_54=sivlvvbc_4(3)*sivlvvbc_4(3)*siksivbc_4(3)*siksivbc_4(3);
 f_1=sivvol_4(2)/(sisvolne_4(2)+kfp01);
 ysvbf8c(2,4,&f_54,&sipflowvb_4(1,1),&siwsoundbc_4(25,2),&siwsoundvol_4(2,2),
   &sidvgbc_4(25),&sidvgvol_4(2),&sidlbc_4(25),&sidlvol_4(2),&sidbc_4(25),
   &sidvbc_4(3),&sifibc_4(25),&sifivbc_4(3),&sizvbc_4(3),&sisvbc_4(3),&sidlvolne_4(2),
   &silvolne_4(2),&sizvbcne_4(3),&f_1,&sivbhp_4(3),&sidtt_4,&sipartvb_4(1,1),&sifbcv_4(1,1),
   &sifvbc_4(1,1),&sidfbcv_4(1,1),&sidfvbc_4(1,1),&sidfvbc_fi_4(1,1));
 f_70=(kf1-sicsgasbc_4(25))*sipcvbc_4(3)+sicsgasbc_4(25);
 ysyvbp5c(2,482,483,966,967,981,71,143,145,481,965,979,4,
  y1m8,agm8,&sifbcv_4(1,1),&sidfbcv_4(1,1),&sifvbc_4(1,1),&sidfvbc_4(1,1),&kf1,
  &sidfvbc_fi_4(1,1),&sikdispbcv_4(3),&f_70,&sifivgvol_4(2),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004   Line: 4 tank: 2 boundary: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_4(4)=chkpi4*sidivbc_4(4)*sidivbc_4(4);
 sizvbc_4(4)=sizvol_4(2)+sizvbcne_4(4)-sizbc_4(24);
 sivbhp_4(4)=fmax(kf0,fmin(kf1,(sizvbcne_4(4)+sikdvbc_4(4)-silvolne_4(2))/sikdvbc_4(4)));
 yspflowp1c(&sipvol_4(2),&sifivgvol_4(2),&sixfvol_4(2),&sidlvol_4(2),&sidvgvol_4(2),&siztank_4(2),
  &sizvbcne_4(4),&sikdvbc_4(4),&sifivbc_4(4),&sidvbc_4(4),&f_1,&sipflowvb_4(4,1));
 sipflowvb_4(4,1)-=chkg*sidvbc_4(4)*sikdvbc_4(4)*(kf1-sivbhp_4(4));
 sipflowvb_4(4,2)=sipflowvb_4(4,1)+chkg*sidlvolne_4(2)*fmax(kf0,silvolne_4(2)-sizvbcne_4(4));
 f_1=-sifbcv_4(4,3);
 f_2=silvolne_4(2)-sizvbcne_4(4);
 sipcvbc_4(4)=ysfcond6c(&f_1,&sipbc_4(24),&sipvbc_4(24),&sitbc_4(24),&sidvgbc_4(24),&sitlvolne_4(2),
   &sitvolsp_4(2),&f_2,&siqshpvol_4(2),&sivvol_4(2),&siztank_4(2),&sipvol_4(2),&sikcond_4);
 sipflowvb_4(4,3)=sipbc_4(24)+sidbc_4(24)*chkg*sikdvbc_4(4)*sivbhp_4(4);
 sipflowvb_4(4,4)=sipbc_4(24)+sidbc_4(24)*chkg*sikdvbc_4(4);
 f_54=sivlvvbc_4(4)*sivlvvbc_4(4)*siksivbc_4(4)*siksivbc_4(4);
 f_1=sivvol_4(2)/(sisvolne_4(2)+kfp01);
 ysvbf8c(3,4,&f_54,&sipflowvb_4(1,1),&siwsoundbc_4(24,2),&siwsoundvol_4(2,2),
   &sidvgbc_4(24),&sidvgvol_4(2),&sidlbc_4(24),&sidlvol_4(2),&sidbc_4(24),
   &sidvbc_4(4),&sifibc_4(24),&sifivbc_4(4),&sizvbc_4(4),&sisvbc_4(4),&sidlvolne_4(2),
   &silvolne_4(2),&sizvbcne_4(4),&f_1,&sivbhp_4(4),&sidtt_4,&sipartvb_4(1,1),&sifbcv_4(1,1),
   &sifvbc_4(1,1),&sidfbcv_4(1,1),&sidfvbc_4(1,1),&sidfvbc_fi_4(1,1));
 f_70=(kf1-sicsgasbc_4(24))*sipcvbc_4(4)+sicsgasbc_4(24);
 ysyvbp5c(3,482,483,966,967,981,71,143,145,481,965,979,4,
  y1m8,agm8,&sifbcv_4(1,1),&sidfbcv_4(1,1),&sifvbc_4(1,1),&sidfvbc_4(1,1),&kf1,
  &sidfvbc_fi_4(1,1),&sikdispbcv_4(4),&f_70,&sifivgvol_4(2),&sidtt_4);
}
//****************************************************
static void ysvbf8c(int j,int npv,double *ksipv,double *pflow,double *wsoundp,double *wsoundv,
 double *dvgp,double *dvgv,double *dlp,double *dlv,double *dpv,double *dvp,double *fipv,
 double *fivp,double *zpv,double *spv,double *dlvne,double *lvne,double *zvpne,
 double *kdvp,double *f30,double *dtt,double *part,double *fpv,double *fvp,double *dfpv,
 double *dfvp,double *dfvp_fi)
{
 double f_37,f_12,f_87,f_1,f_3,f_4,f_p,f_f;
 static double kf0=0.0,kf1=1.0,eps=1.e-5,k_fi=0.001;
 /*******************************************************************cc
 cc  Flow  from object i to object j not gomog                       cc
 cc******************************************************************cc
 cc    j       - flow index                       I                  cc
 cc    npv     - flow dimension                   I                  cc
 cc    ksipv   - flow admittance                   I                  cc
 cc    pflow   - pressure inlet outlet            I   Pa             cc
 cc    wsoundp - critical flow**2 inlet           I   kg^2/(m^4*s^2) cc
 cc    wsoundv - critical flow**2 outlet          I   kg^2/(m^4*s^2) cc
 cc    dvgp    - density vapor inlet              I   kg/m^3         cc
 cc    dvgv    - density vapor outlet             I   kg/m^3         cc
 cc    dlp     - density water inlet              I   kg/m^3         cc
 cc    dlv     - density water outlet             I   kg/m^3         cc
 cc    dpv     - density mixture inlet            I   kg/m^3         cc
 cc    dvp     - density mixture outlet           I   kg/m^3         cc
 cc    fipv    - vapor quality inlet              I                  cc
 cc    fivp    - vapor quality outlet             I                  cc
 cc    zpv     - height difference                I   m              cc
 cc    spv     - square of line                   I   m^2            cc
 cc    dlvne   - density separated water outlet   I   kg/m^3         cc
 cc    lvne    - level separated water outlet     I   m              cc
 cc    zvpne   - hole level of line               I   m              cc
 cc    kdvp    - diameter hole outlet             I   m              cc
 cc    f30     - part hole in vapor inlet         I                  cc
 cc    dtt     - time step                        I   s              cc
 cc    part    - flow part                       I/O                 cc
 cc    fpv     - flow inlet                       O   kg/s           cc
 cc    fvp     - flow outlet                      O   kg/s           cc
 cc    dfpv    - deriv flow from pressure inlet   O   s^2*m          cc
 cc    dfvp    - deriv flow from pressure outlet  O   s^2*m          cc
 cc    dfvp_fi - deriv flow from vol_conc outlet  O   kg/s           cc
 cc*******************************************************************/
 f_37=(*zpv)*chkg;
 f_3=pflow[npv+j]-pflow[npv*3+j];
 ysparfngc(&f_3,&f_3,dvp,dlvne,dpv,dlp,&kf0,fipv,&f_37,&part[j],&part[npv+j]);
 f_4=pflow[j]-pflow[npv*2+j];
 ysparfngc(&f_4,&f_4,dvp,dlv,dpv,dlp,fivp,fipv,&f_37,&part[npv*2+j],&part[npv*3+j]);
 /************** fvp[npv*2+j] water from tank bottom to node *********************/
 f_12=f_3+(*dlvne)*f_37;
 f_87=(*spv)*(kf1-(*f30));
 ysjcml5c(&f_12,dlvne,&fvp[npv*2+j],&dfvp[npv*2+j],ksipv,&f_87,dtt);
 f_1    =(kf1-(*f30))*(*f30)/((kf1-(*f30))*(*f30)+eps)*(*kdvp);
 dfvp_fi[npv*2+j]=fvp[npv*2+j]*f_1/(fabs((*lvne)-(*zvpne))+eps);
 /************** fpv[npv*2+j] vapor flow from node under water level *****/
 /************** fpv[npv*3+j] liquid flow from node under water level ****/
 f_12=-f_3-(*dpv)*f_37;
 f_87=(*spv)*part[npv+j]*(kf1-(*f30));
 ysjcm5c(&f_12,wsoundp,dvgp,&f_f,&f_p,ksipv,&f_87,dtt);
 fpv[npv*2+j] =-f_f*(*fipv);
 dfpv[npv*2+j]=f_p*(*fipv);
 ysjcml5c(&f_12,dlp,&f_f,&f_p,ksipv,&f_87,dtt);
 fpv[npv*3+j] =-f_f*(kf1-(*fipv));
 dfpv[npv*3+j]=f_p*(kf1-(*fipv));
 /************** fpv[j] vapor flow from node above water level *****/
 /************** fpv[npv+j] liquid flow from node above water level ****/
 f_12=-f_4-(*dpv)*f_37;
 f_87=(*spv)*part[npv*3+j]*(*f30);
 ysjcm5c(&f_12,wsoundp,dvgp,&f_f,&f_p,ksipv,&f_87,dtt);
 fpv[j] =-f_f*(*fipv);
 dfpv[j]=f_p*(*fipv);
 ysjcml5c(&f_12,dlp,&f_f,&f_p,ksipv,&f_87,dtt);
 fpv[npv+j] =-f_f*(kf1-(*fipv));
 dfpv[npv+j]=f_p*(kf1-(*fipv));
 /************** fvp[j] vapor-gas flow from tank to node *****/
 /************** fvp[npv+j] liquid flow from tank to node ********/
 f_12=f_4+(*dvp)*f_37;
 f_87=(*spv)*part[npv*2+j]*(*f30);
 ysjcm5c(&f_12,wsoundv,dvgv,&dfvp_fi[j],&f_p,ksipv,&f_87,dtt);
 fvp[j] =dfvp_fi[j]*(*fivp);
 dfvp[j]=    f_p*(*fivp);
 // dfvp_fi[j]*=(*fivp)/((*fivp)+k_fi);
 ysjcml5c(&f_12,dlv,&dfvp_fi[npv+j],&f_p,ksipv,&f_87,dtt);
 fvp[npv+j] =dfvp_fi[npv+j]*(kf1-(*fivp));
 dfvp[npv+j]=    f_p*(kf1-(*fivp));
 // dfvp_fi[npv+j]*=(kf1-(*fivp))/(kf1-(*fivp)+k_fi);
}
//****************************************************
static void ysyvbp5c(int j,int i_151,int i_152,int i_153,int i_154,int i_156,int i_1,
 int i_11,int i_12,int i_101,int i_141,int i_145,int nvb,double *y1m8,
 double *agm8,double *fbcv,double *dfbcv,double *fvbc,double *dfvbc,double *kvbc,
 double *dfvbc_fi,double *kdisp,double *f50,double *fivgv,double *dtt)
{
 static double kf1=1.0;
 agm8[i_151]+=dfvbc_fi[j]*(*dtt);
 agm8[i_153]+=-dfvbc_fi[nvb+j]*(*dtt);
 agm8[i_154]+=-dfvbc_fi[nvb+j]*(*fivgv)*(*dtt);
 agm8[i_156]+=dfvbc_fi[nvb*2+j]*(*dtt);
 y1m8[i_1]  +=-fbcv[nvb*2+j]*(*f50)-fbcv[j]-fvbc[j];
 y1m8[i_11] +=-fbcv[nvb+j]*(*kdisp)-fvbc[nvb+j];
 y1m8[i_12] +=-fbcv[nvb*3+j]-fbcv[nvb*2+j]*(kf1-(*f50))-
 	           fbcv[nvb+j]*(kf1-(*kdisp))-fvbc[nvb*2+j];
 agm8[i_101]+=(dfbcv[nvb*2+j]*(*f50)+dfvbc[j]+dfbcv[j])*(*kvbc);
 agm8[i_141]+=(dfbcv[nvb+j]*(*kdisp)+dfvbc[nvb+j])*(*kvbc);
 agm8[i_145]+=(dfbcv[nvb*3+j]+dfbcv[nvb*2+j]*(kf1-(*f50))+
 	          dfbcv[nvb+j]*(kf1-(*kdisp))+dfvbc[nvb*2+j])*(*kvbc);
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

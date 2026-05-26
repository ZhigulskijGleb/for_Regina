/*program ssitrm4 */
/*module ysirtt1c */
/*module yswas4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssitrm4.h"
/*global yp:clf */
/*global ypxclf */
/*global sidtt_4 */
/*global sitbc_4 */
/*global sitfipnt_4 */
/*global sitmpnt_4 */
/*global sippnt_4 */
/*global siznode_4 */
/*global sixpnt_4 */
/*global sipvpnt_4 */
/*global sipgaspnt_4 */
/*global sicxvgpnt_4 */
/*global sicxlpnt_4 */
/*global sidpnt_4 */
/*global sifipnt_4 */
/*global sitmvol1_4 */
/*global sitmvol2_4 */
/*global sitvol_4 */
/*global sipvol_4 */
/*global sipvvol_4 */
/*global sitvgvol_4 */
/*global sidvol_4 */
/*global siztank_4 */
/*global sitlvolne_4 */
/*global sidlvolne_4 */
/*global silvolne_4 */
/*global sicxlvolne_4 */
/*global silphvolne_4 */
/*global sipgasvol_4 */
/*global sixvol_4 */
/*global sicxlvol_4 */
/*global sicxvgvol_4 */
/*global sifpntpnt1_4 */
/*global sifpntpnt2_4 */
/*global sispp_4 */
/*global siksipp_4 */
/*global sifpntvol_4 */
/*global sifvolpnt_4 */
/*global sifvolpntliq_4 */
/*global sispv_4 */
/*global sifvolvol1_4 */
/*global sifvolvol2_4 */
/*global sifvolvoll1_4 */
/*global sifvolvoll2_4 */
/*global sisvv_4 */
/*global sifvolbc_4 */
/*global sifbcvol_4 */
/*global sifvolbcliq_4 */
/*global sisvbc_4 */
/*global sifpntbc_4 */
/*global sifbcpnt_4 */
/*global sispbc_4 */
/*global siksipbc_4 */
/*global sifbcpntliq_4 */
/*global sivpmp1pdch_4 */
/*global sivpmp2pdch_4 */
/*global sivpmp3pdch_4 */
/*global sidbc_4 */
/*global sipbc_4 */
/*global yxx0td21t101 */
/*global ygx0td21t101 */
/*global ssxx0td21t101 */
/*global ed:ass00 */
/*global yxx0td21t101min */
/*global yxx0td21t101max */
/*global yxx0td21t101shi */
/*global yxx0td21t101kf */
/*global yxx0td21t101klm */
/*global yxx0td21t101noi */
/*global yxx0td21t101old */
/*global yxx0td21t101ine */
/*global yxx0td14p802 */
/*global ygx0td14p802 */
/*global ssxx0td14p802 */
/*global k:true */
/*global yxx0td14p802min */
/*global yxx0td14p802max */
/*global yxx0td14p802shi */
/*global yxx0td14p802kf */
/*global yxx0td14p802klm */
/*global yxx0td14p802noi */
/*global yxx0td14p802old */
/*global yxx0td14p802ine */
/*global yxx0td14p801 */
/*global ygx0td14p801 */
/*global ssxx0td14p801 */
/*global yxx0td14p801min */
/*global yxx0td14p801max */
/*global yxx0td14p801shi */
/*global yxx0td14p801kf */
/*global yxx0td14p801klm */
/*global yxx0td14p801noi */
/*global yxx0td14p801old */
/*global yxx0td14p801ine */
/*global yxx0td15t001 */
/*global ygx0td15t001 */
/*global ssxx0td15t001 */
/*global yxx0td15t001min */
/*global yxx0td15t001max */
/*global yxx0td15t001shi */
/*global yxx0td15t001kf */
/*global yxx0td15t001klm */
/*global yxx0td15t001noi */
/*global yxx0td15t001old */
/*global yxx0td15t001ine */
/*global yxx0td15t501 */
/*global ygx0td15t501 */
/*global ssxx0td15t501 */
/*global yxx0td15t501min */
/*global yxx0td15t501max */
/*global yxx0td15t501shi */
/*global yxx0td15t501kf */
/*global yxx0td15t501klm */
/*global yxx0td15t501noi */
/*global yxx0td15t501old */
/*global yxx0td15t501ine */
/*global yxx0td15p501 */
/*global ygx0td15p501 */
/*global ssxx0td15p501 */
/*global yxx0td15p501min */
/*global yxx0td15p501max */
/*global yxx0td15p501shi */
/*global yxx0td15p501kf */
/*global yxx0td15p501klm */
/*global yxx0td15p501noi */
/*global yxx0td15p501old */
/*global yxx0td15p501ine */
/*global yxx0td15p502 */
/*global ygx0td15p502 */
/*global ssxx0td15p502 */
/*global yxx0td15p502min */
/*global yxx0td15p502max */
/*global yxx0td15p502shi */
/*global yxx0td15p502kf */
/*global yxx0td15p502klm */
/*global yxx0td15p502noi */
/*global yxx0td15p502old */
/*global yxx0td15p502ine */
static void ystranb3c(int,int,char *,double *,double *,double *,double *,double *,
   double *,double *,int,double *,double *,double *,char *,float *);
static void ystranb4c(int,int,char *,char *,char *);
 void ssitrm4()
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Meters parametes calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001  Transmeter :    x0td21t101           temperature
 cc  Equation : 10002  Transmeter :    x0td14p802              pressure
 cc  Equation : 10003  Transmeter :    x0td14p801              pressure
 cc  Equation : 10004  Transmeter :    x0td15t001           temperature
 cc  Equation : 10005  Transmeter :    x0td15t501           temperature
 cc  Equation : 10006  Transmeter :    x0td15p501              pressure
 cc  Equation : 10007  Transmeter :    x0td15p502              pressure
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ll,ii;
 double xx,f_1,f_2,f_3,f_4,f_p;
 static double eps=0.001,kf0=0.0,kf1=1.0,kf2=2.0,kfp35=0.35,dnorm=1000.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001  Transmeter: 1 x0td21t101  temperature
 cc                        Placed in node:# 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,kf1-sidtt_4/(kfp35*(yxx0td21t101ine+eps)));
 f_2=sitfipnt_4(3);
 ystranb3c(20,ygx0td21t101,&ed:ass00,&yxx0td21t101,&ssxx0td21t101,&yxx0td21t101min,&yxx0td21t101max,
   &f_2,&yxx0td21t101shi,&yxx0td21t101kf,yxx0td21t101klm,&f_1,&yxx0td21t101noi,
   &yxx0td21t101old,&yp_clf(1,1),&ypxclf(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002  Transmeter: 2 x0td14p802  pressure
 cc                        Placed in node:# 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,kf1-sidtt_4/(kfp35*(yxx0td14p802ine+eps)));
 f_2=sippnt_4(8);
 ystranb3c(20,ygx0td14p802,&k:true,&yxx0td14p802,&ssxx0td14p802,&yxx0td14p802min,&yxx0td14p802max,
   &f_2,&yxx0td14p802shi,&yxx0td14p802kf,yxx0td14p802klm,&f_1,&yxx0td14p802noi,
   &yxx0td14p802old,&yp_clf(1,1),&ypxclf(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003  Transmeter: 3 x0td14p801  pressure
 cc                        Placed in node:# 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,kf1-sidtt_4/(kfp35*(yxx0td14p801ine+eps)));
 f_2=sippnt_4(9);
 ystranb3c(20,ygx0td14p801,&k:true,&yxx0td14p801,&ssxx0td14p801,&yxx0td14p801min,&yxx0td14p801max,
   &f_2,&yxx0td14p801shi,&yxx0td14p801kf,yxx0td14p801klm,&f_1,&yxx0td14p801noi,
   &yxx0td14p801old,&yp_clf(1,1),&ypxclf(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004  Transmeter: 4 x0td15t001  temperature
 cc                        Placed in node:# 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,kf1-sidtt_4/(kfp35*(yxx0td15t001ine+eps)));
 f_2=sitfipnt_4(12);
 ystranb3c(20,ygx0td15t001,&k:true,&yxx0td15t001,&ssxx0td15t001,&yxx0td15t001min,&yxx0td15t001max,
   &f_2,&yxx0td15t001shi,&yxx0td15t001kf,yxx0td15t001klm,&f_1,&yxx0td15t001noi,
   &yxx0td15t001old,&yp_clf(1,1),&ypxclf(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005  Transmeter: 5 x0td15t501  temperature
 cc                        Placed in node:# 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,kf1-sidtt_4/(kfp35*(yxx0td15t501ine+eps)));
 f_2=sitfipnt_4(12);
 ystranb3c(20,ygx0td15t501,&k:true,&yxx0td15t501,&ssxx0td15t501,&yxx0td15t501min,&yxx0td15t501max,
   &f_2,&yxx0td15t501shi,&yxx0td15t501kf,yxx0td15t501klm,&f_1,&yxx0td15t501noi,
   &yxx0td15t501old,&yp_clf(1,1),&ypxclf(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006  Transmeter: 6 x0td15p501  pressure
 cc                        Placed in node:# 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,kf1-sidtt_4/(kfp35*(yxx0td15p501ine+eps)));
 f_2=sippnt_4(12);
 ystranb3c(20,ygx0td15p501,&k:true,&yxx0td15p501,&ssxx0td15p501,&yxx0td15p501min,&yxx0td15p501max,
   &f_2,&yxx0td15p501shi,&yxx0td15p501kf,yxx0td15p501klm,&f_1,&yxx0td15p501noi,
   &yxx0td15p501old,&yp_clf(1,1),&ypxclf(1,1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007  Transmeter: 7 x0td15p502  pressure
 cc                        Placed in node:# 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=fmax(kf0,kf1-sidtt_4/(kfp35*(yxx0td15p502ine+eps)));
 f_2=sippnt_4(12);
 ystranb3c(20,ygx0td15p502,&k:true,&yxx0td15p502,&ssxx0td15p502,&yxx0td15p502min,&yxx0td15p502max,
   &f_2,&yxx0td15p502shi,&yxx0td15p502kf,yxx0td15p502klm,&f_1,&yxx0td15p502noi,
   &yxx0td15p502old,&yp_clf(1,1),&ypxclf(1,1));
}
//****************************************************
static void ystranb3c(int dim,int ypg,char *power,double *pmet,double *pmetss,
   double *pmin,double *pmax,double *pcal,double *dpcal,double *kpcal,int klim,
   double *kiner,double *knoise,double *pmeto,char *yp_clf,float *ypxclf)
{
 double f_1;
 static double kf1=1.0,kf2=2.0;
 f_1=((*pcal)+(*dpcal))*(*kpcal)*(kf1-(*knoise)*(kf2*rand()/(double)RAND_MAX-kf1));
 (*pmet)=fmin((*pmax),fmax(f_1+(*kiner)*((*pmet)-f_1),(*pmin)));
 if(*power) {
  if(ypg>0) {
   if(yp_clf[dim*(ypg-1)])   (*pmetss)=fmin((*pmax),fmax((*pmet)+(double)ypxclf[dim*(ypg-1)],(*pmin)));
   if(yp_clf[dim*(ypg-1)+1]) (*pmetss)=fmin((*pmax),fmax((*pmet)-(double)ypxclf[dim*(ypg-1)+1],(*pmin)));
   if(yp_clf[dim*(ypg-1)+2]) (*pmetss)=(*pmeto);
   if(yp_clf[dim*(ypg-1)+3]) (*pmetss)=fmin((*pmax),fmax((double)ypxclf[dim*(ypg-1)+3],(*pmin)));
   if(yp_clf[dim*(ypg-1)+4]) (*pmetss)=(*pmin)-0.25*((*pmax)-(*pmin));
  }
  else {
   (*pmetss)=(*pmet);
   (*pmeto)=(*pmetss);
  }
 }
 else {
  if(klim>0) {
   (*pmet)=(*pmax);
   (*pmetss)=(*pmax);
  }
  else {
   (*pmet)=(*pmin);
   (*pmetss)=(*pmin);
  }
 }
}
//****************************************************
static void ystranb4c(int dim,int ypg,char *pmet,char *pmetss,char *yp_clf)
{
 if(ypg>0) {
  if(yp_clf[dim*(ypg-1)])  (*pmet)=1;
  if(yp_clf[dim*(ypg-1)+1])(*pmet)=0;
 }
 (*pmetss)=(*pmet);
}

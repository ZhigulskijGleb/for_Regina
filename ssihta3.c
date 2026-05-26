/*program ssihta3 */
/*module ysirtt1c */
/*module ysirt41c */
/*module yswas4c */
/*module yshout10c */
/*module ysfcond6c */
/*module yshext9c */
/*module yshexs9c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihta3.h"
/*global sidtt_3 */
/*global siqshpnt_3 */
/*global sidipnt_3 */
/*global sifipnt_3 */
/*global sixpnt_3 */
/*global sidlpnt_3 */
/*global sitlpnt_3 */
/*global sitvgpnt_3 */
/*global sitpnts_3 */
/*global sifinpnt_3 */
/*global sidlpnt_t_3 */
/*global sidvgpnt_t_3 */
/*global sicplpnt_3 */
/*global sicpvgpnt_3 */
/*global sicppnt_3 */
/*global sispp_3 */
/*global simpnt_3 */
/*global sippnt_3 */
/*global sidpnt_3 */
/*global sitpntsp_3 */
/*global sicsgaspnt_3 */
/*global sitpnt_3 */
/*global sifpntpnt1_3 */
/*global sifpntpnt2_3 */
/*global sihpnt_3 */
/*global silmpp_3 */
/*global sicgaspnt_3 */
/*global sipgaspnt_3 */
/*global sicxvgpnt_3 */
/*global sicxlpnt_3 */
/*global sidipp_3 */
/*global sihlpnt_3 */
/*global sihvgpnt_3 */
/*global sifpp1_3 */
/*global sifpp2_3 */
/*global siy18pnt_3 */
/*global sirvpnt_3 */
/*global sicsxlpnt_3 */
/*global sich1t8l_3 */
/*global sich1t8tin_3 */
/*global sich1t8fin_3 */
/*global sich1t8alfc_3 */
/*global sich1t8dt_3 */
/*global sich1t8s_3 */
/*global sivh1t8qo_3 */
/*global sivh1t8qa_3 */
/*global sivh1t8toa_3 */
/*global sich1t8type_3 */
/*global sivh1t8tino_3 */
/*global sivh1t8too_3 */
/*global sivh1t8tmo_3 */
/*global sivh1t8tma_3 */
/*global sich1t8alf_3 */
/*global sivh1t8dm_3 */
/*global swwx0tj11w001_1 */
/*global swtox0tj11w001_1 */
/*global swtpnt_1 */
/*global swcpvgpnt_1 */
/*global swcplpnt_1 */
/*global swxpnt_1 */
/*global swfipnt_1 */
/*global swdpnt_1 */
/*global swcsgaspnt_1 */
/*global swlmpp_1 */
/*global swfpntpnt1_1 */
/*global swfpntpnt2_1 */
/*global swspp_1 */
/*global sich2t8l_3 */
/*global sich2t8tin_3 */
/*global sich2t8fin_3 */
/*global sich2t8alfc_3 */
/*global sich2t8dt_3 */
/*global sich2t8s_3 */
/*global sivh2t8qo_3 */
/*global sivh2t8qa_3 */
/*global sivh2t8toa_3 */
/*global sich2t8type_3 */
/*global sivh2t8tino_3 */
/*global sivh2t8too_3 */
/*global sivh2t8tmo_3 */
/*global sivh2t8tma_3 */
/*global sich2t8alf_3 */
/*global sivh2t8dm_3 */
/*global swwx0tj21w001_1 */
/*global swtox0tj21w001_1 */
/*global sich3t8l_3 */
/*global sich3t8tin_3 */
/*global sich3t8fin_3 */
/*global sich3t8alfc_3 */
/*global sich3t8dt_3 */
/*global sich3t8s_3 */
/*global sivh3t8qo_3 */
/*global sivh3t8qa_3 */
/*global sivh3t8toa_3 */
/*global sich3t8type_3 */
/*global sivh3t8tino_3 */
/*global sivh3t8too_3 */
/*global sivh3t8tmo_3 */
/*global sivh3t8tma_3 */
/*global sich3t8alf_3 */
/*global sivh3t8dm_3 */
/*global swwx0tj31w001_1 */
/*global swtox0tj31w001_1 */
static void ysheat5c(double *,double *,double *,double *,
   double *,double *,double *,double *,double *,double *,
   double *,double *,double *,double *,double *,double *,
   double *,double *,double *,double *,double *,double *,
   double *,double *,int,double *);
 void ssihta3(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,
  double *y1cxvg8,double *agmhvg8,double *agmhl8,double *agmg8,double *agcxl8,double *agcxvg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of heat exchangers in scheme
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001  Heat Exchanger number: 1 type 8
 cc  Equation : 10002  Heat Exchanger number: 2 type 8
 cc  Equation : 10003  Heat Exchanger number: 3 type 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/

 int i_in,ll;
 static double kf0=0.0,kf1=1.0,kf2=2.0,eps=1.e-8;
 double xx,f_p21,f_p22,f_3,f_33,f_34,f_35,f_36,f_1,f_51,f_52,f_53,f_54,f_55,
  f_6,f_5,f_7,f_2,f_11,f_13,tmpgas[3],tmpimp[6];

 static double rgas[3]={
 259.4,296.4,4150.0};
 static int igas[3]={0,1,2};
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001  Heat Exchanger number: 1 type 8
 cc          Heater name: x0tj11w001
 cc  Alien task: sw_1 line: 174, node in: 131, out: 109
 cc    Shell side:  line: 13  node in: 13 out: 14
 cc    Heat Exchanger is one phase
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sich1t8type_3=fmin(kf1,fmax(sich1t8type_3,kf0));
 sich1t8fin_3=swfpntpnt1_1(174)-swfpntpnt2_1(174);
 if(swfpntpnt1_1(174)+swfpntpnt2_1(174)>=kf0) {
  i_in=131;
  f_6=sich1t8type_3;
 }
 else {
  i_in=109;
  f_6=kf1-sich1t8type_3;
 }
 sich1t8tin_3=swtpnt_1(i_in);
 if(sifpntpnt1_3(13)+sifpntpnt2_3(13)>=kf0) {
  sivh1t8tino_3=sitpnt_3(13);
  ysheat5c(&sich1t8fin_3,&sifpntpnt1_3(13),&sich1t8alf_3,&sich1t8s_3,
    &sich1t8tin_3,&sivh1t8tino_3,&sivh1t8toa_3,&sivh1t8too_3,&sivh1t8tma_3,
    &sivh1t8tmo_3,&sich1t8dt_3,&sidipp_3(13),&sich1t8l_3,&sispp_3(13),
    &swxpnt_1(i_in),&sixpnt_3(13),&swfipnt_1(i_in),&sifipnt_3(13),&swcsgaspnt_1(i_in),
    &sicsgaspnt_3(13),&swcpvgpnt_1(i_in),&sicpvgpnt_3(13),&f_6,&sivh1t8qo_3,1,&silmpp_3(13));
  yshout10c(207,3,12,&sicgaspnt_3(1,1),&sipgaspnt_3(1,1),&sicsgaspnt_3(13),&sivh1t8too_3,
    &sitpntsp_3(13),&sitpnts_3(13),&sippnt_3(13),&f_p22,&f_p21);
  y1mhvg8[13]+=sifpp1_3(13,1)*(f_p21-sihvgpnt_3(13));
  y1mhl8[13] +=sifpp1_3(13,2)*(f_p22-sihlpnt_3(13));
 }
 else {
  sivh1t8tino_3=sitpnt_3(14);
  f_3=-sifpntpnt2_3(13);
  f_6=kf1-f_6;
  ysheat5c(&sich1t8fin_3,&f_3,&sich1t8alf_3,&sich1t8s_3,
    &sich1t8tin_3,&sivh1t8tino_3,&sivh1t8toa_3,&sivh1t8too_3,&sivh1t8tma_3,
    &sivh1t8tmo_3,&sich1t8dt_3,&sidipp_3(13),&sich1t8l_3,&sispp_3(13),
    &swxpnt_1(i_in),&sixpnt_3(14),&swfipnt_1(i_in),&sifipnt_3(14),&swcsgaspnt_1(i_in),
    &sicsgaspnt_3(14),&swcpvgpnt_1(i_in),&sicpvgpnt_3(14),&f_6,&sivh1t8qo_3,1,&silmpp_3(13));
  yshout10c(207,3,13,&sicgaspnt_3(1,1),&sipgaspnt_3(1,1),&sicsgaspnt_3(14),&sivh1t8too_3,
    &sitpntsp_3(14),&sitpnts_3(14),&sippnt_3(14),&f_p22,&f_p21);
  y1mhvg8[12]-=sifpp2_3(13,1)*(f_p21-sihvgpnt_3(14));
  y1mhl8[12] -=sifpp2_3(13,2)*(f_p22-sihlpnt_3(14));
 }
 sich1t8alf_3*=sich1t8alfc_3;
 swwx0tj11w001_1=-sivh1t8qo_3;
 swtox0tj11w001_1=sivh1t8toa_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002  Heat Exchanger number: 2 type 8
 cc          Heater name: x0tj21w001
 cc  Alien task: sw_1 line: 103, node in: 130, out: 69
 cc    Shell side:  line: 93  node in: 79 out: 82
 cc    Heat Exchanger is one phase
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sich2t8type_3=fmin(kf1,fmax(sich2t8type_3,kf0));
 sich2t8fin_3=swfpntpnt1_1(103)-swfpntpnt2_1(103);
 if(swfpntpnt1_1(103)+swfpntpnt2_1(103)>=kf0) {
  i_in=130;
  f_6=sich2t8type_3;
 }
 else {
  i_in=69;
  f_6=kf1-sich2t8type_3;
 }
 sich2t8tin_3=swtpnt_1(i_in);
 if(sifpntpnt1_3(93)+sifpntpnt2_3(93)>=kf0) {
  sivh2t8tino_3=sitpnt_3(79);
  ysheat5c(&sich2t8fin_3,&sifpntpnt1_3(93),&sich2t8alf_3,&sich2t8s_3,
    &sich2t8tin_3,&sivh2t8tino_3,&sivh2t8toa_3,&sivh2t8too_3,&sivh2t8tma_3,
    &sivh2t8tmo_3,&sich2t8dt_3,&sidipp_3(93),&sich2t8l_3,&sispp_3(93),
    &swxpnt_1(i_in),&sixpnt_3(79),&swfipnt_1(i_in),&sifipnt_3(79),&swcsgaspnt_1(i_in),
    &sicsgaspnt_3(79),&swcpvgpnt_1(i_in),&sicpvgpnt_3(79),&f_6,&sivh2t8qo_3,1,&silmpp_3(93));
  yshout10c(207,3,78,&sicgaspnt_3(1,1),&sipgaspnt_3(1,1),&sicsgaspnt_3(79),&sivh2t8too_3,
    &sitpntsp_3(79),&sitpnts_3(79),&sippnt_3(79),&f_p22,&f_p21);
  y1mhvg8[81]+=sifpp1_3(93,1)*(f_p21-sihvgpnt_3(79));
  y1mhl8[81] +=sifpp1_3(93,2)*(f_p22-sihlpnt_3(79));
 }
 else {
  sivh2t8tino_3=sitpnt_3(82);
  f_3=-sifpntpnt2_3(93);
  f_6=kf1-f_6;
  ysheat5c(&sich2t8fin_3,&f_3,&sich2t8alf_3,&sich2t8s_3,
    &sich2t8tin_3,&sivh2t8tino_3,&sivh2t8toa_3,&sivh2t8too_3,&sivh2t8tma_3,
    &sivh2t8tmo_3,&sich2t8dt_3,&sidipp_3(93),&sich2t8l_3,&sispp_3(93),
    &swxpnt_1(i_in),&sixpnt_3(82),&swfipnt_1(i_in),&sifipnt_3(82),&swcsgaspnt_1(i_in),
    &sicsgaspnt_3(82),&swcpvgpnt_1(i_in),&sicpvgpnt_3(82),&f_6,&sivh2t8qo_3,1,&silmpp_3(93));
  yshout10c(207,3,81,&sicgaspnt_3(1,1),&sipgaspnt_3(1,1),&sicsgaspnt_3(82),&sivh2t8too_3,
    &sitpntsp_3(82),&sitpnts_3(82),&sippnt_3(82),&f_p22,&f_p21);
  y1mhvg8[78]-=sifpp2_3(93,1)*(f_p21-sihvgpnt_3(82));
  y1mhl8[78] -=sifpp2_3(93,2)*(f_p22-sihlpnt_3(82));
 }
 sich2t8alf_3*=sich2t8alfc_3;
 swwx0tj21w001_1=-sivh2t8qo_3;
 swtox0tj21w001_1=sivh2t8toa_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003  Heat Exchanger number: 3 type 8
 cc          Heater name: x0tj31w001
 cc  Alien task: sw_1 line: 59, node in: 8, out: 41
 cc    Shell side:  line: 148  node in: 128 out: 130
 cc    Heat Exchanger is one phase
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sich3t8type_3=fmin(kf1,fmax(sich3t8type_3,kf0));
 sich3t8fin_3=swfpntpnt1_1(59)-swfpntpnt2_1(59);
 if(swfpntpnt1_1(59)+swfpntpnt2_1(59)>=kf0) {
  i_in=8;
  f_6=sich3t8type_3;
 }
 else {
  i_in=41;
  f_6=kf1-sich3t8type_3;
 }
 sich3t8tin_3=swtpnt_1(i_in);
 if(sifpntpnt1_3(148)+sifpntpnt2_3(148)>=kf0) {
  sivh3t8tino_3=sitpnt_3(128);
  ysheat5c(&sich3t8fin_3,&sifpntpnt1_3(148),&sich3t8alf_3,&sich3t8s_3,
    &sich3t8tin_3,&sivh3t8tino_3,&sivh3t8toa_3,&sivh3t8too_3,&sivh3t8tma_3,
    &sivh3t8tmo_3,&sich3t8dt_3,&sidipp_3(148),&sich3t8l_3,&sispp_3(148),
    &swxpnt_1(i_in),&sixpnt_3(128),&swfipnt_1(i_in),&sifipnt_3(128),&swcsgaspnt_1(i_in),
    &sicsgaspnt_3(128),&swcpvgpnt_1(i_in),&sicpvgpnt_3(128),&f_6,&sivh3t8qo_3,1,&silmpp_3(148));
  yshout10c(207,3,127,&sicgaspnt_3(1,1),&sipgaspnt_3(1,1),&sicsgaspnt_3(128),&sivh3t8too_3,
    &sitpntsp_3(128),&sitpnts_3(128),&sippnt_3(128),&f_p22,&f_p21);
  y1mhvg8[129]+=sifpp1_3(148,1)*(f_p21-sihvgpnt_3(128));
  y1mhl8[129] +=sifpp1_3(148,2)*(f_p22-sihlpnt_3(128));
 }
 else {
  sivh3t8tino_3=sitpnt_3(130);
  f_3=-sifpntpnt2_3(148);
  f_6=kf1-f_6;
  ysheat5c(&sich3t8fin_3,&f_3,&sich3t8alf_3,&sich3t8s_3,
    &sich3t8tin_3,&sivh3t8tino_3,&sivh3t8toa_3,&sivh3t8too_3,&sivh3t8tma_3,
    &sivh3t8tmo_3,&sich3t8dt_3,&sidipp_3(148),&sich3t8l_3,&sispp_3(148),
    &swxpnt_1(i_in),&sixpnt_3(130),&swfipnt_1(i_in),&sifipnt_3(130),&swcsgaspnt_1(i_in),
    &sicsgaspnt_3(130),&swcpvgpnt_1(i_in),&sicpvgpnt_3(130),&f_6,&sivh3t8qo_3,1,&silmpp_3(148));
  yshout10c(207,3,129,&sicgaspnt_3(1,1),&sipgaspnt_3(1,1),&sicsgaspnt_3(130),&sivh3t8too_3,
    &sitpntsp_3(130),&sitpnts_3(130),&sippnt_3(130),&f_p22,&f_p21);
  y1mhvg8[127]-=sifpp2_3(148,1)*(f_p21-sihvgpnt_3(130));
  y1mhl8[127] -=sifpp2_3(148,2)*(f_p22-sihlpnt_3(130));
 }
 sich3t8alf_3*=sich3t8alfc_3;
 swwx0tj31w001_1=-sivh3t8qo_3;
 swtox0tj31w001_1=sivh3t8toa_3;
}
//****************************************************
static void ysheat5c(double *gch1,double *gch2,double *alfh,double *s_htr,double *t10,
    double *t20,double *t1v,double *t2v,double *t1mid,double *t2mid,double *di1,
    double *di2,double *lhex,double *spp2,double *xin1,double *xin2,double *fi1,
    double *fi2,double *csgas1,double *csgas2,double *cpvg1,double *cpvg2,
    double *kt,double *qch,int ialf,double *lambm)
{
 int ll1,ll2;
 double akt,c1,c2,ccc,ae,xx1,xx2,cpl1,cpl2,jch1,jch2,amu,alamb,alf1,alf2,cp1,
 	    cp2,ae1,f_1;
 static double kf1=1.0,kf4=4.0,kf2=2.0,kfp001=0.001,kfp05=0.05,eps=1.0e-6,
 	           kf10=10.0,muair=1.8e-5,lambair=0.025,kfp023=0.023,kfp4=0.4;
 ysirtt1c(t1mid,&chkts[0],knsv,&ll1,&xx1);
 cpl1=yswas4c(&chkcpl[0],ll1,&xx1);
 ysirtt1c(t2mid,&chkts[0],knsv,&ll2,&xx2);
 cpl2=yswas4c(&chkcpl[0],ll2,&xx2);
 akt=(*s_htr)*(*alfh);
 cp1=cpl1*(kf1-(*xin1))+(*cpvg1)*(*xin1);
 cp2=cpl2*(kf1-(*xin2))+(*cpvg2)*(*xin2);
 c1=((*gch1)+eps)*cp1;
 c2=((*gch2)+eps)*cp2;
 ccc=c1/c2;
 if((*kt)<kfp001) {
  ae=exp(-fmin(akt*(kf1+ccc)/c1,kf10));
  (*qch)=c1*(kf1-ae)/(kf1+ccc)*((*t10)-(*t20));
 }
 else {
  ae1=akt*(kf1-ccc)/c1;
  if(fabs(ae1)>=kfp001) {
   ae=exp(-fmin(kf10,fmax(ae1,-kf10)));
   (*qch)=c1*(kf1-ae)/(kf1-ccc*ae)*((*t10)-(*t20));
  }
  else (*qch)=c1*akt/(c1+ccc*akt)*((*t10)-(*t20));
 }
 (*t1v)=(*t10)-(*qch)/c1;
 (*t2v)=(*t20)+(*qch)/c2;
 (*t1mid)=((*t10)+(*t1v))/kf2;
 (*t2mid)=((*t20)+(*t2v))/kf2;
 if(ialf==1) {
  jch1=kf4*(*gch1)*(*lhex)/((*s_htr)*(*di1));
  amu=yswas4c(&chkmuvs[0],ll1,&xx1)*(kf1-(*csgas1))+muair*(*csgas1);
  alamb=yswas4c(&chklambdavs[0],ll1,&xx1)*(kf1-(*csgas1))+lambair*(*csgas1);
  amu=yswas4c(&chkmuls[0],ll1,&xx1)*(kf1-(*fi1))+amu*(*fi1);
  alamb=yswas4c(&chklambdals[0],ll1,&xx1)*(kf1-(*fi1))+alamb*(*fi1);
  f_1=alamb/(*di1);
  alf1=fmax(kf2*f_1,kfp023*f_1*pow(jch1*(*di1)*jch1*(*di1)*cp1/(amu*alamb),kfp4));
  jch2=(*gch2)/(*spp2);
  //muair=1.71e-5*pow((*t2mid)/chkts1,0.792);
  amu=yswas4c(&chkmuvs[0],ll2,&xx2)*(kf1-(*csgas2))+muair*(*csgas2);
  alamb=yswas4c(&chklambdavs[0],ll2,&xx2)*(kf1-(*csgas2))+lambair*(*csgas2);
  amu=yswas4c(&chkmuls[0],ll2,&xx2)*(kf1-(*fi2))+amu*(*fi2);
  alamb=yswas4c(&chklambdals[0],ll2,&xx2)*(kf1-(*fi2))+alamb*(*fi2);
  f_1=alamb/(*di2);
  alf2=fmax(kf2*f_1,kfp023*f_1*pow(jch2*(*di2)*jch2*(*di2)*cp2/(amu*alamb),kfp4));
  (*alfh)=kf1/(kf1/alf1+kf1/alf2+kfp05*(*di1)/(*lambm));
 }
}

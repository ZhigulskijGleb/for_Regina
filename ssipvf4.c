/*program ssipvf4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipvf4.h"
/*module ysfcond6c */
/*module yspflowp1c */
/*global sidtt_4 */
/*global sipflowpv_4 */
/*global sipartpv_4 */
/*global sipflowpvv_4 */
/*global sidipv_4 */
/*global siypv_4 */
/*global sispv_4 */
/*global sikdpv_4 */
/*global sizpnt_4 */
/*global sixfpnt_4 */
/*global sifipnt_4 */
/*global sidipnt_4 */
/*global sidlpnt_4 */
/*global sidpnt_4 */
/*global sidvgpnt_4 */
/*global sippnt_4 */
/*global sipvpnt_4 */
/*global sitvgpnt_4 */
/*global sizpv_4 */
/*global sifipv_4 */
/*global siznode_4 */
/*global sifpv_4 */
/*global siksipv_4 */
/*global sivlvpv_4 */
/*global sidpv_4 */
/*global siwsoundpnt_4 */
/*global sidfpv_4 */
/*global sidfpv_fi_4 */
/*global sidfvp_fi_4 */
/*global sifvp_4 */
/*global sidfvp_4 */
/*global sifvolpnt_4 */
/*global sifvolpntliq_4 */
/*global sifpntvol_4 */
/*global sislippt_4 */
/*global sikcond_4 */
/*global sicsgasvol_4 */
/*global siyvp_4 */
/*global sizvol_4 */
/*global sikdvp_4 */
/*global silvolne_4 */
/*global siztank_4 */
/*global sifivgvol_4 */
/*global sixfvol_4 */
/*global sidlvol_4 */
/*global sidvgvol_4 */
/*global sifivp_4 */
/*global sidvp_4 */
/*global sipcpv_4 */
/*global sipvhp_4 */
/*global sitlvolne_4 */
/*global sitvolsp_4 */
/*global siqshpvol_4 */
/*global sivvol_4 */
/*global sipvol_4 */
/*global siwsoundvol_4 */
/*global sidlvolne_4 */
/*global sisvolne_4 */
/*global sicsgaspnt_4 */
/*global sikdisppv_4 */
/*global sifilvolne_4 */
/*global sirvgasvol_4 */
/*global simvgvol_4 */
static void ysypvfc(int,int,int,int,int,int,int,int,int,int,
    int,int,int,int,int,int,int,int,int,int,int,int,int,int,
   double *,double *,double *,double *,double *,double *,
   double *,double *,double *,double *,double *,double *);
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
 void ssipvf4(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows, ejectors, pumps for lines: node - tank
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_99,f_83,f_85,f_25,f_35,f_69,f_61,f_1,f_2,f_3,f_54,
        f_36,f_50,f_39,f_38,f_44,f_45,f_pp,f_70,f_71,f_dej;
 static double kf1=1.0,kf0=0.0,eps=1.e-8,kf2=2.0,kfp01=0.01;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10001 Line node - tank: 1 node: 65 tank: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipvhp_4(1)=fmax(kf0,fmin(kf1,(siyvp_4(1)+sikdvp_4(1)-silvolne_4(1))/sikdvp_4(1)));
 f_3=silvolne_4(1)-siyvp_4(1);
 sipcpv_4(1)=ysfcond6c(&sifpv_4(1,3),&sippnt_4(65),&sipvpnt_4(65),&sitvgpnt_4(65),&sidvgpnt_4(65),
   &sitlvolne_4(1),&sitvolsp_4(1),&f_3,&siqshpvol_4(1),&sivvol_4(1),&siztank_4(1),&sipvol_4(1),&sikcond_4);
 sispv_4(1)=chkpi4*sidipv_4(1)*sidipv_4(1);
 yspflowp1c(&sipvol_4(1),&sifivgvol_4(1),&sixfvol_4(1),&sidlvol_4(1),&sidvgvol_4(1),&siztank_4(1),
  &siyvp_4(1),&sikdvp_4(1),&sifivp_4(1),&sidvp_4(1),&f_1,&sipflowpv_4(1,3));
 sipflowpv_4(1,3)-=chkg*sidvp_4(1)*sikdvp_4(1)*(kf1-sipvhp_4(1));
 sipflowpv_4(1,4)=sipflowpv_4(1,3)+chkg*sidlvolne_4(1)*fmax(kf0,silvolne_4(1)-siyvp_4(1));
 sizpv_4(1)=sizpnt_4(65)+siypv_4(1)-sizvol_4(1)-siyvp_4(1);
 f_38=sikdpv_4(1)*(kf1-sipvhp_4(1));
 yspflowp1c(&sippnt_4(65),&sifipnt_4(65),&sixfpnt_4(65),&sidlpnt_4(65),&sidvgpnt_4(65),&siznode_4(65),
  &siypv_4(1),&sikdpv_4(1),&sifipv_4(1),&sidpv_4(1),&sipflowpv_4(1,2),&sipflowpvv_4(1,2));
 sipflowpv_4(1,1)=sipflowpv_4(1,2)-sidpv_4(1)*f_38*chkg;
 sipflowpvv_4(1,1)=sipflowpvv_4(1,2)-sidvgpnt_4(65)*f_38*chkg;
 f_54=sivlvpv_4(1)*sivlvpv_4(1)*siksipv_4(1)*siksipv_4(1);
 f_1=sivvol_4(1)/(sisvolne_4(1)+kfp01);
 yspvfngc(0,6,&sipflowpvv_4(1,1),&f_54,&sipflowpv_4(1,1),&siwsoundpnt_4(65,2),&siwsoundvol_4(1,2),
  &sidvgpnt_4(65),&sidvgvol_4(1),&sidlpnt_4(65),&sidlvol_4(1),&sidpv_4(1),&sidvp_4(1),
  &sifipv_4(1),&sifivp_4(1),&sizpv_4(1),&sispv_4(1),&sidlvolne_4(1),&silvolne_4(1),&siyvp_4(1),
  &f_1,&sipvhp_4(1),&sislippt_4,&sidtt_4,&sipartpv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),
  &sidfvp_4(1,1),&sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&sifipnt_4(65),&sifivgvol_4(1),&kf1,&kf1);
 f_50=(kf1-sicsgaspnt_4(65))*sipcpv_4(1)+sicsgaspnt_4(65);
 ysypvfc(0,6,433,921,479,480,967,968,982,64,136,
  70,142,144,429,431,477,474,917,919,965,962,979,976,&f_50,
  y1m8,agm8,&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),&sidfpv_fi_4(1,1),
  &sidfvp_fi_4(1,1),&sikdisppv_4(1),&sifivgvol_4(1),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10002 Line node - tank: 2 node: 66 tank: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipvhp_4(2)=fmax(kf0,fmin(kf1,(siyvp_4(2)+sikdvp_4(2)-silvolne_4(1))/sikdvp_4(2)));
 f_3=silvolne_4(1)-siyvp_4(2);
 sipcpv_4(2)=ysfcond6c(&sifpv_4(2,3),&sippnt_4(66),&sipvpnt_4(66),&sitvgpnt_4(66),&sidvgpnt_4(66),
   &sitlvolne_4(1),&sitvolsp_4(1),&f_3,&siqshpvol_4(1),&sivvol_4(1),&siztank_4(1),&sipvol_4(1),&sikcond_4);
 sispv_4(2)=chkpi4*sidipv_4(2)*sidipv_4(2);
 yspflowp1c(&sipvol_4(1),&sifivgvol_4(1),&sixfvol_4(1),&sidlvol_4(1),&sidvgvol_4(1),&siztank_4(1),
  &siyvp_4(2),&sikdvp_4(2),&sifivp_4(2),&sidvp_4(2),&f_1,&sipflowpv_4(2,3));
 sipflowpv_4(2,3)-=chkg*sidvp_4(2)*sikdvp_4(2)*(kf1-sipvhp_4(2));
 sipflowpv_4(2,4)=sipflowpv_4(2,3)+chkg*sidlvolne_4(1)*fmax(kf0,silvolne_4(1)-siyvp_4(2));
 sizpv_4(2)=sizpnt_4(66)+siypv_4(2)-sizvol_4(1)-siyvp_4(2);
 f_38=sikdpv_4(2)*(kf1-sipvhp_4(2));
 yspflowp1c(&sippnt_4(66),&sifipnt_4(66),&sixfpnt_4(66),&sidlpnt_4(66),&sidvgpnt_4(66),&siznode_4(66),
  &siypv_4(2),&sikdpv_4(2),&sifipv_4(2),&sidpv_4(2),&sipflowpv_4(2,2),&sipflowpvv_4(2,2));
 sipflowpv_4(2,1)=sipflowpv_4(2,2)-sidpv_4(2)*f_38*chkg;
 sipflowpvv_4(2,1)=sipflowpvv_4(2,2)-sidvgpnt_4(66)*f_38*chkg;
 f_54=sivlvpv_4(2)*sivlvpv_4(2)*siksipv_4(2)*siksipv_4(2);
 f_1=sivvol_4(1)/(sisvolne_4(1)+kfp01);
 yspvfngc(1,6,&sipflowpvv_4(1,1),&f_54,&sipflowpv_4(1,1),&siwsoundpnt_4(66,2),&siwsoundvol_4(1,2),
  &sidvgpnt_4(66),&sidvgvol_4(1),&sidlpnt_4(66),&sidlvol_4(1),&sidpv_4(2),&sidvp_4(2),
  &sifipv_4(2),&sifivp_4(2),&sizpv_4(2),&sispv_4(2),&sidlvolne_4(1),&silvolne_4(1),&siyvp_4(2),
  &f_1,&sipvhp_4(2),&sislippt_4,&sidtt_4,&sipartpv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),
  &sidfvp_4(1,1),&sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&sifipnt_4(66),&sifivgvol_4(1),&kf1,&kf1);
 f_50=(kf1-sicsgaspnt_4(66))*sipcpv_4(2)+sicsgaspnt_4(66);
 ysypvfc(1,6,442,930,479,480,967,968,982,65,137,
  70,142,144,437,439,477,475,925,927,965,963,979,977,&f_50,
  y1m8,agm8,&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),&sidfpv_fi_4(1,1),
  &sidfvp_fi_4(1,1),&sikdisppv_4(2),&sifivgvol_4(1),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10003 Line node - tank: 3 node: 67 tank: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipvhp_4(3)=fmax(kf0,fmin(kf1,(siyvp_4(3)+sikdvp_4(3)-silvolne_4(1))/sikdvp_4(3)));
 f_3=silvolne_4(1)-siyvp_4(3);
 sipcpv_4(3)=ysfcond6c(&sifpv_4(3,3),&sippnt_4(67),&sipvpnt_4(67),&sitvgpnt_4(67),&sidvgpnt_4(67),
   &sitlvolne_4(1),&sitvolsp_4(1),&f_3,&siqshpvol_4(1),&sivvol_4(1),&siztank_4(1),&sipvol_4(1),&sikcond_4);
 sispv_4(3)=chkpi4*sidipv_4(3)*sidipv_4(3);
 yspflowp1c(&sipvol_4(1),&sifivgvol_4(1),&sixfvol_4(1),&sidlvol_4(1),&sidvgvol_4(1),&siztank_4(1),
  &siyvp_4(3),&sikdvp_4(3),&sifivp_4(3),&sidvp_4(3),&f_1,&sipflowpv_4(3,3));
 sipflowpv_4(3,3)-=chkg*sidvp_4(3)*sikdvp_4(3)*(kf1-sipvhp_4(3));
 sipflowpv_4(3,4)=sipflowpv_4(3,3)+chkg*sidlvolne_4(1)*fmax(kf0,silvolne_4(1)-siyvp_4(3));
 sizpv_4(3)=sizpnt_4(67)+siypv_4(3)-sizvol_4(1)-siyvp_4(3);
 f_38=sikdpv_4(3)*(kf1-sipvhp_4(3));
 yspflowp1c(&sippnt_4(67),&sifipnt_4(67),&sixfpnt_4(67),&sidlpnt_4(67),&sidvgpnt_4(67),&siznode_4(67),
  &siypv_4(3),&sikdpv_4(3),&sifipv_4(3),&sidpv_4(3),&sipflowpv_4(3,2),&sipflowpvv_4(3,2));
 sipflowpv_4(3,1)=sipflowpv_4(3,2)-sidpv_4(3)*f_38*chkg;
 sipflowpvv_4(3,1)=sipflowpvv_4(3,2)-sidvgpnt_4(67)*f_38*chkg;
 f_54=sivlvpv_4(3)*sivlvpv_4(3)*siksipv_4(3)*siksipv_4(3);
 f_1=sivvol_4(1)/(sisvolne_4(1)+kfp01);
 yspvfngc(2,6,&sipflowpvv_4(1,1),&f_54,&sipflowpv_4(1,1),&siwsoundpnt_4(67,2),&siwsoundvol_4(1,2),
  &sidvgpnt_4(67),&sidvgvol_4(1),&sidlpnt_4(67),&sidlvol_4(1),&sidpv_4(3),&sidvp_4(3),
  &sifipv_4(3),&sifivp_4(3),&sizpv_4(3),&sispv_4(3),&sidlvolne_4(1),&silvolne_4(1),&siyvp_4(3),
  &f_1,&sipvhp_4(3),&sislippt_4,&sidtt_4,&sipartpv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),
  &sidfvp_4(1,1),&sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&sifipnt_4(67),&sifivgvol_4(1),&kf1,&kf1);
 f_50=(kf1-sicsgaspnt_4(67))*sipcpv_4(3)+sicsgaspnt_4(67);
 ysypvfc(2,6,452,940,479,480,967,968,982,66,138,
  70,142,144,446,448,477,476,934,936,965,964,979,978,&f_50,
  y1m8,agm8,&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),&sidfpv_fi_4(1,1),
  &sidfvp_fi_4(1,1),&sikdisppv_4(3),&sifivgvol_4(1),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10004 Line node - tank: 4 node: 67 tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipvhp_4(4)=fmax(kf0,fmin(kf1,(siyvp_4(4)+sikdvp_4(4)-silvolne_4(2))/sikdvp_4(4)));
 f_3=silvolne_4(2)-siyvp_4(4);
 sipcpv_4(4)=ysfcond6c(&sifpv_4(4,3),&sippnt_4(67),&sipvpnt_4(67),&sitvgpnt_4(67),&sidvgpnt_4(67),
   &sitlvolne_4(2),&sitvolsp_4(2),&f_3,&siqshpvol_4(2),&sivvol_4(2),&siztank_4(2),&sipvol_4(2),&sikcond_4);
 sispv_4(4)=chkpi4*sidipv_4(4)*sidipv_4(4);
 yspflowp1c(&sipvol_4(2),&sifivgvol_4(2),&sixfvol_4(2),&sidlvol_4(2),&sidvgvol_4(2),&siztank_4(2),
  &siyvp_4(4),&sikdvp_4(4),&sifivp_4(4),&sidvp_4(4),&f_1,&sipflowpv_4(4,3));
 sipflowpv_4(4,3)-=chkg*sidvp_4(4)*sikdvp_4(4)*(kf1-sipvhp_4(4));
 sipflowpv_4(4,4)=sipflowpv_4(4,3)+chkg*sidlvolne_4(2)*fmax(kf0,silvolne_4(2)-siyvp_4(4));
 sizpv_4(4)=sizpnt_4(67)+siypv_4(4)-sizvol_4(2)-siyvp_4(4);
 f_38=sikdpv_4(4)*(kf1-sipvhp_4(4));
 yspflowp1c(&sippnt_4(67),&sifipnt_4(67),&sixfpnt_4(67),&sidlpnt_4(67),&sidvgpnt_4(67),&siznode_4(67),
  &siypv_4(4),&sikdpv_4(4),&sifipv_4(4),&sidpv_4(4),&sipflowpv_4(4,2),&sipflowpvv_4(4,2));
 sipflowpv_4(4,1)=sipflowpv_4(4,2)-sidpv_4(4)*f_38*chkg;
 sipflowpvv_4(4,1)=sipflowpvv_4(4,2)-sidvgpnt_4(67)*f_38*chkg;
 f_54=sivlvpv_4(4)*sivlvpv_4(4)*siksipv_4(4)*siksipv_4(4);
 f_1=sivvol_4(2)/(sisvolne_4(2)+kfp01);
 yspvfngc(3,6,&sipflowpvv_4(1,1),&f_54,&sipflowpv_4(1,1),&siwsoundpnt_4(67,2),&siwsoundvol_4(2,2),
  &sidvgpnt_4(67),&sidvgvol_4(2),&sidlpnt_4(67),&sidlvol_4(2),&sidpv_4(4),&sidvp_4(4),
  &sifipv_4(4),&sifivp_4(4),&sizpv_4(4),&sispv_4(4),&sidlvolne_4(2),&silvolne_4(2),&siyvp_4(4),
  &f_1,&sipvhp_4(4),&sislippt_4,&sidtt_4,&sipartpv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),
  &sidfvp_4(1,1),&sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&sifipnt_4(67),&sifivgvol_4(2),&kf1,&kf1);
 f_50=(kf1-sicsgaspnt_4(67))*sipcpv_4(4)+sicsgaspnt_4(67);
 ysypvfc(3,6,452,940,486,487,974,975,989,66,138,
  71,143,145,446,449,485,481,934,937,973,969,987,983,&f_50,
  y1m8,agm8,&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),&sidfpv_fi_4(1,1),
  &sidfvp_fi_4(1,1),&sikdisppv_4(4),&sifivgvol_4(2),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10005 Line node - tank: 5 node: 68 tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipvhp_4(5)=fmax(kf0,fmin(kf1,(siyvp_4(5)+sikdvp_4(5)-silvolne_4(2))/sikdvp_4(5)));
 f_3=silvolne_4(2)-siyvp_4(5);
 sipcpv_4(5)=ysfcond6c(&sifpv_4(5,3),&sippnt_4(68),&sipvpnt_4(68),&sitvgpnt_4(68),&sidvgpnt_4(68),
   &sitlvolne_4(2),&sitvolsp_4(2),&f_3,&siqshpvol_4(2),&sivvol_4(2),&siztank_4(2),&sipvol_4(2),&sikcond_4);
 sispv_4(5)=chkpi4*sidipv_4(5)*sidipv_4(5);
 yspflowp1c(&sipvol_4(2),&sifivgvol_4(2),&sixfvol_4(2),&sidlvol_4(2),&sidvgvol_4(2),&siztank_4(2),
  &siyvp_4(5),&sikdvp_4(5),&sifivp_4(5),&sidvp_4(5),&f_1,&sipflowpv_4(5,3));
 sipflowpv_4(5,3)-=chkg*sidvp_4(5)*sikdvp_4(5)*(kf1-sipvhp_4(5));
 sipflowpv_4(5,4)=sipflowpv_4(5,3)+chkg*sidlvolne_4(2)*fmax(kf0,silvolne_4(2)-siyvp_4(5));
 sizpv_4(5)=sizpnt_4(68)+siypv_4(5)-sizvol_4(2)-siyvp_4(5);
 f_38=sikdpv_4(5)*(kf1-sipvhp_4(5));
 yspflowp1c(&sippnt_4(68),&sifipnt_4(68),&sixfpnt_4(68),&sidlpnt_4(68),&sidvgpnt_4(68),&siznode_4(68),
  &siypv_4(5),&sikdpv_4(5),&sifipv_4(5),&sidpv_4(5),&sipflowpv_4(5,2),&sipflowpvv_4(5,2));
 sipflowpv_4(5,1)=sipflowpv_4(5,2)-sidpv_4(5)*f_38*chkg;
 sipflowpvv_4(5,1)=sipflowpvv_4(5,2)-sidvgpnt_4(68)*f_38*chkg;
 f_54=sivlvpv_4(5)*sivlvpv_4(5)*siksipv_4(5)*siksipv_4(5);
 f_1=sivvol_4(2)/(sisvolne_4(2)+kfp01);
 yspvfngc(4,6,&sipflowpvv_4(1,1),&f_54,&sipflowpv_4(1,1),&siwsoundpnt_4(68,2),&siwsoundvol_4(2,2),
  &sidvgpnt_4(68),&sidvgvol_4(2),&sidlpnt_4(68),&sidlvol_4(2),&sidpv_4(5),&sidvp_4(5),
  &sifipv_4(5),&sifivp_4(5),&sizpv_4(5),&sispv_4(5),&sidlvolne_4(2),&silvolne_4(2),&siyvp_4(5),
  &f_1,&sipvhp_4(5),&sislippt_4,&sidtt_4,&sipartpv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),
  &sidfvp_4(1,1),&sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&sifipnt_4(68),&sifivgvol_4(2),&kf1,&kf1);
 f_50=(kf1-sicsgaspnt_4(68))*sipcpv_4(5)+sicsgaspnt_4(68);
 ysypvfc(4,6,461,949,486,487,974,975,989,67,139,
  71,143,145,456,458,485,482,944,946,973,970,987,984,&f_50,
  y1m8,agm8,&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),&sidfpv_fi_4(1,1),
  &sidfvp_fi_4(1,1),&sikdisppv_4(5),&sifivgvol_4(2),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation: 10006 Line node - tank: 6 node: 69 tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipvhp_4(6)=fmax(kf0,fmin(kf1,(siyvp_4(6)+sikdvp_4(6)-silvolne_4(2))/sikdvp_4(6)));
 f_3=silvolne_4(2)-siyvp_4(6);
 sipcpv_4(6)=ysfcond6c(&sifpv_4(6,3),&sippnt_4(69),&sipvpnt_4(69),&sitvgpnt_4(69),&sidvgpnt_4(69),
   &sitlvolne_4(2),&sitvolsp_4(2),&f_3,&siqshpvol_4(2),&sivvol_4(2),&siztank_4(2),&sipvol_4(2),&sikcond_4);
 sispv_4(6)=chkpi4*sidipv_4(6)*sidipv_4(6);
 yspflowp1c(&sipvol_4(2),&sifivgvol_4(2),&sixfvol_4(2),&sidlvol_4(2),&sidvgvol_4(2),&siztank_4(2),
  &siyvp_4(6),&sikdvp_4(6),&sifivp_4(6),&sidvp_4(6),&f_1,&sipflowpv_4(6,3));
 sipflowpv_4(6,3)-=chkg*sidvp_4(6)*sikdvp_4(6)*(kf1-sipvhp_4(6));
 sipflowpv_4(6,4)=sipflowpv_4(6,3)+chkg*sidlvolne_4(2)*fmax(kf0,silvolne_4(2)-siyvp_4(6));
 sizpv_4(6)=sizpnt_4(69)+siypv_4(6)-sizvol_4(2)-siyvp_4(6);
 f_38=sikdpv_4(6)*(kf1-sipvhp_4(6));
 yspflowp1c(&sippnt_4(69),&sifipnt_4(69),&sixfpnt_4(69),&sidlpnt_4(69),&sidvgpnt_4(69),&siznode_4(69),
  &siypv_4(6),&sikdpv_4(6),&sifipv_4(6),&sidpv_4(6),&sipflowpv_4(6,2),&sipflowpvv_4(6,2));
 sipflowpv_4(6,1)=sipflowpv_4(6,2)-sidpv_4(6)*f_38*chkg;
 sipflowpvv_4(6,1)=sipflowpvv_4(6,2)-sidvgpnt_4(69)*f_38*chkg;
 f_54=sivlvpv_4(6)*sivlvpv_4(6)*siksipv_4(6)*siksipv_4(6);
 f_1=sivvol_4(2)/(sisvolne_4(2)+kfp01);
 yspvfngc(5,6,&sipflowpvv_4(1,1),&f_54,&sipflowpv_4(1,1),&siwsoundpnt_4(69,2),&siwsoundvol_4(2,2),
  &sidvgpnt_4(69),&sidvgvol_4(2),&sidlpnt_4(69),&sidlvol_4(2),&sidpv_4(6),&sidvp_4(6),
  &sifipv_4(6),&sifivp_4(6),&sizpv_4(6),&sispv_4(6),&sidlvolne_4(2),&silvolne_4(2),&siyvp_4(6),
  &f_1,&sipvhp_4(6),&sislippt_4,&sidtt_4,&sipartpv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),
  &sidfvp_4(1,1),&sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&sifipnt_4(69),&sifivgvol_4(2),&kf1,&kf1);
 f_50=(kf1-sicsgaspnt_4(69))*sipcpv_4(6)+sicsgaspnt_4(69);
 ysypvfc(5,6,469,957,486,487,974,975,989,68,140,
  71,143,145,465,466,485,483,953,954,973,971,987,985,&f_50,
  y1m8,agm8,&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),&sidfpv_fi_4(1,1),
  &sidfvp_fi_4(1,1),&sikdisppv_4(6),&sifivgvol_4(2),&sidtt_4);
}
//****************************************************
 static void ysypvfc(int j,int npv,int i_151,int i_152,int i_154,int i_155,int i_156,
  int i_157,int i_159,int i_1,int i_5,int i_22,int i_7,int i_8,int i_101,int i_102,
  int i_103,int i_104,int i_141,int i_142,int i_143,int i_144,int i_145,int i_146,
  double *f50,double *y1m8,double *agm8,double *fpv,double *fvp,double *dfpv,
  double *dfvp,double *dfpv_fi,double *dfvp_fi,double *kdisp,double *fivgv,double *dtt)
{
 double f_81;
 static double kf1=1.0;
 agm8[i_151]+=(dfpv_fi[j]+dfpv_fi[npv*2+j])*(*dtt);
 agm8[i_152]+=-(dfpv_fi[npv+j]+dfpv_fi[npv*3+j])*(*dtt);
 agm8[i_154]+=dfvp_fi[j]*(*dtt);
 agm8[i_155]+=(*fivgv)*dfvp_fi[j]*(*dtt);
 agm8[i_156]+=-dfvp_fi[npv+j]*(*dtt);
 agm8[i_157]+=-(*fivgv)*dfvp_fi[npv+j]*(*dtt);
 agm8[i_159]+=dfvp_fi[npv*2+j]*(*dtt);
 y1m8[i_1]+=-(fvp[j]+fpv[npv*2+j]+fpv[j]);
 y1m8[i_5]+=-(fpv[npv+j]+fpv[npv*3+j]+fvp[npv+j]+fvp[npv*2+j]);
 y1m8[i_22]+=fpv[npv*2+j]*(*f50)+fpv[j]+fvp[j];
 y1m8[i_7]+=fpv[npv+j]*(*kdisp)+fvp[npv+j];
 y1m8[i_8]+=fpv[npv+j]*(kf1-(*kdisp))+fpv[npv*2+j]*(kf1-(*f50))+
 	        fpv[npv*3+j]+fvp[npv*2+j];
 f_81=dfvp[j]+dfpv[npv*2+j]+dfpv[j];
 agm8[i_101]+=f_81;
 agm8[i_102]+=-f_81;
 f_81=dfvp[j]+dfpv[npv*2+j]*(*f50)+dfpv[j];
 agm8[i_103]+=f_81;
 agm8[i_104]+=-f_81;
 f_81=dfvp[npv+j]+dfvp[npv*2+j]+dfpv[npv+j]+dfpv[npv*3+j];
 agm8[i_141]+=f_81;
 agm8[i_142]+=-f_81;
 f_81=dfvp[npv+j]+dfpv[npv+j]*(*kdisp);
 agm8[i_143]+=f_81;
 agm8[i_144]+=-f_81;
 f_81=dfpv[npv*2+j]*(kf1-(*f50))+dfpv[npv*3+j]+dfvp[npv*2+j]+
 	  dfpv[npv+j]*(kf1-(*kdisp));
 agm8[i_145]+=f_81;
 agm8[i_146]+=-f_81;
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

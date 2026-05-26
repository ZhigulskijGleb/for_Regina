/*program ssipbfv3 */
/*module yspflowp1c */
/*module ysfcond6c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfv3.h"
/*global sidtt_3 */
/*global sipflowpb_3 */
/*global sipartpb_3 */
/*global sipflowpbv_3 */
/*global sidipbc_3 */
/*global siypbc_3 */
/*global sikdpbc_3 */
/*global sizpnt_3 */
/*global sixfpnt_3 */
/*global sifipnt_3 */
/*global sidipnt_3 */
/*global sidlpnt_3 */
/*global sidpnt_3 */
/*global sicsgaspnt_3 */
/*global sidvgpnt_3 */
/*global sippnt_3 */
/*global sipvpnt_3 */
/*global sitvgpnt_3 */
/*global sizpbc_3 */
/*global sispbc_3 */
/*global sifipbc_3 */
/*global siznode_3 */
/*global sifpbc_3 */
/*global siksipbc_3 */
/*global sivlvpbc_3 */
/*global sidpbc_3 */
/*global siwsoundpnt_3 */
/*global sidfpbc_3 */
/*global sidfpbc_fi_3 */
/*global sidfbcp_fi_3 */
/*global sifbcp_3 */
/*global sidfbcp_3 */
/*global sifbcpnt_3 */
/*global sipbc_3 */
/*global sifbcpntliq_3 */
/*global sifpntbc_3 */
/*global sislippt_3 */
/*global sikcond_3 */
/*global chvbhp_1 */
/*global chzvbcne_1 */
/*global chkdvbc_1 */
/*global chlvolne_1 */
/*global chztank_1 */
/*global chfivgvol_1 */
/*global chxfvol_1 */
/*global chdlvol_1 */
/*global chdvgvol_1 */
/*global chfivbc_1 */
/*global chdvbc_1 */
/*global chpcvbc_1 */
/*global chtlvolne_1 */
/*global chwsoundvol_1 */
/*global chtvolsp_1 */
/*global chqshpvol_1 */
/*global chvvol_1 */
/*global chzvol_1 */
/*global chdlvolne_1 */
/*global chsvolne_1 */
/*global chkdispbcv_1 */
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
 void ssipbfv3(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: node - boundary(tank)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - boundary number: 4
 cc  Equation : 10002       Line node - boundary number: 5
 cc  Equation : 10003       Line node - boundary number: 13
 cc  Equation : 10004       Line node - boundary number: 14
 cc  Equation : 10005       Line node - boundary number: 22
 cc  Equation : 10006       Line node - boundary number: 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_54,f_99,f_81,f_83,f_70,f_71,f_69,f_61,f_50,f_39,f_38;
 double f_1,f_2,f_3,f_4,f_5,f_6,f_pp;
 static double kf0=0.0,kf1=1.0,eps=1.e-8,kfp01=0.01;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line# 4, node 4, bc 4; alien line# 7, tank 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(4)=chkpi4*sidipbc_3(4)*sidipbc_3(4);
 chvbhp_1(7)=fmax(kf0,fmin(kf1,(chzvbcne_1(7)+chkdvbc_1(7)-chlvolne_1(4))/chkdvbc_1(7)));
 f_2=chlvolne_1(4)-chzvbcne_1(7);
 yspflowp1c(&sipbc_3(4),&chfivgvol_1(4),&chxfvol_1(4),&chdlvol_1(4),&chdvgvol_1(4),&chztank_1(4),
  &chzvbcne_1(7),&chkdvbc_1(7),&chfivbc_1(7),&chdvbc_1(7),&f_1,&sipflowpb_3(4,3));
 sipflowpb_3(4,3)-=chkg*chdvbc_1(7)*chkdvbc_1(7)*(kf1-chvbhp_1(7));
 sipflowpb_3(4,4)=sipflowpb_3(4,3)+chkg*chdlvolne_1(4)*fmax(kf0,chlvolne_1(4)-chzvbcne_1(7));
 chpcvbc_1(7)=ysfcond6c(&sifpbc_3(4,3),&sippnt_3(4),&sipvpnt_3(4),&sitvgpnt_3(4),&sidvgpnt_3(4),
   &chtlvolne_1(4),&chtvolsp_1(4),&f_2,&chqshpvol_1(4),&chvvol_1(4),&chztank_1(4),&sipbc_3(4),&sikcond_3);
 sizpbc_3(4)=sizpnt_3(4)+siypbc_3(4)-chzvol_1(4)-chzvbcne_1(7);
 f_38=sikdpbc_3(4)*(kf1-chvbhp_1(7));
 yspflowp1c(&sippnt_3(4),&sifipnt_3(4),&sixfpnt_3(4),&sidlpnt_3(4),&sidvgpnt_3(4),&siznode_3(4),
  &siypbc_3(4),&sikdpbc_3(4),&sifipbc_3(4),&sidpbc_3(4),&sipflowpb_3(4,2),&sipflowpbv_3(4,2));
 sipflowpb_3(4,1)=sipflowpb_3(4,2)-sidpbc_3(4)*f_38*chkg;
 sipflowpbv_3(4,1)=sipflowpbv_3(4,2)-sidvgpnt_3(4)*f_38*chkg;
 f_54=sivlvpbc_3(4)*sivlvpbc_3(4)*siksipbc_3(4)*siksipbc_3(4);
 f_1=chvvol_1(4)/(chsvolne_1(4)+kfp01);
 yspvfngc(3,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(4,2),&chwsoundvol_1(4,2),
   &sidvgpnt_3(4),&chdvgvol_1(4),&sidlpnt_3(4),&chdlvol_1(4),&sidpbc_3(4),&chdvbc_1(7),
   &sifipbc_3(4),&chfivbc_1(7),&sizpbc_3(4),&sispbc_3(4),&chdlvolne_1(4),&chlvolne_1(4),&chzvbcne_1(7),
   &f_1,&chvbhp_1(7),&sislippt_3,&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sifipnt_3(4),&chfivgvol_1(4),&kf1,&kf1);
 ysypbv5c(3,63,23,1469,3,222,21,1467,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line# 5, node 31, bc 5; alien line# 2, tank 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(5)=chkpi4*sidipbc_3(5)*sidipbc_3(5);
 chvbhp_1(2)=fmax(kf0,fmin(kf1,(chzvbcne_1(2)+chkdvbc_1(2)-chlvolne_1(4))/chkdvbc_1(2)));
 f_2=chlvolne_1(4)-chzvbcne_1(2);
 yspflowp1c(&sipbc_3(5),&chfivgvol_1(4),&chxfvol_1(4),&chdlvol_1(4),&chdvgvol_1(4),&chztank_1(4),
  &chzvbcne_1(2),&chkdvbc_1(2),&chfivbc_1(2),&chdvbc_1(2),&f_1,&sipflowpb_3(5,3));
 sipflowpb_3(5,3)-=chkg*chdvbc_1(2)*chkdvbc_1(2)*(kf1-chvbhp_1(2));
 sipflowpb_3(5,4)=sipflowpb_3(5,3)+chkg*chdlvolne_1(4)*fmax(kf0,chlvolne_1(4)-chzvbcne_1(2));
 chpcvbc_1(2)=ysfcond6c(&sifpbc_3(5,3),&sippnt_3(31),&sipvpnt_3(31),&sitvgpnt_3(31),&sidvgpnt_3(31),
   &chtlvolne_1(4),&chtvolsp_1(4),&f_2,&chqshpvol_1(4),&chvvol_1(4),&chztank_1(4),&sipbc_3(5),&sikcond_3);
 sizpbc_3(5)=sizpnt_3(31)+siypbc_3(5)-chzvol_1(4)-chzvbcne_1(2);
 f_38=sikdpbc_3(5)*(kf1-chvbhp_1(2));
 yspflowp1c(&sippnt_3(31),&sifipnt_3(31),&sixfpnt_3(31),&sidlpnt_3(31),&sidvgpnt_3(31),&siznode_3(31),
  &siypbc_3(5),&sikdpbc_3(5),&sifipbc_3(5),&sidpbc_3(5),&sipflowpb_3(5,2),&sipflowpbv_3(5,2));
 sipflowpb_3(5,1)=sipflowpb_3(5,2)-sidpbc_3(5)*f_38*chkg;
 sipflowpbv_3(5,1)=sipflowpbv_3(5,2)-sidvgpnt_3(31)*f_38*chkg;
 f_54=sivlvpbc_3(5)*sivlvpbc_3(5)*siksipbc_3(5)*siksipbc_3(5);
 f_1=chvvol_1(4)/(chsvolne_1(4)+kfp01);
 yspvfngc(4,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(31,2),&chwsoundvol_1(4,2),
   &sidvgpnt_3(31),&chdvgvol_1(4),&sidlpnt_3(31),&chdlvol_1(4),&sidpbc_3(5),&chdvbc_1(2),
   &sifipbc_3(5),&chfivbc_1(2),&sizpbc_3(5),&sispbc_3(5),&chdlvolne_1(4),&chlvolne_1(4),&chzvbcne_1(2),
   &f_1,&chvbhp_1(2),&sislippt_3,&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sifipnt_3(31),&chfivgvol_1(4),&kf1,&kf1);
 ysypbv5c(4,63,231,1677,30,249,229,1675,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10003 Line# 13, node 69, bc 12; alien line# 8, tank 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(13)=chkpi4*sidipbc_3(13)*sidipbc_3(13);
 chvbhp_1(8)=fmax(kf0,fmin(kf1,(chzvbcne_1(8)+chkdvbc_1(8)-chlvolne_1(4))/chkdvbc_1(8)));
 f_2=chlvolne_1(4)-chzvbcne_1(8);
 yspflowp1c(&sipbc_3(12),&chfivgvol_1(4),&chxfvol_1(4),&chdlvol_1(4),&chdvgvol_1(4),&chztank_1(4),
  &chzvbcne_1(8),&chkdvbc_1(8),&chfivbc_1(8),&chdvbc_1(8),&f_1,&sipflowpb_3(13,3));
 sipflowpb_3(13,3)-=chkg*chdvbc_1(8)*chkdvbc_1(8)*(kf1-chvbhp_1(8));
 sipflowpb_3(13,4)=sipflowpb_3(13,3)+chkg*chdlvolne_1(4)*fmax(kf0,chlvolne_1(4)-chzvbcne_1(8));
 chpcvbc_1(8)=ysfcond6c(&sifpbc_3(13,3),&sippnt_3(69),&sipvpnt_3(69),&sitvgpnt_3(69),&sidvgpnt_3(69),
   &chtlvolne_1(4),&chtvolsp_1(4),&f_2,&chqshpvol_1(4),&chvvol_1(4),&chztank_1(4),&sipbc_3(12),&sikcond_3);
 sizpbc_3(13)=sizpnt_3(69)+siypbc_3(13)-chzvol_1(4)-chzvbcne_1(8);
 f_38=sikdpbc_3(13)*(kf1-chvbhp_1(8));
 yspflowp1c(&sippnt_3(69),&sifipnt_3(69),&sixfpnt_3(69),&sidlpnt_3(69),&sidvgpnt_3(69),&siznode_3(69),
  &siypbc_3(13),&sikdpbc_3(13),&sifipbc_3(13),&sidpbc_3(13),&sipflowpb_3(13,2),&sipflowpbv_3(13,2));
 sipflowpb_3(13,1)=sipflowpb_3(13,2)-sidpbc_3(13)*f_38*chkg;
 sipflowpbv_3(13,1)=sipflowpbv_3(13,2)-sidvgpnt_3(69)*f_38*chkg;
 f_54=sivlvpbc_3(13)*sivlvpbc_3(13)*siksipbc_3(13)*siksipbc_3(13);
 f_1=chvvol_1(4)/(chsvolne_1(4)+kfp01);
 yspvfngc(12,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(69,2),&chwsoundvol_1(4,2),
   &sidvgpnt_3(69),&chdvgvol_1(4),&sidlpnt_3(69),&chdlvol_1(4),&sidpbc_3(13),&chdvbc_1(8),
   &sifipbc_3(13),&chfivbc_1(8),&sizpbc_3(13),&sispbc_3(13),&chdlvolne_1(4),&chlvolne_1(4),&chzvbcne_1(8),
   &f_1,&chvbhp_1(8),&sislippt_3,&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sifipnt_3(69),&chfivgvol_1(4),&kf1,&kf1);
 ysypbv5c(12,63,477,1923,68,287,475,1921,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10004 Line# 14, node 81, bc 13; alien line# 3, tank 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(14)=chkpi4*sidipbc_3(14)*sidipbc_3(14);
 chvbhp_1(3)=fmax(kf0,fmin(kf1,(chzvbcne_1(3)+chkdvbc_1(3)-chlvolne_1(4))/chkdvbc_1(3)));
 f_2=chlvolne_1(4)-chzvbcne_1(3);
 yspflowp1c(&sipbc_3(13),&chfivgvol_1(4),&chxfvol_1(4),&chdlvol_1(4),&chdvgvol_1(4),&chztank_1(4),
  &chzvbcne_1(3),&chkdvbc_1(3),&chfivbc_1(3),&chdvbc_1(3),&f_1,&sipflowpb_3(14,3));
 sipflowpb_3(14,3)-=chkg*chdvbc_1(3)*chkdvbc_1(3)*(kf1-chvbhp_1(3));
 sipflowpb_3(14,4)=sipflowpb_3(14,3)+chkg*chdlvolne_1(4)*fmax(kf0,chlvolne_1(4)-chzvbcne_1(3));
 chpcvbc_1(3)=ysfcond6c(&sifpbc_3(14,3),&sippnt_3(81),&sipvpnt_3(81),&sitvgpnt_3(81),&sidvgpnt_3(81),
   &chtlvolne_1(4),&chtvolsp_1(4),&f_2,&chqshpvol_1(4),&chvvol_1(4),&chztank_1(4),&sipbc_3(13),&sikcond_3);
 sizpbc_3(14)=sizpnt_3(81)+siypbc_3(14)-chzvol_1(4)-chzvbcne_1(3);
 f_38=sikdpbc_3(14)*(kf1-chvbhp_1(3));
 yspflowp1c(&sippnt_3(81),&sifipnt_3(81),&sixfpnt_3(81),&sidlpnt_3(81),&sidvgpnt_3(81),&siznode_3(81),
  &siypbc_3(14),&sikdpbc_3(14),&sifipbc_3(14),&sidpbc_3(14),&sipflowpb_3(14,2),&sipflowpbv_3(14,2));
 sipflowpb_3(14,1)=sipflowpb_3(14,2)-sidpbc_3(14)*f_38*chkg;
 sipflowpbv_3(14,1)=sipflowpbv_3(14,2)-sidvgpnt_3(81)*f_38*chkg;
 f_54=sivlvpbc_3(14)*sivlvpbc_3(14)*siksipbc_3(14)*siksipbc_3(14);
 f_1=chvvol_1(4)/(chsvolne_1(4)+kfp01);
 yspvfngc(13,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(81,2),&chwsoundvol_1(4,2),
   &sidvgpnt_3(81),&chdvgvol_1(4),&sidlpnt_3(81),&chdlvol_1(4),&sidpbc_3(14),&chdvbc_1(3),
   &sifipbc_3(14),&chfivbc_1(3),&sizpbc_3(14),&sispbc_3(14),&chdlvolne_1(4),&chlvolne_1(4),&chzvbcne_1(3),
   &f_1,&chvbhp_1(3),&sislippt_3,&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sifipnt_3(81),&chfivgvol_1(4),&kf1,&kf1);
 ysypbv5c(13,63,557,2003,80,299,555,2001,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10005 Line# 22, node 121, bc 22; alien line# 9, tank 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(22)=chkpi4*sidipbc_3(22)*sidipbc_3(22);
 chvbhp_1(9)=fmax(kf0,fmin(kf1,(chzvbcne_1(9)+chkdvbc_1(9)-chlvolne_1(4))/chkdvbc_1(9)));
 f_2=chlvolne_1(4)-chzvbcne_1(9);
 yspflowp1c(&sipbc_3(22),&chfivgvol_1(4),&chxfvol_1(4),&chdlvol_1(4),&chdvgvol_1(4),&chztank_1(4),
  &chzvbcne_1(9),&chkdvbc_1(9),&chfivbc_1(9),&chdvbc_1(9),&f_1,&sipflowpb_3(22,3));
 sipflowpb_3(22,3)-=chkg*chdvbc_1(9)*chkdvbc_1(9)*(kf1-chvbhp_1(9));
 sipflowpb_3(22,4)=sipflowpb_3(22,3)+chkg*chdlvolne_1(4)*fmax(kf0,chlvolne_1(4)-chzvbcne_1(9));
 chpcvbc_1(9)=ysfcond6c(&sifpbc_3(22,3),&sippnt_3(121),&sipvpnt_3(121),&sitvgpnt_3(121),&sidvgpnt_3(121),
   &chtlvolne_1(4),&chtvolsp_1(4),&f_2,&chqshpvol_1(4),&chvvol_1(4),&chztank_1(4),&sipbc_3(22),&sikcond_3);
 sizpbc_3(22)=sizpnt_3(121)+siypbc_3(22)-chzvol_1(4)-chzvbcne_1(9);
 f_38=sikdpbc_3(22)*(kf1-chvbhp_1(9));
 yspflowp1c(&sippnt_3(121),&sifipnt_3(121),&sixfpnt_3(121),&sidlpnt_3(121),&sidvgpnt_3(121),&siznode_3(121),
  &siypbc_3(22),&sikdpbc_3(22),&sifipbc_3(22),&sidpbc_3(22),&sipflowpb_3(22,2),&sipflowpbv_3(22,2));
 sipflowpb_3(22,1)=sipflowpb_3(22,2)-sidpbc_3(22)*f_38*chkg;
 sipflowpbv_3(22,1)=sipflowpbv_3(22,2)-sidvgpnt_3(121)*f_38*chkg;
 f_54=sivlvpbc_3(22)*sivlvpbc_3(22)*siksipbc_3(22)*siksipbc_3(22);
 f_1=chvvol_1(4)/(chsvolne_1(4)+kfp01);
 yspvfngc(21,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(121,2),&chwsoundvol_1(4,2),
   &sidvgpnt_3(121),&chdvgvol_1(4),&sidlpnt_3(121),&chdlvol_1(4),&sidpbc_3(22),&chdvbc_1(9),
   &sifipbc_3(22),&chfivbc_1(9),&sizpbc_3(22),&sispbc_3(22),&chdlvolne_1(4),&chlvolne_1(4),&chzvbcne_1(9),
   &f_1,&chvbhp_1(9),&sislippt_3,&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sifipnt_3(121),&chfivgvol_1(4),&kf1,&kf1);
 ysypbv5c(21,63,825,2271,120,339,823,2269,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10006 Line# 23, node 129, bc 23; alien line# 4, tank 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(23)=chkpi4*sidipbc_3(23)*sidipbc_3(23);
 chvbhp_1(4)=fmax(kf0,fmin(kf1,(chzvbcne_1(4)+chkdvbc_1(4)-chlvolne_1(4))/chkdvbc_1(4)));
 f_2=chlvolne_1(4)-chzvbcne_1(4);
 yspflowp1c(&sipbc_3(23),&chfivgvol_1(4),&chxfvol_1(4),&chdlvol_1(4),&chdvgvol_1(4),&chztank_1(4),
  &chzvbcne_1(4),&chkdvbc_1(4),&chfivbc_1(4),&chdvbc_1(4),&f_1,&sipflowpb_3(23,3));
 sipflowpb_3(23,3)-=chkg*chdvbc_1(4)*chkdvbc_1(4)*(kf1-chvbhp_1(4));
 sipflowpb_3(23,4)=sipflowpb_3(23,3)+chkg*chdlvolne_1(4)*fmax(kf0,chlvolne_1(4)-chzvbcne_1(4));
 chpcvbc_1(4)=ysfcond6c(&sifpbc_3(23,3),&sippnt_3(129),&sipvpnt_3(129),&sitvgpnt_3(129),&sidvgpnt_3(129),
   &chtlvolne_1(4),&chtvolsp_1(4),&f_2,&chqshpvol_1(4),&chvvol_1(4),&chztank_1(4),&sipbc_3(23),&sikcond_3);
 sizpbc_3(23)=sizpnt_3(129)+siypbc_3(23)-chzvol_1(4)-chzvbcne_1(4);
 f_38=sikdpbc_3(23)*(kf1-chvbhp_1(4));
 yspflowp1c(&sippnt_3(129),&sifipnt_3(129),&sixfpnt_3(129),&sidlpnt_3(129),&sidvgpnt_3(129),&siznode_3(129),
  &siypbc_3(23),&sikdpbc_3(23),&sifipbc_3(23),&sidpbc_3(23),&sipflowpb_3(23,2),&sipflowpbv_3(23,2));
 sipflowpb_3(23,1)=sipflowpb_3(23,2)-sidpbc_3(23)*f_38*chkg;
 sipflowpbv_3(23,1)=sipflowpbv_3(23,2)-sidvgpnt_3(129)*f_38*chkg;
 f_54=sivlvpbc_3(23)*sivlvpbc_3(23)*siksipbc_3(23)*siksipbc_3(23);
 f_1=chvvol_1(4)/(chsvolne_1(4)+kfp01);
 yspvfngc(22,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(129,2),&chwsoundvol_1(4,2),
   &sidvgpnt_3(129),&chdvgvol_1(4),&sidlpnt_3(129),&chdlvol_1(4),&sidpbc_3(23),&chdvbc_1(4),
   &sifipbc_3(23),&chfivbc_1(4),&sizpbc_3(23),&sispbc_3(23),&chdlvolne_1(4),&chlvolne_1(4),&chzvbcne_1(4),
   &f_1,&chvbhp_1(4),&sislippt_3,&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sifipnt_3(129),&chfivgvol_1(4),&kf1,&kf1);
 ysypbv5c(22,63,882,2328,128,347,880,2326,y1m8,agm8,&sifpbc_3(1,1),&sifbcp_3(1,1),
  &sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidtt_3);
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

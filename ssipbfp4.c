/*program ssipbfp4 */
/*module yspflowp1c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfp4.h"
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
/*global sidlpnt_4 */
/*global sidpnt_4 */
/*global sidvgpnt_4 */
/*global sippnt_4 */
/*global sizpbc_4 */
/*global sizbc_4 */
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
/*global sidpbpl_4 */
/*global sifpntbc_4 */
/*global sispbc_4 */
/*global sipbc_4 */
/*global sikpbc_4 */
/*global sislippt_4 */
/*global chppnt_1 */
/*global chcsgaspnt_1 */
/*global chdvgpnt_1 */
/*global chzpnt_1 */
/*global chypbc_1 */
/*global chfipnt_1 */
/*global chxfpnt_1 */
/*global chznode_1 */
/*global chkdpbc_1 */
/*global chdlpnt_1 */
/*global chdpbc_1 */
/*global chdpbpl_1 */
/*global chfipbc_1 */
/*global chdpnt_1 */
/*global chvpnt_1 */
/*global chdlpnt_p_1 */
/*global chdvgpnt_p_1 */
/*global chy28delpnt_1 */
/*global chwsoundpnt_1 */
/*global sappnt_2 */
/*global sacsgaspnt_2 */
/*global sadvgpnt_2 */
/*global sazpnt_2 */
/*global saypbc_2 */
/*global safipnt_2 */
/*global saxfpnt_2 */
/*global saznode_2 */
/*global sakdpbc_2 */
/*global sadlpnt_2 */
/*global sadpbc_2 */
/*global sadpbpl_2 */
/*global safipbc_2 */
/*global sadpnt_2 */
/*global savpnt_2 */
/*global sadlpnt_p_2 */
/*global sadvgpnt_p_2 */
/*global say28delpnt_2 */
/*global sawsoundpnt_2 */
/*global sippnt_3 */
/*global sicsgaspnt_3 */
/*global sidvgpnt_3 */
/*global sizpnt_3 */
/*global siypbc_3 */
/*global sifipnt_3 */
/*global sixfpnt_3 */
/*global siznode_3 */
/*global sikdpbc_3 */
/*global sidlpnt_3 */
/*global sidpbc_3 */
/*global sidpbpl_3 */
/*global sifipbc_3 */
/*global sidpnt_3 */
/*global sivpnt_3 */
/*global sidlpnt_p_3 */
/*global sidvgpnt_p_3 */
/*global siy28delpnt_3 */
/*global siwsoundpnt_3 */
/*global sippnt_2 */
/*global sicsgaspnt_2 */
/*global sidvgpnt_2 */
/*global sizpnt_2 */
/*global siypbc_2 */
/*global sifipnt_2 */
/*global sixfpnt_2 */
/*global siznode_2 */
/*global sikdpbc_2 */
/*global sidlpnt_2 */
/*global sidpbc_2 */
/*global sidpbpl_2 */
/*global sifipbc_2 */
/*global sidpnt_2 */
/*global sivpnt_2 */
/*global sidlpnt_p_2 */
/*global sidvgpnt_p_2 */
/*global siy28delpnt_2 */
/*global siwsoundpnt_2 */
static void ysypbp5c(int,int,int,int,int,int,int,int,double *,double *,
 double *,double *,double *,double *,double *,double *,double *);
static void ysjcm5c(double *,double *,double *,double *,double *,
                    double *,double *,double *);
static void ysjcml5c(double *,double *,double *,double *,double *,
                     double *,double *);
static void ysparfngc(double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,double *);
static void yspbfngc(int,int,double *,double *ksipp,double *pflow,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *);
 void ssipbfp4(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: node - boundary(node)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - bc: 1 active
 cc  Equation : 10002       Line node - bc: 2 active
 cc  Equation : 10003       Line node - bc: 3 active
 cc  Equation : 10004       Line node - bc: 4 active
 cc  Equation : 10005       Line node - bc: 5 active
 cc  Equation : 10006       Line node - bc: 7 active
 cc  Equation : 10007       Line node - bc: 9 active
 cc  Equation : 10008       Line node - bc: 10 active
 cc  Equation : 10009       Line node - bc: 11 active
 cc  Equation : 10010       Line node - bc: 12 active
 cc  Equation : 10011       Line node - bc: 14 active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_1,f_2,f_3,f_4,f_54,f_39,f_38,f_81,f_83,f_69,f_70,f_71,f_61,f_pp;
 static double kf0=0.0,kf1=1.0,eps=1.0e-8;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line: 1, node: 1, bc: 1, alien: line# 3, node# 83, task ch_1
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(1)=chkpi4*sidipbc_4(1)*sidipbc_4(1);
 yspflowp1c(&sipbc_4(1),&chfipnt_1(83),&chxfpnt_1(83),&chdlpnt_1(83),&chdvgpnt_1(83),&chznode_1(83),
  &chypbc_1(3),&chkdpbc_1(3),&chfipbc_1(3),&chdpbc_1(3),&sipflowpb_4(1,2),&sipflowpbv_4(1,2));
 sizpbc_4(1)=sizpnt_4(1)+siypbc_4(1)-sizbc_4(1)-chypbc_1(3);
 yspflowp1c(&sippnt_4(1),&sifipnt_4(1),&sixfpnt_4(1),&sidlpnt_4(1),&sidvgpnt_4(1),&siznode_4(1),
  &siypbc_4(1),&sikdpbc_4(1),&sifipbc_4(1),&sidpbc_4(1),&sipflowpb_4(1,1),&sipflowpbv_4(1,1));
 f_54=sivlvpbc_4(1)*sivlvpbc_4(1)*siksipbc_4(1)*siksipbc_4(1);
 yspbfngc(0,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&chdvgpnt_p_1(83),&chdlpnt_p_1(83),
   &sidvgpnt_4(1),&chdvgpnt_1(83),&sidlpnt_4(1),&chdlpnt_1(83),&sidpbc_4(1),&chdpbc_1(3),
   &sifipbc_4(1),&chfipbc_1(3),&sizpbc_4(1),&sispbc_4(1),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(1),&chfipnt_1(83),&chy28delpnt_1(83),&chvpnt_1(83),&siwsoundpnt_4(1,2),
   &chwsoundpnt_1(83,2),&sidpbpl_4(1),&chdpbpl_1(3));
 ysypbp5c(0,28,2,486,0,72,0,484,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line: 2, node: 3, bc: 2, alien: line# 9, node# 18, task sa_2
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(2)=chkpi4*sidipbc_4(2)*sidipbc_4(2);
 yspflowp1c(&sipbc_4(2),&safipnt_2(18),&saxfpnt_2(18),&sadlpnt_2(18),&sadvgpnt_2(18),&saznode_2(18),
  &saypbc_2(9),&sakdpbc_2(9),&safipbc_2(9),&sadpbc_2(9),&sipflowpb_4(2,2),&sipflowpbv_4(2,2));
 sizpbc_4(2)=sizpnt_4(3)+siypbc_4(2)-sizbc_4(2)-saypbc_2(9);
 yspflowp1c(&sippnt_4(3),&sifipnt_4(3),&sixfpnt_4(3),&sidlpnt_4(3),&sidvgpnt_4(3),&siznode_4(3),
  &siypbc_4(2),&sikdpbc_4(2),&sifipbc_4(2),&sidpbc_4(2),&sipflowpb_4(2,1),&sipflowpbv_4(2,1));
 f_54=sivlvpbc_4(2)*sivlvpbc_4(2)*siksipbc_4(2)*siksipbc_4(2);
 yspbfngc(1,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&sadvgpnt_p_2(18),&sadlpnt_p_2(18),
   &sidvgpnt_4(3),&sadvgpnt_2(18),&sidlpnt_4(3),&sadlpnt_2(18),&sidpbc_4(2),&sadpbc_2(9),
   &sifipbc_4(2),&safipbc_2(9),&sizpbc_4(2),&sispbc_4(2),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(3),&safipnt_2(18),&say28delpnt_2(18),&savpnt_2(18),&siwsoundpnt_4(3,2),
   &sawsoundpnt_2(18,2),&sidpbpl_4(2),&sadpbpl_2(9));
 ysypbp5c(1,28,12,496,2,74,10,494,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10003 Line: 3, node: 8, bc: 3, alien: line# 35, node# 156, task si_3
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(3)=chkpi4*sidipbc_4(3)*sidipbc_4(3);
 yspflowp1c(&sipbc_4(3),&sifipnt_3(156),&sixfpnt_3(156),&sidlpnt_3(156),&sidvgpnt_3(156),&siznode_3(156),
  &siypbc_3(35),&sikdpbc_3(35),&sifipbc_3(35),&sidpbc_3(35),&sipflowpb_4(3,2),&sipflowpbv_4(3,2));
 sizpbc_4(3)=sizpnt_4(8)+siypbc_4(3)-sizbc_4(3)-siypbc_3(35);
 yspflowp1c(&sippnt_4(8),&sifipnt_4(8),&sixfpnt_4(8),&sidlpnt_4(8),&sidvgpnt_4(8),&siznode_4(8),
  &siypbc_4(3),&sikdpbc_4(3),&sifipbc_4(3),&sidpbc_4(3),&sipflowpb_4(3,1),&sipflowpbv_4(3,1));
 f_54=sivlvpbc_4(3)*sivlvpbc_4(3)*siksipbc_4(3)*siksipbc_4(3);
 yspbfngc(2,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&sidvgpnt_p_3(156),&sidlpnt_p_3(156),
   &sidvgpnt_4(8),&sidvgpnt_3(156),&sidlpnt_4(8),&sidlpnt_3(156),&sidpbc_4(3),&sidpbc_3(35),
   &sifipbc_4(3),&sifipbc_3(35),&sizpbc_4(3),&sispbc_4(3),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(8),&sifipnt_3(156),&siy28delpnt_3(156),&sivpnt_3(156),&siwsoundpnt_4(8,2),
   &siwsoundpnt_3(156,2),&sidpbpl_4(3),&sidpbpl_3(35));
 ysypbp5c(2,28,44,528,7,79,42,526,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10004 Line: 4, node: 9, bc: 4, alien: line# 34, node# 155, task si_3
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(4)=chkpi4*sidipbc_4(4)*sidipbc_4(4);
 yspflowp1c(&sipbc_4(4),&sifipnt_3(155),&sixfpnt_3(155),&sidlpnt_3(155),&sidvgpnt_3(155),&siznode_3(155),
  &siypbc_3(34),&sikdpbc_3(34),&sifipbc_3(34),&sidpbc_3(34),&sipflowpb_4(4,2),&sipflowpbv_4(4,2));
 sizpbc_4(4)=sizpnt_4(9)+siypbc_4(4)-sizbc_4(4)-siypbc_3(34);
 yspflowp1c(&sippnt_4(9),&sifipnt_4(9),&sixfpnt_4(9),&sidlpnt_4(9),&sidvgpnt_4(9),&siznode_4(9),
  &siypbc_4(4),&sikdpbc_4(4),&sifipbc_4(4),&sidpbc_4(4),&sipflowpb_4(4,1),&sipflowpbv_4(4,1));
 f_54=sivlvpbc_4(4)*sivlvpbc_4(4)*siksipbc_4(4)*siksipbc_4(4);
 yspbfngc(3,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&sidvgpnt_p_3(155),&sidlpnt_p_3(155),
   &sidvgpnt_4(9),&sidvgpnt_3(155),&sidlpnt_4(9),&sidlpnt_3(155),&sidpbc_4(4),&sidpbc_3(34),
   &sifipbc_4(4),&sifipbc_3(34),&sizpbc_4(4),&sispbc_4(4),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(9),&sifipnt_3(155),&siy28delpnt_3(155),&sivpnt_3(155),&siwsoundpnt_4(9,2),
   &siwsoundpnt_3(155,2),&sidpbpl_4(4),&sidpbpl_3(34));
 ysypbp5c(3,28,48,532,8,80,46,530,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10005 Line: 5, node: 15, bc: 5, alien: line# 17, node# 113, task si_2
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(5)=chkpi4*sidipbc_4(5)*sidipbc_4(5);
 yspflowp1c(&sipbc_4(5),&sifipnt_2(113),&sixfpnt_2(113),&sidlpnt_2(113),&sidvgpnt_2(113),&siznode_2(113),
  &siypbc_2(17),&sikdpbc_2(17),&sifipbc_2(17),&sidpbc_2(17),&sipflowpb_4(5,2),&sipflowpbv_4(5,2));
 sizpbc_4(5)=sizpnt_4(15)+siypbc_4(5)-sizbc_4(5)-siypbc_2(17);
 yspflowp1c(&sippnt_4(15),&sifipnt_4(15),&sixfpnt_4(15),&sidlpnt_4(15),&sidvgpnt_4(15),&siznode_4(15),
  &siypbc_4(5),&sikdpbc_4(5),&sifipbc_4(5),&sidpbc_4(5),&sipflowpb_4(5,1),&sipflowpbv_4(5,1));
 f_54=sivlvpbc_4(5)*sivlvpbc_4(5)*siksipbc_4(5)*siksipbc_4(5);
 yspbfngc(4,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&sidvgpnt_p_2(113),&sidlpnt_p_2(113),
   &sidvgpnt_4(15),&sidvgpnt_2(113),&sidlpnt_4(15),&sidlpnt_2(113),&sidpbc_4(5),&sidpbc_2(17),
   &sifipbc_4(5),&sifipbc_2(17),&sizpbc_4(5),&sispbc_4(5),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(15),&sifipnt_2(113),&siy28delpnt_2(113),&sivpnt_2(113),&siwsoundpnt_4(15,2),
   &siwsoundpnt_2(113,2),&sidpbpl_4(5),&sidpbpl_2(17));
 ysypbp5c(4,28,89,573,14,86,86,570,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10006 Line: 7, node: 27, bc: 8, alien: line# 4, node# 84, task ch_1
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(7)=chkpi4*sidipbc_4(7)*sidipbc_4(7);
 yspflowp1c(&sipbc_4(8),&chfipnt_1(84),&chxfpnt_1(84),&chdlpnt_1(84),&chdvgpnt_1(84),&chznode_1(84),
  &chypbc_1(4),&chkdpbc_1(4),&chfipbc_1(4),&chdpbc_1(4),&sipflowpb_4(7,2),&sipflowpbv_4(7,2));
 sizpbc_4(7)=sizpnt_4(27)+siypbc_4(7)-sizbc_4(8)-chypbc_1(4);
 yspflowp1c(&sippnt_4(27),&sifipnt_4(27),&sixfpnt_4(27),&sidlpnt_4(27),&sidvgpnt_4(27),&siznode_4(27),
  &siypbc_4(7),&sikdpbc_4(7),&sifipbc_4(7),&sidpbc_4(7),&sipflowpb_4(7,1),&sipflowpbv_4(7,1));
 f_54=sivlvpbc_4(7)*sivlvpbc_4(7)*siksipbc_4(7)*siksipbc_4(7);
 yspbfngc(6,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&chdvgpnt_p_1(84),&chdlpnt_p_1(84),
   &sidvgpnt_4(27),&chdvgpnt_1(84),&sidlpnt_4(27),&chdlpnt_1(84),&sidpbc_4(7),&chdpbc_1(4),
   &sifipbc_4(7),&chfipbc_1(4),&sizpbc_4(7),&sispbc_4(7),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(27),&chfipnt_1(84),&chy28delpnt_1(84),&chvpnt_1(84),&siwsoundpnt_4(27,2),
   &chwsoundpnt_1(84,2),&sidpbpl_4(7),&chdpbpl_1(4));
 ysypbp5c(6,28,167,651,26,98,165,649,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10007 Line: 9, node: 30, bc: 10, alien: line# 38, node# 159, task si_3
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(9)=chkpi4*sidipbc_4(9)*sidipbc_4(9);
 yspflowp1c(&sipbc_4(10),&sifipnt_3(159),&sixfpnt_3(159),&sidlpnt_3(159),&sidvgpnt_3(159),&siznode_3(159),
  &siypbc_3(38),&sikdpbc_3(38),&sifipbc_3(38),&sidpbc_3(38),&sipflowpb_4(9,2),&sipflowpbv_4(9,2));
 sizpbc_4(9)=sizpnt_4(30)+siypbc_4(9)-sizbc_4(10)-siypbc_3(38);
 yspflowp1c(&sippnt_4(30),&sifipnt_4(30),&sixfpnt_4(30),&sidlpnt_4(30),&sidvgpnt_4(30),&siznode_4(30),
  &siypbc_4(9),&sikdpbc_4(9),&sifipbc_4(9),&sidpbc_4(9),&sipflowpb_4(9,1),&sipflowpbv_4(9,1));
 f_54=sivlvpbc_4(9)*sivlvpbc_4(9)*siksipbc_4(9)*siksipbc_4(9);
 yspbfngc(8,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&sidvgpnt_p_3(159),&sidlpnt_p_3(159),
   &sidvgpnt_4(30),&sidvgpnt_3(159),&sidlpnt_4(30),&sidlpnt_3(159),&sidpbc_4(9),&sidpbc_3(38),
   &sifipbc_4(9),&sifipbc_3(38),&sizpbc_4(9),&sispbc_4(9),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(30),&sifipnt_3(159),&siy28delpnt_3(159),&sivpnt_3(159),&siwsoundpnt_4(30,2),
   &siwsoundpnt_3(159,2),&sidpbpl_4(9),&sidpbpl_3(38));
 ysypbp5c(8,28,189,673,29,101,187,671,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10008 Line: 10, node: 31, bc: 11, alien: line# 43, node# 164, task si_3
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(10)=chkpi4*sidipbc_4(10)*sidipbc_4(10);
 yspflowp1c(&sipbc_4(11),&sifipnt_3(164),&sixfpnt_3(164),&sidlpnt_3(164),&sidvgpnt_3(164),&siznode_3(164),
  &siypbc_3(43),&sikdpbc_3(43),&sifipbc_3(43),&sidpbc_3(43),&sipflowpb_4(10,2),&sipflowpbv_4(10,2));
 sizpbc_4(10)=sizpnt_4(31)+siypbc_4(10)-sizbc_4(11)-siypbc_3(43);
 yspflowp1c(&sippnt_4(31),&sifipnt_4(31),&sixfpnt_4(31),&sidlpnt_4(31),&sidvgpnt_4(31),&siznode_4(31),
  &siypbc_4(10),&sikdpbc_4(10),&sifipbc_4(10),&sidpbc_4(10),&sipflowpb_4(10,1),&sipflowpbv_4(10,1));
 f_54=sivlvpbc_4(10)*sivlvpbc_4(10)*siksipbc_4(10)*siksipbc_4(10);
 yspbfngc(9,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&sidvgpnt_p_3(164),&sidlpnt_p_3(164),
   &sidvgpnt_4(31),&sidvgpnt_3(164),&sidlpnt_4(31),&sidlpnt_3(164),&sidpbc_4(10),&sidpbc_3(43),
   &sifipbc_4(10),&sifipbc_3(43),&sizpbc_4(10),&sispbc_4(10),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(31),&sifipnt_3(164),&siy28delpnt_3(164),&sivpnt_3(164),&siwsoundpnt_4(31,2),
   &siwsoundpnt_3(164,2),&sidpbpl_4(10),&sidpbpl_3(43));
 ysypbp5c(9,28,193,677,30,102,191,675,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10009 Line: 11, node: 32, bc: 12, alien: line# 41, node# 162, task si_3
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(11)=chkpi4*sidipbc_4(11)*sidipbc_4(11);
 yspflowp1c(&sipbc_4(12),&sifipnt_3(162),&sixfpnt_3(162),&sidlpnt_3(162),&sidvgpnt_3(162),&siznode_3(162),
  &siypbc_3(41),&sikdpbc_3(41),&sifipbc_3(41),&sidpbc_3(41),&sipflowpb_4(11,2),&sipflowpbv_4(11,2));
 sizpbc_4(11)=sizpnt_4(32)+siypbc_4(11)-sizbc_4(12)-siypbc_3(41);
 yspflowp1c(&sippnt_4(32),&sifipnt_4(32),&sixfpnt_4(32),&sidlpnt_4(32),&sidvgpnt_4(32),&siznode_4(32),
  &siypbc_4(11),&sikdpbc_4(11),&sifipbc_4(11),&sidpbc_4(11),&sipflowpb_4(11,1),&sipflowpbv_4(11,1));
 f_54=sivlvpbc_4(11)*sivlvpbc_4(11)*siksipbc_4(11)*siksipbc_4(11);
 yspbfngc(10,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&sidvgpnt_p_3(162),&sidlpnt_p_3(162),
   &sidvgpnt_4(32),&sidvgpnt_3(162),&sidlpnt_4(32),&sidlpnt_3(162),&sidpbc_4(11),&sidpbc_3(41),
   &sifipbc_4(11),&sifipbc_3(41),&sizpbc_4(11),&sispbc_4(11),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(32),&sifipnt_3(162),&siy28delpnt_3(162),&sivpnt_3(162),&siwsoundpnt_4(32,2),
   &siwsoundpnt_3(162,2),&sidpbpl_4(11),&sidpbpl_3(41));
 ysypbp5c(10,28,197,681,31,103,195,679,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10010 Line: 12, node: 33, bc: 13, alien: line# 51, node# 183, task si_3
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(12)=chkpi4*sidipbc_4(12)*sidipbc_4(12);
 yspflowp1c(&sipbc_4(13),&sifipnt_3(183),&sixfpnt_3(183),&sidlpnt_3(183),&sidvgpnt_3(183),&siznode_3(183),
  &siypbc_3(51),&sikdpbc_3(51),&sifipbc_3(51),&sidpbc_3(51),&sipflowpb_4(12,2),&sipflowpbv_4(12,2));
 sizpbc_4(12)=sizpnt_4(33)+siypbc_4(12)-sizbc_4(13)-siypbc_3(51);
 yspflowp1c(&sippnt_4(33),&sifipnt_4(33),&sixfpnt_4(33),&sidlpnt_4(33),&sidvgpnt_4(33),&siznode_4(33),
  &siypbc_4(12),&sikdpbc_4(12),&sifipbc_4(12),&sidpbc_4(12),&sipflowpb_4(12,1),&sipflowpbv_4(12,1));
 f_54=sivlvpbc_4(12)*sivlvpbc_4(12)*siksipbc_4(12)*siksipbc_4(12);
 yspbfngc(11,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&sidvgpnt_p_3(183),&sidlpnt_p_3(183),
   &sidvgpnt_4(33),&sidvgpnt_3(183),&sidlpnt_4(33),&sidlpnt_3(183),&sidpbc_4(12),&sidpbc_3(51),
   &sifipbc_4(12),&sifipbc_3(51),&sizpbc_4(12),&sispbc_4(12),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(33),&sifipnt_3(183),&siy28delpnt_3(183),&sivpnt_3(183),&siwsoundpnt_4(33,2),
   &siwsoundpnt_3(183,2),&sidpbpl_4(12),&sidpbpl_3(51));
 ysypbp5c(11,28,201,685,32,104,199,683,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10011 Line: 14, node: 35, bc: 16, alien: line# 12, node# 16, task sa_2
 cc    Current line is active
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(14)=chkpi4*sidipbc_4(14)*sidipbc_4(14);
 yspflowp1c(&sipbc_4(16),&safipnt_2(16),&saxfpnt_2(16),&sadlpnt_2(16),&sadvgpnt_2(16),&saznode_2(16),
  &saypbc_2(12),&sakdpbc_2(12),&safipbc_2(12),&sadpbc_2(12),&sipflowpb_4(14,2),&sipflowpbv_4(14,2));
 sizpbc_4(14)=sizpnt_4(35)+siypbc_4(14)-sizbc_4(16)-saypbc_2(12);
 yspflowp1c(&sippnt_4(35),&sifipnt_4(35),&sixfpnt_4(35),&sidlpnt_4(35),&sidvgpnt_4(35),&siznode_4(35),
  &siypbc_4(14),&sikdpbc_4(14),&sifipbc_4(14),&sidpbc_4(14),&sipflowpb_4(14,1),&sipflowpbv_4(14,1));
 f_54=sivlvpbc_4(14)*sivlvpbc_4(14)*siksipbc_4(14)*siksipbc_4(14);
 yspbfngc(13,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&sadvgpnt_p_2(16),&sadlpnt_p_2(16),
   &sidvgpnt_4(35),&sadvgpnt_2(16),&sidlpnt_4(35),&sadlpnt_2(16),&sidpbc_4(14),&sadpbc_2(12),
   &sifipbc_4(14),&safipbc_2(12),&sizpbc_4(14),&sispbc_4(14),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
   &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
   &sifipnt_4(35),&safipnt_2(16),&say28delpnt_2(16),&savpnt_2(16),&siwsoundpnt_4(35,2),
   &sawsoundpnt_2(16,2),&sidpbpl_4(14),&sadpbpl_2(12));
 ysypbp5c(13,28,215,699,34,106,213,697,y1m8,agm8,&sifpbc_4(1,1),&sifbcp_4(1,1),
  &sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidtt_4,&kf1);
}
//****************************************************
static void ysypbp5c(int j,int npb,int i_151,int i_152,int i_1,int i_11,int i_101,int i_121,
 double *y1m8,double *agm8,double *fpbc,double *fbcp,double *dfpbc,
 double *dfbcp,double *dfpbc_fi,double *dtt,double *kpbc)
{
 agm8[i_151]+=dfpbc_fi[j]*(*dtt);
 agm8[i_152]-=dfpbc_fi[npb+j]*(*dtt);
 y1m8[i_1]  -=fpbc[j]+fbcp[j];
 y1m8[i_11] -=fpbc[npb+j]+fbcp[npb+j];
 agm8[i_101]+=(dfpbc[j]+dfbcp[j])*(*kpbc);
 agm8[i_121]+=(dfpbc[npb+j]+dfbcp[npb+j])*(*kpbc);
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
//****************************************************
static void ysjcmpblc(double *,double *,double *,double *,double *,double *,
                      double *,double *,double *);
static void ysjcmpbvc(double *,double *,double *,double *,double *,double *,
                      double *,double *,double *,double *);
static void yspbfngc(int j,int npp,double *pflowv,double *ksipp,double *pflow,
    double *dvg_p2,double *dl_p2,double *dvgp1,double *dvgp2,double *dlp1,
    double *dlp2,double *dpp1,double *dpp2,double *fipp1,double *fipp2,
    double *zpp,double *spp,double *dtt,double *part,double *fpp1,double *fpp2,
    double *dfpp1,double *dfpp2,double *dfpp1_fi,double *dfpp2_fi,double *slipp,
    double *fip1,double *fip2,double *del2,double *vp2,double *wsound1,
    double *wsound2,double *dppl1,double *dppl2)
{
 static double kf1=1.0,eps=1.0e-4;
 double f_37,f_11,f_12,f_87,f_2,f_3,f_s,f_22,f_23,flimvg,fliml;
 f_37=(*zpp)*chkg;
 f_22=pflowv[j]-pflowv[j+npp];
 f_23=pflow[j]-pflow[j+npp];
 ysparfngc(&f_22,&f_23,dvgp1,dlp1,dvgp2,dlp2,fipp1,fipp2,&f_37,&part[j],&part[j+npp]);
 f_11=pflowv[j]+(*dvgp1)*f_37-pflowv[j+npp];
 flimvg=(*vp2)*fabs(f_11/(*dtt))*(*dvg_p2)*(*fip2);
 f_12=pflow[j]+(*dlp1)*f_37-pflow[j+npp];
 fliml=(*vp2)*fabs(f_12/(*dtt))*(*dl_p2)*(kf1-(*fip2));
 f_2=(kf1+(*slipp)*sqrt((*dvgp1)/(*dpp1)))/((*slipp)+kf1);
 f_3=(kf1+(*slipp)*sqrt((*dlp1)/(*dpp1)))/((*slipp)+kf1);
 f_87=(*spp)*part[j];
 f_s=(*ksipp)*f_2*(*fipp1)*(*fipp1);
 ysjcmpbvc(&f_11,&flimvg,dvgp1,&fpp1[j],&dfpp1[j],&f_s,&f_87,dtt,del2,wsound1);
 dfpp1_fi[j]=fpp1[j]/((*fipp1)+eps);
 f_s=(*ksipp)*f_3*(kf1-(*fipp1))*(kf1-(*fipp1));
 ysjcmpblc(&f_12,&fliml,dlp1,&fpp1[j+npp],&dfpp1[j+npp],&f_s,&f_87,dtt,del2);
 dfpp1_fi[j+npp]=fpp1[j+npp]/((kf1-(*fipp1))+eps);
 (*dppl1)=-f_12;
 f_11=pflowv[j+npp]-pflowv[j]-(*dvgp2)*f_37;
 flimvg=(*vp2)*fabs(f_11/(*dtt))*(*dvg_p2)*(*fip2);
 f_12=pflow[j+npp]-pflow[j]-(*dlp2)*f_37;
 fliml=(*vp2)*fabs(f_12/(*dtt))*(*dl_p2)*(kf1-(*fip2));
 f_2=(kf1+(*slipp)*sqrt((*dvgp2)/(*dpp2)))/((*slipp)+kf1);
 f_3=(kf1+(*slipp)*sqrt((*dlp2)/(*dpp2)))/((*slipp)+kf1);
 f_87=(*spp)*part[j+npp];
 f_s=(*ksipp)*f_2*(*fipp2)*(*fipp2);
 ysjcmpbvc(&f_11,&flimvg,dvgp2,&fpp2[j],&dfpp2[j],&f_s,&f_87,dtt,del2,wsound2);
 dfpp2_fi[j]=fpp2[j]/((*fipp2)+eps);
 fpp2[j]=-fpp2[j];
 f_s=(*ksipp)*f_3*(kf1-(*fipp2))*(kf1-(*fipp2));
 ysjcmpblc(&f_12,&fliml,dlp2,&fpp2[j+npp],&dfpp2[j+npp],&f_s,&f_87,dtt,del2);
 dfpp2_fi[j+npp]=fpp2[j+npp]/((kf1-(*fipp2))+eps);
 fpp2[j+npp]=-fpp2[j+npp];
 (*dppl2)=-f_12;
}
//****************************************************
static void ysjcmpblc(double *dpp,double *dw2,double *dpnt,double *fpp,double *dfpp,
            double *afpp,double *sf,double *dt,double *del)
{
 double f_7,f_1,f_2,f_3,f_4;
 static double visc=3.16,eps=1.e-8,kf0=0.0,kf2=2.0,kf1=1.0;
 f_1=(*afpp)*(*sf);
 f_7=fmax(sqrt(f_1*(*dpnt))*visc,eps);
 f_2=fmax((*dpp),kf0);
 f_3=sqrt(f_7*f_7+kf2*f_1*(*dpnt)*(*sf)*f_2)-f_7;
 f_4=(*dw2)*(kf1-(*del))*(*afpp)/((*afpp)+eps)*f_2/(f_2+kf1);
 if(f_3<f_4) (*fpp)=f_3;
 else (*fpp)=fmax(f_3*(*del),f_4);
 (*dfpp)=(*fpp)*(*dt)/(fabs(*dpp)+eps);
}
//****************************************************
static void ysjcmpbvc(double *dpp,double *dw2,double *dpnt,double *fpp,double *dfpp,
            double *afpp,double *sf,double *dt,double *del,double *wsound)
{
 double f_7,f_1,f_2,f_3,f_4;
 static double visc=3.16,eps=1.e-8,kf0=0.0,kf2=2.0,kf1=1.0;
 f_1=(*afpp)*(*sf);
 f_7=fmax(sqrt(f_1*(*dpnt))*visc,eps);
 f_2=fmax((*dpp),kf0);
 f_3=fmin(sqrt(f_7*f_7+kf2*f_1*(*dpnt)*(*sf)*f_2)-f_7,sqrt((*wsound)*f_1*(*sf)));
 f_4=(*dw2)*(kf1-(*del))*(*afpp)/((*afpp)+eps)*f_2/(f_2+kf1);
 if(f_3<f_4) (*fpp)=f_3;
 else (*fpp)=fmax(f_3*(*del),f_4);
 (*dfpp)=(*fpp)*(*dt)/(fabs(*dpp)+eps);
}

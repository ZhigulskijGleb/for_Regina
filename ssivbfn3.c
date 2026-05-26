/*program ssivbfn3 */
/*module ysfcond6c */
/*module yspflowp1c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivbfn3.h"
/*global sidtt_3 */
/*global sikcond_3 */
/*global sicsgasvol_3 */
/*global sizvbc_3 */
/*global sisvbc_3 */
/*global sizvbcne_3 */
/*global sizvol_3 */
/*global sizbc_3 */
/*global sikdvbc_3 */
/*global silvolne_3 */
/*global siztank_3 */
/*global sifivgvol_3 */
/*global sixfvol_3 */
/*global sidlvol_3 */
/*global sidlbc_3 */
/*global sidvgvol_3 */
/*global sifivbc_3 */
/*global sidvbc_3 */
/*global sipcvbc_3 */
/*global sifbcv_3 */
/*global sipvbc_3 */
/*global sipbc_3 */
/*global sitbc_3 */
/*global sidvgbc_3 */
/*global sitlvolne_3 */
/*global sitvolsp_3 */
/*global sivvol_3 */
/*global sipvol_3 */
/*global siqshpvol_3 */
/*global sipflowvb_3 */
/*global siwsoundbc_3 */
/*global siwsoundvol_3 */
/*global sifibc_3 */
/*global sidbc_3 */
/*global sidlvolne_3 */
/*global sisvolne_3 */
/*global sipartvb_3 */
/*global sidfbcv_3 */
/*global sifvbc_3 */
/*global sidfvbc_3 */
/*global sidfvbc_fi_3 */
/*global sicsgasbc_3 */
/*global sikdispbcv_3 */
/*global sidivbc_3 */
/*global sivlvvbc_3 */
/*global sivbhp_3 */
/*global siksivbc_3 */
/*global sifilvolne_3 */
/*global sifvolbc_3 */
/*global sifvolbcliq_3 */
/*global sifbcvol_3 */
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
 void ssivbfn3(double *agm8,double *y1m8)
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
 cc  Equation : 10005       Line tank - boundary number: 5
 cc  Equation : 10006       Line tank - boundary number: 6
 cc  Equation : 10007       Line tank - boundary number: 10
 cc  Equation : 10008       Line tank - boundary number: 11
 cc  Equation : 10009       Line tank - boundary number: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_70,f_54,f_99,qsh,f_1,f_2,f_3,f_61,f_69;
 static double kf1=1.0,kf0=0.0,kfp01=0.01;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001   Line: 1 tank: 2 boundary: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_3(1)=chkpi4*sidivbc_3(1)*sidivbc_3(1);
 sizvbc_3(1)=sizvol_3(2)+sizvbcne_3(1)-sizbc_3(26);
 sivbhp_3(1)=fmax(kf0,fmin(kf1,(sizvbcne_3(1)+sikdvbc_3(1)-silvolne_3(2))/sikdvbc_3(1)));
 yspflowp1c(&sipvol_3(2),&sifivgvol_3(2),&sixfvol_3(2),&sidlvol_3(2),&sidvgvol_3(2),&siztank_3(2),
  &sizvbcne_3(1),&sikdvbc_3(1),&sifivbc_3(1),&sidvbc_3(1),&f_1,&sipflowvb_3(1,1));
 sipflowvb_3(1,1)-=chkg*sidvbc_3(1)*sikdvbc_3(1)*(kf1-sivbhp_3(1));
 sipflowvb_3(1,2)=sipflowvb_3(1,1)+chkg*sidlvolne_3(2)*fmax(kf0,silvolne_3(2)-sizvbcne_3(1));
 f_1=-sifbcv_3(1,3);
 f_2=silvolne_3(2)-sizvbcne_3(1);
 sipcvbc_3(1)=ysfcond6c(&f_1,&sipbc_3(26),&sipvbc_3(26),&sitbc_3(26),&sidvgbc_3(26),&sitlvolne_3(2),
   &sitvolsp_3(2),&f_2,&siqshpvol_3(2),&sivvol_3(2),&siztank_3(2),&sipvol_3(2),&sikcond_3);
 sipflowvb_3(1,3)=sipbc_3(26)+sidbc_3(26)*chkg*sikdvbc_3(1)*sivbhp_3(1);
 sipflowvb_3(1,4)=sipbc_3(26)+sidbc_3(26)*chkg*sikdvbc_3(1);
 f_54=sivlvvbc_3(1)*sivlvvbc_3(1)*siksivbc_3(1)*siksivbc_3(1);
 f_1=sivvol_3(2)/(sisvolne_3(2)+kfp01);
 ysvbf8c(0,12,&f_54,&sipflowvb_3(1,1),&siwsoundbc_3(26,2),&siwsoundvol_3(2,2),
   &sidvgbc_3(26),&sidvgvol_3(2),&sidlbc_3(26),&sidlvol_3(2),&sidbc_3(26),
   &sidvbc_3(1),&sifibc_3(26),&sifivbc_3(1),&sizvbc_3(1),&sisvbc_3(1),&sidlvolne_3(2),
   &silvolne_3(2),&sizvbcne_3(1),&f_1,&sivbhp_3(1),&sidtt_3,&sipartvb_3(1,1),&sifbcv_3(1,1),
   &sifvbc_3(1,1),&sidfbcv_3(1,1),&sidfvbc_3(1,1),&sidfvbc_fi_3(1,1));
 f_70=(kf1-sicsgasbc_3(26))*sipcvbc_3(1)+sicsgasbc_3(26);
 ysyvbp5c(0,1386,1387,2832,2833,2903,208,427,439,1385,2831,2901,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&kf1,
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(1),&f_70,&sifivgvol_3(2),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002   Line: 2 tank: 8 boundary: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_3(2)=chkpi4*sidivbc_3(2)*sidivbc_3(2);
 sizvbc_3(2)=sizvol_3(8)+sizvbcne_3(2)-sizbc_3(27);
 sivbhp_3(2)=fmax(kf0,fmin(kf1,(sizvbcne_3(2)+sikdvbc_3(2)-silvolne_3(8))/sikdvbc_3(2)));
 yspflowp1c(&sipvol_3(8),&sifivgvol_3(8),&sixfvol_3(8),&sidlvol_3(8),&sidvgvol_3(8),&siztank_3(8),
  &sizvbcne_3(2),&sikdvbc_3(2),&sifivbc_3(2),&sidvbc_3(2),&f_1,&sipflowvb_3(2,1));
 sipflowvb_3(2,1)-=chkg*sidvbc_3(2)*sikdvbc_3(2)*(kf1-sivbhp_3(2));
 sipflowvb_3(2,2)=sipflowvb_3(2,1)+chkg*sidlvolne_3(8)*fmax(kf0,silvolne_3(8)-sizvbcne_3(2));
 f_1=-sifbcv_3(2,3);
 f_2=silvolne_3(8)-sizvbcne_3(2);
 sipcvbc_3(2)=ysfcond6c(&f_1,&sipbc_3(27),&sipvbc_3(27),&sitbc_3(27),&sidvgbc_3(27),&sitlvolne_3(8),
   &sitvolsp_3(8),&f_2,&siqshpvol_3(8),&sivvol_3(8),&siztank_3(8),&sipvol_3(8),&sikcond_3);
 sipflowvb_3(2,3)=sipbc_3(27)+sidbc_3(27)*chkg*sikdvbc_3(2)*sivbhp_3(2);
 sipflowvb_3(2,4)=sipbc_3(27)+sidbc_3(27)*chkg*sikdvbc_3(2);
 f_54=sivlvvbc_3(2)*sivlvvbc_3(2)*siksivbc_3(2)*siksivbc_3(2);
 f_1=sivvol_3(8)/(sisvolne_3(8)+kfp01);
 ysvbf8c(1,12,&f_54,&sipflowvb_3(1,1),&siwsoundbc_3(27,2),&siwsoundvol_3(8,2),
   &sidvgbc_3(27),&sidvgvol_3(8),&sidlbc_3(27),&sidlvol_3(8),&sidbc_3(27),
   &sidvbc_3(2),&sifibc_3(27),&sifivbc_3(2),&sizvbc_3(2),&sisvbc_3(2),&sidlvolne_3(8),
   &silvolne_3(8),&sizvbcne_3(2),&f_1,&sivbhp_3(2),&sidtt_3,&sipartvb_3(1,1),&sifbcv_3(1,1),
   &sifvbc_3(1,1),&sidfbcv_3(1,1),&sidfvbc_3(1,1),&sidfvbc_fi_3(1,1));
 f_70=(kf1-sicsgasbc_3(27))*sipcvbc_3(2)+sicsgasbc_3(27);
 ysyvbp5c(1,1420,1421,2866,2867,2937,214,433,445,1419,2865,2935,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&kf1,
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(2),&f_70,&sifivgvol_3(8),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003   Line: 3 tank: 1 boundary: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_3(3)=chkpi4*sidivbc_3(3)*sidivbc_3(3);
 sizvbc_3(3)=sizvol_3(1)+sizvbcne_3(3)-sizbc_3(28);
 sivbhp_3(3)=fmax(kf0,fmin(kf1,(sizvbcne_3(3)+sikdvbc_3(3)-silvolne_3(1))/sikdvbc_3(3)));
 yspflowp1c(&sipvol_3(1),&sifivgvol_3(1),&sixfvol_3(1),&sidlvol_3(1),&sidvgvol_3(1),&siztank_3(1),
  &sizvbcne_3(3),&sikdvbc_3(3),&sifivbc_3(3),&sidvbc_3(3),&f_1,&sipflowvb_3(3,1));
 sipflowvb_3(3,1)-=chkg*sidvbc_3(3)*sikdvbc_3(3)*(kf1-sivbhp_3(3));
 sipflowvb_3(3,2)=sipflowvb_3(3,1)+chkg*sidlvolne_3(1)*fmax(kf0,silvolne_3(1)-sizvbcne_3(3));
 f_1=-sifbcv_3(3,3);
 f_2=silvolne_3(1)-sizvbcne_3(3);
 sipcvbc_3(3)=ysfcond6c(&f_1,&sipbc_3(28),&sipvbc_3(28),&sitbc_3(28),&sidvgbc_3(28),&sitlvolne_3(1),
   &sitvolsp_3(1),&f_2,&siqshpvol_3(1),&sivvol_3(1),&siztank_3(1),&sipvol_3(1),&sikcond_3);
 sipflowvb_3(3,3)=sipbc_3(28)+sidbc_3(28)*chkg*sikdvbc_3(3)*sivbhp_3(3);
 sipflowvb_3(3,4)=sipbc_3(28)+sidbc_3(28)*chkg*sikdvbc_3(3);
 f_54=sivlvvbc_3(3)*sivlvvbc_3(3)*siksivbc_3(3)*siksivbc_3(3);
 f_1=sivvol_3(1)/(sisvolne_3(1)+kfp01);
 ysvbf8c(2,12,&f_54,&sipflowvb_3(1,1),&siwsoundbc_3(28,2),&siwsoundvol_3(1,2),
   &sidvgbc_3(28),&sidvgvol_3(1),&sidlbc_3(28),&sidlvol_3(1),&sidbc_3(28),
   &sidvbc_3(3),&sifibc_3(28),&sifivbc_3(3),&sizvbc_3(3),&sisvbc_3(3),&sidlvolne_3(1),
   &silvolne_3(1),&sizvbcne_3(3),&f_1,&sivbhp_3(3),&sidtt_3,&sipartvb_3(1,1),&sifbcv_3(1,1),
   &sifvbc_3(1,1),&sidfbcv_3(1,1),&sidfvbc_3(1,1),&sidfvbc_fi_3(1,1));
 f_70=(kf1-sicsgasbc_3(28))*sipcvbc_3(3)+sicsgasbc_3(28);
 ysyvbp5c(2,1380,1381,2826,2827,2897,207,426,438,1379,2825,2895,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&kf1,
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(3),&f_70,&sifivgvol_3(1),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004   Line: 4 tank: 3 boundary: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_3(4)=chkpi4*sidivbc_3(4)*sidivbc_3(4);
 sizvbc_3(4)=sizvol_3(3)+sizvbcne_3(4)-sizbc_3(29);
 sivbhp_3(4)=fmax(kf0,fmin(kf1,(sizvbcne_3(4)+sikdvbc_3(4)-silvolne_3(3))/sikdvbc_3(4)));
 yspflowp1c(&sipvol_3(3),&sifivgvol_3(3),&sixfvol_3(3),&sidlvol_3(3),&sidvgvol_3(3),&siztank_3(3),
  &sizvbcne_3(4),&sikdvbc_3(4),&sifivbc_3(4),&sidvbc_3(4),&f_1,&sipflowvb_3(4,1));
 sipflowvb_3(4,1)-=chkg*sidvbc_3(4)*sikdvbc_3(4)*(kf1-sivbhp_3(4));
 sipflowvb_3(4,2)=sipflowvb_3(4,1)+chkg*sidlvolne_3(3)*fmax(kf0,silvolne_3(3)-sizvbcne_3(4));
 f_1=-sifbcv_3(4,3);
 f_2=silvolne_3(3)-sizvbcne_3(4);
 sipcvbc_3(4)=ysfcond6c(&f_1,&sipbc_3(29),&sipvbc_3(29),&sitbc_3(29),&sidvgbc_3(29),&sitlvolne_3(3),
   &sitvolsp_3(3),&f_2,&siqshpvol_3(3),&sivvol_3(3),&siztank_3(3),&sipvol_3(3),&sikcond_3);
 sipflowvb_3(4,3)=sipbc_3(29)+sidbc_3(29)*chkg*sikdvbc_3(4)*sivbhp_3(4);
 sipflowvb_3(4,4)=sipbc_3(29)+sidbc_3(29)*chkg*sikdvbc_3(4);
 f_54=sivlvvbc_3(4)*sivlvvbc_3(4)*siksivbc_3(4)*siksivbc_3(4);
 f_1=sivvol_3(3)/(sisvolne_3(3)+kfp01);
 ysvbf8c(3,12,&f_54,&sipflowvb_3(1,1),&siwsoundbc_3(29,2),&siwsoundvol_3(3,2),
   &sidvgbc_3(29),&sidvgvol_3(3),&sidlbc_3(29),&sidlvol_3(3),&sidbc_3(29),
   &sidvbc_3(4),&sifibc_3(29),&sifivbc_3(4),&sizvbc_3(4),&sisvbc_3(4),&sidlvolne_3(3),
   &silvolne_3(3),&sizvbcne_3(4),&f_1,&sivbhp_3(4),&sidtt_3,&sipartvb_3(1,1),&sifbcv_3(1,1),
   &sifvbc_3(1,1),&sidfbcv_3(1,1),&sidfvbc_3(1,1),&sidfvbc_fi_3(1,1));
 f_70=(kf1-sicsgasbc_3(29))*sipcvbc_3(4)+sicsgasbc_3(29);
 ysyvbp5c(3,1391,1392,2837,2838,2908,209,428,440,1390,2836,2906,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&kf1,
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(4),&f_70,&sifivgvol_3(3),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005   Line: 5 tank: 7 boundary: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_3(5)=chkpi4*sidivbc_3(5)*sidivbc_3(5);
 sizvbc_3(5)=sizvol_3(7)+sizvbcne_3(5)-sizbc_3(30);
 sivbhp_3(5)=fmax(kf0,fmin(kf1,(sizvbcne_3(5)+sikdvbc_3(5)-silvolne_3(7))/sikdvbc_3(5)));
 yspflowp1c(&sipvol_3(7),&sifivgvol_3(7),&sixfvol_3(7),&sidlvol_3(7),&sidvgvol_3(7),&siztank_3(7),
  &sizvbcne_3(5),&sikdvbc_3(5),&sifivbc_3(5),&sidvbc_3(5),&f_1,&sipflowvb_3(5,1));
 sipflowvb_3(5,1)-=chkg*sidvbc_3(5)*sikdvbc_3(5)*(kf1-sivbhp_3(5));
 sipflowvb_3(5,2)=sipflowvb_3(5,1)+chkg*sidlvolne_3(7)*fmax(kf0,silvolne_3(7)-sizvbcne_3(5));
 f_1=-sifbcv_3(5,3);
 f_2=silvolne_3(7)-sizvbcne_3(5);
 sipcvbc_3(5)=ysfcond6c(&f_1,&sipbc_3(30),&sipvbc_3(30),&sitbc_3(30),&sidvgbc_3(30),&sitlvolne_3(7),
   &sitvolsp_3(7),&f_2,&siqshpvol_3(7),&sivvol_3(7),&siztank_3(7),&sipvol_3(7),&sikcond_3);
 sipflowvb_3(5,3)=sipbc_3(30)+sidbc_3(30)*chkg*sikdvbc_3(5)*sivbhp_3(5);
 sipflowvb_3(5,4)=sipbc_3(30)+sidbc_3(30)*chkg*sikdvbc_3(5);
 f_54=sivlvvbc_3(5)*sivlvvbc_3(5)*siksivbc_3(5)*siksivbc_3(5);
 f_1=sivvol_3(7)/(sisvolne_3(7)+kfp01);
 ysvbf8c(4,12,&f_54,&sipflowvb_3(1,1),&siwsoundbc_3(30,2),&siwsoundvol_3(7,2),
   &sidvgbc_3(30),&sidvgvol_3(7),&sidlbc_3(30),&sidlvol_3(7),&sidbc_3(30),
   &sidvbc_3(5),&sifibc_3(30),&sifivbc_3(5),&sizvbc_3(5),&sisvbc_3(5),&sidlvolne_3(7),
   &silvolne_3(7),&sizvbcne_3(5),&f_1,&sivbhp_3(5),&sidtt_3,&sipartvb_3(1,1),&sifbcv_3(1,1),
   &sifvbc_3(1,1),&sidfbcv_3(1,1),&sidfvbc_3(1,1),&sidfvbc_fi_3(1,1));
 f_70=(kf1-sicsgasbc_3(30))*sipcvbc_3(5)+sicsgasbc_3(30);
 ysyvbp5c(4,1414,1415,2860,2861,2931,213,432,444,1413,2859,2929,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&kf1,
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(5),&f_70,&sifivgvol_3(7),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006   Line: 6 tank: 10 boundary: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_3(6)=chkpi4*sidivbc_3(6)*sidivbc_3(6);
 sizvbc_3(6)=sizvol_3(10)+sizvbcne_3(6)-sizbc_3(31);
 sivbhp_3(6)=fmax(kf0,fmin(kf1,(sizvbcne_3(6)+sikdvbc_3(6)-silvolne_3(10))/sikdvbc_3(6)));
 yspflowp1c(&sipvol_3(10),&sifivgvol_3(10),&sixfvol_3(10),&sidlvol_3(10),&sidvgvol_3(10),&siztank_3(10),
  &sizvbcne_3(6),&sikdvbc_3(6),&sifivbc_3(6),&sidvbc_3(6),&f_1,&sipflowvb_3(6,1));
 sipflowvb_3(6,1)-=chkg*sidvbc_3(6)*sikdvbc_3(6)*(kf1-sivbhp_3(6));
 sipflowvb_3(6,2)=sipflowvb_3(6,1)+chkg*sidlvolne_3(10)*fmax(kf0,silvolne_3(10)-sizvbcne_3(6));
 f_1=-sifbcv_3(6,3);
 f_2=silvolne_3(10)-sizvbcne_3(6);
 sipcvbc_3(6)=ysfcond6c(&f_1,&sipbc_3(31),&sipvbc_3(31),&sitbc_3(31),&sidvgbc_3(31),&sitlvolne_3(10),
   &sitvolsp_3(10),&f_2,&siqshpvol_3(10),&sivvol_3(10),&siztank_3(10),&sipvol_3(10),&sikcond_3);
 sipflowvb_3(6,3)=sipbc_3(31)+sidbc_3(31)*chkg*sikdvbc_3(6)*sivbhp_3(6);
 sipflowvb_3(6,4)=sipbc_3(31)+sidbc_3(31)*chkg*sikdvbc_3(6);
 f_54=sivlvvbc_3(6)*sivlvvbc_3(6)*siksivbc_3(6)*siksivbc_3(6);
 f_1=sivvol_3(10)/(sisvolne_3(10)+kfp01);
 ysvbf8c(5,12,&f_54,&sipflowvb_3(1,1),&siwsoundbc_3(31,2),&siwsoundvol_3(10,2),
   &sidvgbc_3(31),&sidvgvol_3(10),&sidlbc_3(31),&sidlvol_3(10),&sidbc_3(31),
   &sidvbc_3(6),&sifibc_3(31),&sifivbc_3(6),&sizvbc_3(6),&sisvbc_3(6),&sidlvolne_3(10),
   &silvolne_3(10),&sizvbcne_3(6),&f_1,&sivbhp_3(6),&sidtt_3,&sipartvb_3(1,1),&sifbcv_3(1,1),
   &sifvbc_3(1,1),&sidfbcv_3(1,1),&sidfvbc_3(1,1),&sidfvbc_fi_3(1,1));
 f_70=(kf1-sicsgasbc_3(31))*sipcvbc_3(6)+sicsgasbc_3(31);
 ysyvbp5c(5,1430,1431,2876,2877,2947,216,435,447,1429,2875,2945,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&kf1,
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(6),&f_70,&sifivgvol_3(10),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007   Line: 10 tank: 12 boundary: 66
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_3(10)=chkpi4*sidivbc_3(10)*sidivbc_3(10);
 sizvbc_3(10)=sizvol_3(12)+sizvbcne_3(10)-sizbc_3(66);
 sivbhp_3(10)=fmax(kf0,fmin(kf1,(sizvbcne_3(10)+sikdvbc_3(10)-silvolne_3(12))/sikdvbc_3(10)));
 yspflowp1c(&sipvol_3(12),&sifivgvol_3(12),&sixfvol_3(12),&sidlvol_3(12),&sidvgvol_3(12),&siztank_3(12),
  &sizvbcne_3(10),&sikdvbc_3(10),&sifivbc_3(10),&sidvbc_3(10),&f_1,&sipflowvb_3(10,1));
 sipflowvb_3(10,1)-=chkg*sidvbc_3(10)*sikdvbc_3(10)*(kf1-sivbhp_3(10));
 sipflowvb_3(10,2)=sipflowvb_3(10,1)+chkg*sidlvolne_3(12)*fmax(kf0,silvolne_3(12)-sizvbcne_3(10));
 f_1=-sifbcv_3(10,3);
 f_2=silvolne_3(12)-sizvbcne_3(10);
 sipcvbc_3(10)=ysfcond6c(&f_1,&sipbc_3(66),&sipvbc_3(66),&sitbc_3(66),&sidvgbc_3(66),&sitlvolne_3(12),
   &sitvolsp_3(12),&f_2,&siqshpvol_3(12),&sivvol_3(12),&siztank_3(12),&sipvol_3(12),&sikcond_3);
 sipflowvb_3(10,3)=sipbc_3(66)+sidbc_3(66)*chkg*sikdvbc_3(10)*sivbhp_3(10);
 sipflowvb_3(10,4)=sipbc_3(66)+sidbc_3(66)*chkg*sikdvbc_3(10);
 f_54=sivlvvbc_3(10)*sivlvvbc_3(10)*siksivbc_3(10)*siksivbc_3(10);
 f_1=sivvol_3(12)/(sisvolne_3(12)+kfp01);
 ysvbf8c(9,12,&f_54,&sipflowvb_3(1,1),&siwsoundbc_3(66,2),&siwsoundvol_3(12,2),
   &sidvgbc_3(66),&sidvgvol_3(12),&sidlbc_3(66),&sidlvol_3(12),&sidbc_3(66),
   &sidvbc_3(10),&sifibc_3(66),&sifivbc_3(10),&sizvbc_3(10),&sisvbc_3(10),&sidlvolne_3(12),
   &silvolne_3(12),&sizvbcne_3(10),&f_1,&sivbhp_3(10),&sidtt_3,&sipartvb_3(1,1),&sifbcv_3(1,1),
   &sifvbc_3(1,1),&sidfbcv_3(1,1),&sidfvbc_3(1,1),&sidfvbc_fi_3(1,1));
 f_70=(kf1-sicsgasbc_3(66))*sipcvbc_3(10)+sicsgasbc_3(66);
 ysyvbp5c(9,1444,1445,2890,2891,2961,218,437,449,1443,2889,2959,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&kf1,
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(10),&f_70,&sifivgvol_3(12),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008   Line: 11 tank: 12 boundary: 67
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_3(11)=chkpi4*sidivbc_3(11)*sidivbc_3(11);
 sizvbc_3(11)=sizvol_3(12)+sizvbcne_3(11)-sizbc_3(67);
 sivbhp_3(11)=fmax(kf0,fmin(kf1,(sizvbcne_3(11)+sikdvbc_3(11)-silvolne_3(12))/sikdvbc_3(11)));
 yspflowp1c(&sipvol_3(12),&sifivgvol_3(12),&sixfvol_3(12),&sidlvol_3(12),&sidvgvol_3(12),&siztank_3(12),
  &sizvbcne_3(11),&sikdvbc_3(11),&sifivbc_3(11),&sidvbc_3(11),&f_1,&sipflowvb_3(11,1));
 sipflowvb_3(11,1)-=chkg*sidvbc_3(11)*sikdvbc_3(11)*(kf1-sivbhp_3(11));
 sipflowvb_3(11,2)=sipflowvb_3(11,1)+chkg*sidlvolne_3(12)*fmax(kf0,silvolne_3(12)-sizvbcne_3(11));
 f_1=-sifbcv_3(11,3);
 f_2=silvolne_3(12)-sizvbcne_3(11);
 sipcvbc_3(11)=ysfcond6c(&f_1,&sipbc_3(67),&sipvbc_3(67),&sitbc_3(67),&sidvgbc_3(67),&sitlvolne_3(12),
   &sitvolsp_3(12),&f_2,&siqshpvol_3(12),&sivvol_3(12),&siztank_3(12),&sipvol_3(12),&sikcond_3);
 sipflowvb_3(11,3)=sipbc_3(67)+sidbc_3(67)*chkg*sikdvbc_3(11)*sivbhp_3(11);
 sipflowvb_3(11,4)=sipbc_3(67)+sidbc_3(67)*chkg*sikdvbc_3(11);
 f_54=sivlvvbc_3(11)*sivlvvbc_3(11)*siksivbc_3(11)*siksivbc_3(11);
 f_1=sivvol_3(12)/(sisvolne_3(12)+kfp01);
 ysvbf8c(10,12,&f_54,&sipflowvb_3(1,1),&siwsoundbc_3(67,2),&siwsoundvol_3(12,2),
   &sidvgbc_3(67),&sidvgvol_3(12),&sidlbc_3(67),&sidlvol_3(12),&sidbc_3(67),
   &sidvbc_3(11),&sifibc_3(67),&sifivbc_3(11),&sizvbc_3(11),&sisvbc_3(11),&sidlvolne_3(12),
   &silvolne_3(12),&sizvbcne_3(11),&f_1,&sivbhp_3(11),&sidtt_3,&sipartvb_3(1,1),&sifbcv_3(1,1),
   &sifvbc_3(1,1),&sidfbcv_3(1,1),&sidfvbc_3(1,1),&sidfvbc_fi_3(1,1));
 f_70=(kf1-sicsgasbc_3(67))*sipcvbc_3(11)+sicsgasbc_3(67);
 ysyvbp5c(10,1444,1445,2890,2891,2961,218,437,449,1443,2889,2959,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&kf1,
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(11),&f_70,&sifivgvol_3(12),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009   Line: 12 tank: 12 boundary: 68
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sisvbc_3(12)=chkpi4*sidivbc_3(12)*sidivbc_3(12);
 sizvbc_3(12)=sizvol_3(12)+sizvbcne_3(12)-sizbc_3(68);
 sivbhp_3(12)=fmax(kf0,fmin(kf1,(sizvbcne_3(12)+sikdvbc_3(12)-silvolne_3(12))/sikdvbc_3(12)));
 yspflowp1c(&sipvol_3(12),&sifivgvol_3(12),&sixfvol_3(12),&sidlvol_3(12),&sidvgvol_3(12),&siztank_3(12),
  &sizvbcne_3(12),&sikdvbc_3(12),&sifivbc_3(12),&sidvbc_3(12),&f_1,&sipflowvb_3(12,1));
 sipflowvb_3(12,1)-=chkg*sidvbc_3(12)*sikdvbc_3(12)*(kf1-sivbhp_3(12));
 sipflowvb_3(12,2)=sipflowvb_3(12,1)+chkg*sidlvolne_3(12)*fmax(kf0,silvolne_3(12)-sizvbcne_3(12));
 f_1=-sifbcv_3(12,3);
 f_2=silvolne_3(12)-sizvbcne_3(12);
 sipcvbc_3(12)=ysfcond6c(&f_1,&sipbc_3(68),&sipvbc_3(68),&sitbc_3(68),&sidvgbc_3(68),&sitlvolne_3(12),
   &sitvolsp_3(12),&f_2,&siqshpvol_3(12),&sivvol_3(12),&siztank_3(12),&sipvol_3(12),&sikcond_3);
 sipflowvb_3(12,3)=sipbc_3(68)+sidbc_3(68)*chkg*sikdvbc_3(12)*sivbhp_3(12);
 sipflowvb_3(12,4)=sipbc_3(68)+sidbc_3(68)*chkg*sikdvbc_3(12);
 f_54=sivlvvbc_3(12)*sivlvvbc_3(12)*siksivbc_3(12)*siksivbc_3(12);
 f_1=sivvol_3(12)/(sisvolne_3(12)+kfp01);
 ysvbf8c(11,12,&f_54,&sipflowvb_3(1,1),&siwsoundbc_3(68,2),&siwsoundvol_3(12,2),
   &sidvgbc_3(68),&sidvgvol_3(12),&sidlbc_3(68),&sidlvol_3(12),&sidbc_3(68),
   &sidvbc_3(12),&sifibc_3(68),&sifivbc_3(12),&sizvbc_3(12),&sisvbc_3(12),&sidlvolne_3(12),
   &silvolne_3(12),&sizvbcne_3(12),&f_1,&sivbhp_3(12),&sidtt_3,&sipartvb_3(1,1),&sifbcv_3(1,1),
   &sifvbc_3(1,1),&sidfbcv_3(1,1),&sidfvbc_3(1,1),&sidfvbc_fi_3(1,1));
 f_70=(kf1-sicsgasbc_3(68))*sipcvbc_3(12)+sicsgasbc_3(68);
 ysyvbp5c(11,1444,1445,2890,2891,2961,218,437,449,1443,2889,2959,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&kf1,
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(12),&f_70,&sifivgvol_3(12),&sidtt_3);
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

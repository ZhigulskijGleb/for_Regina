/*program ssipbfn4 */
/*module yspflowp1c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfn4.h"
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
/*global sidipnt_4 */
/*global sipbc_4 */
/*global sispbc_4 */
/*global sizbc_4 */
/*global sitbc_4 */
/*global sicsgasbc_4 */
/*global sizpbc_4 */
/*global sifipbc_4 */
/*global sifibc_4 */
/*global sidbc_4 */
/*global sidvgbc_4 */
/*global sidlbc_4 */
/*global siznode_4 */
/*global sifpbc_4 */
/*global siksipbc_4 */
/*global sivlvpbc_4 */
/*global sidpbc_4 */
/*global sidfpbc_4 */
/*global sidfpbc_fi_4 */
/*global sidfbcp_fi_4 */
/*global sifbcp_4 */
/*global sidfbcp_4 */
/*global sifbcpnt_4 */
/*global sifpntbc_4 */
/*global sidpbpl_4 */
/*global siwsoundpnt_4 */
/*global siwsoundbc_4 */
/*global sislippt_4 */
static void ysppfngc(int,int,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,double *);
static double ysjcml7c(double *,double *,double *,double *,double *);
static void ysjcm5c(double *,double *,double *,double *,double *,
                    double *,double *,double *);
static void ysjcml5c(double *,double *,double *,double *,double *,
                     double *,double *);
static void ysparfngc(double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,double *);
 void ssipbfn4(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: node - boundary(nature)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - boundary number: 4
 cc  Equation : 10002       Line node - boundary number: 6
 cc  Equation : 10003       Line node - boundary number: 8
 cc  Equation : 10004       Line node - boundary number: 13
 cc  Equation : 10005       Line node - boundary number: 17
 cc  Equation : 10006       Line node - boundary number: 18
 cc  Equation : 10007       Line node - boundary number: 19
 cc  Equation : 10008       Line node - boundary number: 20
 cc  Equation : 10009       Line node - boundary number: 21
 cc  Equation : 10010       Line node - boundary number: 22
 cc  Equation : 10011       Line node - boundary number: 23
 cc  Equation : 10012       Line node - boundary number: 24
 cc  Equation : 10013       Line node - boundary number: 25
 cc  Equation : 10014       Line node - boundary number: 26
 cc  Equation : 10015       Line node - boundary number: 27
 cc  Equation : 10016       Line node - boundary number: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_1,f_2,f_3,f_54,f_39,f_38,f_69,f_70,f_71,f_61,f_pp;
 static double kf0=0.0,kf1=1.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001   Line: 4; node: 39; boundary: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(4)=chkpi4*sidipbc_4(4)*sidipbc_4(4);
 sipflowpb_4(4,2)=sipbc_4(4)+sidbc_4(4)*chkg*sikdpbc_4(4);
 sipflowpbv_4(4,2)=sipbc_4(4);
 sizpbc_4(4)=sizpnt_4(39)+siypbc_4(4)-sizbc_4(4);
 yspflowp1c(&sippnt_4(39),&sifipnt_4(39),&sixfpnt_4(39),&sidlpnt_4(39),&sidvgpnt_4(39),&siznode_4(39),
  &siypbc_4(4),&sikdpbc_4(4),&sifipbc_4(4),&sidpbc_4(4),&sipflowpb_4(4,1),&sipflowpbv_4(4,1));
 f_54=sivlvpbc_4(4)*sivlvpbc_4(4)*siksipbc_4(4)*siksipbc_4(4);
 ysppfngc(3,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(39,2),&siwsoundbc_4(4,2),
  &sidvgpnt_4(39),&sidvgbc_4(4),&sidlpnt_4(39),&sidlbc_4(4),&sidpbc_4(4),&sidbc_4(4),
  &sifipbc_4(4),&sifibc_4(4),&sizpbc_4(4),&sispbc_4(4),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(4),&kf1,&kf1);
 y1m8[38]-=sifpbc_4(4,1)+sifbcp_4(4,1);
 y1m8[110]-=sifpbc_4(4,2)+sifbcp_4(4,2);
 agm8[244]+=sidfpbc_4(4,1)+sidfbcp_4(4,1);
 agm8[732]+=sidfpbc_4(4,2)+sidfbcp_4(4,2);
 agm8[246]+=sidfpbc_fi_4(4,1)*sidtt_4;
 agm8[734]-=sidfpbc_fi_4(4,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002   Line: 6; node: 15; boundary: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(6)=chkpi4*sidipbc_4(6)*sidipbc_4(6);
 sipflowpb_4(6,2)=sipbc_4(6)+sidbc_4(6)*chkg*sikdpbc_4(6);
 sipflowpbv_4(6,2)=sipbc_4(6);
 sizpbc_4(6)=sizpnt_4(15)+siypbc_4(6)-sizbc_4(6);
 yspflowp1c(&sippnt_4(15),&sifipnt_4(15),&sixfpnt_4(15),&sidlpnt_4(15),&sidvgpnt_4(15),&siznode_4(15),
  &siypbc_4(6),&sikdpbc_4(6),&sifipbc_4(6),&sidpbc_4(6),&sipflowpb_4(6,1),&sipflowpbv_4(6,1));
 f_54=sivlvpbc_4(6)*sivlvpbc_4(6)*siksipbc_4(6)*siksipbc_4(6);
 ysppfngc(5,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(15,2),&siwsoundbc_4(6,2),
  &sidvgpnt_4(15),&sidvgbc_4(6),&sidlpnt_4(15),&sidlbc_4(6),&sidpbc_4(6),&sidbc_4(6),
  &sifipbc_4(6),&sifibc_4(6),&sizpbc_4(6),&sispbc_4(6),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(6),&kf1,&kf1);
 y1m8[14]-=sifpbc_4(6,1)+sifbcp_4(6,1);
 y1m8[86]-=sifpbc_4(6,2)+sifbcp_4(6,2);
 agm8[98]+=sidfpbc_4(6,1)+sidfbcp_4(6,1);
 agm8[586]+=sidfpbc_4(6,2)+sidfbcp_4(6,2);
 agm8[101]+=sidfpbc_fi_4(6,1)*sidtt_4;
 agm8[589]-=sidfpbc_fi_4(6,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003   Line: 8; node: 28; boundary: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(8)=chkpi4*sidipbc_4(8)*sidipbc_4(8);
 sipflowpb_4(8,2)=sipbc_4(9)+sidbc_4(9)*chkg*sikdpbc_4(8);
 sipflowpbv_4(8,2)=sipbc_4(9);
 sizpbc_4(8)=sizpnt_4(28)+siypbc_4(8)-sizbc_4(9);
 yspflowp1c(&sippnt_4(28),&sifipnt_4(28),&sixfpnt_4(28),&sidlpnt_4(28),&sidvgpnt_4(28),&siznode_4(28),
  &siypbc_4(8),&sikdpbc_4(8),&sifipbc_4(8),&sidpbc_4(8),&sipflowpb_4(8,1),&sipflowpbv_4(8,1));
 f_54=sivlvpbc_4(8)*sivlvpbc_4(8)*siksipbc_4(8)*siksipbc_4(8);
 ysppfngc(7,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(28,2),&siwsoundbc_4(9,2),
  &sidvgpnt_4(28),&sidvgbc_4(9),&sidlpnt_4(28),&sidlbc_4(9),&sidpbc_4(8),&sidbc_4(9),
  &sifipbc_4(8),&sifibc_4(9),&sizpbc_4(8),&sispbc_4(8),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(8),&kf1,&kf1);
 y1m8[27]-=sifpbc_4(8,1)+sifbcp_4(8,1);
 y1m8[99]-=sifpbc_4(8,2)+sifbcp_4(8,2);
 agm8[181]+=sidfpbc_4(8,1)+sidfbcp_4(8,1);
 agm8[669]+=sidfpbc_4(8,2)+sidfbcp_4(8,2);
 agm8[183]+=sidfpbc_fi_4(8,1)*sidtt_4;
 agm8[671]-=sidfpbc_fi_4(8,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004   Line: 13; node: 5; boundary: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(13)=chkpi4*sidipbc_4(13)*sidipbc_4(13);
 sipflowpb_4(13,2)=sipbc_4(14)+sidbc_4(14)*chkg*sikdpbc_4(13);
 sipflowpbv_4(13,2)=sipbc_4(14);
 sizpbc_4(13)=sizpnt_4(5)+siypbc_4(13)-sizbc_4(14);
 yspflowp1c(&sippnt_4(5),&sifipnt_4(5),&sixfpnt_4(5),&sidlpnt_4(5),&sidvgpnt_4(5),&siznode_4(5),
  &siypbc_4(13),&sikdpbc_4(13),&sifipbc_4(13),&sidpbc_4(13),&sipflowpb_4(13,1),&sipflowpbv_4(13,1));
 f_54=sivlvpbc_4(13)*sivlvpbc_4(13)*siksipbc_4(13)*siksipbc_4(13);
 ysppfngc(12,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(5,2),&siwsoundbc_4(14,2),
  &sidvgpnt_4(5),&sidvgbc_4(14),&sidlpnt_4(5),&sidlbc_4(14),&sidpbc_4(13),&sidbc_4(14),
  &sifipbc_4(13),&sifibc_4(14),&sizpbc_4(13),&sispbc_4(13),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(13),&kf1,&kf1);
 y1m8[4]-=sifpbc_4(13,1)+sifbcp_4(13,1);
 y1m8[76]-=sifpbc_4(13,2)+sifbcp_4(13,2);
 agm8[22]+=sidfpbc_4(13,1)+sidfbcp_4(13,1);
 agm8[510]+=sidfpbc_4(13,2)+sidfbcp_4(13,2);
 agm8[27]+=sidfpbc_fi_4(13,1)*sidtt_4;
 agm8[515]-=sidfpbc_fi_4(13,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005   Line: 17; node: 37; boundary: 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(17)=chkpi4*sidipbc_4(17)*sidipbc_4(17);
 sipflowpb_4(17,2)=sipbc_4(15)+sidbc_4(15)*chkg*sikdpbc_4(17);
 sipflowpbv_4(17,2)=sipbc_4(15);
 sizpbc_4(17)=sizpnt_4(37)+siypbc_4(17)-sizbc_4(15);
 yspflowp1c(&sippnt_4(37),&sifipnt_4(37),&sixfpnt_4(37),&sidlpnt_4(37),&sidvgpnt_4(37),&siznode_4(37),
  &siypbc_4(17),&sikdpbc_4(17),&sifipbc_4(17),&sidpbc_4(17),&sipflowpb_4(17,1),&sipflowpbv_4(17,1));
 f_54=sivlvpbc_4(17)*sivlvpbc_4(17)*siksipbc_4(17)*siksipbc_4(17);
 ysppfngc(16,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(37,2),&siwsoundbc_4(15,2),
  &sidvgpnt_4(37),&sidvgbc_4(15),&sidlpnt_4(37),&sidlbc_4(15),&sidpbc_4(17),&sidbc_4(15),
  &sifipbc_4(17),&sifibc_4(15),&sizpbc_4(17),&sispbc_4(17),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(17),&kf1,&kf1);
 y1m8[36]-=sifpbc_4(17,1)+sifbcp_4(17,1);
 y1m8[108]-=sifpbc_4(17,2)+sifbcp_4(17,2);
 agm8[237]+=sidfpbc_4(17,1)+sidfbcp_4(17,1);
 agm8[725]+=sidfpbc_4(17,2)+sidfbcp_4(17,2);
 agm8[239]+=sidfpbc_fi_4(17,1)*sidtt_4;
 agm8[727]-=sidfpbc_fi_4(17,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006   Line: 18; node: 54; boundary: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(18)=chkpi4*sidipbc_4(18)*sidipbc_4(18);
 sipflowpb_4(18,2)=sipbc_4(18)+sidbc_4(18)*chkg*sikdpbc_4(18);
 sipflowpbv_4(18,2)=sipbc_4(18);
 sizpbc_4(18)=sizpnt_4(54)+siypbc_4(18)-sizbc_4(18);
 yspflowp1c(&sippnt_4(54),&sifipnt_4(54),&sixfpnt_4(54),&sidlpnt_4(54),&sidvgpnt_4(54),&siznode_4(54),
  &siypbc_4(18),&sikdpbc_4(18),&sifipbc_4(18),&sidpbc_4(18),&sipflowpb_4(18,1),&sipflowpbv_4(18,1));
 f_54=sivlvpbc_4(18)*sivlvpbc_4(18)*siksipbc_4(18)*siksipbc_4(18);
 ysppfngc(17,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(54,2),&siwsoundbc_4(18,2),
  &sidvgpnt_4(54),&sidvgbc_4(18),&sidlpnt_4(54),&sidlbc_4(18),&sidpbc_4(18),&sidbc_4(18),
  &sifipbc_4(18),&sifibc_4(18),&sizpbc_4(18),&sispbc_4(18),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(18),&kf1,&kf1);
 y1m8[53]-=sifpbc_4(18,1)+sifbcp_4(18,1);
 y1m8[125]-=sifpbc_4(18,2)+sifbcp_4(18,2);
 agm8[341]+=sidfpbc_4(18,1)+sidfbcp_4(18,1);
 agm8[829]+=sidfpbc_4(18,2)+sidfbcp_4(18,2);
 agm8[343]+=sidfpbc_fi_4(18,1)*sidtt_4;
 agm8[831]-=sidfpbc_fi_4(18,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007   Line: 19; node: 48; boundary: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(19)=chkpi4*sidipbc_4(19)*sidipbc_4(19);
 sipflowpb_4(19,2)=sipbc_4(20)+sidbc_4(20)*chkg*sikdpbc_4(19);
 sipflowpbv_4(19,2)=sipbc_4(20);
 sizpbc_4(19)=sizpnt_4(48)+siypbc_4(19)-sizbc_4(20);
 yspflowp1c(&sippnt_4(48),&sifipnt_4(48),&sixfpnt_4(48),&sidlpnt_4(48),&sidvgpnt_4(48),&siznode_4(48),
  &siypbc_4(19),&sikdpbc_4(19),&sifipbc_4(19),&sidpbc_4(19),&sipflowpb_4(19,1),&sipflowpbv_4(19,1));
 f_54=sivlvpbc_4(19)*sivlvpbc_4(19)*siksipbc_4(19)*siksipbc_4(19);
 ysppfngc(18,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(48,2),&siwsoundbc_4(20,2),
  &sidvgpnt_4(48),&sidvgbc_4(20),&sidlpnt_4(48),&sidlbc_4(20),&sidpbc_4(19),&sidbc_4(20),
  &sifipbc_4(19),&sifibc_4(20),&sizpbc_4(19),&sispbc_4(19),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(19),&kf1,&kf1);
 y1m8[47]-=sifpbc_4(19,1)+sifbcp_4(19,1);
 y1m8[119]-=sifpbc_4(19,2)+sifbcp_4(19,2);
 agm8[306]+=sidfpbc_4(19,1)+sidfbcp_4(19,1);
 agm8[794]+=sidfpbc_4(19,2)+sidfbcp_4(19,2);
 agm8[309]+=sidfpbc_fi_4(19,1)*sidtt_4;
 agm8[797]-=sidfpbc_fi_4(19,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008   Line: 20; node: 47; boundary: 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(20)=chkpi4*sidipbc_4(20)*sidipbc_4(20);
 sipflowpb_4(20,2)=sipbc_4(19)+sidbc_4(19)*chkg*sikdpbc_4(20);
 sipflowpbv_4(20,2)=sipbc_4(19);
 sizpbc_4(20)=sizpnt_4(47)+siypbc_4(20)-sizbc_4(19);
 yspflowp1c(&sippnt_4(47),&sifipnt_4(47),&sixfpnt_4(47),&sidlpnt_4(47),&sidvgpnt_4(47),&siznode_4(47),
  &siypbc_4(20),&sikdpbc_4(20),&sifipbc_4(20),&sidpbc_4(20),&sipflowpb_4(20,1),&sipflowpbv_4(20,1));
 f_54=sivlvpbc_4(20)*sivlvpbc_4(20)*siksipbc_4(20)*siksipbc_4(20);
 ysppfngc(19,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(47,2),&siwsoundbc_4(19,2),
  &sidvgpnt_4(47),&sidvgbc_4(19),&sidlpnt_4(47),&sidlbc_4(19),&sidpbc_4(20),&sidbc_4(19),
  &sifipbc_4(20),&sifibc_4(19),&sizpbc_4(20),&sispbc_4(20),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(20),&kf1,&kf1);
 y1m8[46]-=sifpbc_4(20,1)+sifbcp_4(20,1);
 y1m8[118]-=sifpbc_4(20,2)+sifbcp_4(20,2);
 agm8[298]+=sidfpbc_4(20,1)+sidfbcp_4(20,1);
 agm8[786]+=sidfpbc_4(20,2)+sidfbcp_4(20,2);
 agm8[302]+=sidfpbc_fi_4(20,1)*sidtt_4;
 agm8[790]-=sidfpbc_fi_4(20,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009   Line: 21; node: 46; boundary: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(21)=chkpi4*sidipbc_4(21)*sidipbc_4(21);
 sipflowpb_4(21,2)=sipbc_4(21)+sidbc_4(21)*chkg*sikdpbc_4(21);
 sipflowpbv_4(21,2)=sipbc_4(21);
 sizpbc_4(21)=sizpnt_4(46)+siypbc_4(21)-sizbc_4(21);
 yspflowp1c(&sippnt_4(46),&sifipnt_4(46),&sixfpnt_4(46),&sidlpnt_4(46),&sidvgpnt_4(46),&siznode_4(46),
  &siypbc_4(21),&sikdpbc_4(21),&sifipbc_4(21),&sidpbc_4(21),&sipflowpb_4(21,1),&sipflowpbv_4(21,1));
 f_54=sivlvpbc_4(21)*sivlvpbc_4(21)*siksipbc_4(21)*siksipbc_4(21);
 ysppfngc(20,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(46,2),&siwsoundbc_4(21,2),
  &sidvgpnt_4(46),&sidvgbc_4(21),&sidlpnt_4(46),&sidlbc_4(21),&sidpbc_4(21),&sidbc_4(21),
  &sifipbc_4(21),&sifibc_4(21),&sizpbc_4(21),&sispbc_4(21),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(21),&kf1,&kf1);
 y1m8[45]-=sifpbc_4(21,1)+sifbcp_4(21,1);
 y1m8[117]-=sifpbc_4(21,2)+sifbcp_4(21,2);
 agm8[290]+=sidfpbc_4(21,1)+sidfbcp_4(21,1);
 agm8[778]+=sidfpbc_4(21,2)+sidfbcp_4(21,2);
 agm8[294]+=sidfpbc_fi_4(21,1)*sidtt_4;
 agm8[782]-=sidfpbc_fi_4(21,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010   Line: 22; node: 39; boundary: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(22)=chkpi4*sidipbc_4(22)*sidipbc_4(22);
 sipflowpb_4(22,2)=sipbc_4(22)+sidbc_4(22)*chkg*sikdpbc_4(22);
 sipflowpbv_4(22,2)=sipbc_4(22);
 sizpbc_4(22)=sizpnt_4(39)+siypbc_4(22)-sizbc_4(22);
 yspflowp1c(&sippnt_4(39),&sifipnt_4(39),&sixfpnt_4(39),&sidlpnt_4(39),&sidvgpnt_4(39),&siznode_4(39),
  &siypbc_4(22),&sikdpbc_4(22),&sifipbc_4(22),&sidpbc_4(22),&sipflowpb_4(22,1),&sipflowpbv_4(22,1));
 f_54=sivlvpbc_4(22)*sivlvpbc_4(22)*siksipbc_4(22)*siksipbc_4(22);
 ysppfngc(21,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(39,2),&siwsoundbc_4(22,2),
  &sidvgpnt_4(39),&sidvgbc_4(22),&sidlpnt_4(39),&sidlbc_4(22),&sidpbc_4(22),&sidbc_4(22),
  &sifipbc_4(22),&sifibc_4(22),&sizpbc_4(22),&sispbc_4(22),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(22),&kf1,&kf1);
 y1m8[38]-=sifpbc_4(22,1)+sifbcp_4(22,1);
 y1m8[110]-=sifpbc_4(22,2)+sifbcp_4(22,2);
 agm8[244]+=sidfpbc_4(22,1)+sidfbcp_4(22,1);
 agm8[732]+=sidfpbc_4(22,2)+sidfbcp_4(22,2);
 agm8[246]+=sidfpbc_fi_4(22,1)*sidtt_4;
 agm8[734]-=sidfpbc_fi_4(22,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011   Line: 23; node: 70; boundary: 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(23)=chkpi4*sidipbc_4(23)*sidipbc_4(23);
 sipflowpb_4(23,2)=sipbc_4(23)+sidbc_4(23)*chkg*sikdpbc_4(23);
 sipflowpbv_4(23,2)=sipbc_4(23);
 sizpbc_4(23)=sizpnt_4(70)+siypbc_4(23)-sizbc_4(23);
 yspflowp1c(&sippnt_4(70),&sifipnt_4(70),&sixfpnt_4(70),&sidlpnt_4(70),&sidvgpnt_4(70),&siznode_4(70),
  &siypbc_4(23),&sikdpbc_4(23),&sifipbc_4(23),&sidpbc_4(23),&sipflowpb_4(23,1),&sipflowpbv_4(23,1));
 f_54=sivlvpbc_4(23)*sivlvpbc_4(23)*siksipbc_4(23)*siksipbc_4(23);
 ysppfngc(22,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(70,2),&siwsoundbc_4(23,2),
  &sidvgpnt_4(70),&sidvgbc_4(23),&sidlpnt_4(70),&sidlbc_4(23),&sidpbc_4(23),&sidbc_4(23),
  &sifipbc_4(23),&sifibc_4(23),&sizpbc_4(23),&sispbc_4(23),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(23),&kf1,&kf1);
 y1m8[69]-=sifpbc_4(23,1)+sifbcp_4(23,1);
 y1m8[141]-=sifpbc_4(23,2)+sifbcp_4(23,2);
 agm8[471]+=sidfpbc_4(23,1)+sidfbcp_4(23,1);
 agm8[959]+=sidfpbc_4(23,2)+sidfbcp_4(23,2);
 agm8[473]+=sidfpbc_fi_4(23,1)*sidtt_4;
 agm8[961]-=sidfpbc_fi_4(23,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012   Line: 24; node: 64; boundary: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(24)=chkpi4*sidipbc_4(24)*sidipbc_4(24);
 sipflowpb_4(24,2)=sipbc_4(29)+sidbc_4(29)*chkg*sikdpbc_4(24);
 sipflowpbv_4(24,2)=sipbc_4(29);
 sizpbc_4(24)=sizpnt_4(64)+siypbc_4(24)-sizbc_4(29);
 yspflowp1c(&sippnt_4(64),&sifipnt_4(64),&sixfpnt_4(64),&sidlpnt_4(64),&sidvgpnt_4(64),&siznode_4(64),
  &siypbc_4(24),&sikdpbc_4(24),&sifipbc_4(24),&sidpbc_4(24),&sipflowpb_4(24,1),&sipflowpbv_4(24,1));
 f_54=sivlvpbc_4(24)*sivlvpbc_4(24)*siksipbc_4(24)*siksipbc_4(24);
 ysppfngc(23,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(64,2),&siwsoundbc_4(29,2),
  &sidvgpnt_4(64),&sidvgbc_4(29),&sidlpnt_4(64),&sidlbc_4(29),&sidpbc_4(24),&sidbc_4(29),
  &sifipbc_4(24),&sifibc_4(29),&sizpbc_4(24),&sispbc_4(24),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(24),&kf1,&kf1);
 y1m8[63]-=sifpbc_4(24,1)+sifbcp_4(24,1);
 y1m8[135]-=sifpbc_4(24,2)+sifbcp_4(24,2);
 agm8[423]+=sidfpbc_4(24,1)+sidfbcp_4(24,1);
 agm8[911]+=sidfpbc_4(24,2)+sidfbcp_4(24,2);
 agm8[427]+=sidfpbc_fi_4(24,1)*sidtt_4;
 agm8[915]-=sidfpbc_fi_4(24,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013   Line: 25; node: 63; boundary: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(25)=chkpi4*sidipbc_4(25)*sidipbc_4(25);
 sipflowpb_4(25,2)=sipbc_4(28)+sidbc_4(28)*chkg*sikdpbc_4(25);
 sipflowpbv_4(25,2)=sipbc_4(28);
 sizpbc_4(25)=sizpnt_4(63)+siypbc_4(25)-sizbc_4(28);
 yspflowp1c(&sippnt_4(63),&sifipnt_4(63),&sixfpnt_4(63),&sidlpnt_4(63),&sidvgpnt_4(63),&siznode_4(63),
  &siypbc_4(25),&sikdpbc_4(25),&sifipbc_4(25),&sidpbc_4(25),&sipflowpb_4(25,1),&sipflowpbv_4(25,1));
 f_54=sivlvpbc_4(25)*sivlvpbc_4(25)*siksipbc_4(25)*siksipbc_4(25);
 ysppfngc(24,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(63,2),&siwsoundbc_4(28,2),
  &sidvgpnt_4(63),&sidvgbc_4(28),&sidlpnt_4(63),&sidlbc_4(28),&sidpbc_4(25),&sidbc_4(28),
  &sifipbc_4(25),&sifibc_4(28),&sizpbc_4(25),&sispbc_4(25),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(25),&kf1,&kf1);
 y1m8[62]-=sifpbc_4(25,1)+sifbcp_4(25,1);
 y1m8[134]-=sifpbc_4(25,2)+sifbcp_4(25,2);
 agm8[414]+=sidfpbc_4(25,1)+sidfbcp_4(25,1);
 agm8[902]+=sidfpbc_4(25,2)+sidfbcp_4(25,2);
 agm8[418]+=sidfpbc_fi_4(25,1)*sidtt_4;
 agm8[906]-=sidfpbc_fi_4(25,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014   Line: 26; node: 62; boundary: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(26)=chkpi4*sidipbc_4(26)*sidipbc_4(26);
 sipflowpb_4(26,2)=sipbc_4(30)+sidbc_4(30)*chkg*sikdpbc_4(26);
 sipflowpbv_4(26,2)=sipbc_4(30);
 sizpbc_4(26)=sizpnt_4(62)+siypbc_4(26)-sizbc_4(30);
 yspflowp1c(&sippnt_4(62),&sifipnt_4(62),&sixfpnt_4(62),&sidlpnt_4(62),&sidvgpnt_4(62),&siznode_4(62),
  &siypbc_4(26),&sikdpbc_4(26),&sifipbc_4(26),&sidpbc_4(26),&sipflowpb_4(26,1),&sipflowpbv_4(26,1));
 f_54=sivlvpbc_4(26)*sivlvpbc_4(26)*siksipbc_4(26)*siksipbc_4(26);
 ysppfngc(25,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(62,2),&siwsoundbc_4(30,2),
  &sidvgpnt_4(62),&sidvgbc_4(30),&sidlpnt_4(62),&sidlbc_4(30),&sidpbc_4(26),&sidbc_4(30),
  &sifipbc_4(26),&sifibc_4(30),&sizpbc_4(26),&sispbc_4(26),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(26),&kf1,&kf1);
 y1m8[61]-=sifpbc_4(26,1)+sifbcp_4(26,1);
 y1m8[133]-=sifpbc_4(26,2)+sifbcp_4(26,2);
 agm8[406]+=sidfpbc_4(26,1)+sidfbcp_4(26,1);
 agm8[894]+=sidfpbc_4(26,2)+sidfbcp_4(26,2);
 agm8[410]+=sidfpbc_fi_4(26,1)*sidtt_4;
 agm8[898]-=sidfpbc_fi_4(26,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015   Line: 27; node: 55; boundary: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(27)=chkpi4*sidipbc_4(27)*sidipbc_4(27);
 sipflowpb_4(27,2)=sipbc_4(31)+sidbc_4(31)*chkg*sikdpbc_4(27);
 sipflowpbv_4(27,2)=sipbc_4(31);
 sizpbc_4(27)=sizpnt_4(55)+siypbc_4(27)-sizbc_4(31);
 yspflowp1c(&sippnt_4(55),&sifipnt_4(55),&sixfpnt_4(55),&sidlpnt_4(55),&sidvgpnt_4(55),&siznode_4(55),
  &siypbc_4(27),&sikdpbc_4(27),&sifipbc_4(27),&sidpbc_4(27),&sipflowpb_4(27,1),&sipflowpbv_4(27,1));
 f_54=sivlvpbc_4(27)*sivlvpbc_4(27)*siksipbc_4(27)*siksipbc_4(27);
 ysppfngc(26,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(55,2),&siwsoundbc_4(31,2),
  &sidvgpnt_4(55),&sidvgbc_4(31),&sidlpnt_4(55),&sidlbc_4(31),&sidpbc_4(27),&sidbc_4(31),
  &sifipbc_4(27),&sifibc_4(31),&sizpbc_4(27),&sispbc_4(27),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(27),&kf1,&kf1);
 y1m8[54]-=sifpbc_4(27,1)+sifbcp_4(27,1);
 y1m8[126]-=sifpbc_4(27,2)+sifbcp_4(27,2);
 agm8[344]+=sidfpbc_4(27,1)+sidfbcp_4(27,1);
 agm8[832]+=sidfpbc_4(27,2)+sidfbcp_4(27,2);
 agm8[347]+=sidfpbc_fi_4(27,1)*sidtt_4;
 agm8[835]-=sidfpbc_fi_4(27,2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016   Line: 28; node: 6; boundary: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_4(28)=chkpi4*sidipbc_4(28)*sidipbc_4(28);
 sipflowpb_4(28,2)=sipbc_4(32)+sidbc_4(32)*chkg*sikdpbc_4(28);
 sipflowpbv_4(28,2)=sipbc_4(32);
 sizpbc_4(28)=sizpnt_4(6)+siypbc_4(28)-sizbc_4(32);
 yspflowp1c(&sippnt_4(6),&sifipnt_4(6),&sixfpnt_4(6),&sidlpnt_4(6),&sidvgpnt_4(6),&siznode_4(6),
  &siypbc_4(28),&sikdpbc_4(28),&sifipbc_4(28),&sidpbc_4(28),&sipflowpb_4(28,1),&sipflowpbv_4(28,1));
 f_54=sivlvpbc_4(28)*sivlvpbc_4(28)*siksipbc_4(28)*siksipbc_4(28);
 ysppfngc(27,28,&sipflowpbv_4(1,1),&f_54,&sipflowpb_4(1,1),&siwsoundpnt_4(6,2),&siwsoundbc_4(32,2),
  &sidvgpnt_4(6),&sidvgbc_4(32),&sidlpnt_4(6),&sidlbc_4(32),&sidpbc_4(28),&sidbc_4(32),
  &sifipbc_4(28),&sifibc_4(32),&sizpbc_4(28),&sispbc_4(28),&sidtt_4,&sipartpb_4(1,1),&sifpbc_4(1,1),
  &sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&sislippt_4,
  &f_1,&sidpbpl_4(28),&kf1,&kf1);
 y1m8[5]-=sifpbc_4(28,1)+sifbcp_4(28,1);
 y1m8[77]-=sifpbc_4(28,2)+sifbcp_4(28,2);
 agm8[30]+=sidfpbc_4(28,1)+sidfbcp_4(28,1);
 agm8[518]+=sidfpbc_4(28,2)+sidfbcp_4(28,2);
 agm8[33]+=sidfpbc_fi_4(28,1)*sidtt_4;
 agm8[521]-=sidfpbc_fi_4(28,2)*sidtt_4;
}
//****************************************************
static void ysppfngc(int j,int npp,double *pflowv,double *ksipp,double *pflow,
    double *wsound1,double *wsound2,double *dvgp1,double *dvgp2,double *dlp1,
    double *dlp2,double *dpp1,double *dpp2,double *fipp1,double *fipp2,double *zpp,
    double *spp,double *dtt,double *part,double *fpp1,double *fpp2,double *dfpp1,
    double *dfpp2,double *dfpp1_fi,double *dfpp2_fi,double *slipp,double *dppl1,
    double *dppl2,double *cmp1,double *cmp2)
{
 static double kf0=0.0,kf1=1.0,k_fi=0.001;
 double f_37,f_11,f_87,f_2,f_3,f_p,f_s,f_22,f_23;
 f_37=(*zpp)*chkg;
 f_22=pflowv[j]-pflowv[j+npp];
 f_23=pflow[j]-pflow[j+npp];
 (*dppl1)=f_23+(*dlp1)*f_37;
 (*dppl2)=-f_23-(*dlp2)*f_37;
 ysparfngc(&f_22,&f_23,dvgp1,dlp1,dvgp2,dlp2,fipp1,fipp2,
            &f_37,&part[j],&part[j+npp]);
 /************** fpp1(j,1) vapor flow from node 1 to node 2 *****/
 /************** fpp1(j,2) liquid flow from node 1 to node 2 ****/
 f_11    =f_22+(*dvgp1)*f_37;
 f_2=(kf1+(*slipp)*sqrt((*dvgp1)/(*dpp1)))/((*slipp)+kf1);
 f_3=(kf1+(*slipp)*sqrt((*dlp1)/(*dpp1)))/((*slipp)+kf1);
 f_87=(*spp)*part[j];
 f_s=(*ksipp)*f_2;
 ysjcm5c(&f_11,wsound1,dvgp1,&dfpp1_fi[j],&f_p,&f_s,&f_87,dtt);
 fpp1[j] =dfpp1_fi[j]*(*fipp1)*(*cmp2);
 dfpp1[j]=        f_p*(*fipp1)*(*cmp2);
 dfpp1_fi[j]*=(*fipp1)/((*fipp1)+k_fi);
 f_s=(*ksipp)*f_3;
 ysjcml5c(dppl1,dlp1,&dfpp1_fi[j+npp],&f_p,&f_s,&f_87,dtt);
 fpp1[j+npp] =dfpp1_fi[j+npp]*(kf1-(*fipp1));
 dfpp1[j+npp]=            f_p*(kf1-(*fipp1));
 dfpp1_fi[j+npp]*=(kf1-(*fipp1))/(kf1-(*fipp1)+k_fi);
 /************** fpp2(j,1) vapor flow from node 2 to node 1 *****/
 /************** fpp2(j,2) liquid flow from node 2 to node 1 ****/
 f_11=-f_22-(*dvgp2)*f_37;
 f_2=(kf1+(*slipp)*sqrt((*dvgp2)/(*dpp2)))/((*slipp)+kf1);
 f_3=(kf1+(*slipp)*sqrt((*dlp2)/(*dpp2)))/((*slipp)+kf1);
 f_87=(*spp)*part[j+npp];
 f_s=(*ksipp)*f_2;
 ysjcm5c(&f_11,wsound2,dvgp2,&dfpp2_fi[j],&f_p,&f_s,&f_87,dtt);
 fpp2[j] =-dfpp2_fi[j]*(*fipp2)*(*cmp1);
 dfpp2[j]=         f_p*(*fipp2)*(*cmp1);
 dfpp2_fi[j]*=(*fipp2)/((*fipp2)+k_fi);
 f_s=(*ksipp)*f_3;
 ysjcml5c(dppl2,dlp2,&dfpp2_fi[j+npp],&f_p,&f_s,&f_87,dtt);
 fpp2[j+npp] =-dfpp2_fi[j+npp]*(kf1-(*fipp2));
 dfpp2[j+npp]=             f_p*(kf1-(*fipp2));
 dfpp2_fi[j+npp]*=(kf1-(*fipp2))/(kf1-(*fipp2)+k_fi);
 if((*dppl1)<kf0&&(*dppl2)<kf0) {
  dfpp1[j+npp]=ysjcml7c(dppl1,dlp1,ksipp,&f_87,dtt)*(kf1-(*fipp1));
  dfpp2[j+npp]=ysjcml7c(dppl2,dlp2,ksipp,&f_87,dtt)*(kf1-(*fipp2));
 }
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
static double ysjcml7c(double *dpp,double *dpnt,double *afpp,double *sf,double *dt)
{
 static double visc=1.10,eps=1.e-8,kf2=2.0;
 double f_7,f_1;
 f_1=(*afpp)*(*sf)*(*dpnt);
 f_7=fmax(sqrt(f_1)*visc,eps);
 f_1=sqrt(f_7*f_7-kf2*f_1*(*sf)*(*dpp))-f_7;
 return f_1*(*dt)/(eps-(*dpp));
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

/*program ssipbfn3 */
/*module yspflowp1c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfn3.h"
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
/*global sidlpnt_3 */
/*global sidpnt_3 */
/*global sidvgpnt_3 */
/*global sippnt_3 */
/*global sidipnt_3 */
/*global sipbc_3 */
/*global sispbc_3 */
/*global sizbc_3 */
/*global sitbc_3 */
/*global sicsgasbc_3 */
/*global sizpbc_3 */
/*global sifipbc_3 */
/*global sifibc_3 */
/*global sidbc_3 */
/*global sidvgbc_3 */
/*global sidlbc_3 */
/*global siznode_3 */
/*global sifpbc_3 */
/*global siksipbc_3 */
/*global sivlvpbc_3 */
/*global sidpbc_3 */
/*global sidfpbc_3 */
/*global sidfpbc_fi_3 */
/*global sidfbcp_fi_3 */
/*global sifbcp_3 */
/*global sidfbcp_3 */
/*global sifbcpnt_3 */
/*global sifpntbc_3 */
/*global sidpbpl_3 */
/*global siwsoundpnt_3 */
/*global siwsoundbc_3 */
/*global sislippt_3 */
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
 void ssipbfn3(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: node - boundary(nature)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - boundary number: 1
 cc  Equation : 10002       Line node - boundary number: 2
 cc  Equation : 10003       Line node - boundary number: 6
 cc  Equation : 10004       Line node - boundary number: 7
 cc  Equation : 10005       Line node - boundary number: 11
 cc  Equation : 10006       Line node - boundary number: 12
 cc  Equation : 10007       Line node - boundary number: 15
 cc  Equation : 10008       Line node - boundary number: 16
 cc  Equation : 10009       Line node - boundary number: 20
 cc  Equation : 10010       Line node - boundary number: 21
 cc  Equation : 10011       Line node - boundary number: 24
 cc  Equation : 10012       Line node - boundary number: 26
 cc  Equation : 10013       Line node - boundary number: 27
 cc  Equation : 10014       Line node - boundary number: 28
 cc  Equation : 10015       Line node - boundary number: 35
 cc  Equation : 10016       Line node - boundary number: 47
 cc  Equation : 10017       Line node - boundary number: 48
 cc  Equation : 10018       Line node - boundary number: 50
 cc  Equation : 10019       Line node - boundary number: 53
 cc  Equation : 10020       Line node - boundary number: 57
 cc  Equation : 10021       Line node - boundary number: 58
 cc  Equation : 10022       Line node - boundary number: 59
 cc  Equation : 10023       Line node - boundary number: 60
 cc  Equation : 10024       Line node - boundary number: 61
 cc  Equation : 10025       Line node - boundary number: 62
 cc  Equation : 10026       Line node - boundary number: 63
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_1,f_2,f_3,f_54,f_39,f_38,f_69,f_70,f_71,f_61,f_pp;
 static double kf0=0.0,kf1=1.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001   Line: 1; node: 10; boundary: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(1)=chkpi4*sidipbc_3(1)*sidipbc_3(1);
 sipflowpb_3(1,2)=sipbc_3(1)+sidbc_3(1)*chkg*sikdpbc_3(1);
 sipflowpbv_3(1,2)=sipbc_3(1);
 sizpbc_3(1)=sizpnt_3(10)+siypbc_3(1)-sizbc_3(1);
 yspflowp1c(&sippnt_3(10),&sifipnt_3(10),&sixfpnt_3(10),&sidlpnt_3(10),&sidvgpnt_3(10),&siznode_3(10),
  &siypbc_3(1),&sikdpbc_3(1),&sifipbc_3(1),&sidpbc_3(1),&sipflowpb_3(1,1),&sipflowpbv_3(1,1));
 f_54=sivlvpbc_3(1)*sivlvpbc_3(1)*siksipbc_3(1)*siksipbc_3(1);
 ysppfngc(0,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(10,2),&siwsoundbc_3(1,2),
  &sidvgpnt_3(10),&sidvgbc_3(1),&sidlpnt_3(10),&sidlbc_3(1),&sidpbc_3(1),&sidbc_3(1),
  &sifipbc_3(1),&sifibc_3(1),&sizpbc_3(1),&sispbc_3(1),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(1),&kf1,&kf1);
 y1m8[9]-=sifpbc_3(1,1)+sifbcp_3(1,1);
 y1m8[228]-=sifpbc_3(1,2)+sifbcp_3(1,2);
 agm8[65]+=sidfpbc_3(1,1)+sidfbcp_3(1,1);
 agm8[1511]+=sidfpbc_3(1,2)+sidfbcp_3(1,2);
 agm8[69]+=sidfpbc_fi_3(1,1)*sidtt_3;
 agm8[1515]-=sidfpbc_fi_3(1,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002   Line: 2; node: 11; boundary: 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(2)=chkpi4*sidipbc_3(2)*sidipbc_3(2);
 sipflowpb_3(2,2)=sipbc_3(10)+sidbc_3(10)*chkg*sikdpbc_3(2);
 sipflowpbv_3(2,2)=sipbc_3(10);
 sizpbc_3(2)=sizpnt_3(11)+siypbc_3(2)-sizbc_3(10);
 yspflowp1c(&sippnt_3(11),&sifipnt_3(11),&sixfpnt_3(11),&sidlpnt_3(11),&sidvgpnt_3(11),&siznode_3(11),
  &siypbc_3(2),&sikdpbc_3(2),&sifipbc_3(2),&sidpbc_3(2),&sipflowpb_3(2,1),&sipflowpbv_3(2,1));
 f_54=sivlvpbc_3(2)*sivlvpbc_3(2)*siksipbc_3(2)*siksipbc_3(2);
 ysppfngc(1,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(11,2),&siwsoundbc_3(10,2),
  &sidvgpnt_3(11),&sidvgbc_3(10),&sidlpnt_3(11),&sidlbc_3(10),&sidpbc_3(2),&sidbc_3(10),
  &sifipbc_3(2),&sifibc_3(10),&sizpbc_3(2),&sispbc_3(2),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(2),&kf1,&kf1);
 y1m8[10]-=sifpbc_3(2,1)+sifbcp_3(2,1);
 y1m8[229]-=sifpbc_3(2,2)+sifbcp_3(2,2);
 agm8[73]+=sidfpbc_3(2,1)+sidfbcp_3(2,1);
 agm8[1519]+=sidfpbc_3(2,2)+sidfbcp_3(2,2);
 agm8[79]+=sidfpbc_fi_3(2,1)*sidtt_3;
 agm8[1525]-=sidfpbc_fi_3(2,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003   Line: 6; node: 21; boundary: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(6)=chkpi4*sidipbc_3(6)*sidipbc_3(6);
 sipflowpb_3(6,2)=sipbc_3(6)+sidbc_3(6)*chkg*sikdpbc_3(6);
 sipflowpbv_3(6,2)=sipbc_3(6);
 sizpbc_3(6)=sizpnt_3(21)+siypbc_3(6)-sizbc_3(6);
 yspflowp1c(&sippnt_3(21),&sifipnt_3(21),&sixfpnt_3(21),&sidlpnt_3(21),&sidvgpnt_3(21),&siznode_3(21),
  &siypbc_3(6),&sikdpbc_3(6),&sifipbc_3(6),&sidpbc_3(6),&sipflowpb_3(6,1),&sipflowpbv_3(6,1));
 f_54=sivlvpbc_3(6)*sivlvpbc_3(6)*siksipbc_3(6)*siksipbc_3(6);
 ysppfngc(5,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(21,2),&siwsoundbc_3(6,2),
  &sidvgpnt_3(21),&sidvgbc_3(6),&sidlpnt_3(21),&sidlbc_3(6),&sidpbc_3(6),&sidbc_3(6),
  &sifipbc_3(6),&sifibc_3(6),&sizpbc_3(6),&sispbc_3(6),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(6),&kf1,&kf1);
 y1m8[20]-=sifpbc_3(6,1)+sifbcp_3(6,1);
 y1m8[239]-=sifpbc_3(6,2)+sifbcp_3(6,2);
 agm8[161]+=sidfpbc_3(6,1)+sidfbcp_3(6,1);
 agm8[1607]+=sidfpbc_3(6,2)+sidfbcp_3(6,2);
 agm8[163]+=sidfpbc_fi_3(6,1)*sidtt_3;
 agm8[1609]-=sidfpbc_fi_3(6,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004   Line: 7; node: 44; boundary: 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(7)=chkpi4*sidipbc_3(7)*sidipbc_3(7);
 sipflowpb_3(7,2)=sipbc_3(3)+sidbc_3(3)*chkg*sikdpbc_3(7);
 sipflowpbv_3(7,2)=sipbc_3(3);
 sizpbc_3(7)=sizpnt_3(44)+siypbc_3(7)-sizbc_3(3);
 yspflowp1c(&sippnt_3(44),&sifipnt_3(44),&sixfpnt_3(44),&sidlpnt_3(44),&sidvgpnt_3(44),&siznode_3(44),
  &siypbc_3(7),&sikdpbc_3(7),&sifipbc_3(7),&sidpbc_3(7),&sipflowpb_3(7,1),&sipflowpbv_3(7,1));
 f_54=sivlvpbc_3(7)*sivlvpbc_3(7)*siksipbc_3(7)*siksipbc_3(7);
 ysppfngc(6,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(44,2),&siwsoundbc_3(3,2),
  &sidvgpnt_3(44),&sidvgbc_3(3),&sidlpnt_3(44),&sidlbc_3(3),&sidpbc_3(7),&sidbc_3(3),
  &sifipbc_3(7),&sifibc_3(3),&sizpbc_3(7),&sispbc_3(7),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(7),&kf1,&kf1);
 y1m8[43]-=sifpbc_3(7,1)+sifbcp_3(7,1);
 y1m8[262]-=sifpbc_3(7,2)+sifbcp_3(7,2);
 agm8[315]+=sidfpbc_3(7,1)+sidfbcp_3(7,1);
 agm8[1761]+=sidfpbc_3(7,2)+sidfbcp_3(7,2);
 agm8[320]+=sidfpbc_fi_3(7,1)*sidtt_3;
 agm8[1766]-=sidfpbc_fi_3(7,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005   Line: 11; node: 26; boundary: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(11)=chkpi4*sidipbc_3(11)*sidipbc_3(11);
 sipflowpb_3(11,2)=sipbc_3(9)+sidbc_3(9)*chkg*sikdpbc_3(11);
 sipflowpbv_3(11,2)=sipbc_3(9);
 sizpbc_3(11)=sizpnt_3(26)+siypbc_3(11)-sizbc_3(9);
 yspflowp1c(&sippnt_3(26),&sifipnt_3(26),&sixfpnt_3(26),&sidlpnt_3(26),&sidvgpnt_3(26),&siznode_3(26),
  &siypbc_3(11),&sikdpbc_3(11),&sifipbc_3(11),&sidpbc_3(11),&sipflowpb_3(11,1),&sipflowpbv_3(11,1));
 f_54=sivlvpbc_3(11)*sivlvpbc_3(11)*siksipbc_3(11)*siksipbc_3(11);
 ysppfngc(10,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(26,2),&siwsoundbc_3(9,2),
  &sidvgpnt_3(26),&sidvgbc_3(9),&sidlpnt_3(26),&sidlbc_3(9),&sidpbc_3(11),&sidbc_3(9),
  &sifipbc_3(11),&sifibc_3(9),&sizpbc_3(11),&sispbc_3(11),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(11),&kf1,&kf1);
 y1m8[25]-=sifpbc_3(11,1)+sifbcp_3(11,1);
 y1m8[244]-=sifpbc_3(11,2)+sifbcp_3(11,2);
 agm8[193]+=sidfpbc_3(11,1)+sidfbcp_3(11,1);
 agm8[1639]+=sidfpbc_3(11,2)+sidfbcp_3(11,2);
 agm8[197]+=sidfpbc_fi_3(11,1)*sidtt_3;
 agm8[1643]-=sidfpbc_fi_3(11,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006   Line: 12; node: 48; boundary: 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(12)=chkpi4*sidipbc_3(12)*sidipbc_3(12);
 sipflowpb_3(12,2)=sipbc_3(11)+sidbc_3(11)*chkg*sikdpbc_3(12);
 sipflowpbv_3(12,2)=sipbc_3(11);
 sizpbc_3(12)=sizpnt_3(48)+siypbc_3(12)-sizbc_3(11);
 yspflowp1c(&sippnt_3(48),&sifipnt_3(48),&sixfpnt_3(48),&sidlpnt_3(48),&sidvgpnt_3(48),&siznode_3(48),
  &siypbc_3(12),&sikdpbc_3(12),&sifipbc_3(12),&sidpbc_3(12),&sipflowpb_3(12,1),&sipflowpbv_3(12,1));
 f_54=sivlvpbc_3(12)*sivlvpbc_3(12)*siksipbc_3(12)*siksipbc_3(12);
 ysppfngc(11,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(48,2),&siwsoundbc_3(11,2),
  &sidvgpnt_3(48),&sidvgbc_3(11),&sidlpnt_3(48),&sidlbc_3(11),&sidpbc_3(12),&sidbc_3(11),
  &sifipbc_3(12),&sifibc_3(11),&sizpbc_3(12),&sispbc_3(12),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(12),&kf1,&kf1);
 y1m8[47]-=sifpbc_3(12,1)+sifbcp_3(12,1);
 y1m8[266]-=sifpbc_3(12,2)+sifbcp_3(12,2);
 agm8[338]+=sidfpbc_3(12,1)+sidfbcp_3(12,1);
 agm8[1784]+=sidfpbc_3(12,2)+sidfbcp_3(12,2);
 agm8[340]+=sidfpbc_fi_3(12,1)*sidtt_3;
 agm8[1786]-=sidfpbc_fi_3(12,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007   Line: 15; node: 90; boundary: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(15)=chkpi4*sidipbc_3(15)*sidipbc_3(15);
 sipflowpb_3(15,2)=sipbc_3(14)+sidbc_3(14)*chkg*sikdpbc_3(15);
 sipflowpbv_3(15,2)=sipbc_3(14);
 sizpbc_3(15)=sizpnt_3(90)+siypbc_3(15)-sizbc_3(14);
 yspflowp1c(&sippnt_3(90),&sifipnt_3(90),&sixfpnt_3(90),&sidlpnt_3(90),&sidvgpnt_3(90),&siznode_3(90),
  &siypbc_3(15),&sikdpbc_3(15),&sifipbc_3(15),&sidpbc_3(15),&sipflowpb_3(15,1),&sipflowpbv_3(15,1));
 f_54=sivlvpbc_3(15)*sivlvpbc_3(15)*siksipbc_3(15)*siksipbc_3(15);
 ysppfngc(14,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(90,2),&siwsoundbc_3(14,2),
  &sidvgpnt_3(90),&sidvgbc_3(14),&sidlpnt_3(90),&sidlbc_3(14),&sidpbc_3(15),&sidbc_3(14),
  &sifipbc_3(15),&sifibc_3(14),&sizpbc_3(15),&sispbc_3(15),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(15),&kf1,&kf1);
 y1m8[89]-=sifpbc_3(15,1)+sifbcp_3(15,1);
 y1m8[308]-=sifpbc_3(15,2)+sifbcp_3(15,2);
 agm8[625]+=sidfpbc_3(15,1)+sidfbcp_3(15,1);
 agm8[2071]+=sidfpbc_3(15,2)+sidfbcp_3(15,2);
 agm8[627]+=sidfpbc_fi_3(15,1)*sidtt_3;
 agm8[2073]-=sidfpbc_fi_3(15,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008   Line: 16; node: 72; boundary: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(16)=chkpi4*sidipbc_3(16)*sidipbc_3(16);
 sipflowpb_3(16,2)=sipbc_3(16)+sidbc_3(16)*chkg*sikdpbc_3(16);
 sipflowpbv_3(16,2)=sipbc_3(16);
 sizpbc_3(16)=sizpnt_3(72)+siypbc_3(16)-sizbc_3(16);
 yspflowp1c(&sippnt_3(72),&sifipnt_3(72),&sixfpnt_3(72),&sidlpnt_3(72),&sidvgpnt_3(72),&siznode_3(72),
  &siypbc_3(16),&sikdpbc_3(16),&sifipbc_3(16),&sidpbc_3(16),&sipflowpb_3(16,1),&sipflowpbv_3(16,1));
 f_54=sivlvpbc_3(16)*sivlvpbc_3(16)*siksipbc_3(16)*siksipbc_3(16);
 ysppfngc(15,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(72,2),&siwsoundbc_3(16,2),
  &sidvgpnt_3(72),&sidvgbc_3(16),&sidlpnt_3(72),&sidlbc_3(16),&sidpbc_3(16),&sidbc_3(16),
  &sifipbc_3(16),&sifibc_3(16),&sizpbc_3(16),&sispbc_3(16),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(16),&kf1,&kf1);
 y1m8[71]-=sifpbc_3(16,1)+sifbcp_3(16,1);
 y1m8[290]-=sifpbc_3(16,2)+sifbcp_3(16,2);
 agm8[489]+=sidfpbc_3(16,1)+sidfbcp_3(16,1);
 agm8[1935]+=sidfpbc_3(16,2)+sidfbcp_3(16,2);
 agm8[491]+=sidfpbc_fi_3(16,1)*sidtt_3;
 agm8[1937]-=sidfpbc_fi_3(16,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009   Line: 20; node: 34; boundary: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(20)=chkpi4*sidipbc_3(20)*sidipbc_3(20);
 sipflowpb_3(20,2)=sipbc_3(20)+sidbc_3(20)*chkg*sikdpbc_3(20);
 sipflowpbv_3(20,2)=sipbc_3(20);
 sizpbc_3(20)=sizpnt_3(34)+siypbc_3(20)-sizbc_3(20);
 yspflowp1c(&sippnt_3(34),&sifipnt_3(34),&sixfpnt_3(34),&sidlpnt_3(34),&sidvgpnt_3(34),&siznode_3(34),
  &siypbc_3(20),&sikdpbc_3(20),&sifipbc_3(20),&sidpbc_3(20),&sipflowpb_3(20,1),&sipflowpbv_3(20,1));
 f_54=sivlvpbc_3(20)*sivlvpbc_3(20)*siksipbc_3(20)*siksipbc_3(20);
 ysppfngc(19,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(34,2),&siwsoundbc_3(20,2),
  &sidvgpnt_3(34),&sidvgbc_3(20),&sidlpnt_3(34),&sidlbc_3(20),&sidpbc_3(20),&sidbc_3(20),
  &sifipbc_3(20),&sifibc_3(20),&sizpbc_3(20),&sispbc_3(20),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(20),&kf1,&kf1);
 y1m8[33]-=sifpbc_3(20,1)+sifbcp_3(20,1);
 y1m8[252]-=sifpbc_3(20,2)+sifbcp_3(20,2);
 agm8[240]+=sidfpbc_3(20,1)+sidfbcp_3(20,1);
 agm8[1686]+=sidfpbc_3(20,2)+sidfbcp_3(20,2);
 agm8[243]+=sidfpbc_fi_3(20,1)*sidtt_3;
 agm8[1689]-=sidfpbc_fi_3(20,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010   Line: 21; node: 114; boundary: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(21)=chkpi4*sidipbc_3(21)*sidipbc_3(21);
 sipflowpb_3(21,2)=sipbc_3(21)+sidbc_3(21)*chkg*sikdpbc_3(21);
 sipflowpbv_3(21,2)=sipbc_3(21);
 sizpbc_3(21)=sizpnt_3(114)+siypbc_3(21)-sizbc_3(21);
 yspflowp1c(&sippnt_3(114),&sifipnt_3(114),&sixfpnt_3(114),&sidlpnt_3(114),&sidvgpnt_3(114),&siznode_3(114),
  &siypbc_3(21),&sikdpbc_3(21),&sifipbc_3(21),&sidpbc_3(21),&sipflowpb_3(21,1),&sipflowpbv_3(21,1));
 f_54=sivlvpbc_3(21)*sivlvpbc_3(21)*siksipbc_3(21)*siksipbc_3(21);
 ysppfngc(20,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(114,2),&siwsoundbc_3(21,2),
  &sidvgpnt_3(114),&sidvgbc_3(21),&sidlpnt_3(114),&sidlbc_3(21),&sidpbc_3(21),&sidbc_3(21),
  &sifipbc_3(21),&sifibc_3(21),&sizpbc_3(21),&sispbc_3(21),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(21),&kf1,&kf1);
 y1m8[113]-=sifpbc_3(21,1)+sifbcp_3(21,1);
 y1m8[332]-=sifpbc_3(21,2)+sifbcp_3(21,2);
 agm8[781]+=sidfpbc_3(21,1)+sidfbcp_3(21,1);
 agm8[2227]+=sidfpbc_3(21,2)+sidfbcp_3(21,2);
 agm8[783]+=sidfpbc_fi_3(21,1)*sidtt_3;
 agm8[2229]-=sidfpbc_fi_3(21,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011   Line: 24; node: 137; boundary: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(24)=chkpi4*sidipbc_3(24)*sidipbc_3(24);
 sipflowpb_3(24,2)=sipbc_3(24)+sidbc_3(24)*chkg*sikdpbc_3(24);
 sipflowpbv_3(24,2)=sipbc_3(24);
 sizpbc_3(24)=sizpnt_3(137)+siypbc_3(24)-sizbc_3(24);
 yspflowp1c(&sippnt_3(137),&sifipnt_3(137),&sixfpnt_3(137),&sidlpnt_3(137),&sidvgpnt_3(137),&siznode_3(137),
  &siypbc_3(24),&sikdpbc_3(24),&sifipbc_3(24),&sidpbc_3(24),&sipflowpb_3(24,1),&sipflowpbv_3(24,1));
 f_54=sivlvpbc_3(24)*sivlvpbc_3(24)*siksipbc_3(24)*siksipbc_3(24);
 ysppfngc(23,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(137,2),&siwsoundbc_3(24,2),
  &sidvgpnt_3(137),&sidvgbc_3(24),&sidlpnt_3(137),&sidlbc_3(24),&sidpbc_3(24),&sidbc_3(24),
  &sifipbc_3(24),&sifibc_3(24),&sizpbc_3(24),&sispbc_3(24),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(24),&kf1,&kf1);
 y1m8[136]-=sifpbc_3(24,1)+sifbcp_3(24,1);
 y1m8[355]-=sifpbc_3(24,2)+sifbcp_3(24,2);
 agm8[945]+=sidfpbc_3(24,1)+sidfbcp_3(24,1);
 agm8[2391]+=sidfpbc_3(24,2)+sidfbcp_3(24,2);
 agm8[947]+=sidfpbc_fi_3(24,1)*sidtt_3;
 agm8[2393]-=sidfpbc_fi_3(24,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012   Line: 26; node: 49; boundary: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(26)=chkpi4*sidipbc_3(26)*sidipbc_3(26);
 sipflowpb_3(26,2)=sipbc_3(32)+sidbc_3(32)*chkg*sikdpbc_3(26);
 sipflowpbv_3(26,2)=sipbc_3(32);
 sizpbc_3(26)=sizpnt_3(49)+siypbc_3(26)-sizbc_3(32);
 yspflowp1c(&sippnt_3(49),&sifipnt_3(49),&sixfpnt_3(49),&sidlpnt_3(49),&sidvgpnt_3(49),&siznode_3(49),
  &siypbc_3(26),&sikdpbc_3(26),&sifipbc_3(26),&sidpbc_3(26),&sipflowpb_3(26,1),&sipflowpbv_3(26,1));
 f_54=sivlvpbc_3(26)*sivlvpbc_3(26)*siksipbc_3(26)*siksipbc_3(26);
 ysppfngc(25,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(49,2),&siwsoundbc_3(32,2),
  &sidvgpnt_3(49),&sidvgbc_3(32),&sidlpnt_3(49),&sidlbc_3(32),&sidpbc_3(26),&sidbc_3(32),
  &sifipbc_3(26),&sifibc_3(32),&sizpbc_3(26),&sispbc_3(26),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(26),&kf1,&kf1);
 y1m8[48]-=sifpbc_3(26,1)+sifbcp_3(26,1);
 y1m8[267]-=sifpbc_3(26,2)+sifbcp_3(26,2);
 agm8[341]+=sidfpbc_3(26,1)+sidfbcp_3(26,1);
 agm8[1787]+=sidfpbc_3(26,2)+sidfbcp_3(26,2);
 agm8[344]+=sidfpbc_fi_3(26,1)*sidtt_3;
 agm8[1790]-=sidfpbc_fi_3(26,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013   Line: 27; node: 61; boundary: 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(27)=chkpi4*sidipbc_3(27)*sidipbc_3(27);
 sipflowpb_3(27,2)=sipbc_3(33)+sidbc_3(33)*chkg*sikdpbc_3(27);
 sipflowpbv_3(27,2)=sipbc_3(33);
 sizpbc_3(27)=sizpnt_3(61)+siypbc_3(27)-sizbc_3(33);
 yspflowp1c(&sippnt_3(61),&sifipnt_3(61),&sixfpnt_3(61),&sidlpnt_3(61),&sidvgpnt_3(61),&siznode_3(61),
  &siypbc_3(27),&sikdpbc_3(27),&sifipbc_3(27),&sidpbc_3(27),&sipflowpb_3(27,1),&sipflowpbv_3(27,1));
 f_54=sivlvpbc_3(27)*sivlvpbc_3(27)*siksipbc_3(27)*siksipbc_3(27);
 ysppfngc(26,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(61,2),&siwsoundbc_3(33,2),
  &sidvgpnt_3(61),&sidvgbc_3(33),&sidlpnt_3(61),&sidlbc_3(33),&sidpbc_3(27),&sidbc_3(33),
  &sifipbc_3(27),&sifibc_3(33),&sizpbc_3(27),&sispbc_3(27),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(27),&kf1,&kf1);
 y1m8[60]-=sifpbc_3(27,1)+sifbcp_3(27,1);
 y1m8[279]-=sifpbc_3(27,2)+sifbcp_3(27,2);
 agm8[424]+=sidfpbc_3(27,1)+sidfbcp_3(27,1);
 agm8[1870]+=sidfpbc_3(27,2)+sidfbcp_3(27,2);
 agm8[427]+=sidfpbc_fi_3(27,1)*sidtt_3;
 agm8[1873]-=sidfpbc_fi_3(27,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014   Line: 28; node: 94; boundary: 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(28)=chkpi4*sidipbc_3(28)*sidipbc_3(28);
 sipflowpb_3(28,2)=sipbc_3(34)+sidbc_3(34)*chkg*sikdpbc_3(28);
 sipflowpbv_3(28,2)=sipbc_3(34);
 sizpbc_3(28)=sizpnt_3(94)+siypbc_3(28)-sizbc_3(34);
 yspflowp1c(&sippnt_3(94),&sifipnt_3(94),&sixfpnt_3(94),&sidlpnt_3(94),&sidvgpnt_3(94),&siznode_3(94),
  &siypbc_3(28),&sikdpbc_3(28),&sifipbc_3(28),&sidpbc_3(28),&sipflowpb_3(28,1),&sipflowpbv_3(28,1));
 f_54=sivlvpbc_3(28)*sivlvpbc_3(28)*siksipbc_3(28)*siksipbc_3(28);
 ysppfngc(27,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(94,2),&siwsoundbc_3(34,2),
  &sidvgpnt_3(94),&sidvgbc_3(34),&sidlpnt_3(94),&sidlbc_3(34),&sidpbc_3(28),&sidbc_3(34),
  &sifipbc_3(28),&sifibc_3(34),&sizpbc_3(28),&sispbc_3(28),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(28),&kf1,&kf1);
 y1m8[93]-=sifpbc_3(28,1)+sifbcp_3(28,1);
 y1m8[312]-=sifpbc_3(28,2)+sifbcp_3(28,2);
 agm8[651]+=sidfpbc_3(28,1)+sidfbcp_3(28,1);
 agm8[2097]+=sidfpbc_3(28,2)+sidfbcp_3(28,2);
 agm8[653]+=sidfpbc_fi_3(28,1)*sidtt_3;
 agm8[2099]-=sidfpbc_fi_3(28,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015   Line: 35; node: 156; boundary: 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(35)=chkpi4*sidipbc_3(35)*sidipbc_3(35);
 sipflowpb_3(35,2)=sipbc_3(41)+sidbc_3(41)*chkg*sikdpbc_3(35);
 sipflowpbv_3(35,2)=sipbc_3(41);
 sizpbc_3(35)=sizpnt_3(156)+siypbc_3(35)-sizbc_3(41);
 yspflowp1c(&sippnt_3(156),&sifipnt_3(156),&sixfpnt_3(156),&sidlpnt_3(156),&sidvgpnt_3(156),&siznode_3(156),
  &siypbc_3(35),&sikdpbc_3(35),&sifipbc_3(35),&sidpbc_3(35),&sipflowpb_3(35,1),&sipflowpbv_3(35,1));
 f_54=sivlvpbc_3(35)*sivlvpbc_3(35)*siksipbc_3(35)*siksipbc_3(35);
 ysppfngc(34,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(156,2),&siwsoundbc_3(41,2),
  &sidvgpnt_3(156),&sidvgbc_3(41),&sidlpnt_3(156),&sidlbc_3(41),&sidpbc_3(35),&sidbc_3(41),
  &sifipbc_3(35),&sifibc_3(41),&sizpbc_3(35),&sispbc_3(35),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(35),&kf1,&kf1);
 y1m8[155]-=sifpbc_3(35,1)+sifbcp_3(35,1);
 y1m8[374]-=sifpbc_3(35,2)+sifbcp_3(35,2);
 agm8[1067]+=sidfpbc_3(35,1)+sidfbcp_3(35,1);
 agm8[2513]+=sidfpbc_3(35,2)+sidfbcp_3(35,2);
 agm8[1069]+=sidfpbc_fi_3(35,1)*sidtt_3;
 agm8[2515]-=sidfpbc_fi_3(35,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016   Line: 47; node: 177; boundary: 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(47)=chkpi4*sidipbc_3(47)*sidipbc_3(47);
 sipflowpb_3(47,2)=sipbc_3(53)+sidbc_3(53)*chkg*sikdpbc_3(47);
 sipflowpbv_3(47,2)=sipbc_3(53);
 sizpbc_3(47)=sizpnt_3(177)+siypbc_3(47)-sizbc_3(53);
 yspflowp1c(&sippnt_3(177),&sifipnt_3(177),&sixfpnt_3(177),&sidlpnt_3(177),&sidvgpnt_3(177),&siznode_3(177),
  &siypbc_3(47),&sikdpbc_3(47),&sifipbc_3(47),&sidpbc_3(47),&sipflowpb_3(47,1),&sipflowpbv_3(47,1));
 f_54=sivlvpbc_3(47)*sivlvpbc_3(47)*siksipbc_3(47)*siksipbc_3(47);
 ysppfngc(46,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(177,2),&siwsoundbc_3(53,2),
  &sidvgpnt_3(177),&sidvgbc_3(53),&sidlpnt_3(177),&sidlbc_3(53),&sidpbc_3(47),&sidbc_3(53),
  &sifipbc_3(47),&sifibc_3(53),&sizpbc_3(47),&sispbc_3(47),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(47),&kf1,&kf1);
 y1m8[176]-=sifpbc_3(47,1)+sifbcp_3(47,1);
 y1m8[395]-=sifpbc_3(47,2)+sifbcp_3(47,2);
 agm8[1178]+=sidfpbc_3(47,1)+sidfbcp_3(47,1);
 agm8[2624]+=sidfpbc_3(47,2)+sidfbcp_3(47,2);
 agm8[1180]+=sidfpbc_fi_3(47,1)*sidtt_3;
 agm8[2626]-=sidfpbc_fi_3(47,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017   Line: 48; node: 180; boundary: 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(48)=chkpi4*sidipbc_3(48)*sidipbc_3(48);
 sipflowpb_3(48,2)=sipbc_3(55)+sidbc_3(55)*chkg*sikdpbc_3(48);
 sipflowpbv_3(48,2)=sipbc_3(55);
 sizpbc_3(48)=sizpnt_3(180)+siypbc_3(48)-sizbc_3(55);
 yspflowp1c(&sippnt_3(180),&sifipnt_3(180),&sixfpnt_3(180),&sidlpnt_3(180),&sidvgpnt_3(180),&siznode_3(180),
  &siypbc_3(48),&sikdpbc_3(48),&sifipbc_3(48),&sidpbc_3(48),&sipflowpb_3(48,1),&sipflowpbv_3(48,1));
 f_54=sivlvpbc_3(48)*sivlvpbc_3(48)*siksipbc_3(48)*siksipbc_3(48);
 ysppfngc(47,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(180,2),&siwsoundbc_3(55,2),
  &sidvgpnt_3(180),&sidvgbc_3(55),&sidlpnt_3(180),&sidlbc_3(55),&sidpbc_3(48),&sidbc_3(55),
  &sifipbc_3(48),&sifibc_3(55),&sizpbc_3(48),&sispbc_3(48),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(48),&kf1,&kf1);
 y1m8[179]-=sifpbc_3(48,1)+sifbcp_3(48,1);
 y1m8[398]-=sifpbc_3(48,2)+sifbcp_3(48,2);
 agm8[1196]+=sidfpbc_3(48,1)+sidfbcp_3(48,1);
 agm8[2642]+=sidfpbc_3(48,2)+sidfbcp_3(48,2);
 agm8[1198]+=sidfpbc_fi_3(48,1)*sidtt_3;
 agm8[2644]-=sidfpbc_fi_3(48,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018   Line: 50; node: 179; boundary: 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(50)=chkpi4*sidipbc_3(50)*sidipbc_3(50);
 sipflowpb_3(50,2)=sipbc_3(54)+sidbc_3(54)*chkg*sikdpbc_3(50);
 sipflowpbv_3(50,2)=sipbc_3(54);
 sizpbc_3(50)=sizpnt_3(179)+siypbc_3(50)-sizbc_3(54);
 yspflowp1c(&sippnt_3(179),&sifipnt_3(179),&sixfpnt_3(179),&sidlpnt_3(179),&sidvgpnt_3(179),&siznode_3(179),
  &siypbc_3(50),&sikdpbc_3(50),&sifipbc_3(50),&sidpbc_3(50),&sipflowpb_3(50,1),&sipflowpbv_3(50,1));
 f_54=sivlvpbc_3(50)*sivlvpbc_3(50)*siksipbc_3(50)*siksipbc_3(50);
 ysppfngc(49,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(179,2),&siwsoundbc_3(54,2),
  &sidvgpnt_3(179),&sidvgbc_3(54),&sidlpnt_3(179),&sidlbc_3(54),&sidpbc_3(50),&sidbc_3(54),
  &sifipbc_3(50),&sifibc_3(54),&sizpbc_3(50),&sispbc_3(50),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(50),&kf1,&kf1);
 y1m8[178]-=sifpbc_3(50,1)+sifbcp_3(50,1);
 y1m8[397]-=sifpbc_3(50,2)+sifbcp_3(50,2);
 agm8[1192]+=sidfpbc_3(50,1)+sidfbcp_3(50,1);
 agm8[2638]+=sidfpbc_3(50,2)+sidfbcp_3(50,2);
 agm8[1194]+=sidfpbc_fi_3(50,1)*sidtt_3;
 agm8[2640]-=sidfpbc_fi_3(50,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019   Line: 53; node: 194; boundary: 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(53)=chkpi4*sidipbc_3(53)*sidipbc_3(53);
 sipflowpb_3(53,2)=sipbc_3(59)+sidbc_3(59)*chkg*sikdpbc_3(53);
 sipflowpbv_3(53,2)=sipbc_3(59);
 sizpbc_3(53)=sizpnt_3(194)+siypbc_3(53)-sizbc_3(59);
 yspflowp1c(&sippnt_3(194),&sifipnt_3(194),&sixfpnt_3(194),&sidlpnt_3(194),&sidvgpnt_3(194),&siznode_3(194),
  &siypbc_3(53),&sikdpbc_3(53),&sifipbc_3(53),&sidpbc_3(53),&sipflowpb_3(53,1),&sipflowpbv_3(53,1));
 f_54=sivlvpbc_3(53)*sivlvpbc_3(53)*siksipbc_3(53)*siksipbc_3(53);
 ysppfngc(52,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(194,2),&siwsoundbc_3(59,2),
  &sidvgpnt_3(194),&sidvgbc_3(59),&sidlpnt_3(194),&sidlbc_3(59),&sidpbc_3(53),&sidbc_3(59),
  &sifipbc_3(53),&sifibc_3(59),&sizpbc_3(53),&sispbc_3(53),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(53),&kf1,&kf1);
 y1m8[193]-=sifpbc_3(53,1)+sifbcp_3(53,1);
 y1m8[412]-=sifpbc_3(53,2)+sifbcp_3(53,2);
 agm8[1289]+=sidfpbc_3(53,1)+sidfbcp_3(53,1);
 agm8[2735]+=sidfpbc_3(53,2)+sidfbcp_3(53,2);
 agm8[1291]+=sidfpbc_fi_3(53,1)*sidtt_3;
 agm8[2737]-=sidfpbc_fi_3(53,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020   Line: 57; node: 205; boundary: 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(57)=chkpi4*sidipbc_3(57)*sidipbc_3(57);
 sipflowpb_3(57,2)=sipbc_3(69)+sidbc_3(69)*chkg*sikdpbc_3(57);
 sipflowpbv_3(57,2)=sipbc_3(69);
 sizpbc_3(57)=sizpnt_3(205)+siypbc_3(57)-sizbc_3(69);
 yspflowp1c(&sippnt_3(205),&sifipnt_3(205),&sixfpnt_3(205),&sidlpnt_3(205),&sidvgpnt_3(205),&siznode_3(205),
  &siypbc_3(57),&sikdpbc_3(57),&sifipbc_3(57),&sidpbc_3(57),&sipflowpb_3(57,1),&sipflowpbv_3(57,1));
 f_54=sivlvpbc_3(57)*sivlvpbc_3(57)*siksipbc_3(57)*siksipbc_3(57);
 ysppfngc(56,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(205,2),&siwsoundbc_3(69,2),
  &sidvgpnt_3(205),&sidvgbc_3(69),&sidlpnt_3(205),&sidlbc_3(69),&sidpbc_3(57),&sidbc_3(69),
  &sifipbc_3(57),&sifibc_3(69),&sizpbc_3(57),&sispbc_3(57),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(57),&kf1,&kf1);
 y1m8[204]-=sifpbc_3(57,1)+sifbcp_3(57,1);
 y1m8[423]-=sifpbc_3(57,2)+sifbcp_3(57,2);
 agm8[1362]+=sidfpbc_3(57,1)+sidfbcp_3(57,1);
 agm8[2808]+=sidfpbc_3(57,2)+sidfbcp_3(57,2);
 agm8[1364]+=sidfpbc_fi_3(57,1)*sidtt_3;
 agm8[2810]-=sidfpbc_fi_3(57,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021   Line: 58; node: 206; boundary: 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(58)=chkpi4*sidipbc_3(58)*sidipbc_3(58);
 sipflowpb_3(58,2)=sipbc_3(70)+sidbc_3(70)*chkg*sikdpbc_3(58);
 sipflowpbv_3(58,2)=sipbc_3(70);
 sizpbc_3(58)=sizpnt_3(206)+siypbc_3(58)-sizbc_3(70);
 yspflowp1c(&sippnt_3(206),&sifipnt_3(206),&sixfpnt_3(206),&sidlpnt_3(206),&sidvgpnt_3(206),&siznode_3(206),
  &siypbc_3(58),&sikdpbc_3(58),&sifipbc_3(58),&sidpbc_3(58),&sipflowpb_3(58,1),&sipflowpbv_3(58,1));
 f_54=sivlvpbc_3(58)*sivlvpbc_3(58)*siksipbc_3(58)*siksipbc_3(58);
 ysppfngc(57,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(206,2),&siwsoundbc_3(70,2),
  &sidvgpnt_3(206),&sidvgbc_3(70),&sidlpnt_3(206),&sidlbc_3(70),&sidpbc_3(58),&sidbc_3(70),
  &sifipbc_3(58),&sifibc_3(70),&sizpbc_3(58),&sispbc_3(58),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(58),&kf1,&kf1);
 y1m8[205]-=sifpbc_3(58,1)+sifbcp_3(58,1);
 y1m8[424]-=sifpbc_3(58,2)+sifbcp_3(58,2);
 agm8[1367]+=sidfpbc_3(58,1)+sidfbcp_3(58,1);
 agm8[2813]+=sidfpbc_3(58,2)+sidfbcp_3(58,2);
 agm8[1370]+=sidfpbc_fi_3(58,1)*sidtt_3;
 agm8[2816]-=sidfpbc_fi_3(58,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022   Line: 59; node: 207; boundary: 71
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(59)=chkpi4*sidipbc_3(59)*sidipbc_3(59);
 sipflowpb_3(59,2)=sipbc_3(71)+sidbc_3(71)*chkg*sikdpbc_3(59);
 sipflowpbv_3(59,2)=sipbc_3(71);
 sizpbc_3(59)=sizpnt_3(207)+siypbc_3(59)-sizbc_3(71);
 yspflowp1c(&sippnt_3(207),&sifipnt_3(207),&sixfpnt_3(207),&sidlpnt_3(207),&sidvgpnt_3(207),&siznode_3(207),
  &siypbc_3(59),&sikdpbc_3(59),&sifipbc_3(59),&sidpbc_3(59),&sipflowpb_3(59,1),&sipflowpbv_3(59,1));
 f_54=sivlvpbc_3(59)*sivlvpbc_3(59)*siksipbc_3(59)*siksipbc_3(59);
 ysppfngc(58,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(207,2),&siwsoundbc_3(71,2),
  &sidvgpnt_3(207),&sidvgbc_3(71),&sidlpnt_3(207),&sidlbc_3(71),&sidpbc_3(59),&sidbc_3(71),
  &sifipbc_3(59),&sifibc_3(71),&sizpbc_3(59),&sispbc_3(59),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(59),&kf1,&kf1);
 y1m8[206]-=sifpbc_3(59,1)+sifbcp_3(59,1);
 y1m8[425]-=sifpbc_3(59,2)+sifbcp_3(59,2);
 agm8[1373]+=sidfpbc_3(59,1)+sidfbcp_3(59,1);
 agm8[2819]+=sidfpbc_3(59,2)+sidfbcp_3(59,2);
 agm8[1375]+=sidfpbc_fi_3(59,1)*sidtt_3;
 agm8[2821]-=sidfpbc_fi_3(59,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023   Line: 60; node: 201; boundary: 72
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(60)=chkpi4*sidipbc_3(60)*sidipbc_3(60);
 sipflowpb_3(60,2)=sipbc_3(72)+sidbc_3(72)*chkg*sikdpbc_3(60);
 sipflowpbv_3(60,2)=sipbc_3(72);
 sizpbc_3(60)=sizpnt_3(201)+siypbc_3(60)-sizbc_3(72);
 yspflowp1c(&sippnt_3(201),&sifipnt_3(201),&sixfpnt_3(201),&sidlpnt_3(201),&sidvgpnt_3(201),&siznode_3(201),
  &siypbc_3(60),&sikdpbc_3(60),&sifipbc_3(60),&sidpbc_3(60),&sipflowpb_3(60,1),&sipflowpbv_3(60,1));
 f_54=sivlvpbc_3(60)*sivlvpbc_3(60)*siksipbc_3(60)*siksipbc_3(60);
 ysppfngc(59,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(201,2),&siwsoundbc_3(72,2),
  &sidvgpnt_3(201),&sidvgbc_3(72),&sidlpnt_3(201),&sidlbc_3(72),&sidpbc_3(60),&sidbc_3(72),
  &sifipbc_3(60),&sifibc_3(72),&sizpbc_3(60),&sispbc_3(60),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(60),&kf1,&kf1);
 y1m8[200]-=sifpbc_3(60,1)+sifbcp_3(60,1);
 y1m8[419]-=sifpbc_3(60,2)+sifbcp_3(60,2);
 agm8[1330]+=sidfpbc_3(60,1)+sidfbcp_3(60,1);
 agm8[2776]+=sidfpbc_3(60,2)+sidfbcp_3(60,2);
 agm8[1334]+=sidfpbc_fi_3(60,1)*sidtt_3;
 agm8[2780]-=sidfpbc_fi_3(60,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024   Line: 61; node: 202; boundary: 75
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(61)=chkpi4*sidipbc_3(61)*sidipbc_3(61);
 sipflowpb_3(61,2)=sipbc_3(75)+sidbc_3(75)*chkg*sikdpbc_3(61);
 sipflowpbv_3(61,2)=sipbc_3(75);
 sizpbc_3(61)=sizpnt_3(202)+siypbc_3(61)-sizbc_3(75);
 yspflowp1c(&sippnt_3(202),&sifipnt_3(202),&sixfpnt_3(202),&sidlpnt_3(202),&sidvgpnt_3(202),&siznode_3(202),
  &siypbc_3(61),&sikdpbc_3(61),&sifipbc_3(61),&sidpbc_3(61),&sipflowpb_3(61,1),&sipflowpbv_3(61,1));
 f_54=sivlvpbc_3(61)*sivlvpbc_3(61)*siksipbc_3(61)*siksipbc_3(61);
 ysppfngc(60,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(202,2),&siwsoundbc_3(75,2),
  &sidvgpnt_3(202),&sidvgbc_3(75),&sidlpnt_3(202),&sidlbc_3(75),&sidpbc_3(61),&sidbc_3(75),
  &sifipbc_3(61),&sifibc_3(75),&sizpbc_3(61),&sispbc_3(61),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(61),&kf1,&kf1);
 y1m8[201]-=sifpbc_3(61,1)+sifbcp_3(61,1);
 y1m8[420]-=sifpbc_3(61,2)+sifbcp_3(61,2);
 agm8[1338]+=sidfpbc_3(61,1)+sidfbcp_3(61,1);
 agm8[2784]+=sidfpbc_3(61,2)+sidfbcp_3(61,2);
 agm8[1342]+=sidfpbc_fi_3(61,1)*sidtt_3;
 agm8[2788]-=sidfpbc_fi_3(61,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025   Line: 62; node: 203; boundary: 73
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(62)=chkpi4*sidipbc_3(62)*sidipbc_3(62);
 sipflowpb_3(62,2)=sipbc_3(73)+sidbc_3(73)*chkg*sikdpbc_3(62);
 sipflowpbv_3(62,2)=sipbc_3(73);
 sizpbc_3(62)=sizpnt_3(203)+siypbc_3(62)-sizbc_3(73);
 yspflowp1c(&sippnt_3(203),&sifipnt_3(203),&sixfpnt_3(203),&sidlpnt_3(203),&sidvgpnt_3(203),&siznode_3(203),
  &siypbc_3(62),&sikdpbc_3(62),&sifipbc_3(62),&sidpbc_3(62),&sipflowpb_3(62,1),&sipflowpbv_3(62,1));
 f_54=sivlvpbc_3(62)*sivlvpbc_3(62)*siksipbc_3(62)*siksipbc_3(62);
 ysppfngc(61,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(203,2),&siwsoundbc_3(73,2),
  &sidvgpnt_3(203),&sidvgbc_3(73),&sidlpnt_3(203),&sidlbc_3(73),&sidpbc_3(62),&sidbc_3(73),
  &sifipbc_3(62),&sifibc_3(73),&sizpbc_3(62),&sispbc_3(62),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(62),&kf1,&kf1);
 y1m8[202]-=sifpbc_3(62,1)+sifbcp_3(62,1);
 y1m8[421]-=sifpbc_3(62,2)+sifbcp_3(62,2);
 agm8[1346]+=sidfpbc_3(62,1)+sidfbcp_3(62,1);
 agm8[2792]+=sidfpbc_3(62,2)+sidfbcp_3(62,2);
 agm8[1351]+=sidfpbc_fi_3(62,1)*sidtt_3;
 agm8[2797]-=sidfpbc_fi_3(62,2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026   Line: 63; node: 204; boundary: 74
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sispbc_3(63)=chkpi4*sidipbc_3(63)*sidipbc_3(63);
 sipflowpb_3(63,2)=sipbc_3(74)+sidbc_3(74)*chkg*sikdpbc_3(63);
 sipflowpbv_3(63,2)=sipbc_3(74);
 sizpbc_3(63)=sizpnt_3(204)+siypbc_3(63)-sizbc_3(74);
 yspflowp1c(&sippnt_3(204),&sifipnt_3(204),&sixfpnt_3(204),&sidlpnt_3(204),&sidvgpnt_3(204),&siznode_3(204),
  &siypbc_3(63),&sikdpbc_3(63),&sifipbc_3(63),&sidpbc_3(63),&sipflowpb_3(63,1),&sipflowpbv_3(63,1));
 f_54=sivlvpbc_3(63)*sivlvpbc_3(63)*siksipbc_3(63)*siksipbc_3(63);
 ysppfngc(62,63,&sipflowpbv_3(1,1),&f_54,&sipflowpb_3(1,1),&siwsoundpnt_3(204,2),&siwsoundbc_3(74,2),
  &sidvgpnt_3(204),&sidvgbc_3(74),&sidlpnt_3(204),&sidlbc_3(74),&sidpbc_3(63),&sidbc_3(74),
  &sifipbc_3(63),&sifibc_3(74),&sizpbc_3(63),&sispbc_3(63),&sidtt_3,&sipartpb_3(1,1),&sifpbc_3(1,1),
  &sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&sislippt_3,
  &f_1,&sidpbpl_3(63),&kf1,&kf1);
 y1m8[203]-=sifpbc_3(63,1)+sifbcp_3(63,1);
 y1m8[422]-=sifpbc_3(63,2)+sifbcp_3(63,2);
 agm8[1356]+=sidfpbc_3(63,1)+sidfbcp_3(63,1);
 agm8[2802]+=sidfpbc_3(63,2)+sidfbcp_3(63,2);
 agm8[1361]+=sidfpbc_fi_3(63,1)*sidtt_3;
 agm8[2807]-=sidfpbc_fi_3(63,2)*sidtt_3;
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

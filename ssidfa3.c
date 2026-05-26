/*program ssidfa3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssidfa3.h"
/*global sidtt_3 */
/*global ccdfipnt_2 */
/*global ccdfpbc_2 */
/*global ccdfbcp_2 */
/*global ccdfpbc_fi_2 */
/*global ccdvgpnt_2 */
/*global ccdlpnt_2 */
/*global ccfipbc_2 */
/*global ccfpbc_2 */
/*global ccfbcp_2 */
/*global chdfivol_1 */
/*global chdfilvolne_1 */
/*global chdfvbc_1 */
/*global chdfbcv_1 */
/*global chdfvbc_fi_1 */
/*global chdfbcv_fi_1 */
/*global chvvol_1 */
/*global chsvolne_1 */
/*global chlvolne_1 */
/*global chvbhp_1 */
/*global chzvbcne_1 */
/*global chwsoundvol_1 */
/*global chdvbc_1 */
/*global chdvgvol_1 */
/*global chdlvol_1 */
/*global chfivgvol_1 */
/*global chdlvolne_1 */
/*global chfivbc_1 */
/*global chfvbc_1 */
/*global chfbcv_1 */
/*global vrdfipnt_1 */
/*global vrdfpbc_1 */
/*global vrdfbcp_1 */
/*global vrdfpbc_fi_1 */
/*global vrdvgpnt_1 */
/*global vrdlpnt_1 */
/*global vrfipbc_1 */
/*global vrfpbc_1 */
/*global vrfbcp_1 */
/*global chdfipnt_1 */
/*global chdfpbc_1 */
/*global chdfbcp_1 */
/*global chdfpbc_fi_1 */
/*global chdvgpnt_1 */
/*global chdlpnt_1 */
/*global chfipbc_1 */
/*global chfpbc_1 */
/*global chfbcp_1 */
/*global sadfipnt_2 */
/*global sadfpbc_2 */
/*global sadfbcp_2 */
/*global sadfpbc_fi_2 */
/*global sadvgpnt_2 */
/*global sadlpnt_2 */
/*global safipbc_2 */
/*global safpbc_2 */
/*global safbcp_2 */
/*global sipflowpb_3 */
/*global sipflowpbv_3 */
/*global sifpbc_3 */
/*global sifbcp_3 */
/*global sidfpbc_3 */
/*global sidfbcp_3 */
/*global sidfpbc_fi_3 */
/*global sidfbcp_fi_3 */
/*global sifipbc_3 */
/*global sizpbc_3 */
/*global sifpntbc_3 */
/*global sifbcpnt_3 */
/*global sidlpnt_3 */
/*global sidvgpnt_3 */
/*global siwsoundpnt_3 */
/*global sipartpb_3 */
/*global sislippt_3 */
/*global sifipnt_3 */
/*global sispbc_3 */
/*global sidpbc_3 */
/*global sivlvpbc_3 */
/*global siksipbc_3 */
/*global sifbcpntliq_3 */
/*global sipflowvb_3 */
/*global sifvbc_3 */
/*global sifbcv_3 */
/*global sidfvbc_3 */
/*global sidfbcv_3 */
/*global sidfvbc_fi_3 */
/*global sidfbcv_fi_3 */
/*global sidfvbc_fi_3 */
/*global sizvbc_3 */
/*global sifivbc_3 */
/*global sifbcvol_3 */
/*global sifvolbc_3 */
/*global sifvolbcliq_3 */
/*global sidlvol_3 */
/*global sidvgvol_3 */
/*global sifivgvol_3 */
/*global sidlvolne_3 */
static void ysfpvc(int,int,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *);
static void ysfppc(int,int,double *,double *,double *,
 double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,
 double *,double *,double *,double *);
 void ssidfa3(double *y1mtmp)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Correction of flows to improve stability of scheme
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Links type node - bc# 3
 cc  Equation : 10002       Links type node - bc# 4
 cc  Equation : 10003       Links type node - bc# 5
 cc  Equation : 10004       Links type node - bc# 8
 cc  Equation : 10005       Links type node - bc# 9
 cc  Equation : 10006       Links type node - bc# 10
 cc  Equation : 10007       Links type node - bc# 13
 cc  Equation : 10008       Links type node - bc# 14
 cc  Equation : 10009       Links type node - bc# 17
 cc  Equation : 10010       Links type node - bc# 18
 cc  Equation : 10011       Links type node - bc# 19
 cc  Equation : 10012       Links type node - bc# 22
 cc  Equation : 10013       Links type node - bc# 23
 cc  Equation : 10014       Links type node - bc# 25
 cc  Equation : 10015       Links type node - bc# 29
 cc  Equation : 10016       Links type node - bc# 30
 cc  Equation : 10017       Links type node - bc# 31
 cc  Equation : 10018       Links type node - bc# 32
 cc  Equation : 10019       Links type node - bc# 33
 cc  Equation : 10020       Links type node - bc# 34
 cc  Equation : 10021       Links type node - bc# 35
 cc  Equation : 10022       Links type node - bc# 36
 cc  Equation : 10023       Links type node - bc# 37
 cc  Equation : 10024       Links type node - bc# 38
 cc  Equation : 10025       Links type node - bc# 39
 cc  Equation : 10026       Links type node - bc# 40
 cc  Equation : 10027       Links type node - bc# 41
 cc  Equation : 10028       Links type node - bc# 42
 cc  Equation : 10029       Links type node - bc# 43
 cc  Equation : 10030       Links type node - bc# 44
 cc  Equation : 10031       Links type node - bc# 45
 cc  Equation : 10032       Links type node - bc# 46
 cc  Equation : 10033       Links type node - bc# 49
 cc  Equation : 10034       Links type node - bc# 51
 cc  Equation : 10035       Links type node - bc# 52
 cc  Equation : 10036       Links type node - bc# 54
 cc  Equation : 10037       Links type node - bc# 55
 cc  Equation : 10038       Links type node - bc# 56
 cc  Equation : 10039       Links type tank - bc# 7
 cc  Equation : 10040       Links type tank - bc# 8
 cc  Equation : 10041       Links type tank - bc# 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int i;
 static double kf0=0.0,kfp01=0.01;
 double f_1,f_54;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001   Line node-boundary# 3, node: 82, boundary: 2
 cc                         alien task cc_2, link: 2
 cc                         boundary is alien node: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(63,2,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[81],&kf0,
   &y1mtmp[300],&ccdfipnt_2(27),&sidvgpnt_3(82),&ccdvgpnt_2(27),&sidlpnt_3(82),
   &ccdlpnt_2(27),&sifipbc_3(3),&ccfipbc_2(2),&sifpntbc_3(3),&sifbcpnt_3(3),
   &sipflowpb_3(1,1),&sizpbc_3(3),&sidtt_3);
 ccfbcp_2(2,1)=-sifpbc_3(3,1);
 ccfbcp_2(2,2)=-sifpbc_3(3,2);
 ccfpbc_2(2,1)=-sifbcp_3(3,1);
 ccfpbc_2(2,2)=-sifbcp_3(3,2);
 ccdfbcp_2(2,1)=sidfpbc_3(3,1);
 ccdfbcp_2(2,2)=sidfpbc_3(3,2);
 ccdfpbc_2(2,1)=sidfbcp_3(3,1);
 ccdfpbc_2(2,2)=sidfbcp_3(3,2);
 ccdfpbc_fi_2(2,1)=sidfbcp_fi_3(3,1);
 ccdfpbc_fi_2(2,2)=sidfbcp_fi_3(3,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002   Line node-boundary# 4, node: 4, boundary: 4
 cc                         alien task ch_1, link: 7
 cc                         boundary is alien tank: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfpvc(63,3,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),
   &sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[3],&kf0,&y1mtmp[222],&chdfivol_1(4),&chdfilvolne_1(4),
   &sidvgpnt_3(4),&chdvgvol_1(4),&sidlpnt_3(4),&chdlvol_1(4),&chdlvolne_1(4),&sifipbc_3(4),
   &chfivbc_1(7),&chfivgvol_1(4),&sifpntbc_3(4),&sifbcpnt_3(4),&sifbcpntliq_3(4),
   &sipflowpb_3(1,1),&sizpbc_3(4),&sidtt_3);
 for(i=1;i<=4;i++) {
  chfbcv_1(7,i)=-sifpbc_3(4,i);
  chdfbcv_1(7,i)=sidfpbc_3(4,i);
 }
 for(i=1;i<=3;i++) {
  chfvbc_1(7,i)=-sifbcp_3(4,i);
  chdfvbc_1(7,i)=sidfbcp_3(4,i);
  chdfvbc_fi_1(7,i)=sidfbcp_fi_3(4,i);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003   Line node-boundary# 5, node: 31, boundary: 5
 cc                         alien task ch_1, link: 2
 cc                         boundary is alien tank: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfpvc(63,4,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),
   &sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[30],&kf0,&y1mtmp[249],&chdfivol_1(4),&chdfilvolne_1(4),
   &sidvgpnt_3(31),&chdvgvol_1(4),&sidlpnt_3(31),&chdlvol_1(4),&chdlvolne_1(4),&sifipbc_3(5),
   &chfivbc_1(2),&chfivgvol_1(4),&sifpntbc_3(5),&sifbcpnt_3(5),&sifbcpntliq_3(5),
   &sipflowpb_3(1,1),&sizpbc_3(5),&sidtt_3);
 for(i=1;i<=4;i++) {
  chfbcv_1(2,i)=-sifpbc_3(5,i);
  chdfbcv_1(2,i)=sidfpbc_3(5,i);
 }
 for(i=1;i<=3;i++) {
  chfvbc_1(2,i)=-sifbcp_3(5,i);
  chdfvbc_1(2,i)=sidfbcp_3(5,i);
  chdfvbc_fi_1(2,i)=sidfbcp_fi_3(5,i);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004   Line node-boundary# 8, node: 29, boundary: 7
 cc                         alien task cv_3, link: 37
 cc                         boundary is alien node: 118
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(8)=sifpbc_3(8,1)+sifpbc_3(8,2);
 sifbcpnt_3(8)=sifbcp_3(8,1)+sifbcp_3(8,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005   Line node-boundary# 9, node: 32, boundary: 8
 cc                         alien task si_2, link: 32
 cc                         boundary is alien node: 95
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(9)=sifpbc_3(9,1)+sifpbc_3(9,2);
 sifbcpnt_3(9)=sifbcp_3(9,1)+sifbcp_3(9,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006   Line node-boundary# 10, node: 33, boundary: 17
 cc                         alien task si_2, link: 21
 cc                         boundary is alien node: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(10)=sifpbc_3(10,1)+sifpbc_3(10,2);
 sifbcpnt_3(10)=sifbcp_3(10,1)+sifbcp_3(10,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007   Line node-boundary# 13, node: 69, boundary: 12
 cc                         alien task ch_1, link: 8
 cc                         boundary is alien tank: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfpvc(63,12,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),
   &sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[68],&kf0,&y1mtmp[287],&chdfivol_1(4),&chdfilvolne_1(4),
   &sidvgpnt_3(69),&chdvgvol_1(4),&sidlpnt_3(69),&chdlvol_1(4),&chdlvolne_1(4),&sifipbc_3(13),
   &chfivbc_1(8),&chfivgvol_1(4),&sifpntbc_3(13),&sifbcpnt_3(13),&sifbcpntliq_3(13),
   &sipflowpb_3(1,1),&sizpbc_3(13),&sidtt_3);
 for(i=1;i<=4;i++) {
  chfbcv_1(8,i)=-sifpbc_3(13,i);
  chdfbcv_1(8,i)=sidfpbc_3(13,i);
 }
 for(i=1;i<=3;i++) {
  chfvbc_1(8,i)=-sifbcp_3(13,i);
  chdfvbc_1(8,i)=sidfbcp_3(13,i);
  chdfvbc_fi_1(8,i)=sidfbcp_fi_3(13,i);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008   Line node-boundary# 14, node: 81, boundary: 13
 cc                         alien task ch_1, link: 3
 cc                         boundary is alien tank: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfpvc(63,13,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),
   &sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[80],&kf0,&y1mtmp[299],&chdfivol_1(4),&chdfilvolne_1(4),
   &sidvgpnt_3(81),&chdvgvol_1(4),&sidlpnt_3(81),&chdlvol_1(4),&chdlvolne_1(4),&sifipbc_3(14),
   &chfivbc_1(3),&chfivgvol_1(4),&sifpntbc_3(14),&sifbcpnt_3(14),&sifbcpntliq_3(14),
   &sipflowpb_3(1,1),&sizpbc_3(14),&sidtt_3);
 for(i=1;i<=4;i++) {
  chfbcv_1(3,i)=-sifpbc_3(14,i);
  chdfbcv_1(3,i)=sidfpbc_3(14,i);
 }
 for(i=1;i<=3;i++) {
  chfvbc_1(3,i)=-sifbcp_3(14,i);
  chdfvbc_1(3,i)=sidfbcp_3(14,i);
  chdfvbc_fi_1(3,i)=sidfbcp_fi_3(14,i);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009   Line node-boundary# 17, node: 99, boundary: 15
 cc                         alien task cv_3, link: 38
 cc                         boundary is alien node: 118
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(17)=sifpbc_3(17,1)+sifpbc_3(17,2);
 sifbcpnt_3(17)=sifbcp_3(17,1)+sifbcp_3(17,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010   Line node-boundary# 18, node: 100, boundary: 19
 cc                         alien task vr_1, link: 26
 cc                         boundary is alien node: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(63,17,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[99],&kf0,
   &y1mtmp[318],&vrdfipnt_1(22),&sidvgpnt_3(100),&vrdvgpnt_1(22),&sidlpnt_3(100),
   &vrdlpnt_1(22),&sifipbc_3(18),&vrfipbc_1(26),&sifpntbc_3(18),&sifbcpnt_3(18),
   &sipflowpb_3(1,1),&sizpbc_3(18),&sidtt_3);
 vrfbcp_1(26,1)=-sifpbc_3(18,1);
 vrfbcp_1(26,2)=-sifpbc_3(18,2);
 vrfpbc_1(26,1)=-sifbcp_3(18,1);
 vrfpbc_1(26,2)=-sifbcp_3(18,2);
 vrdfbcp_1(26,1)=sidfpbc_3(18,1);
 vrdfbcp_1(26,2)=sidfpbc_3(18,2);
 vrdfpbc_1(26,1)=sidfbcp_3(18,1);
 vrdfpbc_1(26,2)=sidfbcp_3(18,2);
 vrdfpbc_fi_1(26,1)=sidfbcp_fi_3(18,1);
 vrdfpbc_fi_1(26,2)=sidfbcp_fi_3(18,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011   Line node-boundary# 19, node: 101, boundary: 18
 cc                         alien task vr_1, link: 27
 cc                         boundary is alien node: 111
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(63,18,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[100],&kf0,
   &y1mtmp[319],&vrdfipnt_1(111),&sidvgpnt_3(101),&vrdvgpnt_1(111),&sidlpnt_3(101),
   &vrdlpnt_1(111),&sifipbc_3(19),&vrfipbc_1(27),&sifpntbc_3(19),&sifbcpnt_3(19),
   &sipflowpb_3(1,1),&sizpbc_3(19),&sidtt_3);
 vrfbcp_1(27,1)=-sifpbc_3(19,1);
 vrfbcp_1(27,2)=-sifpbc_3(19,2);
 vrfpbc_1(27,1)=-sifbcp_3(19,1);
 vrfpbc_1(27,2)=-sifbcp_3(19,2);
 vrdfbcp_1(27,1)=sidfpbc_3(19,1);
 vrdfbcp_1(27,2)=sidfpbc_3(19,2);
 vrdfpbc_1(27,1)=sidfbcp_3(19,1);
 vrdfpbc_1(27,2)=sidfbcp_3(19,2);
 vrdfpbc_fi_1(27,1)=sidfbcp_fi_3(19,1);
 vrdfpbc_fi_1(27,2)=sidfbcp_fi_3(19,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012   Line node-boundary# 22, node: 121, boundary: 22
 cc                         alien task ch_1, link: 9
 cc                         boundary is alien tank: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfpvc(63,21,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),
   &sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[120],&kf0,&y1mtmp[339],&chdfivol_1(4),&chdfilvolne_1(4),
   &sidvgpnt_3(121),&chdvgvol_1(4),&sidlpnt_3(121),&chdlvol_1(4),&chdlvolne_1(4),&sifipbc_3(22),
   &chfivbc_1(9),&chfivgvol_1(4),&sifpntbc_3(22),&sifbcpnt_3(22),&sifbcpntliq_3(22),
   &sipflowpb_3(1,1),&sizpbc_3(22),&sidtt_3);
 for(i=1;i<=4;i++) {
  chfbcv_1(9,i)=-sifpbc_3(22,i);
  chdfbcv_1(9,i)=sidfpbc_3(22,i);
 }
 for(i=1;i<=3;i++) {
  chfvbc_1(9,i)=-sifbcp_3(22,i);
  chdfvbc_1(9,i)=sidfbcp_3(22,i);
  chdfvbc_fi_1(9,i)=sidfbcp_fi_3(22,i);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013   Line node-boundary# 23, node: 129, boundary: 23
 cc                         alien task ch_1, link: 4
 cc                         boundary is alien tank: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfpvc(63,22,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),&sidfbcp_3(1,1),
   &sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[128],&kf0,&y1mtmp[347],&chdfivol_1(4),&chdfilvolne_1(4),
   &sidvgpnt_3(129),&chdvgvol_1(4),&sidlpnt_3(129),&chdlvol_1(4),&chdlvolne_1(4),&sifipbc_3(23),
   &chfivbc_1(4),&chfivgvol_1(4),&sifpntbc_3(23),&sifbcpnt_3(23),&sifbcpntliq_3(23),
   &sipflowpb_3(1,1),&sizpbc_3(23),&sidtt_3);
 for(i=1;i<=4;i++) {
  chfbcv_1(4,i)=-sifpbc_3(23,i);
  chdfbcv_1(4,i)=sidfpbc_3(23,i);
 }
 for(i=1;i<=3;i++) {
  chfvbc_1(4,i)=-sifbcp_3(23,i);
  chdfvbc_1(4,i)=sidfbcp_3(23,i);
  chdfvbc_fi_1(4,i)=sidfbcp_fi_3(23,i);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014   Line node-boundary# 25, node: 145, boundary: 25
 cc                         alien task cv_3, link: 40
 cc                         boundary is alien node: 39
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(25)=sifpbc_3(25,1)+sifpbc_3(25,2);
 sifbcpnt_3(25)=sifbcp_3(25,1)+sifbcp_3(25,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015   Line node-boundary# 29, node: 146, boundary: 36
 cc                         alien task si_2, link: 3
 cc                         boundary is alien node: 92
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(29)=sifpbc_3(29,1)+sifpbc_3(29,2);
 sifbcpnt_3(29)=sifbcp_3(29,1)+sifbcp_3(29,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016   Line node-boundary# 30, node: 147, boundary: 35
 cc                         alien task si_2, link: 33
 cc                         boundary is alien node: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(30)=sifpbc_3(30,1)+sifpbc_3(30,2);
 sifbcpnt_3(30)=sifbcp_3(30,1)+sifbcp_3(30,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017   Line node-boundary# 31, node: 151, boundary: 37
 cc                         alien task si_1, link: 2
 cc                         boundary is alien node: 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(31)=sifpbc_3(31,1)+sifpbc_3(31,2);
 sifbcpnt_3(31)=sifbcp_3(31,1)+sifbcp_3(31,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018   Line node-boundary# 32, node: 152, boundary: 38
 cc                         alien task si_1, link: 11
 cc                         boundary is alien node: 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(32)=sifpbc_3(32,1)+sifpbc_3(32,2);
 sifbcpnt_3(32)=sifbcp_3(32,1)+sifbcp_3(32,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019   Line node-boundary# 33, node: 153, boundary: 39
 cc                         alien task si_1, link: 30
 cc                         boundary is alien node: 103
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(33)=sifpbc_3(33,1)+sifpbc_3(33,2);
 sifbcpnt_3(33)=sifbcp_3(33,1)+sifbcp_3(33,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020   Line node-boundary# 34, node: 155, boundary: 40
 cc                         alien task si_4, link: 4
 cc                         boundary is alien node: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(34)=sifpbc_3(34,1)+sifpbc_3(34,2);
 sifbcpnt_3(34)=sifbcp_3(34,1)+sifbcp_3(34,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021   Line node-boundary# 35, node: 156, boundary: 41
 cc                         alien task si_4, link: 3
 cc                         boundary is alien node: 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(35)=sifpbc_3(35,1)+sifpbc_3(35,2);
 sifbcpnt_3(35)=sifbcp_3(35,1)+sifbcp_3(35,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022   Line node-boundary# 36, node: 157, boundary: 42
 cc                         alien task cc_2, link: 4
 cc                         boundary is alien node: 52
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(63,35,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[156],&kf0,
   &y1mtmp[375],&ccdfipnt_2(52),&sidvgpnt_3(157),&ccdvgpnt_2(52),&sidlpnt_3(157),
   &ccdlpnt_2(52),&sifipbc_3(36),&ccfipbc_2(4),&sifpntbc_3(36),&sifbcpnt_3(36),
   &sipflowpb_3(1,1),&sizpbc_3(36),&sidtt_3);
 ccfbcp_2(4,1)=-sifpbc_3(36,1);
 ccfbcp_2(4,2)=-sifpbc_3(36,2);
 ccfpbc_2(4,1)=-sifbcp_3(36,1);
 ccfpbc_2(4,2)=-sifbcp_3(36,2);
 ccdfbcp_2(4,1)=sidfpbc_3(36,1);
 ccdfbcp_2(4,2)=sidfpbc_3(36,2);
 ccdfpbc_2(4,1)=sidfbcp_3(36,1);
 ccdfpbc_2(4,2)=sidfbcp_3(36,2);
 ccdfpbc_fi_2(4,1)=sidfbcp_fi_3(36,1);
 ccdfpbc_fi_2(4,2)=sidfbcp_fi_3(36,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023   Line node-boundary# 37, node: 158, boundary: 43
 cc                         alien task si_1, link: 3
 cc                         boundary is alien node: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(37)=sifpbc_3(37,1)+sifpbc_3(37,2);
 sifbcpnt_3(37)=sifbcp_3(37,1)+sifbcp_3(37,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024   Line node-boundary# 38, node: 159, boundary: 44
 cc                         alien task si_4, link: 9
 cc                         boundary is alien node: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(38)=sifpbc_3(38,1)+sifpbc_3(38,2);
 sifbcpnt_3(38)=sifbcp_3(38,1)+sifbcp_3(38,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025   Line node-boundary# 39, node: 160, boundary: 45
 cc                         alien task cc_2, link: 1
 cc                         boundary is alien node: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(63,38,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[159],&kf0,
   &y1mtmp[378],&ccdfipnt_2(2),&sidvgpnt_3(160),&ccdvgpnt_2(2),&sidlpnt_3(160),
   &ccdlpnt_2(2),&sifipbc_3(39),&ccfipbc_2(1),&sifpntbc_3(39),&sifbcpnt_3(39),
   &sipflowpb_3(1,1),&sizpbc_3(39),&sidtt_3);
 ccfbcp_2(1,1)=-sifpbc_3(39,1);
 ccfbcp_2(1,2)=-sifpbc_3(39,2);
 ccfpbc_2(1,1)=-sifbcp_3(39,1);
 ccfpbc_2(1,2)=-sifbcp_3(39,2);
 ccdfbcp_2(1,1)=sidfpbc_3(39,1);
 ccdfbcp_2(1,2)=sidfpbc_3(39,2);
 ccdfpbc_2(1,1)=sidfbcp_3(39,1);
 ccdfpbc_2(1,2)=sidfbcp_3(39,2);
 ccdfpbc_fi_2(1,1)=sidfbcp_fi_3(39,1);
 ccdfpbc_fi_2(1,2)=sidfbcp_fi_3(39,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026   Line node-boundary# 40, node: 161, boundary: 46
 cc                         alien task si_1, link: 20
 cc                         boundary is alien node: 107
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(40)=sifpbc_3(40,1)+sifpbc_3(40,2);
 sifbcpnt_3(40)=sifbcp_3(40,1)+sifbcp_3(40,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10027   Line node-boundary# 41, node: 162, boundary: 47
 cc                         alien task si_4, link: 11
 cc                         boundary is alien node: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(41)=sifpbc_3(41,1)+sifpbc_3(41,2);
 sifbcpnt_3(41)=sifbcp_3(41,1)+sifbcp_3(41,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10028   Line node-boundary# 42, node: 163, boundary: 48
 cc                         alien task si_1, link: 12
 cc                         boundary is alien node: 62
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(42)=sifpbc_3(42,1)+sifpbc_3(42,2);
 sifbcpnt_3(42)=sifbcp_3(42,1)+sifbcp_3(42,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10029   Line node-boundary# 43, node: 164, boundary: 49
 cc                         alien task si_4, link: 10
 cc                         boundary is alien node: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(43)=sifpbc_3(43,1)+sifpbc_3(43,2);
 sifbcpnt_3(43)=sifbcp_3(43,1)+sifbcp_3(43,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10030   Line node-boundary# 44, node: 170, boundary: 50
 cc                         alien task ch_1, link: 5
 cc                         boundary is alien node: 88
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(63,43,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[169],&kf0,
   &y1mtmp[388],&chdfipnt_1(88),&sidvgpnt_3(170),&chdvgpnt_1(88),&sidlpnt_3(170),
   &chdlpnt_1(88),&sifipbc_3(44),&chfipbc_1(5),&sifpntbc_3(44),&sifbcpnt_3(44),
   &sipflowpb_3(1,1),&sizpbc_3(44),&sidtt_3);
 chfbcp_1(5,1)=-sifpbc_3(44,1);
 chfbcp_1(5,2)=-sifpbc_3(44,2);
 chfpbc_1(5,1)=-sifbcp_3(44,1);
 chfpbc_1(5,2)=-sifbcp_3(44,2);
 chdfbcp_1(5,1)=sidfpbc_3(44,1);
 chdfbcp_1(5,2)=sidfpbc_3(44,2);
 chdfpbc_1(5,1)=sidfbcp_3(44,1);
 chdfpbc_1(5,2)=sidfbcp_3(44,2);
 chdfpbc_fi_1(5,1)=sidfbcp_fi_3(44,1);
 chdfpbc_fi_1(5,2)=sidfbcp_fi_3(44,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10031   Line node-boundary# 45, node: 171, boundary: 51
 cc                         alien task sa_2, link: 18
 cc                         boundary is alien node: 49
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(63,44,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[170],&kf0,
   &y1mtmp[389],&sadfipnt_2(49),&sidvgpnt_3(171),&sadvgpnt_2(49),&sidlpnt_3(171),
   &sadlpnt_2(49),&sifipbc_3(45),&safipbc_2(18),&sifpntbc_3(45),&sifbcpnt_3(45),
   &sipflowpb_3(1,1),&sizpbc_3(45),&sidtt_3);
 safbcp_2(18,1)=-sifpbc_3(45,1);
 safbcp_2(18,2)=-sifpbc_3(45,2);
 safpbc_2(18,1)=-sifbcp_3(45,1);
 safpbc_2(18,2)=-sifbcp_3(45,2);
 sadfbcp_2(18,1)=sidfpbc_3(45,1);
 sadfbcp_2(18,2)=sidfpbc_3(45,2);
 sadfpbc_2(18,1)=sidfbcp_3(45,1);
 sadfpbc_2(18,2)=sidfbcp_3(45,2);
 sadfpbc_fi_2(18,1)=sidfbcp_fi_3(45,1);
 sadfpbc_fi_2(18,2)=sidfbcp_fi_3(45,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10032   Line node-boundary# 46, node: 176, boundary: 52
 cc                         alien task si_2, link: 22
 cc                         boundary is alien node: 105
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(46)=sifpbc_3(46,1)+sifpbc_3(46,2);
 sifbcpnt_3(46)=sifbcp_3(46,1)+sifbcp_3(46,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10033   Line node-boundary# 49, node: 181, boundary: 56
 cc                         alien task sa_2, link: 1
 cc                         boundary is alien node: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(49)=sifpbc_3(49,1)+sifpbc_3(49,2);
 sifbcpnt_3(49)=sifbcp_3(49,1)+sifbcp_3(49,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10034   Line node-boundary# 51, node: 183, boundary: 57
 cc                         alien task si_4, link: 12
 cc                         boundary is alien node: 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(51)=sifpbc_3(51,1)+sifpbc_3(51,2);
 sifbcpnt_3(51)=sifbcp_3(51,1)+sifbcp_3(51,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10035   Line node-boundary# 52, node: 182, boundary: 58
 cc                         alien task ch_1, link: 6
 cc                         boundary is alien node: 87
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(63,51,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[181],&kf0,
   &y1mtmp[400],&chdfipnt_1(87),&sidvgpnt_3(182),&chdvgpnt_1(87),&sidlpnt_3(182),
   &chdlpnt_1(87),&sifipbc_3(52),&chfipbc_1(6),&sifpntbc_3(52),&sifbcpnt_3(52),
   &sipflowpb_3(1,1),&sizpbc_3(52),&sidtt_3);
 chfbcp_1(6,1)=-sifpbc_3(52,1);
 chfbcp_1(6,2)=-sifpbc_3(52,2);
 chfpbc_1(6,1)=-sifbcp_3(52,1);
 chfpbc_1(6,2)=-sifbcp_3(52,2);
 chdfbcp_1(6,1)=sidfpbc_3(52,1);
 chdfbcp_1(6,2)=sidfpbc_3(52,2);
 chdfpbc_1(6,1)=sidfbcp_3(52,1);
 chdfpbc_1(6,2)=sidfbcp_3(52,2);
 chdfpbc_fi_1(6,1)=sidfbcp_fi_3(52,1);
 chdfpbc_fi_1(6,2)=sidfbcp_fi_3(52,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10036   Line node-boundary# 54, node: 198, boundary: 60
 cc                         alien task ch_1, link: 9
 cc                         boundary is alien node: 255
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(63,53,&sipflowpbv_3(1,1),&sifpbc_3(1,1),&sifbcp_3(1,1),&sidfpbc_3(1,1),
   &sidfbcp_3(1,1),&sidfpbc_fi_3(1,1),&sidfbcp_fi_3(1,1),&y1mtmp[197],&kf0,
   &y1mtmp[416],&chdfipnt_1(255),&sidvgpnt_3(198),&chdvgpnt_1(255),&sidlpnt_3(198),
   &chdlpnt_1(255),&sifipbc_3(54),&chfipbc_1(9),&sifpntbc_3(54),&sifbcpnt_3(54),
   &sipflowpb_3(1,1),&sizpbc_3(54),&sidtt_3);
 chfbcp_1(9,1)=-sifpbc_3(54,1);
 chfbcp_1(9,2)=-sifpbc_3(54,2);
 chfpbc_1(9,1)=-sifbcp_3(54,1);
 chfpbc_1(9,2)=-sifbcp_3(54,2);
 chdfbcp_1(9,1)=sidfpbc_3(54,1);
 chdfbcp_1(9,2)=sidfpbc_3(54,2);
 chdfpbc_1(9,1)=sidfbcp_3(54,1);
 chdfpbc_1(9,2)=sidfbcp_3(54,2);
 chdfpbc_fi_1(9,1)=sidfbcp_fi_3(54,1);
 chdfpbc_fi_1(9,2)=sidfbcp_fi_3(54,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10037   Line node-boundary# 55, node: 100, boundary: 61
 cc                         alien task th_1, link: 35
 cc                         boundary is alien node: 422
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(55)=sifpbc_3(55,1)+sifpbc_3(55,2);
 sifbcpnt_3(55)=sifbcp_3(55,1)+sifbcp_3(55,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10038   Line node-boundary# 56, node: 101, boundary: 62
 cc                         alien task th_1, link: 73
 cc                         boundary is alien node: 414
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifpntbc_3(56)=sifpbc_3(56,1)+sifpbc_3(56,2);
 sifbcpnt_3(56)=sifbcp_3(56,1)+sifbcp_3(56,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10039  Line tank-boundary# 7, tank: 3, boundary: 63
 cc                         alien task ia_1, link: 21
 cc                         boundary is alien node: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifvolbc_3(7)=sifvbc_3(7,1)+sifvbc_3(7,2);
 sifvolbcliq_3(7)=sifvbc_3(7,3);
 sifbcvol_3(7)=sifbcv_3(7,1)+sifbcv_3(7,2)+sifbcv_3(7,3)+sifbcv_3(7,4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10040  Line tank-boundary# 8, tank: 7, boundary: 64
 cc                         alien task ia_1, link: 22
 cc                         boundary is alien node: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifvolbc_3(8)=sifvbc_3(8,1)+sifvbc_3(8,2);
 sifvolbcliq_3(8)=sifvbc_3(8,3);
 sifbcvol_3(8)=sifbcv_3(8,1)+sifbcv_3(8,2)+sifbcv_3(8,3)+sifbcv_3(8,4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10041  Line tank-boundary# 9, tank: 10, boundary: 65
 cc                         alien task ia_1, link: 23
 cc                         boundary is alien node: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sifvolbc_3(9)=sifvbc_3(9,1)+sifvbc_3(9,2);
 sifvolbcliq_3(9)=sifvbc_3(9,3);
 sifbcvol_3(9)=sifbcv_3(9,1)+sifbcv_3(9,2)+sifbcv_3(9,3)+sifbcv_3(9,4);
}
//****************************************************
static void ysfpvc(int npv,int j,double *pflowv,double *fpv,double *fvp,double *dfpv,
 double *dfvp,double *dfpv_fi,double *dfvp_fi,double *y1_1,double *y1_2,double *y1_fip,
 double *y1_fiv,double *y1_filv,double *dvgpnt,double *dvgvol,double *dlpnt,
 double *dlvol,double *dlvolne,double *fipv,double *fivp,double *fivgv,double *fpntvol,
 double *fvolpnt,double *fvolpntliq,double *pflow,double *zpv,double *dtt)
{
 static double kf0=0.0,kf1=1.0;
 double f_1=0.0,f_2=0.0,f_3=0.0,f_4=0.0,f_11=0.0,f_21=0.0,f_31=0.0,dpnt,dvol,f_5,f_6,f_7,
        f_8,f_57,f_58,f_37,f_9,f_10;
 dpnt=(*dvgpnt)*(*fipv)+(*dlpnt)*(kf1-(*fipv));
 dvol=(*dvgvol)*(*fivp)+(*dlvol)*(kf1-(*fivp));
 f_37=(*zpv)*chkg;
 f_5=sqrt(dpnt/dvol);
 f_6=sqrt(dpnt/(*dlvolne));
 f_7 =pflow[j] +(*y1_1)*(*dtt);
 f_8 =pflow[j+npv] +(*y1_1)*(*dtt);
 f_9 =pflowv[j]+(*y1_1)*(*dtt);
 f_10=pflowv[j+npv]+(*y1_1)*(*dtt);
 f_57=pflow[j+npv*2]+(*y1_2)*(*dtt);
 f_58=pflow[j+npv*3]+(*y1_2)*(*dtt);
 fpv[j]    +=dfpv[j]*((*y1_1)        -(*y1_2))+dfpv_fi[j]*(*y1_fip)*(*dtt);
 fpv[j+npv]+=dfpv[j+npv]*((*y1_1)   -(*y1_2))-dfpv_fi[j+npv]*(*y1_fip)*(*dtt);
 fpv[j+npv*2]+=dfpv[j+npv*2]*((*y1_1)-(*y1_2))+dfpv_fi[j+npv*2]*(*y1_fip)*(*dtt);
 fpv[j+npv*3]+=dfpv[j+npv*3]*((*y1_1)-(*y1_2))-dfpv_fi[j+npv*3]*(*y1_fip)*(*dtt);
 fvp[j]+=dfvp[j]*((*y1_1)-(*y1_2))-dfvp_fi[j]*(*dtt)*((*y1_fiv)+(*y1_filv)*(*fivgv));
 fvp[j+npv]+=dfvp[j+npv]*((*y1_1)-(*y1_2))+dfvp_fi[j+npv]*(*dtt)*((*y1_fiv)+(*y1_filv)*(*fivgv));
 fvp[j+npv*2]+=dfvp[j+npv*2]*((*y1_1)-(*y1_2))-dfvp_fi[j+npv*2]*(*dtt)*(*y1_filv);
 if(fpv[j+npv*2]<kf0) {
  //if(f_10+(*dlvolne)*f_37<f_58) f_1=fpv[j+npv*2]/f_6;
  f_1=fpv[j+npv*2]/f_6;
  fpv[j+npv*2] = kf0;
 }
 if(fpv[j+npv*3]<kf0) {
  //if(f_8+(*dlvolne)*f_37<f_58) f_11=fpv[j+npv*3]/f_6;
  f_11=fpv[j+npv*3]/f_6;
  fpv[j+npv*3] = kf0;
 }
 if(fpv[j]<kf0) {
  //if(f_9+(*dvgvol)*f_37<f_57) f_2=fpv[j]/f_5;
  f_2=fpv[j]/f_5;
  fpv[j] = kf0;
 }
 if(fpv[j+npv]<kf0) {
  //if(f_7+(*dlvol)*f_37<f_57) f_21=fpv[j+npv]/f_5;
  f_21=fpv[j+npv]/f_5;
  fpv[j+npv] = kf0;
 }
 if(fvp[j]>kf0) {
  //if(f_9+(*dvgpnt)*f_37>f_57) f_3=fvp[j]*f_5;
  f_3=fvp[j]*f_5;
  fvp[j] = kf0;
 }
 if(fvp[j+npv]>kf0) {
  //if(f_7+(*dlpnt)*f_37>f_57) f_31=fvp[j+npv]*f_5;
  f_31=fvp[j+npv]*f_5;
  fvp[j+npv] = kf0;
 }
 if(fvp[j+npv*2]>kf0) {
  //if(f_10+(*dvgpnt)*f_37>f_58) f_4=fvp[j+npv*2]*f_6;
  f_4=fvp[j+npv*2]*f_6;
  fvp[j+npv*2] = kf0;
 }
 fpv[j]+=(f_3+f_31)*(*fipv)*(*dvgpnt)/dpnt;
 fpv[j+npv]+=(f_3+f_31)*(kf1-(*fipv))*(*dlpnt)/dpnt;
 fpv[j+npv*2]+=f_4*(*fipv)*(*dvgpnt)/dpnt;
 fpv[j+npv*3]+=f_4*(kf1-(*fipv))*(*dlpnt)/dpnt;
 fvp[j]+=(f_2+f_21)*(*fivp)*(*dvgvol)/dvol;
 fvp[j+npv]+=(f_2+f_21)*(kf1-(*fivp))*(*dlvol)/dvol;
 fvp[j+npv*2]+=f_1+f_11;
 (*fvolpnt)=fvp[j]+fvp[j+npv];
 (*fvolpntliq)=fvp[j+npv*2];
 (*fpntvol)=fpv[j]+fpv[j+npv]+fpv[j+npv*2]+fpv[j+npv*3];
}
//****************************************************
static void ysfppc(int knpp,int j,double *pflowv,double *fpp1,double *fpp2,
 double *dfpp1,double *dfpp2,double *dfpp1_fi,double *dfpp2_fi,
 double *y1mtmp_1,double *y1mtmp_2,double *y1mtmp_fip1,double *y1mtmp_fip2,
 double *dvgpnt_1,double *dvgpnt_2,double *dlpnt_1,double *dlpnt_2,
 double *fipp_1,double *fipp_2,double *fpntpnt_1,double *fpntpnt_2,
 double *pflow,double *zpp,double *dtt)
{
 static double kf0=0.0,kf1=1.0,eps=1.0e-8;
 double f_1=0.0,f_2=0.0,f_3=0.0,f_4=0.0,f_5,f_6,f_7,f_37,f_8,f_9,f_10;
 //f_37=(*zpp)*chkg;
 //f_5 =sqrt((*dvgpnt_1)/(*dlpnt_1));
 //f_10=sqrt((*dvgpnt_2)/(*dlpnt_2));
 //f_6=pflow[j]      +(*y1mtmp_1)*(*dtt);
 //f_7=pflow[knpp+j] +(*y1mtmp_2)*(*dtt);
 //f_8=pflowv[j]     +(*y1mtmp_1)*(*dtt);
 //f_9=pflowv[knpp+j]+(*y1mtmp_2)*(*dtt);
 fpp1[j]     +=dfpp1[j]*((*y1mtmp_1)     -(*y1mtmp_2))+dfpp1_fi[j]*(*y1mtmp_fip1)*(*dtt)*
 	           (*fipp_1)/((*fipp_1)+eps);
 fpp1[knpp+j]+=dfpp1[knpp+j]*((*y1mtmp_1)-(*y1mtmp_2))-dfpp1_fi[knpp+j]*(*y1mtmp_fip1)*(*dtt)*
 	           (kf1-(*fipp_1))/(kf1-(*fipp_1)+eps);
 fpp2[j]     +=dfpp2[j]*((*y1mtmp_1)     -(*y1mtmp_2))-dfpp2_fi[j]*(*y1mtmp_fip2)*(*dtt)*
 	           (*fipp_2)/((*fipp_2)+eps);
 fpp2[knpp+j]+=dfpp2[knpp+j]*((*y1mtmp_1)-(*y1mtmp_2))+dfpp2_fi[knpp+j]*(*y1mtmp_fip2)*(*dtt)*
 	           (kf1-(*fipp_2))/(kf1-(*fipp_2)+eps);
 if(fpp1[j]<kf0) {
  //if(f_9-f_37*(*dvgpnt_2)>f_8)
  f_1=fpp1[j];
  fpp1[j] = kf0;
 }
 if(fpp1[knpp+j]<kf0) {
  //if(f_7-f_37*(*dlpnt_2)>f_6)
  f_2=fpp1[knpp+j];
  fpp1[knpp+j] = kf0;
 }
 if(fpp2[j]>kf0) {
  //if(f_8+f_37*(*dvgpnt_1)>f_9)
  f_3=fpp2[j];
  fpp2[j] = kf0;
 }
 if(fpp2[knpp+j]>kf0) {
  //if(f_6+f_37*(*dlpnt_1)>f_7)
  f_4=fpp2[knpp+j];
  fpp2[knpp+j] = kf0;
 }
 fpp1[j]     +=f_3*(*fipp_1);
 fpp1[knpp+j]+=f_4*(kf1-(*fipp_1));
 fpp2[j]     +=f_1*(*fipp_2);
 fpp2[knpp+j]+=f_2*(kf1-(*fipp_2));
 (*fpntpnt_1)=fpp1[j]+fpp1[knpp+j];
 (*fpntpnt_2)=fpp2[j]+fpp2[knpp+j];
}

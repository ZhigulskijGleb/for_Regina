/*program ssidfa4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssidfa4.h"
/*global sidtt_4 */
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
/*global sidfipnt_3 */
/*global sidfpbc_3 */
/*global sidfbcp_3 */
/*global sidfpbc_fi_3 */
/*global sidvgpnt_3 */
/*global sidlpnt_3 */
/*global sifipbc_3 */
/*global sifpbc_3 */
/*global sifbcp_3 */
/*global sidfipnt_2 */
/*global sidfpbc_2 */
/*global sidfbcp_2 */
/*global sidfpbc_fi_2 */
/*global sidvgpnt_2 */
/*global sidlpnt_2 */
/*global sifipbc_2 */
/*global sifpbc_2 */
/*global sifbcp_2 */
/*global cvdfivol_5 */
/*global cvdfilvolne_5 */
/*global cvdfvbc_5 */
/*global cvdfbcv_5 */
/*global cvdfvbc_fi_5 */
/*global cvdfbcv_fi_5 */
/*global cvvvol_5 */
/*global cvsvolne_5 */
/*global cvlvolne_5 */
/*global cvvbhp_5 */
/*global cvzvbcne_5 */
/*global cvwsoundvol_5 */
/*global cvdvbc_5 */
/*global cvdvgvol_5 */
/*global cvdlvol_5 */
/*global cvfivgvol_5 */
/*global cvdlvolne_5 */
/*global cvfivbc_5 */
/*global cvfvbc_5 */
/*global cvfbcv_5 */
/*global sipflowpb_4 */
/*global sipflowpbv_4 */
/*global sifpbc_4 */
/*global sifbcp_4 */
/*global sidfpbc_4 */
/*global sidfbcp_4 */
/*global sidfpbc_fi_4 */
/*global sidfbcp_fi_4 */
/*global sifipbc_4 */
/*global sizpbc_4 */
/*global sifpntbc_4 */
/*global sifbcpnt_4 */
/*global sidlpnt_4 */
/*global sidvgpnt_4 */
/*global siwsoundpnt_4 */
/*global sipartpb_4 */
/*global sislippt_4 */
/*global sifipnt_4 */
/*global sispbc_4 */
/*global sidpbc_4 */
/*global sivlvpbc_4 */
/*global siksipbc_4 */
/*global sifbcpntliq_4 */
/*global sipflowvb_4 */
/*global sifvbc_4 */
/*global sifbcv_4 */
/*global sidfvbc_4 */
/*global sidfbcv_4 */
/*global sidfvbc_fi_4 */
/*global sidfbcv_fi_4 */
/*global sidfvbc_fi_4 */
/*global sizvbc_4 */
/*global sifivbc_4 */
/*global sifbcvol_4 */
/*global sifvolbc_4 */
/*global sifvolbcliq_4 */
/*global sidlvol_4 */
/*global sidvgvol_4 */
/*global sifivgvol_4 */
/*global sidlvolne_4 */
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
 void ssidfa4(double *y1mtmp)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Correction of flows to improve stability of scheme
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Links type node - bc# 1
 cc  Equation : 10002       Links type node - bc# 2
 cc  Equation : 10003       Links type node - bc# 3
 cc  Equation : 10004       Links type node - bc# 4
 cc  Equation : 10005       Links type node - bc# 5
 cc  Equation : 10006       Links type node - bc# 7
 cc  Equation : 10007       Links type node - bc# 9
 cc  Equation : 10008       Links type node - bc# 10
 cc  Equation : 10009       Links type node - bc# 11
 cc  Equation : 10010       Links type node - bc# 12
 cc  Equation : 10011       Links type node - bc# 14
 cc  Equation : 10012       Links type node - bc# 15
 cc  Equation : 10013       Links type node - bc# 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int i;
 static double kf0=0.0,kfp01=0.01;
 double f_1,f_54;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001   Line node-boundary# 1, node: 1, boundary: 1
 cc                         alien task ch_1, link: 3
 cc                         boundary is alien node: 83
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,0,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[0],&kf0,
   &y1mtmp[72],&chdfipnt_1(83),&sidvgpnt_4(1),&chdvgpnt_1(83),&sidlpnt_4(1),
   &chdlpnt_1(83),&sifipbc_4(1),&chfipbc_1(3),&sifpntbc_4(1),&sifbcpnt_4(1),
   &sipflowpb_4(1,1),&sizpbc_4(1),&sidtt_4);
 chfbcp_1(3,1)=-sifpbc_4(1,1);
 chfbcp_1(3,2)=-sifpbc_4(1,2);
 chfpbc_1(3,1)=-sifbcp_4(1,1);
 chfpbc_1(3,2)=-sifbcp_4(1,2);
 chdfbcp_1(3,1)=sidfpbc_4(1,1);
 chdfbcp_1(3,2)=sidfpbc_4(1,2);
 chdfpbc_1(3,1)=sidfbcp_4(1,1);
 chdfpbc_1(3,2)=sidfbcp_4(1,2);
 chdfpbc_fi_1(3,1)=sidfbcp_fi_4(1,1);
 chdfpbc_fi_1(3,2)=sidfbcp_fi_4(1,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002   Line node-boundary# 2, node: 3, boundary: 2
 cc                         alien task sa_2, link: 9
 cc                         boundary is alien node: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,1,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[2],&kf0,
   &y1mtmp[74],&sadfipnt_2(18),&sidvgpnt_4(3),&sadvgpnt_2(18),&sidlpnt_4(3),
   &sadlpnt_2(18),&sifipbc_4(2),&safipbc_2(9),&sifpntbc_4(2),&sifbcpnt_4(2),
   &sipflowpb_4(1,1),&sizpbc_4(2),&sidtt_4);
 safbcp_2(9,1)=-sifpbc_4(2,1);
 safbcp_2(9,2)=-sifpbc_4(2,2);
 safpbc_2(9,1)=-sifbcp_4(2,1);
 safpbc_2(9,2)=-sifbcp_4(2,2);
 sadfbcp_2(9,1)=sidfpbc_4(2,1);
 sadfbcp_2(9,2)=sidfpbc_4(2,2);
 sadfpbc_2(9,1)=sidfbcp_4(2,1);
 sadfpbc_2(9,2)=sidfbcp_4(2,2);
 sadfpbc_fi_2(9,1)=sidfbcp_fi_4(2,1);
 sadfpbc_fi_2(9,2)=sidfbcp_fi_4(2,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003   Line node-boundary# 3, node: 8, boundary: 3
 cc                         alien task si_3, link: 35
 cc                         boundary is alien node: 156
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,2,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[7],&kf0,
   &y1mtmp[79],&sidfipnt_3(156),&sidvgpnt_4(8),&sidvgpnt_3(156),&sidlpnt_4(8),
   &sidlpnt_3(156),&sifipbc_4(3),&sifipbc_3(35),&sifpntbc_4(3),&sifbcpnt_4(3),
   &sipflowpb_4(1,1),&sizpbc_4(3),&sidtt_4);
 sifbcp_3(35,1)=-sifpbc_4(3,1);
 sifbcp_3(35,2)=-sifpbc_4(3,2);
 sifpbc_3(35,1)=-sifbcp_4(3,1);
 sifpbc_3(35,2)=-sifbcp_4(3,2);
 sidfbcp_3(35,1)=sidfpbc_4(3,1);
 sidfbcp_3(35,2)=sidfpbc_4(3,2);
 sidfpbc_3(35,1)=sidfbcp_4(3,1);
 sidfpbc_3(35,2)=sidfbcp_4(3,2);
 sidfpbc_fi_3(35,1)=sidfbcp_fi_4(3,1);
 sidfpbc_fi_3(35,2)=sidfbcp_fi_4(3,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004   Line node-boundary# 4, node: 9, boundary: 4
 cc                         alien task si_3, link: 34
 cc                         boundary is alien node: 155
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,3,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[8],&kf0,
   &y1mtmp[80],&sidfipnt_3(155),&sidvgpnt_4(9),&sidvgpnt_3(155),&sidlpnt_4(9),
   &sidlpnt_3(155),&sifipbc_4(4),&sifipbc_3(34),&sifpntbc_4(4),&sifbcpnt_4(4),
   &sipflowpb_4(1,1),&sizpbc_4(4),&sidtt_4);
 sifbcp_3(34,1)=-sifpbc_4(4,1);
 sifbcp_3(34,2)=-sifpbc_4(4,2);
 sifpbc_3(34,1)=-sifbcp_4(4,1);
 sifpbc_3(34,2)=-sifbcp_4(4,2);
 sidfbcp_3(34,1)=sidfpbc_4(4,1);
 sidfbcp_3(34,2)=sidfpbc_4(4,2);
 sidfpbc_3(34,1)=sidfbcp_4(4,1);
 sidfpbc_3(34,2)=sidfbcp_4(4,2);
 sidfpbc_fi_3(34,1)=sidfbcp_fi_4(4,1);
 sidfpbc_fi_3(34,2)=sidfbcp_fi_4(4,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005   Line node-boundary# 5, node: 15, boundary: 5
 cc                         alien task si_2, link: 17
 cc                         boundary is alien node: 113
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,4,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[14],&kf0,
   &y1mtmp[86],&sidfipnt_2(113),&sidvgpnt_4(15),&sidvgpnt_2(113),&sidlpnt_4(15),
   &sidlpnt_2(113),&sifipbc_4(5),&sifipbc_2(17),&sifpntbc_4(5),&sifbcpnt_4(5),
   &sipflowpb_4(1,1),&sizpbc_4(5),&sidtt_4);
 sifbcp_2(17,1)=-sifpbc_4(5,1);
 sifbcp_2(17,2)=-sifpbc_4(5,2);
 sifpbc_2(17,1)=-sifbcp_4(5,1);
 sifpbc_2(17,2)=-sifbcp_4(5,2);
 sidfbcp_2(17,1)=sidfpbc_4(5,1);
 sidfbcp_2(17,2)=sidfpbc_4(5,2);
 sidfpbc_2(17,1)=sidfbcp_4(5,1);
 sidfpbc_2(17,2)=sidfbcp_4(5,2);
 sidfpbc_fi_2(17,1)=sidfbcp_fi_4(5,1);
 sidfpbc_fi_2(17,2)=sidfbcp_fi_4(5,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006   Line node-boundary# 7, node: 27, boundary: 8
 cc                         alien task ch_1, link: 4
 cc                         boundary is alien node: 84
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,6,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[26],&kf0,
   &y1mtmp[98],&chdfipnt_1(84),&sidvgpnt_4(27),&chdvgpnt_1(84),&sidlpnt_4(27),
   &chdlpnt_1(84),&sifipbc_4(7),&chfipbc_1(4),&sifpntbc_4(7),&sifbcpnt_4(7),
   &sipflowpb_4(1,1),&sizpbc_4(7),&sidtt_4);
 chfbcp_1(4,1)=-sifpbc_4(7,1);
 chfbcp_1(4,2)=-sifpbc_4(7,2);
 chfpbc_1(4,1)=-sifbcp_4(7,1);
 chfpbc_1(4,2)=-sifbcp_4(7,2);
 chdfbcp_1(4,1)=sidfpbc_4(7,1);
 chdfbcp_1(4,2)=sidfpbc_4(7,2);
 chdfpbc_1(4,1)=sidfbcp_4(7,1);
 chdfpbc_1(4,2)=sidfbcp_4(7,2);
 chdfpbc_fi_1(4,1)=sidfbcp_fi_4(7,1);
 chdfpbc_fi_1(4,2)=sidfbcp_fi_4(7,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007   Line node-boundary# 9, node: 30, boundary: 10
 cc                         alien task si_3, link: 38
 cc                         boundary is alien node: 159
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,8,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[29],&kf0,
   &y1mtmp[101],&sidfipnt_3(159),&sidvgpnt_4(30),&sidvgpnt_3(159),&sidlpnt_4(30),
   &sidlpnt_3(159),&sifipbc_4(9),&sifipbc_3(38),&sifpntbc_4(9),&sifbcpnt_4(9),
   &sipflowpb_4(1,1),&sizpbc_4(9),&sidtt_4);
 sifbcp_3(38,1)=-sifpbc_4(9,1);
 sifbcp_3(38,2)=-sifpbc_4(9,2);
 sifpbc_3(38,1)=-sifbcp_4(9,1);
 sifpbc_3(38,2)=-sifbcp_4(9,2);
 sidfbcp_3(38,1)=sidfpbc_4(9,1);
 sidfbcp_3(38,2)=sidfpbc_4(9,2);
 sidfpbc_3(38,1)=sidfbcp_4(9,1);
 sidfpbc_3(38,2)=sidfbcp_4(9,2);
 sidfpbc_fi_3(38,1)=sidfbcp_fi_4(9,1);
 sidfpbc_fi_3(38,2)=sidfbcp_fi_4(9,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008   Line node-boundary# 10, node: 31, boundary: 11
 cc                         alien task si_3, link: 43
 cc                         boundary is alien node: 164
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,9,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[30],&kf0,
   &y1mtmp[102],&sidfipnt_3(164),&sidvgpnt_4(31),&sidvgpnt_3(164),&sidlpnt_4(31),
   &sidlpnt_3(164),&sifipbc_4(10),&sifipbc_3(43),&sifpntbc_4(10),&sifbcpnt_4(10),
   &sipflowpb_4(1,1),&sizpbc_4(10),&sidtt_4);
 sifbcp_3(43,1)=-sifpbc_4(10,1);
 sifbcp_3(43,2)=-sifpbc_4(10,2);
 sifpbc_3(43,1)=-sifbcp_4(10,1);
 sifpbc_3(43,2)=-sifbcp_4(10,2);
 sidfbcp_3(43,1)=sidfpbc_4(10,1);
 sidfbcp_3(43,2)=sidfpbc_4(10,2);
 sidfpbc_3(43,1)=sidfbcp_4(10,1);
 sidfpbc_3(43,2)=sidfbcp_4(10,2);
 sidfpbc_fi_3(43,1)=sidfbcp_fi_4(10,1);
 sidfpbc_fi_3(43,2)=sidfbcp_fi_4(10,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009   Line node-boundary# 11, node: 32, boundary: 12
 cc                         alien task si_3, link: 41
 cc                         boundary is alien node: 162
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,10,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[31],&kf0,
   &y1mtmp[103],&sidfipnt_3(162),&sidvgpnt_4(32),&sidvgpnt_3(162),&sidlpnt_4(32),
   &sidlpnt_3(162),&sifipbc_4(11),&sifipbc_3(41),&sifpntbc_4(11),&sifbcpnt_4(11),
   &sipflowpb_4(1,1),&sizpbc_4(11),&sidtt_4);
 sifbcp_3(41,1)=-sifpbc_4(11,1);
 sifbcp_3(41,2)=-sifpbc_4(11,2);
 sifpbc_3(41,1)=-sifbcp_4(11,1);
 sifpbc_3(41,2)=-sifbcp_4(11,2);
 sidfbcp_3(41,1)=sidfpbc_4(11,1);
 sidfbcp_3(41,2)=sidfpbc_4(11,2);
 sidfpbc_3(41,1)=sidfbcp_4(11,1);
 sidfpbc_3(41,2)=sidfbcp_4(11,2);
 sidfpbc_fi_3(41,1)=sidfbcp_fi_4(11,1);
 sidfpbc_fi_3(41,2)=sidfbcp_fi_4(11,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010   Line node-boundary# 12, node: 33, boundary: 13
 cc                         alien task si_3, link: 51
 cc                         boundary is alien node: 183
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,11,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[32],&kf0,
   &y1mtmp[104],&sidfipnt_3(183),&sidvgpnt_4(33),&sidvgpnt_3(183),&sidlpnt_4(33),
   &sidlpnt_3(183),&sifipbc_4(12),&sifipbc_3(51),&sifpntbc_4(12),&sifbcpnt_4(12),
   &sipflowpb_4(1,1),&sizpbc_4(12),&sidtt_4);
 sifbcp_3(51,1)=-sifpbc_4(12,1);
 sifbcp_3(51,2)=-sifpbc_4(12,2);
 sifpbc_3(51,1)=-sifbcp_4(12,1);
 sifpbc_3(51,2)=-sifbcp_4(12,2);
 sidfbcp_3(51,1)=sidfpbc_4(12,1);
 sidfbcp_3(51,2)=sidfpbc_4(12,2);
 sidfpbc_3(51,1)=sidfbcp_4(12,1);
 sidfpbc_3(51,2)=sidfbcp_4(12,2);
 sidfpbc_fi_3(51,1)=sidfbcp_fi_4(12,1);
 sidfpbc_fi_3(51,2)=sidfbcp_fi_4(12,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011   Line node-boundary# 14, node: 35, boundary: 16
 cc                         alien task sa_2, link: 12
 cc                         boundary is alien node: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,13,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[34],&kf0,
   &y1mtmp[106],&sadfipnt_2(16),&sidvgpnt_4(35),&sadvgpnt_2(16),&sidlpnt_4(35),
   &sadlpnt_2(16),&sifipbc_4(14),&safipbc_2(12),&sifpntbc_4(14),&sifbcpnt_4(14),
   &sipflowpb_4(1,1),&sizpbc_4(14),&sidtt_4);
 safbcp_2(12,1)=-sifpbc_4(14,1);
 safbcp_2(12,2)=-sifpbc_4(14,2);
 safpbc_2(12,1)=-sifbcp_4(14,1);
 safpbc_2(12,2)=-sifbcp_4(14,2);
 sadfbcp_2(12,1)=sidfpbc_4(14,1);
 sadfbcp_2(12,2)=sidfpbc_4(14,2);
 sadfpbc_2(12,1)=sidfbcp_4(14,1);
 sadfpbc_2(12,2)=sidfbcp_4(14,2);
 sadfpbc_fi_2(12,1)=sidfbcp_fi_4(14,1);
 sadfpbc_fi_2(12,2)=sidfbcp_fi_4(14,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012   Line node-boundary# 15, node: 38, boundary: 17
 cc                         alien task cv_5, link: 7
 cc                         boundary is alien tank: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfpvc(28,14,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),
   &sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[37],&kf0,&y1mtmp[109],&cvdfivol_5(2),&cvdfilvolne_5(2),
   &sidvgpnt_4(38),&cvdvgvol_5(2),&sidlpnt_4(38),&cvdlvol_5(2),&cvdlvolne_5(2),&sifipbc_4(15),
   &cvfivbc_5(7),&cvfivgvol_5(2),&sifpntbc_4(15),&sifbcpnt_4(15),&sifbcpntliq_4(15),
   &sipflowpb_4(1,1),&sizpbc_4(15),&sidtt_4);
 for(i=1;i<=4;i++) {
  cvfbcv_5(7,i)=-sifpbc_4(15,i);
  cvdfbcv_5(7,i)=sidfpbc_4(15,i);
 }
 for(i=1;i<=3;i++) {
  cvfvbc_5(7,i)=-sifbcp_4(15,i);
  cvdfvbc_5(7,i)=sidfbcp_4(15,i);
  cvdfvbc_fi_5(7,i)=sidfbcp_fi_4(15,i);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013   Line node-boundary# 16, node: 16, boundary: 7
 cc                         alien task cv_5, link: 8
 cc                         boundary is alien tank: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfpvc(28,15,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),&sidfbcp_4(1,1),
   &sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[15],&kf0,&y1mtmp[87],&cvdfivol_5(1),&cvdfilvolne_5(1),
   &sidvgpnt_4(16),&cvdvgvol_5(1),&sidlpnt_4(16),&cvdlvol_5(1),&cvdlvolne_5(1),&sifipbc_4(16),
   &cvfivbc_5(8),&cvfivgvol_5(1),&sifpntbc_4(16),&sifbcpnt_4(16),&sifbcpntliq_4(16),
   &sipflowpb_4(1,1),&sizpbc_4(16),&sidtt_4);
 for(i=1;i<=4;i++) {
  cvfbcv_5(8,i)=-sifpbc_4(16,i);
  cvdfbcv_5(8,i)=sidfpbc_4(16,i);
 }
 for(i=1;i<=3;i++) {
  cvfvbc_5(8,i)=-sifbcp_4(16,i);
  cvdfvbc_5(8,i)=sidfbcp_4(16,i);
  cvdfvbc_fi_5(8,i)=sidfbcp_fi_4(16,i);
 }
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

/*program ssidf4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssidf4.h"
/*global sidtt_4 */
/*global sipflowpp_4 */
/*global sipflowppv_4 */
/*global sifpp1_4 */
/*global sifpp2_4 */
/*global sidfpp1_4 */
/*global sidfpp2_4 */
/*global sidfpp1_fi_4 */
/*global sidfpp2_fi_4 */
/*global sifpntpnt1_4 */
/*global sifpntpnt2_4 */
/*global sifipp1_4 */
/*global sifipp2_4 */
/*global sizpp_4 */
/*global sippnf_4 */
/*global sivpmp1pdch_4 */
/*global sivpmp2pdch_4 */
/*global sivpmp3pdch_4 */
/*global sipmpf1_4 */
/*global sipmpf2_4 */
/*global sipmpdf1_4 */
/*global sipmpdf2_4 */
/*global sipmpdf1_fi_4 */
/*global sipmpdf2_fi_4 */
/*global sipflowpv_4 */
/*global sipflowpvv_4 */
/*global sifpv_4 */
/*global sifvp_4 */
/*global sifipv_4 */
/*global sifivp_4 */
/*global sidfpv_4 */
/*global sidfvp_4 */
/*global sidfpv_fi_4 */
/*global sidfvp_fi_4 */
/*global sifpntvol_4 */
/*global sifvolpnt_4 */
/*global sifvolpntliq_4 */
/*global sizpv_4 */
/*global sipflowvv_4 */
/*global sifvv1_4 */
/*global sifvv2_4 */
/*global sifivv1_4 */
/*global sifivv2_4 */
/*global sidfvv1_4 */
/*global sidfvv2_4 */
/*global sidfvv1_fi_4 */
/*global sidfvv2_fi_4 */
/*global sifvolvol1_4 */
/*global sifvolvol2_4 */
/*global sifvolvoll1_4 */
/*global sifvolvoll2_4 */
/*global sizvv_4 */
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
/*global sifvbc_4 */
/*global sifbcv_4 */
/*global sidfvbc_4 */
/*global sidfbcv_4 */
/*global sidfvbc_fi_4 */
/*global sifivbc_4 */
/*global sifbcvol_4 */
/*global sifvolbc_4 */
/*global sifvolbcliq_4 */
/*global sidlpnt_4 */
/*global sidvgpnt_4 */
/*global sifipnt_4 */
/*global sifinpnt_4 */
/*global sipvol_4 */
/*global sidlvol_4 */
/*global sidvgvol_4 */
/*global sifivgvol_4 */
/*global sidlvolne_4 */
/*global sifncvol_4 */
/*global sifinvol_4 */
/*global sidlbc_4 */
/*global sidvgbc_4 */
/*global sifibc_4 */
static void ysfpp6gc(int,int,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *);
static void ysfvb5c(int,int,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *);
static void ysfvvc(int,int,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,
  double *);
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
 void ssidf4(double *y1mtmp)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Correction of flows to improve stability of scheme
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Links of type : node - node
 cc  Equation : 10002       Links of type : node - tank
 cc  Equation : 10003       Links of type : tank - tank
 cc  Equation : 10004       Links of type : node - bc: 4
 cc  Equation : 10005       Links of type : node - bc: 6
 cc  Equation : 10006       Links of type : node - bc: 8
 cc  Equation : 10007       Links of type : node - bc: 13
 cc  Equation : 10008       Links of type : node - bc: 17
 cc  Equation : 10009       Links of type : node - bc: 18
 cc  Equation : 10010       Links of type : node - bc: 19
 cc  Equation : 10011       Links of type : node - bc: 20
 cc  Equation : 10012       Links of type : node - bc: 21
 cc  Equation : 10013       Links of type : node - bc: 22
 cc  Equation : 10014       Links of type : node - bc: 23
 cc  Equation : 10015       Links of type : node - bc: 24
 cc  Equation : 10016       Links of type : node - bc: 25
 cc  Equation : 10017       Links of type : node - bc: 26
 cc  Equation : 10018       Links of type : node - bc: 27
 cc  Equation : 10019       Links of type : node - bc: 28
 cc  Equation : 10020          Links of type : tank - bc: 1
 cc  Equation : 10021          Links of type : tank - bc: 2
 cc  Equation : 10022          Links of type : tank - bc: 3
 cc  Equation : 10023          Links of type : tank - bc: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int i;
 double f_1,f_2,f_3,f_4;
 static double kf0=0.0,kf1=1.0;

 memset(&sifinpnt_4(1,1),0,sizeof(double)*210);
 memset(&sifinvol_4(1,1),0,sizeof(double)*8);
 memset(&sifncvol_4(1),0,sizeof(double)*2);
 if(sipvol_4(1)+y1mtmp[70]*sidtt_4<chkps[0]) y1mtmp[70]=(chkps[0]-sipvol_4(1))/sidtt_4;
 if(sipvol_4(2)+y1mtmp[71]*sidtt_4<chkps[0]) y1mtmp[71]=(chkps[0]-sipvol_4(2))/sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001      Line node - node
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(85,0,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[0],&y1mtmp[1],&y1mtmp[72],
   &y1mtmp[73],&sidvgpnt_4(1),&sidvgpnt_4(2),&sidlpnt_4(1),&sidlpnt_4(2),
   &sifipp1_4(1),&sifipp2_4(1),&sifpntpnt1_4(1),&sifpntpnt2_4(1),
   &sipflowpp_4(1,1),&sizpp_4(1),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,1,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[1],&y1mtmp[4],&y1mtmp[73],
   &y1mtmp[76],&sidvgpnt_4(2),&sidvgpnt_4(5),&sidlpnt_4(2),&sidlpnt_4(5),
   &sifipp1_4(2),&sifipp2_4(2),&sifpntpnt1_4(2),&sifpntpnt2_4(2),
   &sipflowpp_4(1,1),&sizpp_4(2),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,2,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[2],&y1mtmp[3],&y1mtmp[74],
   &y1mtmp[75],&sidvgpnt_4(3),&sidvgpnt_4(4),&sidlpnt_4(3),&sidlpnt_4(4),
   &sifipnt_4(3),&sifipnt_4(4),&sifpntpnt1_4(3),&sifpntpnt2_4(3),
   &sipflowpp_4(1,1),&sizpp_4(3),&sidtt_4);
 ysfpp6gc(3,0,&sipmpf1_4(1,1),&sipmpf2_4(1,1),&sipmpdf1_4(1,1),&sipmpdf2_4(1,1),
   &sipmpdf1_fi_4(1,1),&sipmpdf2_fi_4(1,1),&y1mtmp[2],&y1mtmp[3],&y1mtmp[74],&y1mtmp[75],
   &sidvgpnt_4(3),&sidvgpnt_4(4),&sidlpnt_4(3),&sidlpnt_4(4),&sifipnt_4(3),
   &sifipnt_4(4),&f_3,&f_4,&kf1,&sipflowpp_4(3,1),&sipflowpp_4(3,2),&sizpp_4(3),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,3,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[3],&y1mtmp[4],&y1mtmp[75],
   &y1mtmp[76],&sidvgpnt_4(4),&sidvgpnt_4(5),&sidlpnt_4(4),&sidlpnt_4(5),
   &sifipp1_4(4),&sifipp2_4(4),&sifpntpnt1_4(4),&sifpntpnt2_4(4),
   &sipflowpp_4(1,1),&sizpp_4(4),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,4,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[54],&y1mtmp[63],&y1mtmp[126],
   &y1mtmp[135],&sidvgpnt_4(55),&sidvgpnt_4(64),&sidlpnt_4(55),&sidlpnt_4(64),
   &sifipp1_4(5),&sifipp2_4(5),&sifpntpnt1_4(5),&sifpntpnt2_4(5),
   &sipflowpp_4(1,1),&sizpp_4(5),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,5,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[16],&y1mtmp[5],&y1mtmp[88],
   &y1mtmp[77],&sidvgpnt_4(17),&sidvgpnt_4(6),&sidlpnt_4(17),&sidlpnt_4(6),
   &sifipp1_4(6),&sifipp2_4(6),&sifpntpnt1_4(6),&sifpntpnt2_4(6),
   &sipflowpp_4(1,1),&sizpp_4(6),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,6,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[7],&y1mtmp[9],&y1mtmp[79],
   &y1mtmp[81],&sidvgpnt_4(8),&sidvgpnt_4(10),&sidlpnt_4(8),&sidlpnt_4(10),
   &sifipnt_4(8),&sifipnt_4(10),&sifpntpnt1_4(7),&sifpntpnt2_4(7),
   &sipflowpp_4(1,1),&sizpp_4(7),&sidtt_4);
 ysfpp6gc(3,2,&sipmpf1_4(1,1),&sipmpf2_4(1,1),&sipmpdf1_4(1,1),&sipmpdf2_4(1,1),
   &sipmpdf1_fi_4(1,1),&sipmpdf2_fi_4(1,1),&y1mtmp[7],&y1mtmp[9],&y1mtmp[79],&y1mtmp[81],
   &sidvgpnt_4(8),&sidvgpnt_4(10),&sidlpnt_4(8),&sidlpnt_4(10),&sifipnt_4(8),
   &sifipnt_4(10),&f_3,&f_4,&kf1,&sipflowpp_4(7,1),&sipflowpp_4(7,2),&sizpp_4(7),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,7,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[9],&y1mtmp[11],&y1mtmp[81],
   &y1mtmp[83],&sidvgpnt_4(10),&sidvgpnt_4(12),&sidlpnt_4(10),&sidlpnt_4(12),
   &sifipp1_4(8),&sifipp2_4(8),&sifpntpnt1_4(8),&sifpntpnt2_4(8),
   &sipflowpp_4(1,1),&sizpp_4(8),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,8,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[5],&y1mtmp[6],&y1mtmp[77],
   &y1mtmp[78],&sidvgpnt_4(6),&sidvgpnt_4(7),&sidlpnt_4(6),&sidlpnt_4(7),
   &sifipp1_4(9),&sifipp2_4(9),&sifpntpnt1_4(9),&sifpntpnt2_4(9),
   &sipflowpp_4(1,1),&sizpp_4(9),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,9,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[8],&y1mtmp[10],&y1mtmp[80],
   &y1mtmp[82],&sidvgpnt_4(9),&sidvgpnt_4(11),&sidlpnt_4(9),&sidlpnt_4(11),
   &sifipnt_4(9),&sifipnt_4(11),&sifpntpnt1_4(10),&sifpntpnt2_4(10),
   &sipflowpp_4(1,1),&sizpp_4(10),&sidtt_4);
 ysfpp6gc(3,1,&sipmpf1_4(1,1),&sipmpf2_4(1,1),&sipmpdf1_4(1,1),&sipmpdf2_4(1,1),
   &sipmpdf1_fi_4(1,1),&sipmpdf2_fi_4(1,1),&y1mtmp[8],&y1mtmp[10],&y1mtmp[80],&y1mtmp[82],
   &sidvgpnt_4(9),&sidvgpnt_4(11),&sidlpnt_4(9),&sidlpnt_4(11),&sifipnt_4(9),
   &sifipnt_4(11),&f_3,&f_4,&kf1,&sipflowpp_4(10,1),&sipflowpp_4(10,2),&sizpp_4(10),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,10,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[10],&y1mtmp[11],&y1mtmp[82],
   &y1mtmp[83],&sidvgpnt_4(11),&sidvgpnt_4(12),&sidlpnt_4(11),&sidlpnt_4(12),
   &sifipp1_4(11),&sifipp2_4(11),&sifpntpnt1_4(11),&sifpntpnt2_4(11),
   &sipflowpp_4(1,1),&sizpp_4(11),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,11,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[28],&y1mtmp[12],&y1mtmp[100],
   &y1mtmp[84],&sidvgpnt_4(29),&sidvgpnt_4(13),&sidlpnt_4(29),&sidlpnt_4(13),
   &sifipp1_4(12),&sifipp2_4(12),&sifpntpnt1_4(12),&sifpntpnt2_4(12),
   &sipflowpp_4(1,1),&sizpp_4(12),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,12,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[12],&y1mtmp[13],&y1mtmp[84],
   &y1mtmp[85],&sidvgpnt_4(13),&sidvgpnt_4(14),&sidlpnt_4(13),&sidlpnt_4(14),
   &sifipp1_4(13),&sifipp2_4(13),&sifpntpnt1_4(13),&sifpntpnt2_4(13),
   &sipflowpp_4(1,1),&sizpp_4(13),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,13,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[11],&y1mtmp[13],&y1mtmp[83],
   &y1mtmp[85],&sidvgpnt_4(12),&sidvgpnt_4(14),&sidlpnt_4(12),&sidlpnt_4(14),
   &sifipp1_4(14),&sifipp2_4(14),&sifpntpnt1_4(14),&sifpntpnt2_4(14),
   &sipflowpp_4(1,1),&sizpp_4(14),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,14,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[13],&y1mtmp[14],&y1mtmp[85],
   &y1mtmp[86],&sidvgpnt_4(14),&sidvgpnt_4(15),&sidlpnt_4(14),&sidlpnt_4(15),
   &sifipp1_4(15),&sifipp2_4(15),&sifpntpnt1_4(15),&sifpntpnt2_4(15),
   &sipflowpp_4(1,1),&sizpp_4(15),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,15,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[14],&y1mtmp[4],&y1mtmp[86],
   &y1mtmp[76],&sidvgpnt_4(15),&sidvgpnt_4(5),&sidlpnt_4(15),&sidlpnt_4(5),
   &sifipp1_4(16),&sifipp2_4(16),&sifpntpnt1_4(16),&sifpntpnt2_4(16),
   &sipflowpp_4(1,1),&sizpp_4(16),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,16,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[49],&y1mtmp[17],&y1mtmp[121],
   &y1mtmp[89],&sidvgpnt_4(50),&sidvgpnt_4(18),&sidlpnt_4(50),&sidlpnt_4(18),
   &sifipp1_4(17),&sifipp2_4(17),&sifpntpnt1_4(17),&sifpntpnt2_4(17),
   &sipflowpp_4(1,1),&sizpp_4(17),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,17,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[50],&y1mtmp[18],&y1mtmp[122],
   &y1mtmp[90],&sidvgpnt_4(51),&sidvgpnt_4(19),&sidlpnt_4(51),&sidlpnt_4(19),
   &sifipp1_4(18),&sifipp2_4(18),&sifpntpnt1_4(18),&sifpntpnt2_4(18),
   &sipflowpp_4(1,1),&sizpp_4(18),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,18,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[51],&y1mtmp[19],&y1mtmp[123],
   &y1mtmp[91],&sidvgpnt_4(52),&sidvgpnt_4(20),&sidlpnt_4(52),&sidlpnt_4(20),
   &sifipp1_4(19),&sifipp2_4(19),&sifpntpnt1_4(19),&sifpntpnt2_4(19),
   &sipflowpp_4(1,1),&sizpp_4(19),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,19,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[19],&y1mtmp[20],&y1mtmp[91],
   &y1mtmp[92],&sidvgpnt_4(20),&sidvgpnt_4(21),&sidlpnt_4(20),&sidlpnt_4(21),
   &sifipp1_4(20),&sifipp2_4(20),&sifpntpnt1_4(20),&sifpntpnt2_4(20),
   &sipflowpp_4(1,1),&sizpp_4(20),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,20,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[6],&y1mtmp[21],&y1mtmp[78],
   &y1mtmp[93],&sidvgpnt_4(7),&sidvgpnt_4(22),&sidlpnt_4(7),&sidlpnt_4(22),
   &sifipp1_4(21),&sifipp2_4(21),&sifpntpnt1_4(21),&sifpntpnt2_4(21),
   &sipflowpp_4(1,1),&sizpp_4(21),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,21,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[48],&y1mtmp[22],&y1mtmp[120],
   &y1mtmp[94],&sidvgpnt_4(49),&sidvgpnt_4(23),&sidlpnt_4(49),&sidlpnt_4(23),
   &sifipp1_4(22),&sifipp2_4(22),&sifpntpnt1_4(22),&sifpntpnt2_4(22),
   &sipflowpp_4(1,1),&sizpp_4(22),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,22,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[22],&y1mtmp[23],&y1mtmp[94],
   &y1mtmp[95],&sidvgpnt_4(23),&sidvgpnt_4(24),&sidlpnt_4(23),&sidlpnt_4(24),
   &sifipp1_4(23),&sifipp2_4(23),&sifpntpnt1_4(23),&sifpntpnt2_4(23),
   &sipflowpp_4(1,1),&sizpp_4(23),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,23,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[52],&y1mtmp[20],&y1mtmp[124],
   &y1mtmp[92],&sidvgpnt_4(53),&sidvgpnt_4(21),&sidlpnt_4(53),&sidlpnt_4(21),
   &sifipp1_4(24),&sifipp2_4(24),&sifpntpnt1_4(24),&sifpntpnt2_4(24),
   &sipflowpp_4(1,1),&sizpp_4(24),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,24,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[4],&y1mtmp[16],&y1mtmp[76],
   &y1mtmp[88],&sidvgpnt_4(5),&sidvgpnt_4(17),&sidlpnt_4(5),&sidlpnt_4(17),
   &sifipp1_4(25),&sifipp2_4(25),&sifpntpnt1_4(25),&sifpntpnt2_4(25),
   &sipflowpp_4(1,1),&sizpp_4(25),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,25,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[20],&y1mtmp[24],&y1mtmp[92],
   &y1mtmp[96],&sidvgpnt_4(21),&sidvgpnt_4(25),&sidlpnt_4(21),&sidlpnt_4(25),
   &sifipp1_4(26),&sifipp2_4(26),&sifpntpnt1_4(26),&sifpntpnt2_4(26),
   &sipflowpp_4(1,1),&sizpp_4(26),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,26,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[24],&y1mtmp[25],&y1mtmp[96],
   &y1mtmp[97],&sidvgpnt_4(25),&sidvgpnt_4(26),&sidlpnt_4(25),&sidlpnt_4(26),
   &sifipp1_4(27),&sifipp2_4(27),&sifpntpnt1_4(27),&sifpntpnt2_4(27),
   &sipflowpp_4(1,1),&sizpp_4(27),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,27,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[25],&y1mtmp[26],&y1mtmp[97],
   &y1mtmp[98],&sidvgpnt_4(26),&sidvgpnt_4(27),&sidlpnt_4(26),&sidlpnt_4(27),
   &sifipp1_4(28),&sifipp2_4(28),&sifpntpnt1_4(28),&sifpntpnt2_4(28),
   &sipflowpp_4(1,1),&sizpp_4(28),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,28,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[24],&y1mtmp[27],&y1mtmp[96],
   &y1mtmp[99],&sidvgpnt_4(25),&sidvgpnt_4(28),&sidlpnt_4(25),&sidlpnt_4(28),
   &sifipp1_4(29),&sifipp2_4(29),&sifpntpnt1_4(29),&sifpntpnt2_4(29),
   &sipflowpp_4(1,1),&sizpp_4(29),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,29,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[28],&y1mtmp[31],&y1mtmp[100],
   &y1mtmp[103],&sidvgpnt_4(29),&sidvgpnt_4(32),&sidlpnt_4(29),&sidlpnt_4(32),
   &sifipp1_4(30),&sifipp2_4(30),&sifpntpnt1_4(30),&sifpntpnt2_4(30),
   &sipflowpp_4(1,1),&sizpp_4(30),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,30,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[28],&y1mtmp[29],&y1mtmp[100],
   &y1mtmp[101],&sidvgpnt_4(29),&sidvgpnt_4(30),&sidlpnt_4(29),&sidlpnt_4(30),
   &sifipp1_4(31),&sifipp2_4(31),&sifpntpnt1_4(31),&sifpntpnt2_4(31),
   &sipflowpp_4(1,1),&sizpp_4(31),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,31,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[28],&y1mtmp[30],&y1mtmp[100],
   &y1mtmp[102],&sidvgpnt_4(29),&sidvgpnt_4(31),&sidlpnt_4(29),&sidlpnt_4(31),
   &sifipp1_4(32),&sifipp2_4(32),&sifpntpnt1_4(32),&sifpntpnt2_4(32),
   &sipflowpp_4(1,1),&sizpp_4(32),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,32,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[28],&y1mtmp[32],&y1mtmp[100],
   &y1mtmp[104],&sidvgpnt_4(29),&sidvgpnt_4(33),&sidlpnt_4(29),&sidlpnt_4(33),
   &sifipp1_4(33),&sifipp2_4(33),&sifpntpnt1_4(33),&sifpntpnt2_4(33),
   &sipflowpp_4(1,1),&sizpp_4(33),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,33,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[25],&y1mtmp[28],&y1mtmp[97],
   &y1mtmp[100],&sidvgpnt_4(26),&sidvgpnt_4(29),&sidlpnt_4(26),&sidlpnt_4(29),
   &sifipp1_4(34),&sifipp2_4(34),&sifpntpnt1_4(34),&sifpntpnt2_4(34),
   &sipflowpp_4(1,1),&sizpp_4(34),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,34,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[25],&y1mtmp[33],&y1mtmp[97],
   &y1mtmp[105],&sidvgpnt_4(26),&sidvgpnt_4(34),&sidlpnt_4(26),&sidlpnt_4(34),
   &sifipp1_4(35),&sifipp2_4(35),&sifpntpnt1_4(35),&sifpntpnt2_4(35),
   &sipflowpp_4(1,1),&sizpp_4(35),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,35,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[33],&y1mtmp[34],&y1mtmp[105],
   &y1mtmp[106],&sidvgpnt_4(34),&sidvgpnt_4(35),&sidlpnt_4(34),&sidlpnt_4(35),
   &sifipp1_4(36),&sifipp2_4(36),&sifpntpnt1_4(36),&sifpntpnt2_4(36),
   &sipflowpp_4(1,1),&sizpp_4(36),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,36,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[33],&y1mtmp[35],&y1mtmp[105],
   &y1mtmp[107],&sidvgpnt_4(34),&sidvgpnt_4(36),&sidlpnt_4(34),&sidlpnt_4(36),
   &sifipp1_4(37),&sifipp2_4(37),&sifpntpnt1_4(37),&sifpntpnt2_4(37),
   &sipflowpp_4(1,1),&sizpp_4(37),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,37,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[35],&y1mtmp[37],&y1mtmp[107],
   &y1mtmp[109],&sidvgpnt_4(36),&sidvgpnt_4(38),&sidlpnt_4(36),&sidlpnt_4(38),
   &sifipp1_4(38),&sifipp2_4(38),&sifpntpnt1_4(38),&sifpntpnt2_4(38),
   &sipflowpp_4(1,1),&sizpp_4(38),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,38,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[35],&y1mtmp[15],&y1mtmp[107],
   &y1mtmp[87],&sidvgpnt_4(36),&sidvgpnt_4(16),&sidlpnt_4(36),&sidlpnt_4(16),
   &sifipp1_4(39),&sifipp2_4(39),&sifpntpnt1_4(39),&sifpntpnt2_4(39),
   &sipflowpp_4(1,1),&sizpp_4(39),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,39,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[33],&y1mtmp[36],&y1mtmp[105],
   &y1mtmp[108],&sidvgpnt_4(34),&sidvgpnt_4(37),&sidlpnt_4(34),&sidlpnt_4(37),
   &sifipp1_4(40),&sifipp2_4(40),&sifpntpnt1_4(40),&sifpntpnt2_4(40),
   &sipflowpp_4(1,1),&sizpp_4(40),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,40,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[53],&y1mtmp[44],&y1mtmp[125],
   &y1mtmp[116],&sidvgpnt_4(54),&sidvgpnt_4(45),&sidlpnt_4(54),&sidlpnt_4(45),
   &sifipp1_4(41),&sifipp2_4(41),&sifpntpnt1_4(41),&sifpntpnt2_4(41),
   &sipflowpp_4(1,1),&sizpp_4(41),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,41,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[43],&y1mtmp[8],&y1mtmp[115],
   &y1mtmp[80],&sidvgpnt_4(44),&sidvgpnt_4(9),&sidlpnt_4(44),&sidlpnt_4(9),
   &sifipp1_4(42),&sifipp2_4(42),&sifpntpnt1_4(42),&sifpntpnt2_4(42),
   &sipflowpp_4(1,1),&sizpp_4(42),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,42,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[47],&y1mtmp[46],&y1mtmp[119],
   &y1mtmp[118],&sidvgpnt_4(48),&sidvgpnt_4(47),&sidlpnt_4(48),&sidlpnt_4(47),
   &sifipp1_4(43),&sifipp2_4(43),&sifpntpnt1_4(43),&sifpntpnt2_4(43),
   &sipflowpp_4(1,1),&sizpp_4(43),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,43,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[46],&y1mtmp[45],&y1mtmp[118],
   &y1mtmp[117],&sidvgpnt_4(47),&sidvgpnt_4(46),&sidlpnt_4(47),&sidlpnt_4(46),
   &sifipp1_4(44),&sifipp2_4(44),&sifpntpnt1_4(44),&sifpntpnt2_4(44),
   &sipflowpp_4(1,1),&sizpp_4(44),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,44,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[45],&y1mtmp[44],&y1mtmp[117],
   &y1mtmp[116],&sidvgpnt_4(46),&sidvgpnt_4(45),&sidlpnt_4(46),&sidlpnt_4(45),
   &sifipp1_4(45),&sifipp2_4(45),&sifpntpnt1_4(45),&sifpntpnt2_4(45),
   &sipflowpp_4(1,1),&sizpp_4(45),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,45,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[8],&y1mtmp[11],&y1mtmp[80],
   &y1mtmp[83],&sidvgpnt_4(9),&sidvgpnt_4(12),&sidlpnt_4(9),&sidlpnt_4(12),
   &sifipp1_4(46),&sifipp2_4(46),&sifpntpnt1_4(46),&sifpntpnt2_4(46),
   &sipflowpp_4(1,1),&sizpp_4(46),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,46,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[46],&y1mtmp[41],&y1mtmp[118],
   &y1mtmp[113],&sidvgpnt_4(47),&sidvgpnt_4(42),&sidlpnt_4(47),&sidlpnt_4(42),
   &sifipp1_4(47),&sifipp2_4(47),&sifpntpnt1_4(47),&sifpntpnt2_4(47),
   &sipflowpp_4(1,1),&sizpp_4(47),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,47,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[45],&y1mtmp[40],&y1mtmp[117],
   &y1mtmp[112],&sidvgpnt_4(46),&sidvgpnt_4(41),&sidlpnt_4(46),&sidlpnt_4(41),
   &sifipp1_4(48),&sifipp2_4(48),&sifpntpnt1_4(48),&sifpntpnt2_4(48),
   &sipflowpp_4(1,1),&sizpp_4(48),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,48,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[44],&y1mtmp[39],&y1mtmp[116],
   &y1mtmp[111],&sidvgpnt_4(45),&sidvgpnt_4(40),&sidlpnt_4(45),&sidlpnt_4(40),
   &sifipp1_4(49),&sifipp2_4(49),&sifpntpnt1_4(49),&sifpntpnt2_4(49),
   &sipflowpp_4(1,1),&sizpp_4(49),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,49,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[7],&y1mtmp[11],&y1mtmp[79],
   &y1mtmp[83],&sidvgpnt_4(8),&sidvgpnt_4(12),&sidlpnt_4(8),&sidlpnt_4(12),
   &sifipp1_4(50),&sifipp2_4(50),&sifpntpnt1_4(50),&sifpntpnt2_4(50),
   &sipflowpp_4(1,1),&sizpp_4(50),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,50,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[42],&y1mtmp[41],&y1mtmp[114],
   &y1mtmp[113],&sidvgpnt_4(43),&sidvgpnt_4(42),&sidlpnt_4(43),&sidlpnt_4(42),
   &sifipp1_4(51),&sifipp2_4(51),&sifpntpnt1_4(51),&sifpntpnt2_4(51),
   &sipflowpp_4(1,1),&sizpp_4(51),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,51,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[41],&y1mtmp[40],&y1mtmp[113],
   &y1mtmp[112],&sidvgpnt_4(42),&sidvgpnt_4(41),&sidlpnt_4(42),&sidlpnt_4(41),
   &sifipp1_4(52),&sifipp2_4(52),&sifpntpnt1_4(52),&sifpntpnt2_4(52),
   &sipflowpp_4(1,1),&sizpp_4(52),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,52,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[40],&y1mtmp[39],&y1mtmp[112],
   &y1mtmp[111],&sidvgpnt_4(41),&sidvgpnt_4(40),&sidlpnt_4(41),&sidlpnt_4(40),
   &sifipp1_4(53),&sifipp2_4(53),&sifpntpnt1_4(53),&sifpntpnt2_4(53),
   &sipflowpp_4(1,1),&sizpp_4(53),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,53,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[43],&y1mtmp[7],&y1mtmp[115],
   &y1mtmp[79],&sidvgpnt_4(44),&sidvgpnt_4(8),&sidlpnt_4(44),&sidlpnt_4(8),
   &sifipp1_4(54),&sifipp2_4(54),&sifpntpnt1_4(54),&sifpntpnt2_4(54),
   &sipflowpp_4(1,1),&sizpp_4(54),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,54,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[42],&y1mtmp[41],&y1mtmp[114],
   &y1mtmp[113],&sidvgpnt_4(43),&sidvgpnt_4(42),&sidlpnt_4(43),&sidlpnt_4(42),
   &sifipp1_4(55),&sifipp2_4(55),&sifpntpnt1_4(55),&sifpntpnt2_4(55),
   &sipflowpp_4(1,1),&sizpp_4(55),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,55,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[41],&y1mtmp[40],&y1mtmp[113],
   &y1mtmp[112],&sidvgpnt_4(42),&sidvgpnt_4(41),&sidlpnt_4(42),&sidlpnt_4(41),
   &sifipp1_4(56),&sifipp2_4(56),&sifpntpnt1_4(56),&sifpntpnt2_4(56),
   &sipflowpp_4(1,1),&sizpp_4(56),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,56,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[40],&y1mtmp[39],&y1mtmp[112],
   &y1mtmp[111],&sidvgpnt_4(41),&sidvgpnt_4(40),&sidlpnt_4(41),&sidlpnt_4(40),
   &sifipp1_4(57),&sifipp2_4(57),&sifpntpnt1_4(57),&sifpntpnt2_4(57),
   &sipflowpp_4(1,1),&sizpp_4(57),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,57,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[23],&y1mtmp[52],&y1mtmp[95],
   &y1mtmp[124],&sidvgpnt_4(24),&sidvgpnt_4(53),&sidlpnt_4(24),&sidlpnt_4(53),
   &sifipp1_4(58),&sifipp2_4(58),&sifpntpnt1_4(58),&sifpntpnt2_4(58),
   &sipflowpp_4(1,1),&sizpp_4(58),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,58,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[48],&y1mtmp[21],&y1mtmp[120],
   &y1mtmp[93],&sidvgpnt_4(49),&sidvgpnt_4(22),&sidlpnt_4(49),&sidlpnt_4(22),
   &sifipp1_4(59),&sifipp2_4(59),&sifpntpnt1_4(59),&sifpntpnt2_4(59),
   &sipflowpp_4(1,1),&sizpp_4(59),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,59,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[16],&y1mtmp[49],&y1mtmp[88],
   &y1mtmp[121],&sidvgpnt_4(17),&sidvgpnt_4(50),&sidlpnt_4(17),&sidlpnt_4(50),
   &sifipp1_4(60),&sifipp2_4(60),&sifpntpnt1_4(60),&sifpntpnt2_4(60),
   &sipflowpp_4(1,1),&sizpp_4(60),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,60,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[17],&y1mtmp[50],&y1mtmp[89],
   &y1mtmp[122],&sidvgpnt_4(18),&sidvgpnt_4(51),&sidlpnt_4(18),&sidlpnt_4(51),
   &sifipp1_4(61),&sifipp2_4(61),&sifpntpnt1_4(61),&sifpntpnt2_4(61),
   &sipflowpp_4(1,1),&sizpp_4(61),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,61,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[18],&y1mtmp[51],&y1mtmp[90],
   &y1mtmp[123],&sidvgpnt_4(19),&sidvgpnt_4(52),&sidlpnt_4(19),&sidlpnt_4(52),
   &sifipp1_4(62),&sifipp2_4(62),&sifpntpnt1_4(62),&sifpntpnt2_4(62),
   &sipflowpp_4(1,1),&sizpp_4(62),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,62,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[38],&y1mtmp[47],&y1mtmp[110],
   &y1mtmp[119],&sidvgpnt_4(39),&sidvgpnt_4(48),&sidlpnt_4(39),&sidlpnt_4(48),
   &sifipp1_4(63),&sifipp2_4(63),&sifpntpnt1_4(63),&sifpntpnt2_4(63),
   &sipflowpp_4(1,1),&sizpp_4(63),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,63,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[69],&y1mtmp[60],&y1mtmp[141],
   &y1mtmp[132],&sidvgpnt_4(70),&sidvgpnt_4(61),&sidlpnt_4(70),&sidlpnt_4(61),
   &sifipp1_4(64),&sifipp2_4(64),&sifpntpnt1_4(64),&sifpntpnt2_4(64),
   &sipflowpp_4(1,1),&sizpp_4(64),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,64,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[59],&y1mtmp[54],&y1mtmp[131],
   &y1mtmp[126],&sidvgpnt_4(60),&sidvgpnt_4(55),&sidlpnt_4(60),&sidlpnt_4(55),
   &sifipp1_4(65),&sifipp2_4(65),&sifpntpnt1_4(65),&sifpntpnt2_4(65),
   &sipflowpp_4(1,1),&sizpp_4(65),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,65,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[63],&y1mtmp[62],&y1mtmp[135],
   &y1mtmp[134],&sidvgpnt_4(64),&sidvgpnt_4(63),&sidlpnt_4(64),&sidlpnt_4(63),
   &sifipp1_4(66),&sifipp2_4(66),&sifpntpnt1_4(66),&sifpntpnt2_4(66),
   &sipflowpp_4(1,1),&sizpp_4(66),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,66,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[62],&y1mtmp[61],&y1mtmp[134],
   &y1mtmp[133],&sidvgpnt_4(63),&sidvgpnt_4(62),&sidlpnt_4(63),&sidlpnt_4(62),
   &sifipp1_4(67),&sifipp2_4(67),&sifpntpnt1_4(67),&sifpntpnt2_4(67),
   &sipflowpp_4(1,1),&sizpp_4(67),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,67,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[61],&y1mtmp[60],&y1mtmp[133],
   &y1mtmp[132],&sidvgpnt_4(62),&sidvgpnt_4(61),&sidlpnt_4(62),&sidlpnt_4(61),
   &sifipp1_4(68),&sifipp2_4(68),&sifpntpnt1_4(68),&sifpntpnt2_4(68),
   &sipflowpp_4(1,1),&sizpp_4(68),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,68,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[63],&y1mtmp[58],&y1mtmp[135],
   &y1mtmp[130],&sidvgpnt_4(64),&sidvgpnt_4(59),&sidlpnt_4(64),&sidlpnt_4(59),
   &sifipp1_4(69),&sifipp2_4(69),&sifpntpnt1_4(69),&sifpntpnt2_4(69),
   &sipflowpp_4(1,1),&sizpp_4(69),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,69,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[62],&y1mtmp[57],&y1mtmp[134],
   &y1mtmp[129],&sidvgpnt_4(63),&sidvgpnt_4(58),&sidlpnt_4(63),&sidlpnt_4(58),
   &sifipp1_4(70),&sifipp2_4(70),&sifpntpnt1_4(70),&sifpntpnt2_4(70),
   &sipflowpp_4(1,1),&sizpp_4(70),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,70,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[61],&y1mtmp[56],&y1mtmp[133],
   &y1mtmp[128],&sidvgpnt_4(62),&sidvgpnt_4(57),&sidlpnt_4(62),&sidlpnt_4(57),
   &sifipp1_4(71),&sifipp2_4(71),&sifpntpnt1_4(71),&sifpntpnt2_4(71),
   &sipflowpp_4(1,1),&sizpp_4(71),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,71,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[60],&y1mtmp[55],&y1mtmp[132],
   &y1mtmp[127],&sidvgpnt_4(61),&sidvgpnt_4(56),&sidlpnt_4(61),&sidlpnt_4(56),
   &sifipp1_4(72),&sifipp2_4(72),&sifpntpnt1_4(72),&sifpntpnt2_4(72),
   &sipflowpp_4(1,1),&sizpp_4(72),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,72,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[59],&y1mtmp[58],&y1mtmp[131],
   &y1mtmp[130],&sidvgpnt_4(60),&sidvgpnt_4(59),&sidlpnt_4(60),&sidlpnt_4(59),
   &sifipp1_4(73),&sifipp2_4(73),&sifpntpnt1_4(73),&sifpntpnt2_4(73),
   &sipflowpp_4(1,1),&sizpp_4(73),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,73,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[58],&y1mtmp[57],&y1mtmp[130],
   &y1mtmp[129],&sidvgpnt_4(59),&sidvgpnt_4(58),&sidlpnt_4(59),&sidlpnt_4(58),
   &sifipp1_4(74),&sifipp2_4(74),&sifpntpnt1_4(74),&sifpntpnt2_4(74),
   &sipflowpp_4(1,1),&sizpp_4(74),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,74,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[57],&y1mtmp[56],&y1mtmp[129],
   &y1mtmp[128],&sidvgpnt_4(58),&sidvgpnt_4(57),&sidlpnt_4(58),&sidlpnt_4(57),
   &sifipp1_4(75),&sifipp2_4(75),&sifpntpnt1_4(75),&sifpntpnt2_4(75),
   &sipflowpp_4(1,1),&sizpp_4(75),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,75,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[56],&y1mtmp[55],&y1mtmp[128],
   &y1mtmp[127],&sidvgpnt_4(57),&sidvgpnt_4(56),&sidlpnt_4(57),&sidlpnt_4(56),
   &sifipp1_4(76),&sifipp2_4(76),&sifpntpnt1_4(76),&sifpntpnt2_4(76),
   &sipflowpp_4(1,1),&sizpp_4(76),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,76,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[59],&y1mtmp[64],&y1mtmp[131],
   &y1mtmp[136],&sidvgpnt_4(60),&sidvgpnt_4(65),&sidlpnt_4(60),&sidlpnt_4(65),
   &sifipp1_4(77),&sifipp2_4(77),&sifpntpnt1_4(77),&sifpntpnt2_4(77),
   &sipflowpp_4(1,1),&sizpp_4(77),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,77,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[58],&y1mtmp[65],&y1mtmp[130],
   &y1mtmp[137],&sidvgpnt_4(59),&sidvgpnt_4(66),&sidlpnt_4(59),&sidlpnt_4(66),
   &sifipp1_4(78),&sifipp2_4(78),&sifpntpnt1_4(78),&sifpntpnt2_4(78),
   &sipflowpp_4(1,1),&sizpp_4(78),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,78,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[57],&y1mtmp[66],&y1mtmp[129],
   &y1mtmp[138],&sidvgpnt_4(58),&sidvgpnt_4(67),&sidlpnt_4(58),&sidlpnt_4(67),
   &sifipp1_4(79),&sifipp2_4(79),&sifpntpnt1_4(79),&sifpntpnt2_4(79),
   &sipflowpp_4(1,1),&sizpp_4(79),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,79,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[56],&y1mtmp[67],&y1mtmp[128],
   &y1mtmp[139],&sidvgpnt_4(57),&sidvgpnt_4(68),&sidlpnt_4(57),&sidlpnt_4(68),
   &sifipp1_4(80),&sifipp2_4(80),&sifpntpnt1_4(80),&sifpntpnt2_4(80),
   &sipflowpp_4(1,1),&sizpp_4(80),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,80,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[55],&y1mtmp[68],&y1mtmp[127],
   &y1mtmp[140],&sidvgpnt_4(56),&sidvgpnt_4(69),&sidlpnt_4(56),&sidlpnt_4(69),
   &sifipp1_4(81),&sifipp2_4(81),&sifpntpnt1_4(81),&sifpntpnt2_4(81),
   &sipflowpp_4(1,1),&sizpp_4(81),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,81,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[64],&y1mtmp[65],&y1mtmp[136],
   &y1mtmp[137],&sidvgpnt_4(65),&sidvgpnt_4(66),&sidlpnt_4(65),&sidlpnt_4(66),
   &sifipp1_4(82),&sifipp2_4(82),&sifpntpnt1_4(82),&sifpntpnt2_4(82),
   &sipflowpp_4(1,1),&sizpp_4(82),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,82,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[65],&y1mtmp[66],&y1mtmp[137],
   &y1mtmp[138],&sidvgpnt_4(66),&sidvgpnt_4(67),&sidlpnt_4(66),&sidlpnt_4(67),
   &sifipp1_4(83),&sifipp2_4(83),&sifpntpnt1_4(83),&sifpntpnt2_4(83),
   &sipflowpp_4(1,1),&sizpp_4(83),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,83,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[66],&y1mtmp[67],&y1mtmp[138],
   &y1mtmp[139],&sidvgpnt_4(67),&sidvgpnt_4(68),&sidlpnt_4(67),&sidlpnt_4(68),
   &sifipp1_4(84),&sifipp2_4(84),&sifpntpnt1_4(84),&sifpntpnt2_4(84),
   &sipflowpp_4(1,1),&sizpp_4(84),&sidtt_4);
 /**************************************************************************/
 ysfppc(85,84,&sipflowppv_4(1,1),&sifpp1_4(1,1),&sifpp2_4(1,1),&sidfpp1_4(1,1),
   &sidfpp2_4(1,1),&sidfpp1_fi_4(1,1),&sidfpp2_fi_4(1,1),&y1mtmp[67],&y1mtmp[68],&y1mtmp[139],
   &y1mtmp[140],&sidvgpnt_4(68),&sidvgpnt_4(69),&sidlpnt_4(68),&sidlpnt_4(69),
   &sifipp1_4(85),&sifipp2_4(85),&sifpntpnt1_4(85),&sifpntpnt2_4(85),
   &sipflowpp_4(1,1),&sizpp_4(85),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002       Line node - tank
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfpvc(6,0,&sipflowpvv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),
   &sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&y1mtmp[64],&y1mtmp[70],&y1mtmp[136],&y1mtmp[142],&y1mtmp[144],
   &sidvgpnt_4(65),&sidvgvol_4(1),&sidlpnt_4(65),&sidlvol_4(1),&sidlvolne_4(1),&sifipv_4(1),
   &sifivp_4(1),&sifivgvol_4(1),&sifpntvol_4(1),&sifvolpnt_4(1),&sifvolpntliq_4(1),
   &sipflowpv_4(1,1),&sizpv_4(1),&sidtt_4);
 /**************************************************************************/
 ysfpvc(6,1,&sipflowpvv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),
   &sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&y1mtmp[65],&y1mtmp[70],&y1mtmp[137],&y1mtmp[142],&y1mtmp[144],
   &sidvgpnt_4(66),&sidvgvol_4(1),&sidlpnt_4(66),&sidlvol_4(1),&sidlvolne_4(1),&sifipv_4(2),
   &sifivp_4(2),&sifivgvol_4(1),&sifpntvol_4(2),&sifvolpnt_4(2),&sifvolpntliq_4(2),
   &sipflowpv_4(1,1),&sizpv_4(2),&sidtt_4);
 /**************************************************************************/
 ysfpvc(6,2,&sipflowpvv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),
   &sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&y1mtmp[66],&y1mtmp[70],&y1mtmp[138],&y1mtmp[142],&y1mtmp[144],
   &sidvgpnt_4(67),&sidvgvol_4(1),&sidlpnt_4(67),&sidlvol_4(1),&sidlvolne_4(1),&sifipv_4(3),
   &sifivp_4(3),&sifivgvol_4(1),&sifpntvol_4(3),&sifvolpnt_4(3),&sifvolpntliq_4(3),
   &sipflowpv_4(1,1),&sizpv_4(3),&sidtt_4);
 /**************************************************************************/
 ysfpvc(6,3,&sipflowpvv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),
   &sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&y1mtmp[66],&y1mtmp[71],&y1mtmp[138],&y1mtmp[143],&y1mtmp[145],
   &sidvgpnt_4(67),&sidvgvol_4(2),&sidlpnt_4(67),&sidlvol_4(2),&sidlvolne_4(2),&sifipv_4(4),
   &sifivp_4(4),&sifivgvol_4(2),&sifpntvol_4(4),&sifvolpnt_4(4),&sifvolpntliq_4(4),
   &sipflowpv_4(1,1),&sizpv_4(4),&sidtt_4);
 /**************************************************************************/
 ysfpvc(6,4,&sipflowpvv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),
   &sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&y1mtmp[67],&y1mtmp[71],&y1mtmp[139],&y1mtmp[143],&y1mtmp[145],
   &sidvgpnt_4(68),&sidvgvol_4(2),&sidlpnt_4(68),&sidlvol_4(2),&sidlvolne_4(2),&sifipv_4(5),
   &sifivp_4(5),&sifivgvol_4(2),&sifpntvol_4(5),&sifvolpnt_4(5),&sifvolpntliq_4(5),
   &sipflowpv_4(1,1),&sizpv_4(5),&sidtt_4);
 /**************************************************************************/
 ysfpvc(6,5,&sipflowpvv_4(1,1),&sifpv_4(1,1),&sifvp_4(1,1),&sidfpv_4(1,1),&sidfvp_4(1,1),
   &sidfpv_fi_4(1,1),&sidfvp_fi_4(1,1),&y1mtmp[68],&y1mtmp[71],&y1mtmp[140],&y1mtmp[143],&y1mtmp[145],
   &sidvgpnt_4(69),&sidvgvol_4(2),&sidlpnt_4(69),&sidlvol_4(2),&sidlvolne_4(2),&sifipv_4(6),
   &sifivp_4(6),&sifivgvol_4(2),&sifpntvol_4(6),&sifvolpnt_4(6),&sifvolpntliq_4(6),
   &sipflowpv_4(1,1),&sizpv_4(6),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003       Line tank - tank
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfvvc(2,0,&sifvv1_4(1,1),&sifvv2_4(1,1),&sidfvv1_4(1,1),&sidfvv2_4(1,1),&sidfvv1_fi_4(1,1),
   &sidfvv2_fi_4(1,1),&y1mtmp[70],&y1mtmp[71],&y1mtmp[142],&y1mtmp[143],&y1mtmp[144],&y1mtmp[145],
   &sidvgvol_4(1),&sidvgvol_4(2),&sidlvol_4(1),&sidlvol_4(2),&sidlvolne_4(1),
   &sidlvolne_4(2),&sifivgvol_4(1),&sifivgvol_4(2),&sifivv1_4(1),&sifivv2_4(1),
   &sifvolvol1_4(1),&sifvolvol2_4(1),&sifvolvoll1_4(1),&sifvolvoll2_4(1),
   &sipflowvv_4(1,1),&sizvv_4(1),&sidtt_4);
 /**************************************************************************/
 ysfvvc(2,1,&sifvv1_4(1,1),&sifvv2_4(1,1),&sidfvv1_4(1,1),&sidfvv2_4(1,1),&sidfvv1_fi_4(1,1),
   &sidfvv2_fi_4(1,1),&y1mtmp[70],&y1mtmp[71],&y1mtmp[142],&y1mtmp[143],&y1mtmp[144],&y1mtmp[145],
   &sidvgvol_4(1),&sidvgvol_4(2),&sidlvol_4(1),&sidlvol_4(2),&sidlvolne_4(1),
   &sidlvolne_4(2),&sifivgvol_4(1),&sifivgvol_4(2),&sifivv1_4(2),&sifivv2_4(2),
   &sifvolvol1_4(2),&sifvolvol2_4(2),&sifvolvoll1_4(2),&sifvolvoll2_4(2),
   &sipflowvv_4(1,1),&sizvv_4(2),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004  Line node - bc: 4, node: 39, bc: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,3,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[38],&kf0,&y1mtmp[110],&kf0,
   &sidvgpnt_4(39),&sidvgbc_4(4),&sidlpnt_4(39),&sidlbc_4(4),&sifipbc_4(4),
   &sifibc_4(4),&sifpntbc_4(4),&sifbcpnt_4(4),&sipflowpb_4(1,1),&sizpbc_4(4),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005  Line node - bc: 6, node: 15, bc: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,5,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[14],&kf0,&y1mtmp[86],&kf0,
   &sidvgpnt_4(15),&sidvgbc_4(6),&sidlpnt_4(15),&sidlbc_4(6),&sifipbc_4(6),
   &sifibc_4(6),&sifpntbc_4(6),&sifbcpnt_4(6),&sipflowpb_4(1,1),&sizpbc_4(6),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006  Line node - bc: 8, node: 28, bc: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,7,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[27],&kf0,&y1mtmp[99],&kf0,
   &sidvgpnt_4(28),&sidvgbc_4(9),&sidlpnt_4(28),&sidlbc_4(9),&sifipbc_4(8),
   &sifibc_4(9),&sifpntbc_4(8),&sifbcpnt_4(8),&sipflowpb_4(1,1),&sizpbc_4(8),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007  Line node - bc: 13, node: 5, bc: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,12,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[4],&kf0,&y1mtmp[76],&kf0,
   &sidvgpnt_4(5),&sidvgbc_4(14),&sidlpnt_4(5),&sidlbc_4(14),&sifipbc_4(13),
   &sifibc_4(14),&sifpntbc_4(13),&sifbcpnt_4(13),&sipflowpb_4(1,1),&sizpbc_4(13),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008  Line node - bc: 17, node: 37, bc: 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,16,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[36],&kf0,&y1mtmp[108],&kf0,
   &sidvgpnt_4(37),&sidvgbc_4(15),&sidlpnt_4(37),&sidlbc_4(15),&sifipbc_4(17),
   &sifibc_4(15),&sifpntbc_4(17),&sifbcpnt_4(17),&sipflowpb_4(1,1),&sizpbc_4(17),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009  Line node - bc: 18, node: 54, bc: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,17,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[53],&kf0,&y1mtmp[125],&kf0,
   &sidvgpnt_4(54),&sidvgbc_4(18),&sidlpnt_4(54),&sidlbc_4(18),&sifipbc_4(18),
   &sifibc_4(18),&sifpntbc_4(18),&sifbcpnt_4(18),&sipflowpb_4(1,1),&sizpbc_4(18),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010  Line node - bc: 19, node: 48, bc: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,18,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[47],&kf0,&y1mtmp[119],&kf0,
   &sidvgpnt_4(48),&sidvgbc_4(20),&sidlpnt_4(48),&sidlbc_4(20),&sifipbc_4(19),
   &sifibc_4(20),&sifpntbc_4(19),&sifbcpnt_4(19),&sipflowpb_4(1,1),&sizpbc_4(19),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011  Line node - bc: 20, node: 47, bc: 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,19,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[46],&kf0,&y1mtmp[118],&kf0,
   &sidvgpnt_4(47),&sidvgbc_4(19),&sidlpnt_4(47),&sidlbc_4(19),&sifipbc_4(20),
   &sifibc_4(19),&sifpntbc_4(20),&sifbcpnt_4(20),&sipflowpb_4(1,1),&sizpbc_4(20),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012  Line node - bc: 21, node: 46, bc: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,20,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[45],&kf0,&y1mtmp[117],&kf0,
   &sidvgpnt_4(46),&sidvgbc_4(21),&sidlpnt_4(46),&sidlbc_4(21),&sifipbc_4(21),
   &sifibc_4(21),&sifpntbc_4(21),&sifbcpnt_4(21),&sipflowpb_4(1,1),&sizpbc_4(21),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013  Line node - bc: 22, node: 39, bc: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,21,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[38],&kf0,&y1mtmp[110],&kf0,
   &sidvgpnt_4(39),&sidvgbc_4(22),&sidlpnt_4(39),&sidlbc_4(22),&sifipbc_4(22),
   &sifibc_4(22),&sifpntbc_4(22),&sifbcpnt_4(22),&sipflowpb_4(1,1),&sizpbc_4(22),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014  Line node - bc: 23, node: 70, bc: 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,22,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[69],&kf0,&y1mtmp[141],&kf0,
   &sidvgpnt_4(70),&sidvgbc_4(23),&sidlpnt_4(70),&sidlbc_4(23),&sifipbc_4(23),
   &sifibc_4(23),&sifpntbc_4(23),&sifbcpnt_4(23),&sipflowpb_4(1,1),&sizpbc_4(23),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015  Line node - bc: 24, node: 64, bc: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,23,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[63],&kf0,&y1mtmp[135],&kf0,
   &sidvgpnt_4(64),&sidvgbc_4(29),&sidlpnt_4(64),&sidlbc_4(29),&sifipbc_4(24),
   &sifibc_4(29),&sifpntbc_4(24),&sifbcpnt_4(24),&sipflowpb_4(1,1),&sizpbc_4(24),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016  Line node - bc: 25, node: 63, bc: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,24,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[62],&kf0,&y1mtmp[134],&kf0,
   &sidvgpnt_4(63),&sidvgbc_4(28),&sidlpnt_4(63),&sidlbc_4(28),&sifipbc_4(25),
   &sifibc_4(28),&sifpntbc_4(25),&sifbcpnt_4(25),&sipflowpb_4(1,1),&sizpbc_4(25),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017  Line node - bc: 26, node: 62, bc: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,25,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[61],&kf0,&y1mtmp[133],&kf0,
   &sidvgpnt_4(62),&sidvgbc_4(30),&sidlpnt_4(62),&sidlbc_4(30),&sifipbc_4(26),
   &sifibc_4(30),&sifpntbc_4(26),&sifbcpnt_4(26),&sipflowpb_4(1,1),&sizpbc_4(26),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018  Line node - bc: 27, node: 55, bc: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,26,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[54],&kf0,&y1mtmp[126],&kf0,
   &sidvgpnt_4(55),&sidvgbc_4(31),&sidlpnt_4(55),&sidlbc_4(31),&sifipbc_4(27),
   &sifibc_4(31),&sifpntbc_4(27),&sifbcpnt_4(27),&sipflowpb_4(1,1),&sizpbc_4(27),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019  Line node - bc: 28, node: 6, bc: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 ysfppc(28,27,&sipflowpbv_4(1,1),&sifpbc_4(1,1),&sifbcp_4(1,1),&sidfpbc_4(1,1),
   &sidfbcp_4(1,1),&sidfpbc_fi_4(1,1),&sidfbcp_fi_4(1,1),&y1mtmp[5],&kf0,&y1mtmp[77],&kf0,
   &sidvgpnt_4(6),&sidvgbc_4(32),&sidlpnt_4(6),&sidlbc_4(32),&sifipbc_4(28),
   &sifibc_4(32),&sifpntbc_4(28),&sifbcpnt_4(28),&sipflowpb_4(1,1),&sizpbc_4(28),&sidtt_4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10020       Line tank - boundary number: 1
 cc    tank number: 1 boundary number: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=-y1mtmp[142]*sidtt_4;
 f_2= y1mtmp[144]*sidtt_4;
 ysfvb5c(4,0,&sifbcv_4(1,1),&sifvbc_4(1,1),&sidfbcv_4(1,1),&sidfvbc_4(1,1),
   &sidfvbc_fi_4(1,1),&y1mtmp[70],&f_1,&f_2,&sidvgbc_4(27),&sidvgvol_4(1),&sidlbc_4(27),
   &sidlvol_4(1),&sidlvolne_4(1),&sifibc_4(27),&sifivbc_4(1),&sifvolbc_4(1),
   &sifbcvol_4(1),&sifvolbcliq_4(1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10021       Line tank - boundary number: 2
 cc    tank number: 1 boundary number: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=-y1mtmp[142]*sidtt_4;
 f_2= y1mtmp[144]*sidtt_4;
 ysfvb5c(4,1,&sifbcv_4(1,1),&sifvbc_4(1,1),&sidfbcv_4(1,1),&sidfvbc_4(1,1),
   &sidfvbc_fi_4(1,1),&y1mtmp[70],&f_1,&f_2,&sidvgbc_4(26),&sidvgvol_4(1),&sidlbc_4(26),
   &sidlvol_4(1),&sidlvolne_4(1),&sifibc_4(26),&sifivbc_4(2),&sifvolbc_4(2),
   &sifbcvol_4(2),&sifvolbcliq_4(2));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10022       Line tank - boundary number: 3
 cc    tank number: 2 boundary number: 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=-y1mtmp[143]*sidtt_4;
 f_2= y1mtmp[145]*sidtt_4;
 ysfvb5c(4,2,&sifbcv_4(1,1),&sifvbc_4(1,1),&sidfbcv_4(1,1),&sidfvbc_4(1,1),
   &sidfvbc_fi_4(1,1),&y1mtmp[71],&f_1,&f_2,&sidvgbc_4(25),&sidvgvol_4(2),&sidlbc_4(25),
   &sidlvol_4(2),&sidlvolne_4(2),&sifibc_4(25),&sifivbc_4(3),&sifvolbc_4(3),
   &sifbcvol_4(3),&sifvolbcliq_4(3));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10023       Line tank - boundary number: 4
 cc    tank number: 2 boundary number: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=-y1mtmp[143]*sidtt_4;
 f_2= y1mtmp[145]*sidtt_4;
 ysfvb5c(4,3,&sifbcv_4(1,1),&sifvbc_4(1,1),&sidfbcv_4(1,1),&sidfvbc_4(1,1),
   &sidfvbc_fi_4(1,1),&y1mtmp[71],&f_1,&f_2,&sidvgbc_4(24),&sidvgvol_4(2),&sidlbc_4(24),
   &sidlvol_4(2),&sidlvolne_4(2),&sifibc_4(24),&sifivbc_4(4),&sifvolbc_4(4),
   &sifbcvol_4(4),&sifvolbcliq_4(4));
}
//****************************************************
static void ysfpp6gc(int knpp,int j,double *fpp1,double *fpp2,
    double *dfpp1,double *dfpp2,double *dfpp1_fi,double *dfpp2_fi,
    double *y1t_1,double *y1t_2,double *y1t_fi1,double *y1t_fi2,
    double *dvgp1,double *dvgp2,double *dlp1,double *dlp2,
    double *fipp1,double *fipp2,double *fpp_1,double *fpp_2,
    double *partpp,double *p1,double *p2,double *zpp,double *dtt)
{
 static double kf0=0.0,kf1=1.0;
 double f_1=0.0,f_2=0.0,f_3=0.0,f_4=0.0,f_5,f_6,f_7,f_37,dp1,dp2;
 dp1=(*dlp1)*(kf1-(*fipp1))+(*dvgp1)*(*fipp1);
 dp2=(*dlp2)*(kf1-(*fipp2))+(*dvgp2)*(*fipp2);
 f_37=(*zpp)*chkg;
 f_5=sqrt(dp1/dp2);
 f_6=(*p1)+(*y1t_1)*(*dtt);
 f_7=(*p2)+(*y1t_2)*(*dtt);
 fpp1[j]+=(dfpp1[j]*((*y1t_1)-(*y1t_2))+dfpp1_fi[j]*(*y1t_fi1)*(*dtt))*(*partpp);
 fpp1[knpp+j]+=(dfpp1[knpp+j]*((*y1t_1)-(*y1t_2))-dfpp1_fi[knpp+j]*(*y1t_fi1)*(*dtt))*(*partpp);
 fpp2[j]+=(dfpp2[j]*((*y1t_1)-(*y1t_2))-dfpp2_fi[j]*(*y1t_fi2)*(*dtt))*(*partpp);
 fpp2[knpp+j]+=(dfpp2[knpp+j]*((*y1t_1)-(*y1t_2))+dfpp2_fi[knpp+j]*(*y1t_fi2)*(*dtt))*(*partpp);
 if(fpp1[j]<kf0) {
  if(f_6+f_37*dp2<f_7) f_1=fpp1[j]/f_5;
  f_1=fpp1[j]/f_5;
  fpp1[j] = kf0; }
 if(fpp1[knpp+j]<kf0) {
  if(f_6+f_37*dp2<f_7) f_2=fpp1[knpp+j]/f_5;
  f_2=fpp1[knpp+j]/f_5;
  fpp1[knpp+j] = kf0; }
 if(fpp2[j]>kf0) {
  if(f_6+f_37*dp1>f_7) f_3=fpp2[j]*f_5;
  f_3=fpp2[j]*f_5;
  fpp2[j] = kf0;  }
 if(fpp2[knpp+j]>kf0) {
  if(f_6+f_37*dp1>f_7) f_4=fpp2[knpp+j]*f_5;
  f_4=fpp2[knpp+j]*f_5;
  fpp2[knpp+j] = kf0; }
 fpp1[j]     +=(f_3+f_4)*(*fipp1)*(*dvgp1)/dp1;
 fpp1[knpp+j]+=(f_3+f_4)*(kf1-(*fipp1))*(*dlp1)/dp1;
 fpp2[j]     +=(f_1+f_2)*(*fipp2)*(*dvgp2)/dp2;
 fpp2[knpp+j]+=(f_1+f_2)*(kf1-(*fipp2))*(*dlp2)/dp2;
 (*fpp_1)=fpp1[j]+fpp1[knpp+j];
 (*fpp_2)=fpp2[j]+fpp2[knpp+j];
}
//****************************************************
static void ysfvb5c(int nvb,int j,double *fbcv,double *fvbc,double *dfbcv,double *dfvbc,
  double *dfvbc_fi,double *y1,double *y1_fi,double *y1_fil,double *dvgbc,double *dvgv,double *dlbc,
  double *dlv,double *dlvne,double *fibc,double *fivbc,double *fvolbc,double *fbcvol,double *fvolbcliq)
{
 static double kf0=0.0,kf1=1.0;
 double f_1=0.0,f_2=0.0,f_3=0.0,f_4=0.0,f_11=0.0,f_21=0.0,f_31=0.0,f_5,f_6,dbc,dv;
 dv=(*dlv)*(kf1-(*fivbc))+(*dvgv)*(*fivbc);
 dbc=(*dlbc)*(kf1-(*fibc))+(*dvgbc)*(*fibc);
 f_5=sqrt(dv/dbc);
 f_6=sqrt((*dlvne)/dbc);
 fvbc[j]+=dfvbc[j]*(*y1)-dfvbc_fi[j]*((*y1_fi)-(*y1_fil)*(*fivbc));
 fvbc[j+nvb]+=dfvbc[j+nvb]*(*y1)+dfvbc_fi[j+nvb]*((*y1_fi)-(*y1_fil)*(*fivbc));
 fvbc[j+nvb*2]+=dfvbc[j+nvb*2]*(*y1)+dfvbc_fi[j+nvb*2]*(*y1_fil);
 fbcv[j]      +=dfbcv[j]*(*y1);
 fbcv[j+nvb]  +=dfbcv[j+nvb]*(*y1);
 fbcv[j+nvb*2]+=dfbcv[j+nvb*2]*(*y1);
 fbcv[j+nvb*3]+=dfbcv[j+nvb*3]*(*y1);
 if(fbcv[j+nvb*2]>kf0) {
  f_1=fbcv[j+nvb*2]*f_6;
  fbcv[j+nvb*2] = kf0;
 }
 if(fbcv[j+nvb*3]>kf0) {
  f_11=fbcv[j+nvb*3]*f_6;
  fbcv[j+nvb*3] = kf0;
 }
 if(fbcv[j]>kf0) {
  f_2=fbcv[j]*f_5;
  fbcv[j] = kf0;
 }
 if(fbcv[j+nvb]>kf0) {
  f_21=fbcv[j+nvb]*f_5;
  fbcv[j+nvb] = kf0;
 }
 if(fvbc[j]<kf0) {
  f_3=fvbc[j]/f_5;
  fvbc[j] = kf0;
 }
 if(fvbc[j+nvb]<kf0) {
  f_31=fvbc[j+nvb]/f_5;
  fvbc[j+nvb] = kf0;
 }
 if(fvbc[j+nvb*2]<kf0) {
  f_4=fvbc[j+nvb*2]/f_6;
  fvbc[j+nvb*2] = kf0;
 }
 fvbc[j]+=(f_2+f_21)*(*fivbc)*(*dvgv)/dv;
 fvbc[j+nvb]+=(f_2+f_21)*(kf1-(*fivbc))*(*dlv)/dv;
 fvbc[j+nvb*2]+=f_1+f_11;
 fbcv[j]+=(f_3+f_31)*(*fibc)*(*dvgbc)/dbc;
 fbcv[j+nvb]+=(f_3+f_31)*(kf1-(*fibc))*(*dlbc)/dbc;
 fbcv[j+nvb*2]+=f_4*(*fibc)*(*dvgbc)/dbc;
 fbcv[j+nvb*3]+=f_4*(kf1-(*fibc))*(*dlbc)/dbc;
 (*fvolbc)=fvbc[j]+fvbc[j+nvb];
 (*fvolbcliq)=fvbc[j+nvb*2];
 (*fbcvol)=fbcv[j]+fbcv[j+nvb]+fbcv[j+nvb*2]+fbcv[j+nvb*3];
}
//****************************************************
static void ysfvvc(int kn,int j,double *f1,double *f2,double *df1,double *df2,double *df1_fi,
  double *df2_fi,double *y1t_1,double *y1t_2,double *y1t_fiv1,double *y1t_fiv2,
  double *y1t_fil1,double *y1t_fil2,double *dvgvol1,double *dvgvol2,double *dlvol1,
  double *dlvol2,double *dlvolne1,double *dlvolne2,double *fiv1,double *fiv2,double *fivv1,
  double *fivv2,double *fvv1,double *fvv2,double *fvvl1,double *fvvl2,
  double *pflow,double *z,double *dtt)
{
 double f_1=0.0,f_2=0.0,f_3=0.0,f_4=0.0,f_5=0.0,f_6=0.0,f_7=0.0,f_8=0.0,f_11=0.0,f_21=0.0,f_41=0.0,
        f_51=0.0,dvol1,dvol2,f_55,f_56,f_57,f_58,f_61,f_62,f_63,f_31,f_32,f_33;
 static double kf0=0.0,kf1=1.0;
 dvol1=(*dlvol1)*(kf1-(*fivv1))+(*dvgvol1)*(*fivv1);
 dvol2=(*dlvol2)*(kf1-(*fivv2))+(*dvgvol2)*(*fivv2);
 f_55=sqrt(dvol1/dvol2);
 f_56=sqrt(dvol1/(*dlvolne2));
 f_57=sqrt(dvol2/(*dlvolne1));
 f_58=sqrt((*dlvolne1)/(*dlvolne2));
 f_61=pflow[j]+(*y1t_1)*(*dtt);
 f_62=pflow[j+kn]+(*y1t_1)*(*dtt);
 f_63=pflow[j+kn*2]+(*y1t_1)*(*dtt);
 f_31=pflow[j+kn*3]+(*y1t_2)*(*dtt);
 f_32=pflow[j+kn*4]+(*y1t_2)*(*dtt);
 f_33=pflow[j+kn*5]+(*y1t_2)*(*dtt);
 f1[j]+=df1[j]*((*y1t_1)-(*y1t_2))+((*y1t_fiv1)+(*fiv1)*(*y1t_fil1))*df1_fi[j]*(*dtt);
 f1[j+kn]+=df1[j+kn]*((*y1t_1)-(*y1t_2))-((*y1t_fiv1)+(*fiv1)*(*y1t_fil1))*df1_fi[j+kn]*(*dtt);
 f1[j+kn*2]+=df1[j+kn*2]*((*y1t_1)-(*y1t_2))+((*y1t_fiv1)+(*fiv1)*(*y1t_fil1))*df1_fi[j+kn*2]*(*dtt);
 f1[j+kn*3]+=df1[j+kn*3]*((*y1t_1)-(*y1t_2))-((*y1t_fiv1)+(*fiv1)*(*y1t_fil1))*df1_fi[j+kn*3]*(*dtt);
 f1[j+kn*4]+=df1[j+kn*4]*((*y1t_1)-(*y1t_2))+df1_fi[j+kn*4]*(*y1t_fil1)*(*dtt);
 f1[j+kn*5]+=df1[j+kn*5]*((*y1t_1)-(*y1t_2))+df1_fi[j+kn*5]*(*y1t_fil1)*(*dtt);
 f2[j]+=df2[j]*((*y1t_1)-(*y1t_2))-((*y1t_fiv2)+(*fiv2)*(*y1t_fil2))*df2_fi[j]*(*dtt);
 f2[j+kn]+=df2[j+kn]*((*y1t_1)-(*y1t_2))+((*y1t_fiv2)+(*fiv2)*(*y1t_fil2))*df2_fi[j+kn]*(*dtt);
 f2[j+kn*2]+=df2[j+kn*2]*((*y1t_1)-(*y1t_2))-((*y1t_fiv2)+(*fiv2)*(*y1t_fil2))*df2_fi[j+kn*2]*(*dtt);
 f2[j+kn*3]+=df2[j+kn*3]*((*y1t_1)-(*y1t_2))+((*y1t_fiv2)+(*fiv2)*(*y1t_fil2))*df2_fi[j+kn*3]*(*dtt);
 f2[j+kn*4]+=df2[j+kn*4]*((*y1t_1)-(*y1t_2))-df2_fi[j+kn*4]*(*y1t_fil2)*(*dtt);
 f2[j+kn*5]+=df2[j+kn*5]*((*y1t_1)-(*y1t_2))-df2_fi[j+kn*5]*(*y1t_fil2*(*dtt));
 if(f1[j]<kf0) {
  if(f_61+(*z)*chkg*dvol2<f_31)f_1=f1[j]/f_55;
  f1[j]=kf0;
 }
 if(f1[j+kn]<kf0) {
  if(f_61+(*z)*chkg*dvol2<f_31)f_11=f1[j+kn]/f_55;
  f1[j+kn]=kf0;
 }
 if(f2[j]>kf0) {
  if(f_61+(*z)*chkg*dvol1>f_31)f_2=f2[j]*f_55;
  f2[j]=kf0;
 }
 if(f2[j+kn]>kf0) {
  if(f_61+(*z)*chkg*dvol1>f_31)f_21=f2[j+kn]*f_55;
  f2[j+kn]=kf0;
 }
 if(f1[j+kn*4]<kf0) {
  if(f_62+(*z)*chkg*dvol2<f_32)f_3=f1[j+kn*4]*f_57;
  f1[j+kn*4]=kf0;
 }
 if(f2[j+kn*4]>kf0) {
  if(f_62+(*z)*chkg*dvol1>f_32)f_6=f2[j+kn*4]*f_56;
  f2[j+kn*4]=kf0;
 }
 if(f1[j+kn*2]<kf0) {
  if(f_62+(*z)*chkg*(*dlvolne2)<f_32)f_5=f1[j+kn*2]/f_56;
  f1[j+kn*2]=kf0;
 }
 if(f1[j+kn*3]<kf0) {
  if(f_62+(*z)*chkg*(*dlvolne2)<f_32)f_51=f1[j+kn*3]/f_56;
  f1[j+kn*3]=kf0;
 }
 if(f2[j+kn*2]>kf0) {
  if(f_62+(*z)*chkg*(*dlvolne1)>f_32)f_4=f2[j+kn*2]/f_57;
  f2[j+kn*2]=kf0;
 }
 if(f2[j+kn*3]>kf0) {
  if(f_62+(*z)*chkg*(*dlvolne1)>f_32)f_41=f2[j+kn*3]/f_57;
  f2[j+kn*3]=kf0;
 }
 if(f1[j+kn*5]<kf0) {
  if(f_63+(*z)*chkg*(*dlvolne2)<f_33)f_7=f1[j+kn*5]/f_58;
  f1[j+kn*5]=kf0;
 }
 if(f2[j+kn*5]>kf0) {
  if(f_63+(*z)*chkg*(*dlvolne1)>f_33)f_8=f2[j+kn*5]*f_58;
  f2[j+kn*5]=kf0;
 }
 f2[j]     +=(f_1+f_11)*(*fivv2)*(*dvgvol2)/dvol2;
 f2[j+kn]  +=(f_1+f_11)*(kf1-(*fivv2))*(*dlvol2)/dvol2;
 f1[j]     +=(f_2+f_21)*(*fivv1)*(*dvgvol1)/dvol1;
 f1[j+kn]  +=(f_2+f_21)*(kf1-(*fivv1))*(*dlvol1)/dvol1;
 f2[j+kn*2]+=f_3*(*fivv2)*(*dvgvol2)/dvol2;
 f2[j+kn*3]+=f_3*(kf1-(*fivv2))*(*dlvol2)/dvol2;
 f1[j+kn*4]+=f_4+f_41;
 f2[j+kn*4]+=f_5+f_51;
 f1[j+kn*2]+=f_6*(*fivv1)*(*dvgvol1)/dvol1;
 f1[j+kn*3]+=f_6*(kf1-(*fivv1))*(*dlvol1)/dvol1;
 f2[j+kn*5]+=f_7;
 f1[j+kn*5]+=f_8;
 (*fvv1)=f1[j]+f1[j+kn]+f1[j+kn*2]+f1[j+kn*3];
 (*fvv2)=f2[j]+f2[j+kn]+f2[j+kn*2]+f2[j+kn*3];
 (*fvvl1)= f1[j+kn*4]+f1[j+kn*5];
 (*fvvl2)= f2[j+kn*4]+f2[j+kn*5];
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

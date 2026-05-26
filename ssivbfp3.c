/*program ssivbfp3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssivbfp3.h"
/*global sidlvolne_3 */
/*global sipvol_3 */
/*global sifilvolne_3 */
/*global sifivgvol_3 */
/*global sikdispbcv_3 */
/*global sifvbc_3 */
/*global sidfvbc_3 */
/*global sipcvbc_3 */
/*global sidfvbc_fi_3 */
/*global sifbcv_3 */
/*global sidfbcv_3 */
/*global sidtt_3 */
/*global sikvbc_3 */
/*global iappnt_1 */
/*global iacsgaspnt_1 */
/*global iadvgpnt_1 */
static void ysyvbp5c(int,int,int,int,int,int,int,int,int,int,int,int,int,
 double *,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *);
 void ssivbfp3(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of flows for lines: tank - boundary(node)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line tank - boundary number: 7
 cc  Equation : 10002       Line tank - boundary number: 8
 cc  Equation : 10003       Line tank - boundary number: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_50;
 static double kf1=1.0,kf0=0.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001   Line: 7 tank: 3 boundary: 63
 cc  alien task: ia_1   alien link: 21 alien node: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_50=(kf1-iacsgaspnt_1(35))*sipcvbc_3(7)+iacsgaspnt_1(35);
 ysyvbp5c(6,1391,1392,2837,2838,2908,209,428,440,1390,2836,2906,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&sikvbc_3(7),
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(7),&f_50,&sifivgvol_3(3),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002   Line: 8 tank: 7 boundary: 64
 cc  alien task: ia_1   alien link: 22 alien node: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_50=(kf1-iacsgaspnt_1(35))*sipcvbc_3(8)+iacsgaspnt_1(35);
 ysyvbp5c(7,1414,1415,2860,2861,2931,213,432,444,1413,2859,2929,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&sikvbc_3(8),
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(8),&f_50,&sifivgvol_3(7),&sidtt_3);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003   Line: 9 tank: 10 boundary: 65
 cc  alien task: ia_1   alien link: 23 alien node: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_50=(kf1-iacsgaspnt_1(35))*sipcvbc_3(9)+iacsgaspnt_1(35);
 ysyvbp5c(8,1430,1431,2876,2877,2947,216,435,447,1429,2875,2945,12,
  y1m8,agm8,&sifbcv_3(1,1),&sidfbcv_3(1,1),&sifvbc_3(1,1),&sidfvbc_3(1,1),&sikvbc_3(9),
  &sidfvbc_fi_3(1,1),&sikdispbcv_3(9),&f_50,&sifivgvol_3(10),&sidtt_3);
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

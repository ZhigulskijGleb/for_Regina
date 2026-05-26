/*program ssipbfvh4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfvh4.h"
/*global cvtmvol2_5 */
/*global cvtmvol1_5 */
/*global sidipbc_4 */
/*global silrpb_4 */
/*global silmpb_4 */
/*global sidmpb_4 */
/*global sitmpnt_4 */
/*global sikmcpnt_4 */
/*global cvhvgvol_5 */
/*global cvhlvol_5 */
/*global cvhlvolne_5 */
/*global cvdlvolne_5 */
/*global cvcsgasvol_5 */
/*global cvcgasvol_5 */
/*global cvcxlvol_5 */
/*global cvcxlvolne_5 */
/*global cvcsxlvol_5 */
/*global cvcsxlvolne_5 */
/*global cvcxvgvol_5 */
/*global cvzvbcne_5 */
/*global cvkdvbc_5 */
/*global cvztank_5 */
/*global sihvgpnt_4 */
/*global siy18pnt_4 */
/*global sifinpnt_4 */
/*global sicgaspnt_4 */
/*global sicsgaspnt_4 */
/*global sicxvgpnt_4 */
/*global sicxlpnt_4 */
/*global sihlpnt_4 */
/*global sipflowpb_4 */
/*global sifpbc_4 */
/*global sifbcp_4 */
/*global sidtt_4 */
 void ssipbfvh4(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
  double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: node - boundary(tank)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - boundary number: 15
 cc  Equation : 10002       Line node - boundary number: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1,f_2;
 static double kf1=1.0,kf2=2.0,kf0=0.0,eps=1.0e-3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line 15, node 38, alien: line# 7, tank# 2, task cv_5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 y1mhvg8[37]+=-sifbcp_4(15,1)*(cvhvgvol_5(2)-sihvgpnt_4(38));
 y1mhl8[37]+=-sifbcp_4(15,3)*(cvhlvolne_5(2)-sihlpnt_4(38))-
   sifbcp_4(15,2)*(cvhlvol_5(2)-sihlpnt_4(38));
 for(ii=1;ii<=3;ii++) 
  y1gas8[72*(ii-1)+37]+=-sifbcp_4(15,1)*(cvcgasvol_5(2,ii)-sicgaspnt_4(38,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+37]+=-sifbcp_4(15,1)*(cvcxvgvol_5(2,ii)-sicxvgpnt_4(38,ii));
  y1cxl8[74*(ii-1)+37]+=-sifbcp_4(15,3)*(cvcxlvolne_5(2,ii)-sicxlpnt_4(38,ii))-
    sifbcp_4(15,2)*(cvcxlvol_5(2,ii)-sicxlpnt_4(38,ii));
 }
 sifinpnt_4(38,1)+=-sifbcp_4(15,1)*(kf1-cvcsgasvol_5(2));
 sifinpnt_4(38,2)+=-sifbcp_4(15,2)-sifbcp_4(15,3);
 sifinpnt_4(38,3)+=-sifbcp_4(15,1);
 siy18pnt_4(38,1)+=-sifbcp_4(15,1)-sifpbc_4(15,1)-sifpbc_4(15,3);
 siy18pnt_4(38,2)+=-sifbcp_4(15,3)-sifbcp_4(15,2)-sifpbc_4(15,2)-sifpbc_4(15,4);
 f_2=silmpb_4(15)*chkpi*sidipbc_4(15)*sidmpb_4(15)/silrpb_4(15);
 f_1=fmin(cvzvbcne_5(7)+cvkdvbc_5(7)/kf2,cvztank_5(2)-eps);
 ii=(int)(f_1/cvztank_5(2)*(float)12)+1;
 sitmpnt_4(38)=(sikmcpnt_4(38)*sitmpnt_4(38)+sidtt_4*cvtmvol2_5(ii)*f_2)/
    (sikmcpnt_4(38)+sidtt_4*f_2);
 agmhl8[115]+=-(sifbcp_4(15,3)+sifbcp_4(15,2))*sidtt_4;
 agmg8[115]+=-sifbcp_4(15,1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line 16, node 16, alien: line# 8, tank# 1, task cv_5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 y1mhvg8[15]+=-sifbcp_4(16,1)*(cvhvgvol_5(1)-sihvgpnt_4(16));
 y1mhl8[15]+=-sifbcp_4(16,3)*(cvhlvolne_5(1)-sihlpnt_4(16))-
   sifbcp_4(16,2)*(cvhlvol_5(1)-sihlpnt_4(16));
 for(ii=1;ii<=3;ii++) 
  y1gas8[72*(ii-1)+15]+=-sifbcp_4(16,1)*(cvcgasvol_5(1,ii)-sicgaspnt_4(16,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[72*(ii-1)+15]+=-sifbcp_4(16,1)*(cvcxvgvol_5(1,ii)-sicxvgpnt_4(16,ii));
  y1cxl8[74*(ii-1)+15]+=-sifbcp_4(16,3)*(cvcxlvolne_5(1,ii)-sicxlpnt_4(16,ii))-
    sifbcp_4(16,2)*(cvcxlvol_5(1,ii)-sicxlpnt_4(16,ii));
 }
 sifinpnt_4(16,1)+=-sifbcp_4(16,1)*(kf1-cvcsgasvol_5(1));
 sifinpnt_4(16,2)+=-sifbcp_4(16,2)-sifbcp_4(16,3);
 sifinpnt_4(16,3)+=-sifbcp_4(16,1);
 siy18pnt_4(16,1)+=-sifbcp_4(16,1)-sifpbc_4(16,1)-sifpbc_4(16,3);
 siy18pnt_4(16,2)+=-sifbcp_4(16,3)-sifbcp_4(16,2)-sifpbc_4(16,2)-sifpbc_4(16,4);
 f_2=silmpb_4(16)*chkpi*sidipbc_4(16)*sidmpb_4(16)/silrpb_4(16);
 f_1=fmin(cvzvbcne_5(8)+cvkdvbc_5(8)/kf2,cvztank_5(1)-eps);
 ii=(int)(f_1/cvztank_5(1)*(float)12)+1;
 sitmpnt_4(16)=(sikmcpnt_4(16)*sitmpnt_4(16)+sidtt_4*cvtmvol1_5(ii)*f_2)/
    (sikmcpnt_4(16)+sidtt_4*f_2);
 agmhl8[45]+=-(sifbcp_4(16,3)+sifbcp_4(16,2))*sidtt_4;
 agmg8[45]+=-sifbcp_4(16,1)*sidtt_4;
}

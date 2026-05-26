/*program ssipbfvh3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssipbfvh3.h"
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global chtmvol4_1 */
/*global sidipbc_3 */
/*global silrpb_3 */
/*global silmpb_3 */
/*global sidmpb_3 */
/*global sitmpnt_3 */
/*global sikmcpnt_3 */
/*global chhvgvol_1 */
/*global chhlvol_1 */
/*global chhlvolne_1 */
/*global chdlvolne_1 */
/*global chcsgasvol_1 */
/*global chcgasvol_1 */
/*global chcxlvol_1 */
/*global chcxlvolne_1 */
/*global chcsxlvol_1 */
/*global chcsxlvolne_1 */
/*global chcxvgvol_1 */
/*global chzvbcne_1 */
/*global chkdvbc_1 */
/*global chztank_1 */
/*global sihvgpnt_3 */
/*global siy18pnt_3 */
/*global sifinpnt_3 */
/*global sicgaspnt_3 */
/*global sicsgaspnt_3 */
/*global sicxvgpnt_3 */
/*global sicxlpnt_3 */
/*global sihlpnt_3 */
/*global sipflowpb_3 */
/*global sifpbc_3 */
/*global sifbcp_3 */
/*global sidtt_3 */
 void ssipbfvh3(double *y1mhvg8,double *y1mhl8,double *y1gas8,double *y1cxl8,double *y1cxvg8,
  double *agmhl8,double *agmg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Parameters transfer for lines: node - boundary(tank)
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
 int ii;
 double f_1,f_2;
 static double kf1=1.0,kf2=2.0,kf0=0.0,eps=1.0e-3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10001 Line 4, node 4, alien: line# 7, tank# 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 y1mhvg8[3]+=-sifbcp_3(4,1)*(chhvgvol_1(4)-sihvgpnt_3(4));
 y1mhl8[3]+=-sifbcp_3(4,3)*(chhlvolne_1(4)-sihlpnt_3(4))-
   sifbcp_3(4,2)*(chhlvol_1(4)-sihlpnt_3(4));
 for(ii=1;ii<=3;ii++) 
  y1gas8[219*(ii-1)+3]+=-sifbcp_3(4,1)*(chcgasvol_1(4,ii)-sicgaspnt_3(4,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+3]+=-sifbcp_3(4,1)*(chcxvgvol_1(4,ii)-sicxvgpnt_3(4,ii));
  y1cxl8[231*(ii-1)+3]+=-sifbcp_3(4,3)*(chcxlvolne_1(4,ii)-sicxlpnt_3(4,ii))-
    sifbcp_3(4,2)*(chcxlvol_1(4,ii)-sicxlpnt_3(4,ii));
 }
 sifinpnt_3(4,1)+=-sifbcp_3(4,1)*(kf1-chcsgasvol_1(4));
 sifinpnt_3(4,2)+=-sifbcp_3(4,2)-sifbcp_3(4,3);
 sifinpnt_3(4,3)+=-sifbcp_3(4,1);
 siy18pnt_3(4,1)+=-sifbcp_3(4,1)-sifpbc_3(4,1)-sifpbc_3(4,3);
 siy18pnt_3(4,2)+=-sifbcp_3(4,3)-sifbcp_3(4,2)-sifpbc_3(4,2)-sifpbc_3(4,4);
 f_2=silmpb_3(4)*chkpi*sidipbc_3(4)*sidmpb_3(4)/silrpb_3(4);
 f_1=fmin(chzvbcne_1(7)+chkdvbc_1(7)/kf2,chztank_1(4)-eps);
 ii=(int)(f_1/chztank_1(4)*(float)12)+1;
 sitmpnt_3(4)=(sikmcpnt_3(4)*sitmpnt_3(4)+sidtt_3*chtmvol4_1(ii)*f_2)/
    (sikmcpnt_3(4)+sidtt_3*f_2);
 agmhl8[12]+=-(sifbcp_3(4,3)+sifbcp_3(4,2))*sidtt_3;
 agmg8[11]+=-sifbcp_3(4,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10002 Line 5, node 31, alien: line# 2, tank# 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 y1mhvg8[30]+=-sifbcp_3(5,1)*(chhvgvol_1(4)-sihvgpnt_3(31));
 y1mhl8[30]+=-sifbcp_3(5,3)*(chhlvolne_1(4)-sihlpnt_3(31))-
   sifbcp_3(5,2)*(chhlvol_1(4)-sihlpnt_3(31));
 for(ii=1;ii<=3;ii++) 
  y1gas8[219*(ii-1)+30]+=-sifbcp_3(5,1)*(chcgasvol_1(4,ii)-sicgaspnt_3(31,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+30]+=-sifbcp_3(5,1)*(chcxvgvol_1(4,ii)-sicxvgpnt_3(31,ii));
  y1cxl8[231*(ii-1)+30]+=-sifbcp_3(5,3)*(chcxlvolne_1(4,ii)-sicxlpnt_3(31,ii))-
    sifbcp_3(5,2)*(chcxlvol_1(4,ii)-sicxlpnt_3(31,ii));
 }
 sifinpnt_3(31,1)+=-sifbcp_3(5,1)*(kf1-chcsgasvol_1(4));
 sifinpnt_3(31,2)+=-sifbcp_3(5,2)-sifbcp_3(5,3);
 sifinpnt_3(31,3)+=-sifbcp_3(5,1);
 siy18pnt_3(31,1)+=-sifbcp_3(5,1)-sifpbc_3(5,1)-sifpbc_3(5,3);
 siy18pnt_3(31,2)+=-sifbcp_3(5,3)-sifbcp_3(5,2)-sifpbc_3(5,2)-sifpbc_3(5,4);
 f_2=silmpb_3(5)*chkpi*sidipbc_3(5)*sidmpb_3(5)/silrpb_3(5);
 f_1=fmin(chzvbcne_1(2)+chkdvbc_1(2)/kf2,chztank_1(4)-eps);
 ii=(int)(f_1/chztank_1(4)*(float)12)+1;
 sitmpnt_3(31)=(sikmcpnt_3(31)*sitmpnt_3(31)+sidtt_3*chtmvol4_1(ii)*f_2)/
    (sikmcpnt_3(31)+sidtt_3*f_2);
 agmhl8[122]+=-(sifbcp_3(5,3)+sifbcp_3(5,2))*sidtt_3;
 agmg8[116]+=-sifbcp_3(5,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10003 Line 13, node 69, alien: line# 8, tank# 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 y1mhvg8[68]+=-sifbcp_3(13,1)*(chhvgvol_1(4)-sihvgpnt_3(69));
 y1mhl8[68]+=-sifbcp_3(13,3)*(chhlvolne_1(4)-sihlpnt_3(69))-
   sifbcp_3(13,2)*(chhlvol_1(4)-sihlpnt_3(69));
 for(ii=1;ii<=3;ii++) 
  y1gas8[219*(ii-1)+68]+=-sifbcp_3(13,1)*(chcgasvol_1(4,ii)-sicgaspnt_3(69,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+68]+=-sifbcp_3(13,1)*(chcxvgvol_1(4,ii)-sicxvgpnt_3(69,ii));
  y1cxl8[231*(ii-1)+68]+=-sifbcp_3(13,3)*(chcxlvolne_1(4,ii)-sicxlpnt_3(69,ii))-
    sifbcp_3(13,2)*(chcxlvol_1(4,ii)-sicxlpnt_3(69,ii));
 }
 sifinpnt_3(69,1)+=-sifbcp_3(13,1)*(kf1-chcsgasvol_1(4));
 sifinpnt_3(69,2)+=-sifbcp_3(13,2)-sifbcp_3(13,3);
 sifinpnt_3(69,3)+=-sifbcp_3(13,1);
 siy18pnt_3(69,1)+=-sifbcp_3(13,1)-sifpbc_3(13,1)-sifpbc_3(13,3);
 siy18pnt_3(69,2)+=-sifbcp_3(13,3)-sifbcp_3(13,2)-sifpbc_3(13,2)-sifpbc_3(13,4);
 f_2=silmpb_3(13)*chkpi*sidipbc_3(13)*sidmpb_3(13)/silrpb_3(13);
 f_1=fmin(chzvbcne_1(8)+chkdvbc_1(8)/kf2,chztank_1(4)-eps);
 ii=(int)(f_1/chztank_1(4)*(float)12)+1;
 sitmpnt_3(69)=(sikmcpnt_3(69)*sitmpnt_3(69)+sidtt_3*chtmvol4_1(ii)*f_2)/
    (sikmcpnt_3(69)+sidtt_3*f_2);
 agmhl8[251]+=-(sifbcp_3(13,3)+sifbcp_3(13,2))*sidtt_3;
 agmg8[241]+=-sifbcp_3(13,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10004 Line 14, node 81, alien: line# 3, tank# 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 y1mhvg8[80]+=-sifbcp_3(14,1)*(chhvgvol_1(4)-sihvgpnt_3(81));
 y1mhl8[80]+=-sifbcp_3(14,3)*(chhlvolne_1(4)-sihlpnt_3(81))-
   sifbcp_3(14,2)*(chhlvol_1(4)-sihlpnt_3(81));
 for(ii=1;ii<=3;ii++) 
  y1gas8[219*(ii-1)+80]+=-sifbcp_3(14,1)*(chcgasvol_1(4,ii)-sicgaspnt_3(81,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+80]+=-sifbcp_3(14,1)*(chcxvgvol_1(4,ii)-sicxvgpnt_3(81,ii));
  y1cxl8[231*(ii-1)+80]+=-sifbcp_3(14,3)*(chcxlvolne_1(4,ii)-sicxlpnt_3(81,ii))-
    sifbcp_3(14,2)*(chcxlvol_1(4,ii)-sicxlpnt_3(81,ii));
 }
 sifinpnt_3(81,1)+=-sifbcp_3(14,1)*(kf1-chcsgasvol_1(4));
 sifinpnt_3(81,2)+=-sifbcp_3(14,2)-sifbcp_3(14,3);
 sifinpnt_3(81,3)+=-sifbcp_3(14,1);
 siy18pnt_3(81,1)+=-sifbcp_3(14,1)-sifpbc_3(14,1)-sifpbc_3(14,3);
 siy18pnt_3(81,2)+=-sifbcp_3(14,3)-sifbcp_3(14,2)-sifpbc_3(14,2)-sifpbc_3(14,4);
 f_2=silmpb_3(14)*chkpi*sidipbc_3(14)*sidmpb_3(14)/silrpb_3(14);
 f_1=fmin(chzvbcne_1(3)+chkdvbc_1(3)/kf2,chztank_1(4)-eps);
 ii=(int)(f_1/chztank_1(4)*(float)12)+1;
 sitmpnt_3(81)=(sikmcpnt_3(81)*sitmpnt_3(81)+sidtt_3*chtmvol4_1(ii)*f_2)/
    (sikmcpnt_3(81)+sidtt_3*f_2);
 agmhl8[297]+=-(sifbcp_3(14,3)+sifbcp_3(14,2))*sidtt_3;
 agmg8[283]+=-sifbcp_3(14,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10005 Line 22, node 121, alien: line# 9, tank# 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 y1mhvg8[120]+=-sifbcp_3(22,1)*(chhvgvol_1(4)-sihvgpnt_3(121));
 y1mhl8[120]+=-sifbcp_3(22,3)*(chhlvolne_1(4)-sihlpnt_3(121))-
   sifbcp_3(22,2)*(chhlvol_1(4)-sihlpnt_3(121));
 for(ii=1;ii<=3;ii++) 
  y1gas8[219*(ii-1)+120]+=-sifbcp_3(22,1)*(chcgasvol_1(4,ii)-sicgaspnt_3(121,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+120]+=-sifbcp_3(22,1)*(chcxvgvol_1(4,ii)-sicxvgpnt_3(121,ii));
  y1cxl8[231*(ii-1)+120]+=-sifbcp_3(22,3)*(chcxlvolne_1(4,ii)-sicxlpnt_3(121,ii))-
    sifbcp_3(22,2)*(chcxlvol_1(4,ii)-sicxlpnt_3(121,ii));
 }
 sifinpnt_3(121,1)+=-sifbcp_3(22,1)*(kf1-chcsgasvol_1(4));
 sifinpnt_3(121,2)+=-sifbcp_3(22,2)-sifbcp_3(22,3);
 sifinpnt_3(121,3)+=-sifbcp_3(22,1);
 siy18pnt_3(121,1)+=-sifbcp_3(22,1)-sifpbc_3(22,1)-sifpbc_3(22,3);
 siy18pnt_3(121,2)+=-sifbcp_3(22,3)-sifbcp_3(22,2)-sifpbc_3(22,2)-sifpbc_3(22,4);
 f_2=silmpb_3(22)*chkpi*sidipbc_3(22)*sidmpb_3(22)/silrpb_3(22);
 f_1=fmin(chzvbcne_1(9)+chkdvbc_1(9)/kf2,chztank_1(4)-eps);
 ii=(int)(f_1/chztank_1(4)*(float)5)+1;
 sitmpnt_3(121)=(sikmcpnt_3(121)*sitmpnt_3(121)+sidtt_3*chtmvol4_1(ii)*f_2)/
    (sikmcpnt_3(121)+sidtt_3*f_2);
 agmhl8[437]+=-(sifbcp_3(22,3)+sifbcp_3(22,2))*sidtt_3;
 agmg8[419]+=-sifbcp_3(22,1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc Equation : 10006 Line 23, node 129, alien: line# 4, tank# 4, task ch_1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 y1mhvg8[128]+=-sifbcp_3(23,1)*(chhvgvol_1(4)-sihvgpnt_3(129));
 y1mhl8[128]+=-sifbcp_3(23,3)*(chhlvolne_1(4)-sihlpnt_3(129))-
   sifbcp_3(23,2)*(chhlvol_1(4)-sihlpnt_3(129));
 for(ii=1;ii<=3;ii++) 
  y1gas8[219*(ii-1)+128]+=-sifbcp_3(23,1)*(chcgasvol_1(4,ii)-sicgaspnt_3(129,ii));
 for(ii=1;ii<=6;ii++) {
  y1cxvg8[219*(ii-1)+128]+=-sifbcp_3(23,1)*(chcxvgvol_1(4,ii)-sicxvgpnt_3(129,ii));
  y1cxl8[231*(ii-1)+128]+=-sifbcp_3(23,3)*(chcxlvolne_1(4,ii)-sicxlpnt_3(129,ii))-
    sifbcp_3(23,2)*(chcxlvol_1(4,ii)-sicxlpnt_3(129,ii));
 }
 sifinpnt_3(129,1)+=-sifbcp_3(23,1)*(kf1-chcsgasvol_1(4));
 sifinpnt_3(129,2)+=-sifbcp_3(23,2)-sifbcp_3(23,3);
 sifinpnt_3(129,3)+=-sifbcp_3(23,1);
 siy18pnt_3(129,1)+=-sifbcp_3(23,1)-sifpbc_3(23,1)-sifpbc_3(23,3);
 siy18pnt_3(129,2)+=-sifbcp_3(23,3)-sifbcp_3(23,2)-sifpbc_3(23,2)-sifpbc_3(23,4);
 f_2=silmpb_3(23)*chkpi*sidipbc_3(23)*sidmpb_3(23)/silrpb_3(23);
 f_1=fmin(chzvbcne_1(4)+chkdvbc_1(4)/kf2,chztank_1(4)-eps);
 ii=(int)(f_1/chztank_1(4)*(float)5)+1;
 sitmpnt_3(129)=(sikmcpnt_3(129)*sitmpnt_3(129)+sidtt_3*chtmvol4_1(ii)*f_2)/
    (sikmcpnt_3(129)+sidtt_3*f_2);
 agmhl8[467]+=-(sifbcp_3(23,3)+sifbcp_3(23,2))*sidtt_3;
 agmg8[448]+=-sifbcp_3(23,1)*sidtt_3;
}

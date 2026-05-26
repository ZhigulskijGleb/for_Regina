/*program ssippff3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "ssippff3.h"
/*global sidtt_3 */
/*global sicxlpnt_3 */
/*global sicxvgpnt_3 */
/*global sifpp1_3 */
/*global sifpp2_3 */
/*global sikfiltrpp193_3 */
 void ssippff3(double *y1cxl8,double *agcxl8,double *y1cxvg8,double *agcxvg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Impurities transfer for lines: node - node
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - node number: 193
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - node number: 193
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agcxl8[584]+=sifpp1_3(193,2)*sidtt_3;
 agcxl8[583]-=sifpp2_3(193,2)*sidtt_3;
 agcxvg8[564]+=sifpp1_3(193,1)*sidtt_3;
 agcxvg8[563]-=sifpp2_3(193,1)*sidtt_3;
 for(ii=1;ii<=6;ii++) {
  y1cxl8[231*(ii-1)+164]+=sifpp2_3(193,2)*sicxlpnt_3(166,ii)*sikfiltrpp193_3(ii);
  y1cxl8[231*(ii-1)+165]-=sifpp1_3(193,2)*sicxlpnt_3(165,ii)*sikfiltrpp193_3(ii);
  y1cxvg8[219*(ii-1)+164]+=sifpp2_3(193,1)*sicxvgpnt_3(166,ii)*sikfiltrpp193_3(ii);
  y1cxvg8[219*(ii-1)+165]-=sifpp1_3(193,1)*sicxvgpnt_3(165,ii)*sikfiltrpp193_3(ii);
 }
}

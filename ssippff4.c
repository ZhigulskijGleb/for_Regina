/*program ssippff4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "ssippff4.h"
/*global sidtt_4 */
/*global sicxlpnt_4 */
/*global sicxvgpnt_4 */
/*global sifpp1_4 */
/*global sifpp2_4 */
/*global sikfiltrpp17_4 */
/*global sikfiltrpp18_4 */
/*global sikfiltrpp19_4 */
/*global sikfiltrpp21_4 */
/*global sikfiltrpp22_4 */
/*global sikfiltrpp58_4 */
 void ssippff4(double *y1cxl8,double *agcxl8,double *y1cxvg8,double *agcxvg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Impurities transfer for lines: node - node
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - node number: 17
 cc  Equation : 10002       Line node - node number: 18
 cc  Equation : 10003       Line node - node number: 19
 cc  Equation : 10004       Line node - node number: 21
 cc  Equation : 10005       Line node - node number: 22
 cc  Equation : 10006       Line node - node number: 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Line node - node number: 17
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agcxl8[58]+=sifpp1_4(17,2)*sidtt_4;
 agcxl8[159]-=sifpp2_4(17,2)*sidtt_4;
 agcxvg8[58]+=sifpp1_4(17,1)*sidtt_4;
 agcxvg8[159]-=sifpp2_4(17,1)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxl8[74*(ii-1)+49]+=sifpp2_4(17,2)*sicxlpnt_4(18,ii)*sikfiltrpp17_4(ii);
  y1cxl8[74*(ii-1)+17]-=sifpp1_4(17,2)*sicxlpnt_4(50,ii)*sikfiltrpp17_4(ii);
  y1cxvg8[72*(ii-1)+49]+=sifpp2_4(17,1)*sicxvgpnt_4(18,ii)*sikfiltrpp17_4(ii);
  y1cxvg8[72*(ii-1)+17]-=sifpp1_4(17,1)*sicxvgpnt_4(50,ii)*sikfiltrpp17_4(ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002       Line node - node number: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agcxl8[61]+=sifpp1_4(18,2)*sidtt_4;
 agcxl8[162]-=sifpp2_4(18,2)*sidtt_4;
 agcxvg8[61]+=sifpp1_4(18,1)*sidtt_4;
 agcxvg8[162]-=sifpp2_4(18,1)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxl8[74*(ii-1)+50]+=sifpp2_4(18,2)*sicxlpnt_4(19,ii)*sikfiltrpp18_4(ii);
  y1cxl8[74*(ii-1)+18]-=sifpp1_4(18,2)*sicxlpnt_4(51,ii)*sikfiltrpp18_4(ii);
  y1cxvg8[72*(ii-1)+50]+=sifpp2_4(18,1)*sicxvgpnt_4(19,ii)*sikfiltrpp18_4(ii);
  y1cxvg8[72*(ii-1)+18]-=sifpp1_4(18,1)*sicxvgpnt_4(51,ii)*sikfiltrpp18_4(ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003       Line node - node number: 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agcxl8[65]+=sifpp1_4(19,2)*sidtt_4;
 agcxl8[165]-=sifpp2_4(19,2)*sidtt_4;
 agcxvg8[65]+=sifpp1_4(19,1)*sidtt_4;
 agcxvg8[165]-=sifpp2_4(19,1)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxl8[74*(ii-1)+51]+=sifpp2_4(19,2)*sicxlpnt_4(20,ii)*sikfiltrpp19_4(ii);
  y1cxl8[74*(ii-1)+19]-=sifpp1_4(19,2)*sicxlpnt_4(52,ii)*sikfiltrpp19_4(ii);
  y1cxvg8[72*(ii-1)+51]+=sifpp2_4(19,1)*sicxvgpnt_4(20,ii)*sikfiltrpp19_4(ii);
  y1cxvg8[72*(ii-1)+19]-=sifpp1_4(19,1)*sicxvgpnt_4(52,ii)*sikfiltrpp19_4(ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004       Line node - node number: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agcxl8[70]+=sifpp1_4(21,2)*sidtt_4;
 agcxl8[20]-=sifpp2_4(21,2)*sidtt_4;
 agcxvg8[70]+=sifpp1_4(21,1)*sidtt_4;
 agcxvg8[20]-=sifpp2_4(21,1)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxl8[74*(ii-1)+6]+=sifpp2_4(21,2)*sicxlpnt_4(22,ii)*sikfiltrpp21_4(ii);
  y1cxl8[74*(ii-1)+21]-=sifpp1_4(21,2)*sicxlpnt_4(7,ii)*sikfiltrpp21_4(ii);
  y1cxvg8[72*(ii-1)+6]+=sifpp2_4(21,1)*sicxvgpnt_4(22,ii)*sikfiltrpp21_4(ii);
  y1cxvg8[72*(ii-1)+21]-=sifpp1_4(21,1)*sicxvgpnt_4(7,ii)*sikfiltrpp21_4(ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005       Line node - node number: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agcxl8[75]+=sifpp1_4(22,2)*sidtt_4;
 agcxl8[156]-=sifpp2_4(22,2)*sidtt_4;
 agcxvg8[75]+=sifpp1_4(22,1)*sidtt_4;
 agcxvg8[156]-=sifpp2_4(22,1)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxl8[74*(ii-1)+48]+=sifpp2_4(22,2)*sicxlpnt_4(23,ii)*sikfiltrpp22_4(ii);
  y1cxl8[74*(ii-1)+22]-=sifpp1_4(22,2)*sicxlpnt_4(49,ii)*sikfiltrpp22_4(ii);
  y1cxvg8[72*(ii-1)+48]+=sifpp2_4(22,1)*sicxvgpnt_4(23,ii)*sikfiltrpp22_4(ii);
  y1cxvg8[72*(ii-1)+22]-=sifpp1_4(22,1)*sicxvgpnt_4(49,ii)*sikfiltrpp22_4(ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006       Line node - node number: 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 agcxl8[168]+=sifpp1_4(58,2)*sidtt_4;
 agcxl8[78]-=sifpp2_4(58,2)*sidtt_4;
 agcxvg8[168]+=sifpp1_4(58,1)*sidtt_4;
 agcxvg8[78]-=sifpp2_4(58,1)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  y1cxl8[74*(ii-1)+23]+=sifpp2_4(58,2)*sicxlpnt_4(53,ii)*sikfiltrpp58_4(ii);
  y1cxl8[74*(ii-1)+52]-=sifpp1_4(58,2)*sicxlpnt_4(24,ii)*sikfiltrpp58_4(ii);
  y1cxvg8[72*(ii-1)+23]+=sifpp2_4(58,1)*sicxvgpnt_4(53,ii)*sikfiltrpp58_4(ii);
  y1cxvg8[72*(ii-1)+52]-=sifpp1_4(58,1)*sicxvgpnt_4(24,ii)*sikfiltrpp58_4(ii);
 }
}

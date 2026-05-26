/*program ssihtwp4 */
/*module ysalfretoc */
/*module ysalfttc */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihtwp4.h"
/*global sippnt_4 */
/*global sifinpnt_4 */
/*global siy18pnt_4 */
/*global siznode_4 */
/*global sisnode_4 */
/*global sicsgaspnt_4 */
/*global sitambpnt_4 */
/*global sidlpnt_t_4 */
/*global sidvgpnt_t_4 */
/*global sidlpnt_4 */
/*global sispnt_4 */
/*global sidvgpnt_4 */
/*global sikalfpnt_4 */
/*global sidpnt_4 */
/*global sitpnts_4 */
/*global sitpntsp_4 */
/*global siqshpnt_4 */
/*global sixpnt_4 */
/*global sitlpnt_4 */
/*global sitfipnt_4 */
/*global sitvgpnt_4 */
/*global sitmpnt_4 */
/*global sifipnt_4 */
/*global sidipnt_4 */
/*global sikmcpnt_4 */
/*global sicplpnt_4 */
/*global sicpvgpnt_4 */
/*global sialfcpnt_4 */
/*global sidtt_4 */
 void ssihtwp4(double *y1mhvg8,double *y1mhl8,double *agmhvg8,double *agmhl8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of heat heat flux to nodes wall
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1,f_2,f_3,f_21,f_22,f_6,f_7,f_8,f_9,s_in;
 static double kf0=0.0,kf1=1.0,kf2=2.0,kf6p5=6.5,kfp05=0.05;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001  Node number: 1 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(1,1)*sispnt_4(1);
 f_2=sikalfpnt_4(1,2)*sispnt_4(1);
 sitmpnt_4(1)=(sikmcpnt_4(1)*sitmpnt_4(1)+sidtt_4*(f_1*sitfipnt_4(1)+
   f_2*sitambpnt_4(1)))/(sikmcpnt_4(1)+sidtt_4*(f_1+f_2));
 y1mhvg8[0]+=f_1*sifipnt_4(1)*(sitmpnt_4(1)-sitvgpnt_4(1));
 agmhvg8[0]+=f_1*sifipnt_4(1)/sicpvgpnt_4(1)*sidtt_4;
 y1mhl8[0]+=f_1*(kf1-sifipnt_4(1))*(sitmpnt_4(1)-sitlpnt_4(1));
 agmhl8[0]+=f_1*(kf1-sifipnt_4(1))/sicplpnt_4(1)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002  Node number: 2 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(2,1)*sispnt_4(2);
 f_2=sikalfpnt_4(2,2)*sispnt_4(2);
 sitmpnt_4(2)=(sikmcpnt_4(2)*sitmpnt_4(2)+sidtt_4*(f_1*sitfipnt_4(2)+
   f_2*sitambpnt_4(2)))/(sikmcpnt_4(2)+sidtt_4*(f_1+f_2));
 y1mhvg8[1]+=f_1*sifipnt_4(2)*(sitmpnt_4(2)-sitvgpnt_4(2));
 agmhvg8[3]+=f_1*sifipnt_4(2)/sicpvgpnt_4(2)*sidtt_4;
 y1mhl8[1]+=f_1*(kf1-sifipnt_4(2))*(sitmpnt_4(2)-sitlpnt_4(2));
 agmhl8[3]+=f_1*(kf1-sifipnt_4(2))/sicplpnt_4(2)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003  Node number: 3 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(3,1)*sispnt_4(3);
 f_2=sikalfpnt_4(3,2)*sispnt_4(3);
 sitmpnt_4(3)=(sikmcpnt_4(3)*sitmpnt_4(3)+sidtt_4*(f_1*sitfipnt_4(3)+
   f_2*sitambpnt_4(3)))/(sikmcpnt_4(3)+sidtt_4*(f_1+f_2));
 y1mhvg8[2]+=f_1*sifipnt_4(3)*(sitmpnt_4(3)-sitvgpnt_4(3));
 agmhvg8[5]+=f_1*sifipnt_4(3)/sicpvgpnt_4(3)*sidtt_4;
 y1mhl8[2]+=f_1*(kf1-sifipnt_4(3))*(sitmpnt_4(3)-sitlpnt_4(3));
 agmhl8[5]+=f_1*(kf1-sifipnt_4(3))/sicplpnt_4(3)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004  Node number: 4 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(4,1)*sispnt_4(4);
 f_2=sikalfpnt_4(4,2)*sispnt_4(4);
 sitmpnt_4(4)=(sikmcpnt_4(4)*sitmpnt_4(4)+sidtt_4*(f_1*sitfipnt_4(4)+
   f_2*sitambpnt_4(4)))/(sikmcpnt_4(4)+sidtt_4*(f_1+f_2));
 y1mhvg8[3]+=f_1*sifipnt_4(4)*(sitmpnt_4(4)-sitvgpnt_4(4));
 agmhvg8[8]+=f_1*sifipnt_4(4)/sicpvgpnt_4(4)*sidtt_4;
 y1mhl8[3]+=f_1*(kf1-sifipnt_4(4))*(sitmpnt_4(4)-sitlpnt_4(4));
 agmhl8[8]+=f_1*(kf1-sifipnt_4(4))/sicplpnt_4(4)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005  Node number: 5 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(5,1)*sispnt_4(5);
 f_2=sikalfpnt_4(5,2)*sispnt_4(5);
 sitmpnt_4(5)=(sikmcpnt_4(5)*sitmpnt_4(5)+sidtt_4*(f_1*sitfipnt_4(5)+
   f_2*sitambpnt_4(5)))/(sikmcpnt_4(5)+sidtt_4*(f_1+f_2));
 y1mhvg8[4]+=f_1*sifipnt_4(5)*(sitmpnt_4(5)-sitvgpnt_4(5));
 agmhvg8[12]+=f_1*sifipnt_4(5)/sicpvgpnt_4(5)*sidtt_4;
 y1mhl8[4]+=f_1*(kf1-sifipnt_4(5))*(sitmpnt_4(5)-sitlpnt_4(5));
 agmhl8[12]+=f_1*(kf1-sifipnt_4(5))/sicplpnt_4(5)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006  Node number: 6 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(6,1)*sispnt_4(6);
 f_2=sikalfpnt_4(6,2)*sispnt_4(6);
 sitmpnt_4(6)=(sikmcpnt_4(6)*sitmpnt_4(6)+sidtt_4*(f_1*sitfipnt_4(6)+
   f_2*sitambpnt_4(6)))/(sikmcpnt_4(6)+sidtt_4*(f_1+f_2));
 y1mhvg8[5]+=f_1*sifipnt_4(6)*(sitmpnt_4(6)-sitvgpnt_4(6));
 agmhvg8[15]+=f_1*sifipnt_4(6)/sicpvgpnt_4(6)*sidtt_4;
 y1mhl8[5]+=f_1*(kf1-sifipnt_4(6))*(sitmpnt_4(6)-sitlpnt_4(6));
 agmhl8[15]+=f_1*(kf1-sifipnt_4(6))/sicplpnt_4(6)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007  Node number: 7 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(7,1)*sispnt_4(7);
 f_2=sikalfpnt_4(7,2)*sispnt_4(7);
 sitmpnt_4(7)=(sikmcpnt_4(7)*sitmpnt_4(7)+sidtt_4*(f_1*sitfipnt_4(7)+
   f_2*sitambpnt_4(7)))/(sikmcpnt_4(7)+sidtt_4*(f_1+f_2));
 y1mhvg8[6]+=f_1*sifipnt_4(7)*(sitmpnt_4(7)-sitvgpnt_4(7));
 agmhvg8[19]+=f_1*sifipnt_4(7)/sicpvgpnt_4(7)*sidtt_4;
 y1mhl8[6]+=f_1*(kf1-sifipnt_4(7))*(sitmpnt_4(7)-sitlpnt_4(7));
 agmhl8[19]+=f_1*(kf1-sifipnt_4(7))/sicplpnt_4(7)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008  Node number: 8 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(8,1)*sispnt_4(8);
 f_2=sikalfpnt_4(8,2)*sispnt_4(8);
 sitmpnt_4(8)=(sikmcpnt_4(8)*sitmpnt_4(8)+sidtt_4*(f_1*sitfipnt_4(8)+
   f_2*sitambpnt_4(8)))/(sikmcpnt_4(8)+sidtt_4*(f_1+f_2));
 y1mhvg8[7]+=f_1*sifipnt_4(8)*(sitmpnt_4(8)-sitvgpnt_4(8));
 agmhvg8[21]+=f_1*sifipnt_4(8)/sicpvgpnt_4(8)*sidtt_4;
 y1mhl8[7]+=f_1*(kf1-sifipnt_4(8))*(sitmpnt_4(8)-sitlpnt_4(8));
 agmhl8[21]+=f_1*(kf1-sifipnt_4(8))/sicplpnt_4(8)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009  Node number: 9 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(9,1)*sispnt_4(9);
 f_2=sikalfpnt_4(9,2)*sispnt_4(9);
 sitmpnt_4(9)=(sikmcpnt_4(9)*sitmpnt_4(9)+sidtt_4*(f_1*sitfipnt_4(9)+
   f_2*sitambpnt_4(9)))/(sikmcpnt_4(9)+sidtt_4*(f_1+f_2));
 y1mhvg8[8]+=f_1*sifipnt_4(9)*(sitmpnt_4(9)-sitvgpnt_4(9));
 agmhvg8[25]+=f_1*sifipnt_4(9)/sicpvgpnt_4(9)*sidtt_4;
 y1mhl8[8]+=f_1*(kf1-sifipnt_4(9))*(sitmpnt_4(9)-sitlpnt_4(9));
 agmhl8[25]+=f_1*(kf1-sifipnt_4(9))/sicplpnt_4(9)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010  Node number: 10 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(10,1)*sispnt_4(10);
 f_2=sikalfpnt_4(10,2)*sispnt_4(10);
 sitmpnt_4(10)=(sikmcpnt_4(10)*sitmpnt_4(10)+sidtt_4*(f_1*sitfipnt_4(10)+
   f_2*sitambpnt_4(10)))/(sikmcpnt_4(10)+sidtt_4*(f_1+f_2));
 y1mhvg8[9]+=f_1*sifipnt_4(10)*(sitmpnt_4(10)-sitvgpnt_4(10));
 agmhvg8[30]+=f_1*sifipnt_4(10)/sicpvgpnt_4(10)*sidtt_4;
 y1mhl8[9]+=f_1*(kf1-sifipnt_4(10))*(sitmpnt_4(10)-sitlpnt_4(10));
 agmhl8[30]+=f_1*(kf1-sifipnt_4(10))/sicplpnt_4(10)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011  Node number: 11 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(11,1)*sispnt_4(11);
 f_2=sikalfpnt_4(11,2)*sispnt_4(11);
 sitmpnt_4(11)=(sikmcpnt_4(11)*sitmpnt_4(11)+sidtt_4*(f_1*sitfipnt_4(11)+
   f_2*sitambpnt_4(11)))/(sikmcpnt_4(11)+sidtt_4*(f_1+f_2));
 y1mhvg8[10]+=f_1*sifipnt_4(11)*(sitmpnt_4(11)-sitvgpnt_4(11));
 agmhvg8[33]+=f_1*sifipnt_4(11)/sicpvgpnt_4(11)*sidtt_4;
 y1mhl8[10]+=f_1*(kf1-sifipnt_4(11))*(sitmpnt_4(11)-sitlpnt_4(11));
 agmhl8[33]+=f_1*(kf1-sifipnt_4(11))/sicplpnt_4(11)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012  Node number: 12 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(12,1)*sispnt_4(12);
 f_2=sikalfpnt_4(12,2)*sispnt_4(12);
 sitmpnt_4(12)=(sikmcpnt_4(12)*sitmpnt_4(12)+sidtt_4*(f_1*sitfipnt_4(12)+
   f_2*sitambpnt_4(12)))/(sikmcpnt_4(12)+sidtt_4*(f_1+f_2));
 y1mhvg8[11]+=f_1*sifipnt_4(12)*(sitmpnt_4(12)-sitvgpnt_4(12));
 agmhvg8[39]+=f_1*sifipnt_4(12)/sicpvgpnt_4(12)*sidtt_4;
 y1mhl8[11]+=f_1*(kf1-sifipnt_4(12))*(sitmpnt_4(12)-sitlpnt_4(12));
 agmhl8[39]+=f_1*(kf1-sifipnt_4(12))/sicplpnt_4(12)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013  Node number: 13 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(13,1)*sispnt_4(13);
 f_2=sikalfpnt_4(13,2)*sispnt_4(13);
 sitmpnt_4(13)=(sikmcpnt_4(13)*sitmpnt_4(13)+sidtt_4*(f_1*sitfipnt_4(13)+
   f_2*sitambpnt_4(13)))/(sikmcpnt_4(13)+sidtt_4*(f_1+f_2));
 y1mhvg8[12]+=f_1*sifipnt_4(13)*(sitmpnt_4(13)-sitvgpnt_4(13));
 agmhvg8[41]+=f_1*sifipnt_4(13)/sicpvgpnt_4(13)*sidtt_4;
 y1mhl8[12]+=f_1*(kf1-sifipnt_4(13))*(sitmpnt_4(13)-sitlpnt_4(13));
 agmhl8[41]+=f_1*(kf1-sifipnt_4(13))/sicplpnt_4(13)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014  Node number: 14 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(14,1)*sispnt_4(14);
 f_2=sikalfpnt_4(14,2)*sispnt_4(14);
 sitmpnt_4(14)=(sikmcpnt_4(14)*sitmpnt_4(14)+sidtt_4*(f_1*sitfipnt_4(14)+
   f_2*sitambpnt_4(14)))/(sikmcpnt_4(14)+sidtt_4*(f_1+f_2));
 y1mhvg8[13]+=f_1*sifipnt_4(14)*(sitmpnt_4(14)-sitvgpnt_4(14));
 agmhvg8[46]+=f_1*sifipnt_4(14)/sicpvgpnt_4(14)*sidtt_4;
 y1mhl8[13]+=f_1*(kf1-sifipnt_4(14))*(sitmpnt_4(14)-sitlpnt_4(14));
 agmhl8[46]+=f_1*(kf1-sifipnt_4(14))/sicplpnt_4(14)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015  Node number: 15 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(15,1)*sispnt_4(15);
 f_2=sikalfpnt_4(15,2)*sispnt_4(15);
 sitmpnt_4(15)=(sikmcpnt_4(15)*sitmpnt_4(15)+sidtt_4*(f_1*sitfipnt_4(15)+
   f_2*sitambpnt_4(15)))/(sikmcpnt_4(15)+sidtt_4*(f_1+f_2));
 y1mhvg8[14]+=f_1*sifipnt_4(15)*(sitmpnt_4(15)-sitvgpnt_4(15));
 agmhvg8[50]+=f_1*sifipnt_4(15)/sicpvgpnt_4(15)*sidtt_4;
 y1mhl8[14]+=f_1*(kf1-sifipnt_4(15))*(sitmpnt_4(15)-sitlpnt_4(15));
 agmhl8[50]+=f_1*(kf1-sifipnt_4(15))/sicplpnt_4(15)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016  Node number: 16 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(16,1)*sispnt_4(16);
 f_2=sikalfpnt_4(16,2)*sispnt_4(16);
 sitmpnt_4(16)=(sikmcpnt_4(16)*sitmpnt_4(16)+sidtt_4*(f_1*sitfipnt_4(16)+
   f_2*sitambpnt_4(16)))/(sikmcpnt_4(16)+sidtt_4*(f_1+f_2));
 y1mhvg8[15]+=f_1*sifipnt_4(16)*(sitmpnt_4(16)-sitvgpnt_4(16));
 agmhvg8[51]+=f_1*sifipnt_4(16)/sicpvgpnt_4(16)*sidtt_4;
 y1mhl8[15]+=f_1*(kf1-sifipnt_4(16))*(sitmpnt_4(16)-sitlpnt_4(16));
 agmhl8[51]+=f_1*(kf1-sifipnt_4(16))/sicplpnt_4(16)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017  Node number: 17 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(17,1)*sispnt_4(17);
 f_2=sikalfpnt_4(17,2)*sispnt_4(17);
 sitmpnt_4(17)=(sikmcpnt_4(17)*sitmpnt_4(17)+sidtt_4*(f_1*sitfipnt_4(17)+
   f_2*sitambpnt_4(17)))/(sikmcpnt_4(17)+sidtt_4*(f_1+f_2));
 y1mhvg8[16]+=f_1*sifipnt_4(17)*(sitmpnt_4(17)-sitvgpnt_4(17));
 agmhvg8[55]+=f_1*sifipnt_4(17)/sicpvgpnt_4(17)*sidtt_4;
 y1mhl8[16]+=f_1*(kf1-sifipnt_4(17))*(sitmpnt_4(17)-sitlpnt_4(17));
 agmhl8[55]+=f_1*(kf1-sifipnt_4(17))/sicplpnt_4(17)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018  Node number: 18 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(18,1)*sispnt_4(18);
 f_2=sikalfpnt_4(18,2)*sispnt_4(18);
 sitmpnt_4(18)=(sikmcpnt_4(18)*sitmpnt_4(18)+sidtt_4*(f_1*sitfipnt_4(18)+
   f_2*sitambpnt_4(18)))/(sikmcpnt_4(18)+sidtt_4*(f_1+f_2));
 y1mhvg8[17]+=f_1*sifipnt_4(18)*(sitmpnt_4(18)-sitvgpnt_4(18));
 agmhvg8[57]+=f_1*sifipnt_4(18)/sicpvgpnt_4(18)*sidtt_4;
 y1mhl8[17]+=f_1*(kf1-sifipnt_4(18))*(sitmpnt_4(18)-sitlpnt_4(18));
 agmhl8[57]+=f_1*(kf1-sifipnt_4(18))/sicplpnt_4(18)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019  Node number: 19 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(19,1)*sispnt_4(19);
 f_2=sikalfpnt_4(19,2)*sispnt_4(19);
 sitmpnt_4(19)=(sikmcpnt_4(19)*sitmpnt_4(19)+sidtt_4*(f_1*sitfipnt_4(19)+
   f_2*sitambpnt_4(19)))/(sikmcpnt_4(19)+sidtt_4*(f_1+f_2));
 y1mhvg8[18]+=f_1*sifipnt_4(19)*(sitmpnt_4(19)-sitvgpnt_4(19));
 agmhvg8[60]+=f_1*sifipnt_4(19)/sicpvgpnt_4(19)*sidtt_4;
 y1mhl8[18]+=f_1*(kf1-sifipnt_4(19))*(sitmpnt_4(19)-sitlpnt_4(19));
 agmhl8[60]+=f_1*(kf1-sifipnt_4(19))/sicplpnt_4(19)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020  Node number: 20 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(20,1)*sispnt_4(20);
 f_2=sikalfpnt_4(20,2)*sispnt_4(20);
 sitmpnt_4(20)=(sikmcpnt_4(20)*sitmpnt_4(20)+sidtt_4*(f_1*sitfipnt_4(20)+
   f_2*sitambpnt_4(20)))/(sikmcpnt_4(20)+sidtt_4*(f_1+f_2));
 y1mhvg8[19]+=f_1*sifipnt_4(20)*(sitmpnt_4(20)-sitvgpnt_4(20));
 agmhvg8[63]+=f_1*sifipnt_4(20)/sicpvgpnt_4(20)*sidtt_4;
 y1mhl8[19]+=f_1*(kf1-sifipnt_4(20))*(sitmpnt_4(20)-sitlpnt_4(20));
 agmhl8[63]+=f_1*(kf1-sifipnt_4(20))/sicplpnt_4(20)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021  Node number: 21 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(21,1)*sispnt_4(21);
 f_2=sikalfpnt_4(21,2)*sispnt_4(21);
 sitmpnt_4(21)=(sikmcpnt_4(21)*sitmpnt_4(21)+sidtt_4*(f_1*sitfipnt_4(21)+
   f_2*sitambpnt_4(21)))/(sikmcpnt_4(21)+sidtt_4*(f_1+f_2));
 y1mhvg8[20]+=f_1*sifipnt_4(21)*(sitmpnt_4(21)-sitvgpnt_4(21));
 agmhvg8[67]+=f_1*sifipnt_4(21)/sicpvgpnt_4(21)*sidtt_4;
 y1mhl8[20]+=f_1*(kf1-sifipnt_4(21))*(sitmpnt_4(21)-sitlpnt_4(21));
 agmhl8[67]+=f_1*(kf1-sifipnt_4(21))/sicplpnt_4(21)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022  Node number: 22 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(22,1)*sispnt_4(22);
 f_2=sikalfpnt_4(22,2)*sispnt_4(22);
 sitmpnt_4(22)=(sikmcpnt_4(22)*sitmpnt_4(22)+sidtt_4*(f_1*sitfipnt_4(22)+
   f_2*sitambpnt_4(22)))/(sikmcpnt_4(22)+sidtt_4*(f_1+f_2));
 y1mhvg8[21]+=f_1*sifipnt_4(22)*(sitmpnt_4(22)-sitvgpnt_4(22));
 agmhvg8[71]+=f_1*sifipnt_4(22)/sicpvgpnt_4(22)*sidtt_4;
 y1mhl8[21]+=f_1*(kf1-sifipnt_4(22))*(sitmpnt_4(22)-sitlpnt_4(22));
 agmhl8[71]+=f_1*(kf1-sifipnt_4(22))/sicplpnt_4(22)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023  Node number: 23 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(23,1)*sispnt_4(23);
 f_2=sikalfpnt_4(23,2)*sispnt_4(23);
 sitmpnt_4(23)=(sikmcpnt_4(23)*sitmpnt_4(23)+sidtt_4*(f_1*sitfipnt_4(23)+
   f_2*sitambpnt_4(23)))/(sikmcpnt_4(23)+sidtt_4*(f_1+f_2));
 y1mhvg8[22]+=f_1*sifipnt_4(23)*(sitmpnt_4(23)-sitvgpnt_4(23));
 agmhvg8[73]+=f_1*sifipnt_4(23)/sicpvgpnt_4(23)*sidtt_4;
 y1mhl8[22]+=f_1*(kf1-sifipnt_4(23))*(sitmpnt_4(23)-sitlpnt_4(23));
 agmhl8[73]+=f_1*(kf1-sifipnt_4(23))/sicplpnt_4(23)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024  Node number: 24 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(24,1)*sispnt_4(24);
 f_2=sikalfpnt_4(24,2)*sispnt_4(24);
 sitmpnt_4(24)=(sikmcpnt_4(24)*sitmpnt_4(24)+sidtt_4*(f_1*sitfipnt_4(24)+
   f_2*sitambpnt_4(24)))/(sikmcpnt_4(24)+sidtt_4*(f_1+f_2));
 y1mhvg8[23]+=f_1*sifipnt_4(24)*(sitmpnt_4(24)-sitvgpnt_4(24));
 agmhvg8[77]+=f_1*sifipnt_4(24)/sicpvgpnt_4(24)*sidtt_4;
 y1mhl8[23]+=f_1*(kf1-sifipnt_4(24))*(sitmpnt_4(24)-sitlpnt_4(24));
 agmhl8[77]+=f_1*(kf1-sifipnt_4(24))/sicplpnt_4(24)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025  Node number: 25 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(25,1)*sispnt_4(25);
 f_2=sikalfpnt_4(25,2)*sispnt_4(25);
 sitmpnt_4(25)=(sikmcpnt_4(25)*sitmpnt_4(25)+sidtt_4*(f_1*sitfipnt_4(25)+
   f_2*sitambpnt_4(25)))/(sikmcpnt_4(25)+sidtt_4*(f_1+f_2));
 y1mhvg8[24]+=f_1*sifipnt_4(25)*(sitmpnt_4(25)-sitvgpnt_4(25));
 agmhvg8[80]+=f_1*sifipnt_4(25)/sicpvgpnt_4(25)*sidtt_4;
 y1mhl8[24]+=f_1*(kf1-sifipnt_4(25))*(sitmpnt_4(25)-sitlpnt_4(25));
 agmhl8[80]+=f_1*(kf1-sifipnt_4(25))/sicplpnt_4(25)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026  Node number: 26 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(26,1)*sispnt_4(26);
 f_2=sikalfpnt_4(26,2)*sispnt_4(26);
 sitmpnt_4(26)=(sikmcpnt_4(26)*sitmpnt_4(26)+sidtt_4*(f_1*sitfipnt_4(26)+
   f_2*sitambpnt_4(26)))/(sikmcpnt_4(26)+sidtt_4*(f_1+f_2));
 y1mhvg8[25]+=f_1*sifipnt_4(26)*(sitmpnt_4(26)-sitvgpnt_4(26));
 agmhvg8[84]+=f_1*sifipnt_4(26)/sicpvgpnt_4(26)*sidtt_4;
 y1mhl8[25]+=f_1*(kf1-sifipnt_4(26))*(sitmpnt_4(26)-sitlpnt_4(26));
 agmhl8[84]+=f_1*(kf1-sifipnt_4(26))/sicplpnt_4(26)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10027  Node number: 27 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(27,1)*sispnt_4(27);
 f_2=sikalfpnt_4(27,2)*sispnt_4(27);
 sitmpnt_4(27)=(sikmcpnt_4(27)*sitmpnt_4(27)+sidtt_4*(f_1*sitfipnt_4(27)+
   f_2*sitambpnt_4(27)))/(sikmcpnt_4(27)+sidtt_4*(f_1+f_2));
 y1mhvg8[26]+=f_1*sifipnt_4(27)*(sitmpnt_4(27)-sitvgpnt_4(27));
 agmhvg8[89]+=f_1*sifipnt_4(27)/sicpvgpnt_4(27)*sidtt_4;
 y1mhl8[26]+=f_1*(kf1-sifipnt_4(27))*(sitmpnt_4(27)-sitlpnt_4(27));
 agmhl8[89]+=f_1*(kf1-sifipnt_4(27))/sicplpnt_4(27)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10028  Node number: 28 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(28,1)*sispnt_4(28);
 f_2=sikalfpnt_4(28,2)*sispnt_4(28);
 sitmpnt_4(28)=(sikmcpnt_4(28)*sitmpnt_4(28)+sidtt_4*(f_1*sitfipnt_4(28)+
   f_2*sitambpnt_4(28)))/(sikmcpnt_4(28)+sidtt_4*(f_1+f_2));
 y1mhvg8[27]+=f_1*sifipnt_4(28)*(sitmpnt_4(28)-sitvgpnt_4(28));
 agmhvg8[91]+=f_1*sifipnt_4(28)/sicpvgpnt_4(28)*sidtt_4;
 y1mhl8[27]+=f_1*(kf1-sifipnt_4(28))*(sitmpnt_4(28)-sitlpnt_4(28));
 agmhl8[91]+=f_1*(kf1-sifipnt_4(28))/sicplpnt_4(28)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10029  Node number: 29 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(29,1)*sispnt_4(29);
 f_2=sikalfpnt_4(29,2)*sispnt_4(29);
 sitmpnt_4(29)=(sikmcpnt_4(29)*sitmpnt_4(29)+sidtt_4*(f_1*sitfipnt_4(29)+
   f_2*sitambpnt_4(29)))/(sikmcpnt_4(29)+sidtt_4*(f_1+f_2));
 y1mhvg8[28]+=f_1*sifipnt_4(29)*(sitmpnt_4(29)-sitvgpnt_4(29));
 agmhvg8[94]+=f_1*sifipnt_4(29)/sicpvgpnt_4(29)*sidtt_4;
 y1mhl8[28]+=f_1*(kf1-sifipnt_4(29))*(sitmpnt_4(29)-sitlpnt_4(29));
 agmhl8[94]+=f_1*(kf1-sifipnt_4(29))/sicplpnt_4(29)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10030  Node number: 30 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(30,1)*sispnt_4(30);
 f_2=sikalfpnt_4(30,2)*sispnt_4(30);
 sitmpnt_4(30)=(sikmcpnt_4(30)*sitmpnt_4(30)+sidtt_4*(f_1*sitfipnt_4(30)+
   f_2*sitambpnt_4(30)))/(sikmcpnt_4(30)+sidtt_4*(f_1+f_2));
 y1mhvg8[29]+=f_1*sifipnt_4(30)*(sitmpnt_4(30)-sitvgpnt_4(30));
 agmhvg8[100]+=f_1*sifipnt_4(30)/sicpvgpnt_4(30)*sidtt_4;
 y1mhl8[29]+=f_1*(kf1-sifipnt_4(30))*(sitmpnt_4(30)-sitlpnt_4(30));
 agmhl8[100]+=f_1*(kf1-sifipnt_4(30))/sicplpnt_4(30)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10031  Node number: 31 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(31,1)*sispnt_4(31);
 f_2=sikalfpnt_4(31,2)*sispnt_4(31);
 sitmpnt_4(31)=(sikmcpnt_4(31)*sitmpnt_4(31)+sidtt_4*(f_1*sitfipnt_4(31)+
   f_2*sitambpnt_4(31)))/(sikmcpnt_4(31)+sidtt_4*(f_1+f_2));
 y1mhvg8[30]+=f_1*sifipnt_4(31)*(sitmpnt_4(31)-sitvgpnt_4(31));
 agmhvg8[102]+=f_1*sifipnt_4(31)/sicpvgpnt_4(31)*sidtt_4;
 y1mhl8[30]+=f_1*(kf1-sifipnt_4(31))*(sitmpnt_4(31)-sitlpnt_4(31));
 agmhl8[102]+=f_1*(kf1-sifipnt_4(31))/sicplpnt_4(31)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10032  Node number: 32 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(32,1)*sispnt_4(32);
 f_2=sikalfpnt_4(32,2)*sispnt_4(32);
 sitmpnt_4(32)=(sikmcpnt_4(32)*sitmpnt_4(32)+sidtt_4*(f_1*sitfipnt_4(32)+
   f_2*sitambpnt_4(32)))/(sikmcpnt_4(32)+sidtt_4*(f_1+f_2));
 y1mhvg8[31]+=f_1*sifipnt_4(32)*(sitmpnt_4(32)-sitvgpnt_4(32));
 agmhvg8[104]+=f_1*sifipnt_4(32)/sicpvgpnt_4(32)*sidtt_4;
 y1mhl8[31]+=f_1*(kf1-sifipnt_4(32))*(sitmpnt_4(32)-sitlpnt_4(32));
 agmhl8[104]+=f_1*(kf1-sifipnt_4(32))/sicplpnt_4(32)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10033  Node number: 33 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(33,1)*sispnt_4(33);
 f_2=sikalfpnt_4(33,2)*sispnt_4(33);
 sitmpnt_4(33)=(sikmcpnt_4(33)*sitmpnt_4(33)+sidtt_4*(f_1*sitfipnt_4(33)+
   f_2*sitambpnt_4(33)))/(sikmcpnt_4(33)+sidtt_4*(f_1+f_2));
 y1mhvg8[32]+=f_1*sifipnt_4(33)*(sitmpnt_4(33)-sitvgpnt_4(33));
 agmhvg8[106]+=f_1*sifipnt_4(33)/sicpvgpnt_4(33)*sidtt_4;
 y1mhl8[32]+=f_1*(kf1-sifipnt_4(33))*(sitmpnt_4(33)-sitlpnt_4(33));
 agmhl8[106]+=f_1*(kf1-sifipnt_4(33))/sicplpnt_4(33)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10034  Node number: 34 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(34,1)*sispnt_4(34);
 f_2=sikalfpnt_4(34,2)*sispnt_4(34);
 sitmpnt_4(34)=(sikmcpnt_4(34)*sitmpnt_4(34)+sidtt_4*(f_1*sitfipnt_4(34)+
   f_2*sitambpnt_4(34)))/(sikmcpnt_4(34)+sidtt_4*(f_1+f_2));
 y1mhvg8[33]+=f_1*sifipnt_4(34)*(sitmpnt_4(34)-sitvgpnt_4(34));
 agmhvg8[108]+=f_1*sifipnt_4(34)/sicpvgpnt_4(34)*sidtt_4;
 y1mhl8[33]+=f_1*(kf1-sifipnt_4(34))*(sitmpnt_4(34)-sitlpnt_4(34));
 agmhl8[108]+=f_1*(kf1-sifipnt_4(34))/sicplpnt_4(34)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10035  Node number: 35 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(35,1)*sispnt_4(35);
 f_2=sikalfpnt_4(35,2)*sispnt_4(35);
 sitmpnt_4(35)=(sikmcpnt_4(35)*sitmpnt_4(35)+sidtt_4*(f_1*sitfipnt_4(35)+
   f_2*sitambpnt_4(35)))/(sikmcpnt_4(35)+sidtt_4*(f_1+f_2));
 y1mhvg8[34]+=f_1*sifipnt_4(35)*(sitmpnt_4(35)-sitvgpnt_4(35));
 agmhvg8[113]+=f_1*sifipnt_4(35)/sicpvgpnt_4(35)*sidtt_4;
 y1mhl8[34]+=f_1*(kf1-sifipnt_4(35))*(sitmpnt_4(35)-sitlpnt_4(35));
 agmhl8[113]+=f_1*(kf1-sifipnt_4(35))/sicplpnt_4(35)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10036  Node number: 36 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(36,1)*sispnt_4(36);
 f_2=sikalfpnt_4(36,2)*sispnt_4(36);
 sitmpnt_4(36)=(sikmcpnt_4(36)*sitmpnt_4(36)+sidtt_4*(f_1*sitfipnt_4(36)+
   f_2*sitambpnt_4(36)))/(sikmcpnt_4(36)+sidtt_4*(f_1+f_2));
 y1mhvg8[35]+=f_1*sifipnt_4(36)*(sitmpnt_4(36)-sitvgpnt_4(36));
 agmhvg8[116]+=f_1*sifipnt_4(36)/sicpvgpnt_4(36)*sidtt_4;
 y1mhl8[35]+=f_1*(kf1-sifipnt_4(36))*(sitmpnt_4(36)-sitlpnt_4(36));
 agmhl8[116]+=f_1*(kf1-sifipnt_4(36))/sicplpnt_4(36)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10037  Node number: 37 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(37,1)*sispnt_4(37);
 f_2=sikalfpnt_4(37,2)*sispnt_4(37);
 sitmpnt_4(37)=(sikmcpnt_4(37)*sitmpnt_4(37)+sidtt_4*(f_1*sitfipnt_4(37)+
   f_2*sitambpnt_4(37)))/(sikmcpnt_4(37)+sidtt_4*(f_1+f_2));
 y1mhvg8[36]+=f_1*sifipnt_4(37)*(sitmpnt_4(37)-sitvgpnt_4(37));
 agmhvg8[119]+=f_1*sifipnt_4(37)/sicpvgpnt_4(37)*sidtt_4;
 y1mhl8[36]+=f_1*(kf1-sifipnt_4(37))*(sitmpnt_4(37)-sitlpnt_4(37));
 agmhl8[119]+=f_1*(kf1-sifipnt_4(37))/sicplpnt_4(37)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10038  Node number: 38 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(38,1)*sispnt_4(38);
 f_2=sikalfpnt_4(38,2)*sispnt_4(38);
 sitmpnt_4(38)=(sikmcpnt_4(38)*sitmpnt_4(38)+sidtt_4*(f_1*sitfipnt_4(38)+
   f_2*sitambpnt_4(38)))/(sikmcpnt_4(38)+sidtt_4*(f_1+f_2));
 y1mhvg8[37]+=f_1*sifipnt_4(38)*(sitmpnt_4(38)-sitvgpnt_4(38));
 agmhvg8[121]+=f_1*sifipnt_4(38)/sicpvgpnt_4(38)*sidtt_4;
 y1mhl8[37]+=f_1*(kf1-sifipnt_4(38))*(sitmpnt_4(38)-sitlpnt_4(38));
 agmhl8[121]+=f_1*(kf1-sifipnt_4(38))/sicplpnt_4(38)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10039  Node number: 39 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(39,1)*sispnt_4(39);
 f_2=sikalfpnt_4(39,2)*sispnt_4(39);
 sitmpnt_4(39)=(sikmcpnt_4(39)*sitmpnt_4(39)+sidtt_4*(f_1*sitfipnt_4(39)+
   f_2*sitambpnt_4(39)))/(sikmcpnt_4(39)+sidtt_4*(f_1+f_2));
 y1mhvg8[38]+=f_1*sifipnt_4(39)*(sitmpnt_4(39)-sitvgpnt_4(39));
 agmhvg8[122]+=f_1*sifipnt_4(39)/sicpvgpnt_4(39)*sidtt_4;
 y1mhl8[38]+=f_1*(kf1-sifipnt_4(39))*(sitmpnt_4(39)-sitlpnt_4(39));
 agmhl8[122]+=f_1*(kf1-sifipnt_4(39))/sicplpnt_4(39)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10040  Node number: 40 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(40,1)*sispnt_4(40);
 f_2=sikalfpnt_4(40,2)*sispnt_4(40);
 sitmpnt_4(40)=(sikmcpnt_4(40)*sitmpnt_4(40)+sidtt_4*(f_1*sitfipnt_4(40)+
   f_2*sitambpnt_4(40)))/(sikmcpnt_4(40)+sidtt_4*(f_1+f_2));
 y1mhvg8[39]+=f_1*sifipnt_4(40)*(sitmpnt_4(40)-sitvgpnt_4(40));
 agmhvg8[124]+=f_1*sifipnt_4(40)/sicpvgpnt_4(40)*sidtt_4;
 y1mhl8[39]+=f_1*(kf1-sifipnt_4(40))*(sitmpnt_4(40)-sitlpnt_4(40));
 agmhl8[124]+=f_1*(kf1-sifipnt_4(40))/sicplpnt_4(40)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10041  Node number: 41 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(41,1)*sispnt_4(41);
 f_2=sikalfpnt_4(41,2)*sispnt_4(41);
 sitmpnt_4(41)=(sikmcpnt_4(41)*sitmpnt_4(41)+sidtt_4*(f_1*sitfipnt_4(41)+
   f_2*sitambpnt_4(41)))/(sikmcpnt_4(41)+sidtt_4*(f_1+f_2));
 y1mhvg8[40]+=f_1*sifipnt_4(41)*(sitmpnt_4(41)-sitvgpnt_4(41));
 agmhvg8[128]+=f_1*sifipnt_4(41)/sicpvgpnt_4(41)*sidtt_4;
 y1mhl8[40]+=f_1*(kf1-sifipnt_4(41))*(sitmpnt_4(41)-sitlpnt_4(41));
 agmhl8[128]+=f_1*(kf1-sifipnt_4(41))/sicplpnt_4(41)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10042  Node number: 42 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(42,1)*sispnt_4(42);
 f_2=sikalfpnt_4(42,2)*sispnt_4(42);
 sitmpnt_4(42)=(sikmcpnt_4(42)*sitmpnt_4(42)+sidtt_4*(f_1*sitfipnt_4(42)+
   f_2*sitambpnt_4(42)))/(sikmcpnt_4(42)+sidtt_4*(f_1+f_2));
 y1mhvg8[41]+=f_1*sifipnt_4(42)*(sitmpnt_4(42)-sitvgpnt_4(42));
 agmhvg8[132]+=f_1*sifipnt_4(42)/sicpvgpnt_4(42)*sidtt_4;
 y1mhl8[41]+=f_1*(kf1-sifipnt_4(42))*(sitmpnt_4(42)-sitlpnt_4(42));
 agmhl8[132]+=f_1*(kf1-sifipnt_4(42))/sicplpnt_4(42)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10043  Node number: 43 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(43,1)*sispnt_4(43);
 f_2=sikalfpnt_4(43,2)*sispnt_4(43);
 sitmpnt_4(43)=(sikmcpnt_4(43)*sitmpnt_4(43)+sidtt_4*(f_1*sitfipnt_4(43)+
   f_2*sitambpnt_4(43)))/(sikmcpnt_4(43)+sidtt_4*(f_1+f_2));
 y1mhvg8[42]+=f_1*sifipnt_4(43)*(sitmpnt_4(43)-sitvgpnt_4(43));
 agmhvg8[136]+=f_1*sifipnt_4(43)/sicpvgpnt_4(43)*sidtt_4;
 y1mhl8[42]+=f_1*(kf1-sifipnt_4(43))*(sitmpnt_4(43)-sitlpnt_4(43));
 agmhl8[136]+=f_1*(kf1-sifipnt_4(43))/sicplpnt_4(43)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10044  Node number: 44 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(44,1)*sispnt_4(44);
 f_2=sikalfpnt_4(44,2)*sispnt_4(44);
 sitmpnt_4(44)=(sikmcpnt_4(44)*sitmpnt_4(44)+sidtt_4*(f_1*sitfipnt_4(44)+
   f_2*sitambpnt_4(44)))/(sikmcpnt_4(44)+sidtt_4*(f_1+f_2));
 y1mhvg8[43]+=f_1*sifipnt_4(44)*(sitmpnt_4(44)-sitvgpnt_4(44));
 agmhvg8[139]+=f_1*sifipnt_4(44)/sicpvgpnt_4(44)*sidtt_4;
 y1mhl8[43]+=f_1*(kf1-sifipnt_4(44))*(sitmpnt_4(44)-sitlpnt_4(44));
 agmhl8[139]+=f_1*(kf1-sifipnt_4(44))/sicplpnt_4(44)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10045  Node number: 45 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(45,1)*sispnt_4(45);
 f_2=sikalfpnt_4(45,2)*sispnt_4(45);
 sitmpnt_4(45)=(sikmcpnt_4(45)*sitmpnt_4(45)+sidtt_4*(f_1*sitfipnt_4(45)+
   f_2*sitambpnt_4(45)))/(sikmcpnt_4(45)+sidtt_4*(f_1+f_2));
 y1mhvg8[44]+=f_1*sifipnt_4(45)*(sitmpnt_4(45)-sitvgpnt_4(45));
 agmhvg8[141]+=f_1*sifipnt_4(45)/sicpvgpnt_4(45)*sidtt_4;
 y1mhl8[44]+=f_1*(kf1-sifipnt_4(45))*(sitmpnt_4(45)-sitlpnt_4(45));
 agmhl8[141]+=f_1*(kf1-sifipnt_4(45))/sicplpnt_4(45)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10046  Node number: 46 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(46,1)*sispnt_4(46);
 f_2=sikalfpnt_4(46,2)*sispnt_4(46);
 sitmpnt_4(46)=(sikmcpnt_4(46)*sitmpnt_4(46)+sidtt_4*(f_1*sitfipnt_4(46)+
   f_2*sitambpnt_4(46)))/(sikmcpnt_4(46)+sidtt_4*(f_1+f_2));
 y1mhvg8[45]+=f_1*sifipnt_4(46)*(sitmpnt_4(46)-sitvgpnt_4(46));
 agmhvg8[146]+=f_1*sifipnt_4(46)/sicpvgpnt_4(46)*sidtt_4;
 y1mhl8[45]+=f_1*(kf1-sifipnt_4(46))*(sitmpnt_4(46)-sitlpnt_4(46));
 agmhl8[146]+=f_1*(kf1-sifipnt_4(46))/sicplpnt_4(46)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10047  Node number: 47 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(47,1)*sispnt_4(47);
 f_2=sikalfpnt_4(47,2)*sispnt_4(47);
 sitmpnt_4(47)=(sikmcpnt_4(47)*sitmpnt_4(47)+sidtt_4*(f_1*sitfipnt_4(47)+
   f_2*sitambpnt_4(47)))/(sikmcpnt_4(47)+sidtt_4*(f_1+f_2));
 y1mhvg8[46]+=f_1*sifipnt_4(47)*(sitmpnt_4(47)-sitvgpnt_4(47));
 agmhvg8[150]+=f_1*sifipnt_4(47)/sicpvgpnt_4(47)*sidtt_4;
 y1mhl8[46]+=f_1*(kf1-sifipnt_4(47))*(sitmpnt_4(47)-sitlpnt_4(47));
 agmhl8[150]+=f_1*(kf1-sifipnt_4(47))/sicplpnt_4(47)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10048  Node number: 48 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(48,1)*sispnt_4(48);
 f_2=sikalfpnt_4(48,2)*sispnt_4(48);
 sitmpnt_4(48)=(sikmcpnt_4(48)*sitmpnt_4(48)+sidtt_4*(f_1*sitfipnt_4(48)+
   f_2*sitambpnt_4(48)))/(sikmcpnt_4(48)+sidtt_4*(f_1+f_2));
 y1mhvg8[47]+=f_1*sifipnt_4(48)*(sitmpnt_4(48)-sitvgpnt_4(48));
 agmhvg8[154]+=f_1*sifipnt_4(48)/sicpvgpnt_4(48)*sidtt_4;
 y1mhl8[47]+=f_1*(kf1-sifipnt_4(48))*(sitmpnt_4(48)-sitlpnt_4(48));
 agmhl8[154]+=f_1*(kf1-sifipnt_4(48))/sicplpnt_4(48)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10049  Node number: 49 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(49,1)*sispnt_4(49);
 f_2=sikalfpnt_4(49,2)*sispnt_4(49);
 sitmpnt_4(49)=(sikmcpnt_4(49)*sitmpnt_4(49)+sidtt_4*(f_1*sitfipnt_4(49)+
   f_2*sitambpnt_4(49)))/(sikmcpnt_4(49)+sidtt_4*(f_1+f_2));
 y1mhvg8[48]+=f_1*sifipnt_4(49)*(sitmpnt_4(49)-sitvgpnt_4(49));
 agmhvg8[157]+=f_1*sifipnt_4(49)/sicpvgpnt_4(49)*sidtt_4;
 y1mhl8[48]+=f_1*(kf1-sifipnt_4(49))*(sitmpnt_4(49)-sitlpnt_4(49));
 agmhl8[157]+=f_1*(kf1-sifipnt_4(49))/sicplpnt_4(49)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10050  Node number: 50 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(50,1)*sispnt_4(50);
 f_2=sikalfpnt_4(50,2)*sispnt_4(50);
 sitmpnt_4(50)=(sikmcpnt_4(50)*sitmpnt_4(50)+sidtt_4*(f_1*sitfipnt_4(50)+
   f_2*sitambpnt_4(50)))/(sikmcpnt_4(50)+sidtt_4*(f_1+f_2));
 y1mhvg8[49]+=f_1*sifipnt_4(50)*(sitmpnt_4(50)-sitvgpnt_4(50));
 agmhvg8[160]+=f_1*sifipnt_4(50)/sicpvgpnt_4(50)*sidtt_4;
 y1mhl8[49]+=f_1*(kf1-sifipnt_4(50))*(sitmpnt_4(50)-sitlpnt_4(50));
 agmhl8[160]+=f_1*(kf1-sifipnt_4(50))/sicplpnt_4(50)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10051  Node number: 51 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(51,1)*sispnt_4(51);
 f_2=sikalfpnt_4(51,2)*sispnt_4(51);
 sitmpnt_4(51)=(sikmcpnt_4(51)*sitmpnt_4(51)+sidtt_4*(f_1*sitfipnt_4(51)+
   f_2*sitambpnt_4(51)))/(sikmcpnt_4(51)+sidtt_4*(f_1+f_2));
 y1mhvg8[50]+=f_1*sifipnt_4(51)*(sitmpnt_4(51)-sitvgpnt_4(51));
 agmhvg8[163]+=f_1*sifipnt_4(51)/sicpvgpnt_4(51)*sidtt_4;
 y1mhl8[50]+=f_1*(kf1-sifipnt_4(51))*(sitmpnt_4(51)-sitlpnt_4(51));
 agmhl8[163]+=f_1*(kf1-sifipnt_4(51))/sicplpnt_4(51)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10052  Node number: 52 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(52,1)*sispnt_4(52);
 f_2=sikalfpnt_4(52,2)*sispnt_4(52);
 sitmpnt_4(52)=(sikmcpnt_4(52)*sitmpnt_4(52)+sidtt_4*(f_1*sitfipnt_4(52)+
   f_2*sitambpnt_4(52)))/(sikmcpnt_4(52)+sidtt_4*(f_1+f_2));
 y1mhvg8[51]+=f_1*sifipnt_4(52)*(sitmpnt_4(52)-sitvgpnt_4(52));
 agmhvg8[166]+=f_1*sifipnt_4(52)/sicpvgpnt_4(52)*sidtt_4;
 y1mhl8[51]+=f_1*(kf1-sifipnt_4(52))*(sitmpnt_4(52)-sitlpnt_4(52));
 agmhl8[166]+=f_1*(kf1-sifipnt_4(52))/sicplpnt_4(52)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10053  Node number: 53 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(53,1)*sispnt_4(53);
 f_2=sikalfpnt_4(53,2)*sispnt_4(53);
 sitmpnt_4(53)=(sikmcpnt_4(53)*sitmpnt_4(53)+sidtt_4*(f_1*sitfipnt_4(53)+
   f_2*sitambpnt_4(53)))/(sikmcpnt_4(53)+sidtt_4*(f_1+f_2));
 y1mhvg8[52]+=f_1*sifipnt_4(53)*(sitmpnt_4(53)-sitvgpnt_4(53));
 agmhvg8[169]+=f_1*sifipnt_4(53)/sicpvgpnt_4(53)*sidtt_4;
 y1mhl8[52]+=f_1*(kf1-sifipnt_4(53))*(sitmpnt_4(53)-sitlpnt_4(53));
 agmhl8[169]+=f_1*(kf1-sifipnt_4(53))/sicplpnt_4(53)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10054  Node number: 54 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(54,1)*sispnt_4(54);
 f_2=sikalfpnt_4(54,2)*sispnt_4(54);
 sitmpnt_4(54)=(sikmcpnt_4(54)*sitmpnt_4(54)+sidtt_4*(f_1*sitfipnt_4(54)+
   f_2*sitambpnt_4(54)))/(sikmcpnt_4(54)+sidtt_4*(f_1+f_2));
 y1mhvg8[53]+=f_1*sifipnt_4(54)*(sitmpnt_4(54)-sitvgpnt_4(54));
 agmhvg8[171]+=f_1*sifipnt_4(54)/sicpvgpnt_4(54)*sidtt_4;
 y1mhl8[53]+=f_1*(kf1-sifipnt_4(54))*(sitmpnt_4(54)-sitlpnt_4(54));
 agmhl8[171]+=f_1*(kf1-sifipnt_4(54))/sicplpnt_4(54)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10055  Node number: 55 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(55,1)*sispnt_4(55);
 f_2=sikalfpnt_4(55,2)*sispnt_4(55);
 sitmpnt_4(55)=(sikmcpnt_4(55)*sitmpnt_4(55)+sidtt_4*(f_1*sitfipnt_4(55)+
   f_2*sitambpnt_4(55)))/(sikmcpnt_4(55)+sidtt_4*(f_1+f_2));
 y1mhvg8[54]+=f_1*sifipnt_4(55)*(sitmpnt_4(55)-sitvgpnt_4(55));
 agmhvg8[172]+=f_1*sifipnt_4(55)/sicpvgpnt_4(55)*sidtt_4;
 y1mhl8[54]+=f_1*(kf1-sifipnt_4(55))*(sitmpnt_4(55)-sitlpnt_4(55));
 agmhl8[172]+=f_1*(kf1-sifipnt_4(55))/sicplpnt_4(55)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10056  Node number: 56 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(56,1)*sispnt_4(56);
 f_2=sikalfpnt_4(56,2)*sispnt_4(56);
 sitmpnt_4(56)=(sikmcpnt_4(56)*sitmpnt_4(56)+sidtt_4*(f_1*sitfipnt_4(56)+
   f_2*sitambpnt_4(56)))/(sikmcpnt_4(56)+sidtt_4*(f_1+f_2));
 y1mhvg8[55]+=f_1*sifipnt_4(56)*(sitmpnt_4(56)-sitvgpnt_4(56));
 agmhvg8[175]+=f_1*sifipnt_4(56)/sicpvgpnt_4(56)*sidtt_4;
 y1mhl8[55]+=f_1*(kf1-sifipnt_4(56))*(sitmpnt_4(56)-sitlpnt_4(56));
 agmhl8[175]+=f_1*(kf1-sifipnt_4(56))/sicplpnt_4(56)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10057  Node number: 57 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(57,1)*sispnt_4(57);
 f_2=sikalfpnt_4(57,2)*sispnt_4(57);
 sitmpnt_4(57)=(sikmcpnt_4(57)*sitmpnt_4(57)+sidtt_4*(f_1*sitfipnt_4(57)+
   f_2*sitambpnt_4(57)))/(sikmcpnt_4(57)+sidtt_4*(f_1+f_2));
 y1mhvg8[56]+=f_1*sifipnt_4(57)*(sitmpnt_4(57)-sitvgpnt_4(57));
 agmhvg8[180]+=f_1*sifipnt_4(57)/sicpvgpnt_4(57)*sidtt_4;
 y1mhl8[56]+=f_1*(kf1-sifipnt_4(57))*(sitmpnt_4(57)-sitlpnt_4(57));
 agmhl8[180]+=f_1*(kf1-sifipnt_4(57))/sicplpnt_4(57)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10058  Node number: 58 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(58,1)*sispnt_4(58);
 f_2=sikalfpnt_4(58,2)*sispnt_4(58);
 sitmpnt_4(58)=(sikmcpnt_4(58)*sitmpnt_4(58)+sidtt_4*(f_1*sitfipnt_4(58)+
   f_2*sitambpnt_4(58)))/(sikmcpnt_4(58)+sidtt_4*(f_1+f_2));
 y1mhvg8[57]+=f_1*sifipnt_4(58)*(sitmpnt_4(58)-sitvgpnt_4(58));
 agmhvg8[185]+=f_1*sifipnt_4(58)/sicpvgpnt_4(58)*sidtt_4;
 y1mhl8[57]+=f_1*(kf1-sifipnt_4(58))*(sitmpnt_4(58)-sitlpnt_4(58));
 agmhl8[185]+=f_1*(kf1-sifipnt_4(58))/sicplpnt_4(58)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10059  Node number: 59 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(59,1)*sispnt_4(59);
 f_2=sikalfpnt_4(59,2)*sispnt_4(59);
 sitmpnt_4(59)=(sikmcpnt_4(59)*sitmpnt_4(59)+sidtt_4*(f_1*sitfipnt_4(59)+
   f_2*sitambpnt_4(59)))/(sikmcpnt_4(59)+sidtt_4*(f_1+f_2));
 y1mhvg8[58]+=f_1*sifipnt_4(59)*(sitmpnt_4(59)-sitvgpnt_4(59));
 agmhvg8[190]+=f_1*sifipnt_4(59)/sicpvgpnt_4(59)*sidtt_4;
 y1mhl8[58]+=f_1*(kf1-sifipnt_4(59))*(sitmpnt_4(59)-sitlpnt_4(59));
 agmhl8[190]+=f_1*(kf1-sifipnt_4(59))/sicplpnt_4(59)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10060  Node number: 60 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(60,1)*sispnt_4(60);
 f_2=sikalfpnt_4(60,2)*sispnt_4(60);
 sitmpnt_4(60)=(sikmcpnt_4(60)*sitmpnt_4(60)+sidtt_4*(f_1*sitfipnt_4(60)+
   f_2*sitambpnt_4(60)))/(sikmcpnt_4(60)+sidtt_4*(f_1+f_2));
 y1mhvg8[59]+=f_1*sifipnt_4(60)*(sitmpnt_4(60)-sitvgpnt_4(60));
 agmhvg8[196]+=f_1*sifipnt_4(60)/sicpvgpnt_4(60)*sidtt_4;
 y1mhl8[59]+=f_1*(kf1-sifipnt_4(60))*(sitmpnt_4(60)-sitlpnt_4(60));
 agmhl8[196]+=f_1*(kf1-sifipnt_4(60))/sicplpnt_4(60)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10061  Node number: 61 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(61,1)*sispnt_4(61);
 f_2=sikalfpnt_4(61,2)*sispnt_4(61);
 sitmpnt_4(61)=(sikmcpnt_4(61)*sitmpnt_4(61)+sidtt_4*(f_1*sitfipnt_4(61)+
   f_2*sitambpnt_4(61)))/(sikmcpnt_4(61)+sidtt_4*(f_1+f_2));
 y1mhvg8[60]+=f_1*sifipnt_4(61)*(sitmpnt_4(61)-sitvgpnt_4(61));
 agmhvg8[199]+=f_1*sifipnt_4(61)/sicpvgpnt_4(61)*sidtt_4;
 y1mhl8[60]+=f_1*(kf1-sifipnt_4(61))*(sitmpnt_4(61)-sitlpnt_4(61));
 agmhl8[199]+=f_1*(kf1-sifipnt_4(61))/sicplpnt_4(61)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10062  Node number: 62 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(62,1)*sispnt_4(62);
 f_2=sikalfpnt_4(62,2)*sispnt_4(62);
 sitmpnt_4(62)=(sikmcpnt_4(62)*sitmpnt_4(62)+sidtt_4*(f_1*sitfipnt_4(62)+
   f_2*sitambpnt_4(62)))/(sikmcpnt_4(62)+sidtt_4*(f_1+f_2));
 y1mhvg8[61]+=f_1*sifipnt_4(62)*(sitmpnt_4(62)-sitvgpnt_4(62));
 agmhvg8[204]+=f_1*sifipnt_4(62)/sicpvgpnt_4(62)*sidtt_4;
 y1mhl8[61]+=f_1*(kf1-sifipnt_4(62))*(sitmpnt_4(62)-sitlpnt_4(62));
 agmhl8[204]+=f_1*(kf1-sifipnt_4(62))/sicplpnt_4(62)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10063  Node number: 63 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(63,1)*sispnt_4(63);
 f_2=sikalfpnt_4(63,2)*sispnt_4(63);
 sitmpnt_4(63)=(sikmcpnt_4(63)*sitmpnt_4(63)+sidtt_4*(f_1*sitfipnt_4(63)+
   f_2*sitambpnt_4(63)))/(sikmcpnt_4(63)+sidtt_4*(f_1+f_2));
 y1mhvg8[62]+=f_1*sifipnt_4(63)*(sitmpnt_4(63)-sitvgpnt_4(63));
 agmhvg8[208]+=f_1*sifipnt_4(63)/sicpvgpnt_4(63)*sidtt_4;
 y1mhl8[62]+=f_1*(kf1-sifipnt_4(63))*(sitmpnt_4(63)-sitlpnt_4(63));
 agmhl8[208]+=f_1*(kf1-sifipnt_4(63))/sicplpnt_4(63)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10064  Node number: 64 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(64,1)*sispnt_4(64);
 f_2=sikalfpnt_4(64,2)*sispnt_4(64);
 sitmpnt_4(64)=(sikmcpnt_4(64)*sitmpnt_4(64)+sidtt_4*(f_1*sitfipnt_4(64)+
   f_2*sitambpnt_4(64)))/(sikmcpnt_4(64)+sidtt_4*(f_1+f_2));
 y1mhvg8[63]+=f_1*sifipnt_4(64)*(sitmpnt_4(64)-sitvgpnt_4(64));
 agmhvg8[213]+=f_1*sifipnt_4(64)/sicpvgpnt_4(64)*sidtt_4;
 y1mhl8[63]+=f_1*(kf1-sifipnt_4(64))*(sitmpnt_4(64)-sitlpnt_4(64));
 agmhl8[213]+=f_1*(kf1-sifipnt_4(64))/sicplpnt_4(64)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10065  Node number: 65 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(65,1)*sispnt_4(65);
 f_2=sikalfpnt_4(65,2)*sispnt_4(65);
 sitmpnt_4(65)=(sikmcpnt_4(65)*sitmpnt_4(65)+sidtt_4*(f_1*sitfipnt_4(65)+
   f_2*sitambpnt_4(65)))/(sikmcpnt_4(65)+sidtt_4*(f_1+f_2));
 y1mhvg8[64]+=f_1*sifipnt_4(65)*(sitmpnt_4(65)-sitvgpnt_4(65));
 agmhvg8[215]+=f_1*sifipnt_4(65)/sicpvgpnt_4(65)*sidtt_4;
 y1mhl8[64]+=f_1*(kf1-sifipnt_4(65))*(sitmpnt_4(65)-sitlpnt_4(65));
 agmhl8[215]+=f_1*(kf1-sifipnt_4(65))/sicplpnt_4(65)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10066  Node number: 66 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(66,1)*sispnt_4(66);
 f_2=sikalfpnt_4(66,2)*sispnt_4(66);
 sitmpnt_4(66)=(sikmcpnt_4(66)*sitmpnt_4(66)+sidtt_4*(f_1*sitfipnt_4(66)+
   f_2*sitambpnt_4(66)))/(sikmcpnt_4(66)+sidtt_4*(f_1+f_2));
 y1mhvg8[65]+=f_1*sifipnt_4(66)*(sitmpnt_4(66)-sitvgpnt_4(66));
 agmhvg8[220]+=f_1*sifipnt_4(66)/sicpvgpnt_4(66)*sidtt_4;
 y1mhl8[65]+=f_1*(kf1-sifipnt_4(66))*(sitmpnt_4(66)-sitlpnt_4(66));
 agmhl8[221]+=f_1*(kf1-sifipnt_4(66))/sicplpnt_4(66)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10067  Node number: 67 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(67,1)*sispnt_4(67);
 f_2=sikalfpnt_4(67,2)*sispnt_4(67);
 sitmpnt_4(67)=(sikmcpnt_4(67)*sitmpnt_4(67)+sidtt_4*(f_1*sitfipnt_4(67)+
   f_2*sitambpnt_4(67)))/(sikmcpnt_4(67)+sidtt_4*(f_1+f_2));
 y1mhvg8[66]+=f_1*sifipnt_4(67)*(sitmpnt_4(67)-sitvgpnt_4(67));
 agmhvg8[225]+=f_1*sifipnt_4(67)/sicpvgpnt_4(67)*sidtt_4;
 y1mhl8[66]+=f_1*(kf1-sifipnt_4(67))*(sitmpnt_4(67)-sitlpnt_4(67));
 agmhl8[227]+=f_1*(kf1-sifipnt_4(67))/sicplpnt_4(67)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10068  Node number: 68 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(68,1)*sispnt_4(68);
 f_2=sikalfpnt_4(68,2)*sispnt_4(68);
 sitmpnt_4(68)=(sikmcpnt_4(68)*sitmpnt_4(68)+sidtt_4*(f_1*sitfipnt_4(68)+
   f_2*sitambpnt_4(68)))/(sikmcpnt_4(68)+sidtt_4*(f_1+f_2));
 y1mhvg8[67]+=f_1*sifipnt_4(68)*(sitmpnt_4(68)-sitvgpnt_4(68));
 agmhvg8[231]+=f_1*sifipnt_4(68)/sicpvgpnt_4(68)*sidtt_4;
 y1mhl8[67]+=f_1*(kf1-sifipnt_4(68))*(sitmpnt_4(68)-sitlpnt_4(68));
 agmhl8[235]+=f_1*(kf1-sifipnt_4(68))/sicplpnt_4(68)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10069  Node number: 69 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(69,1)*sispnt_4(69);
 f_2=sikalfpnt_4(69,2)*sispnt_4(69);
 sitmpnt_4(69)=(sikmcpnt_4(69)*sitmpnt_4(69)+sidtt_4*(f_1*sitfipnt_4(69)+
   f_2*sitambpnt_4(69)))/(sikmcpnt_4(69)+sidtt_4*(f_1+f_2));
 y1mhvg8[68]+=f_1*sifipnt_4(69)*(sitmpnt_4(69)-sitvgpnt_4(69));
 agmhvg8[236]+=f_1*sifipnt_4(69)/sicpvgpnt_4(69)*sidtt_4;
 y1mhl8[68]+=f_1*(kf1-sifipnt_4(69))*(sitmpnt_4(69)-sitlpnt_4(69));
 agmhl8[241]+=f_1*(kf1-sifipnt_4(69))/sicplpnt_4(69)*sidtt_4;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10070  Node number: 70 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_4(70,1)*sispnt_4(70);
 f_2=sikalfpnt_4(70,2)*sispnt_4(70);
 sitmpnt_4(70)=(sikmcpnt_4(70)*sitmpnt_4(70)+sidtt_4*(f_1*sitfipnt_4(70)+
   f_2*sitambpnt_4(70)))/(sikmcpnt_4(70)+sidtt_4*(f_1+f_2));
 y1mhvg8[69]+=f_1*sifipnt_4(70)*(sitmpnt_4(70)-sitvgpnt_4(70));
 agmhvg8[239]+=f_1*sifipnt_4(70)/sicpvgpnt_4(70)*sidtt_4;
 y1mhl8[69]+=f_1*(kf1-sifipnt_4(70))*(sitmpnt_4(70)-sitlpnt_4(70));
 agmhl8[245]+=f_1*(kf1-sifipnt_4(70))/sicplpnt_4(70)*sidtt_4;
}

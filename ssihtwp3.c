/*program ssihtwp3 */
/*module ysalfretoc */
/*module ysalfttc */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihtwp3.h"
/*global sippnt_3 */
/*global sifinpnt_3 */
/*global siy18pnt_3 */
/*global siznode_3 */
/*global sisnode_3 */
/*global sicsgaspnt_3 */
/*global sitambpnt_3 */
/*global sidlpnt_t_3 */
/*global sidvgpnt_t_3 */
/*global sidlpnt_3 */
/*global sispnt_3 */
/*global sidvgpnt_3 */
/*global sikalfpnt_3 */
/*global sidpnt_3 */
/*global sitpnts_3 */
/*global sitpntsp_3 */
/*global siqshpnt_3 */
/*global sixpnt_3 */
/*global sitlpnt_3 */
/*global sitfipnt_3 */
/*global sitvgpnt_3 */
/*global sitmpnt_3 */
/*global sifipnt_3 */
/*global sidipnt_3 */
/*global sikmcpnt_3 */
/*global sicplpnt_3 */
/*global sicpvgpnt_3 */
/*global sialfcpnt_3 */
/*global sidtt_3 */
 void ssihtwp3(double *y1mhvg8,double *y1mhl8,double *agmhvg8,double *agmhl8)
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
 f_1=sikalfpnt_3(1,1)*sispnt_3(1);
 f_2=sikalfpnt_3(1,2)*sispnt_3(1);
 sitmpnt_3(1)=(sikmcpnt_3(1)*sitmpnt_3(1)+sidtt_3*(f_1*sitfipnt_3(1)+
   f_2*sitambpnt_3(1)))/(sikmcpnt_3(1)+sidtt_3*(f_1+f_2));
 y1mhvg8[0]+=f_1*sifipnt_3(1)*(sitmpnt_3(1)-sitvgpnt_3(1));
 agmhvg8[0]+=f_1*sifipnt_3(1)/sicpvgpnt_3(1)*sidtt_3;
 y1mhl8[0]+=f_1*(kf1-sifipnt_3(1))*(sitmpnt_3(1)-sitlpnt_3(1));
 agmhl8[0]+=f_1*(kf1-sifipnt_3(1))/sicplpnt_3(1)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002  Node number: 2 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(2,1)*sispnt_3(2);
 f_2=sikalfpnt_3(2,2)*sispnt_3(2);
 sitmpnt_3(2)=(sikmcpnt_3(2)*sitmpnt_3(2)+sidtt_3*(f_1*sitfipnt_3(2)+
   f_2*sitambpnt_3(2)))/(sikmcpnt_3(2)+sidtt_3*(f_1+f_2));
 y1mhvg8[1]+=f_1*sifipnt_3(2)*(sitmpnt_3(2)-sitvgpnt_3(2));
 agmhvg8[4]+=f_1*sifipnt_3(2)/sicpvgpnt_3(2)*sidtt_3;
 y1mhl8[1]+=f_1*(kf1-sifipnt_3(2))*(sitmpnt_3(2)-sitlpnt_3(2));
 agmhl8[5]+=f_1*(kf1-sifipnt_3(2))/sicplpnt_3(2)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003  Node number: 3 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(3,1)*sispnt_3(3);
 f_2=sikalfpnt_3(3,2)*sispnt_3(3);
 sitmpnt_3(3)=(sikmcpnt_3(3)*sitmpnt_3(3)+sidtt_3*(f_1*sitfipnt_3(3)+
   f_2*sitambpnt_3(3)))/(sikmcpnt_3(3)+sidtt_3*(f_1+f_2));
 y1mhvg8[2]+=f_1*sifipnt_3(3)*(sitmpnt_3(3)-sitvgpnt_3(3));
 agmhvg8[8]+=f_1*sifipnt_3(3)/sicpvgpnt_3(3)*sidtt_3;
 y1mhl8[2]+=f_1*(kf1-sifipnt_3(3))*(sitmpnt_3(3)-sitlpnt_3(3));
 agmhl8[9]+=f_1*(kf1-sifipnt_3(3))/sicplpnt_3(3)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004  Node number: 4 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(4,1)*sispnt_3(4);
 f_2=sikalfpnt_3(4,2)*sispnt_3(4);
 sitmpnt_3(4)=(sikmcpnt_3(4)*sitmpnt_3(4)+sidtt_3*(f_1*sitfipnt_3(4)+
   f_2*sitambpnt_3(4)))/(sikmcpnt_3(4)+sidtt_3*(f_1+f_2));
 y1mhvg8[3]+=f_1*sifipnt_3(4)*(sitmpnt_3(4)-sitvgpnt_3(4));
 agmhvg8[11]+=f_1*sifipnt_3(4)/sicpvgpnt_3(4)*sidtt_3;
 y1mhl8[3]+=f_1*(kf1-sifipnt_3(4))*(sitmpnt_3(4)-sitlpnt_3(4));
 agmhl8[12]+=f_1*(kf1-sifipnt_3(4))/sicplpnt_3(4)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005  Node number: 5 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(5,1)*sispnt_3(5);
 f_2=sikalfpnt_3(5,2)*sispnt_3(5);
 sitmpnt_3(5)=(sikmcpnt_3(5)*sitmpnt_3(5)+sidtt_3*(f_1*sitfipnt_3(5)+
   f_2*sitambpnt_3(5)))/(sikmcpnt_3(5)+sidtt_3*(f_1+f_2));
 y1mhvg8[4]+=f_1*sifipnt_3(5)*(sitmpnt_3(5)-sitvgpnt_3(5));
 agmhvg8[13]+=f_1*sifipnt_3(5)/sicpvgpnt_3(5)*sidtt_3;
 y1mhl8[4]+=f_1*(kf1-sifipnt_3(5))*(sitmpnt_3(5)-sitlpnt_3(5));
 agmhl8[14]+=f_1*(kf1-sifipnt_3(5))/sicplpnt_3(5)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006  Node number: 6 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(6,1)*sispnt_3(6);
 f_2=sikalfpnt_3(6,2)*sispnt_3(6);
 sitmpnt_3(6)=(sikmcpnt_3(6)*sitmpnt_3(6)+sidtt_3*(f_1*sitfipnt_3(6)+
   f_2*sitambpnt_3(6)))/(sikmcpnt_3(6)+sidtt_3*(f_1+f_2));
 y1mhvg8[5]+=f_1*sifipnt_3(6)*(sitmpnt_3(6)-sitvgpnt_3(6));
 agmhvg8[19]+=f_1*sifipnt_3(6)/sicpvgpnt_3(6)*sidtt_3;
 y1mhl8[5]+=f_1*(kf1-sifipnt_3(6))*(sitmpnt_3(6)-sitlpnt_3(6));
 agmhl8[20]+=f_1*(kf1-sifipnt_3(6))/sicplpnt_3(6)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007  Node number: 7 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(7,1)*sispnt_3(7);
 f_2=sikalfpnt_3(7,2)*sispnt_3(7);
 sitmpnt_3(7)=(sikmcpnt_3(7)*sitmpnt_3(7)+sidtt_3*(f_1*sitfipnt_3(7)+
   f_2*sitambpnt_3(7)))/(sikmcpnt_3(7)+sidtt_3*(f_1+f_2));
 y1mhvg8[6]+=f_1*sifipnt_3(7)*(sitmpnt_3(7)-sitvgpnt_3(7));
 agmhvg8[24]+=f_1*sifipnt_3(7)/sicpvgpnt_3(7)*sidtt_3;
 y1mhl8[6]+=f_1*(kf1-sifipnt_3(7))*(sitmpnt_3(7)-sitlpnt_3(7));
 agmhl8[25]+=f_1*(kf1-sifipnt_3(7))/sicplpnt_3(7)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008  Node number: 8 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(8,2)=ysalfretoc(&siznode_3(8),&sitmpnt_3(8),&sitambpnt_3(8));
 f_21=sifinpnt_3(8,3)/sisnode_3(8);
 f_22=sifinpnt_3(8,2)/sisnode_3(8);
 f_1=sialfcpnt_3(8)*ysalfttc(&sidipnt_3(8),&sippnt_3(8),&f_22,&f_21,
   &sicplpnt_3(8),&sicpvgpnt_3(8),&sicsgaspnt_3(8),&sitpntsp_3(8),&sitpnts_3(8),
   &sitmpnt_3(8),&sitfipnt_3(8),&sixpnt_3(8),&sifipnt_3(8),&sidlpnt_3(8),
   &sidvgpnt_3(8),&sidpnt_3(8),&siqshpnt_3(8),&sidlpnt_t_3(8),&sidvgpnt_t_3(8));
 sikalfpnt_3(8,1)+=(f_1-sikalfpnt_3(8,1))*kfp05;
 f_1=sikalfpnt_3(8,1)*sispnt_3(8);
 f_2=sikalfpnt_3(8,2)*sispnt_3(8);
 sitmpnt_3(8)=(sikmcpnt_3(8)*sitmpnt_3(8)+sidtt_3*(f_1*sitfipnt_3(8)+
   f_2*sitambpnt_3(8)))/(sikmcpnt_3(8)+sidtt_3*(f_1+f_2));
 y1mhvg8[7]+=f_1*sifipnt_3(8)*(sitmpnt_3(8)-sitvgpnt_3(8));
 agmhvg8[26]+=f_1*sifipnt_3(8)/sicpvgpnt_3(8)*sidtt_3;
 y1mhl8[7]+=f_1*(kf1-sifipnt_3(8))*(sitmpnt_3(8)-sitlpnt_3(8));
 agmhl8[27]+=f_1*(kf1-sifipnt_3(8))/sicplpnt_3(8)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009  Node number: 9 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(9,2)=ysalfretoc(&siznode_3(9),&sitmpnt_3(9),&sitambpnt_3(9));
 f_21=sifinpnt_3(9,3)/sisnode_3(9);
 f_22=sifinpnt_3(9,2)/sisnode_3(9);
 f_1=sialfcpnt_3(9)*ysalfttc(&sidipnt_3(9),&sippnt_3(9),&f_22,&f_21,
   &sicplpnt_3(9),&sicpvgpnt_3(9),&sicsgaspnt_3(9),&sitpntsp_3(9),&sitpnts_3(9),
   &sitmpnt_3(9),&sitfipnt_3(9),&sixpnt_3(9),&sifipnt_3(9),&sidlpnt_3(9),
   &sidvgpnt_3(9),&sidpnt_3(9),&siqshpnt_3(9),&sidlpnt_t_3(9),&sidvgpnt_t_3(9));
 sikalfpnt_3(9,1)+=(f_1-sikalfpnt_3(9,1))*kfp05;
 f_1=sikalfpnt_3(9,1)*sispnt_3(9);
 f_2=sikalfpnt_3(9,2)*sispnt_3(9);
 sitmpnt_3(9)=(sikmcpnt_3(9)*sitmpnt_3(9)+sidtt_3*(f_1*sitfipnt_3(9)+
   f_2*sitambpnt_3(9)))/(sikmcpnt_3(9)+sidtt_3*(f_1+f_2));
 y1mhvg8[8]+=f_1*sifipnt_3(9)*(sitmpnt_3(9)-sitvgpnt_3(9));
 agmhvg8[31]+=f_1*sifipnt_3(9)/sicpvgpnt_3(9)*sidtt_3;
 y1mhl8[8]+=f_1*(kf1-sifipnt_3(9))*(sitmpnt_3(9)-sitlpnt_3(9));
 agmhl8[33]+=f_1*(kf1-sifipnt_3(9))/sicplpnt_3(9)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010  Node number: 10 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(10,2)=ysalfretoc(&siznode_3(10),&sitmpnt_3(10),&sitambpnt_3(10));
 f_21=sifinpnt_3(10,3)/sisnode_3(10);
 f_22=sifinpnt_3(10,2)/sisnode_3(10);
 f_1=sialfcpnt_3(10)*ysalfttc(&sidipnt_3(10),&sippnt_3(10),&f_22,&f_21,
   &sicplpnt_3(10),&sicpvgpnt_3(10),&sicsgaspnt_3(10),&sitpntsp_3(10),&sitpnts_3(10),
   &sitmpnt_3(10),&sitfipnt_3(10),&sixpnt_3(10),&sifipnt_3(10),&sidlpnt_3(10),
   &sidvgpnt_3(10),&sidpnt_3(10),&siqshpnt_3(10),&sidlpnt_t_3(10),&sidvgpnt_t_3(10));
 sikalfpnt_3(10,1)+=(f_1-sikalfpnt_3(10,1))*kfp05;
 f_1=sikalfpnt_3(10,1)*sispnt_3(10);
 f_2=sikalfpnt_3(10,2)*sispnt_3(10);
 sitmpnt_3(10)=(sikmcpnt_3(10)*sitmpnt_3(10)+sidtt_3*(f_1*sitfipnt_3(10)+
   f_2*sitambpnt_3(10)))/(sikmcpnt_3(10)+sidtt_3*(f_1+f_2));
 y1mhvg8[9]+=f_1*sifipnt_3(10)*(sitmpnt_3(10)-sitvgpnt_3(10));
 agmhvg8[34]+=f_1*sifipnt_3(10)/sicpvgpnt_3(10)*sidtt_3;
 y1mhl8[9]+=f_1*(kf1-sifipnt_3(10))*(sitmpnt_3(10)-sitlpnt_3(10));
 agmhl8[37]+=f_1*(kf1-sifipnt_3(10))/sicplpnt_3(10)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011  Node number: 11 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(11,2)=ysalfretoc(&siznode_3(11),&sitmpnt_3(11),&sitambpnt_3(11));
 f_21=sifinpnt_3(11,3)/sisnode_3(11);
 f_22=sifinpnt_3(11,2)/sisnode_3(11);
 f_1=sialfcpnt_3(11)*ysalfttc(&sidipnt_3(11),&sippnt_3(11),&f_22,&f_21,
   &sicplpnt_3(11),&sicpvgpnt_3(11),&sicsgaspnt_3(11),&sitpntsp_3(11),&sitpnts_3(11),
   &sitmpnt_3(11),&sitfipnt_3(11),&sixpnt_3(11),&sifipnt_3(11),&sidlpnt_3(11),
   &sidvgpnt_3(11),&sidpnt_3(11),&siqshpnt_3(11),&sidlpnt_t_3(11),&sidvgpnt_t_3(11));
 sikalfpnt_3(11,1)+=(f_1-sikalfpnt_3(11,1))*kfp05;
 f_1=sikalfpnt_3(11,1)*sispnt_3(11);
 f_2=sikalfpnt_3(11,2)*sispnt_3(11);
 sitmpnt_3(11)=(sikmcpnt_3(11)*sitmpnt_3(11)+sidtt_3*(f_1*sitfipnt_3(11)+
   f_2*sitambpnt_3(11)))/(sikmcpnt_3(11)+sidtt_3*(f_1+f_2));
 y1mhvg8[10]+=f_1*sifipnt_3(11)*(sitmpnt_3(11)-sitvgpnt_3(11));
 agmhvg8[39]+=f_1*sifipnt_3(11)/sicpvgpnt_3(11)*sidtt_3;
 y1mhl8[10]+=f_1*(kf1-sifipnt_3(11))*(sitmpnt_3(11)-sitlpnt_3(11));
 agmhl8[43]+=f_1*(kf1-sifipnt_3(11))/sicplpnt_3(11)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012  Node number: 12 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(12,2)=ysalfretoc(&siznode_3(12),&sitmpnt_3(12),&sitambpnt_3(12));
 f_21=sifinpnt_3(12,3)/sisnode_3(12);
 f_22=sifinpnt_3(12,2)/sisnode_3(12);
 f_1=sialfcpnt_3(12)*ysalfttc(&sidipnt_3(12),&sippnt_3(12),&f_22,&f_21,
   &sicplpnt_3(12),&sicpvgpnt_3(12),&sicsgaspnt_3(12),&sitpntsp_3(12),&sitpnts_3(12),
   &sitmpnt_3(12),&sitfipnt_3(12),&sixpnt_3(12),&sifipnt_3(12),&sidlpnt_3(12),
   &sidvgpnt_3(12),&sidpnt_3(12),&siqshpnt_3(12),&sidlpnt_t_3(12),&sidvgpnt_t_3(12));
 sikalfpnt_3(12,1)+=(f_1-sikalfpnt_3(12,1))*kfp05;
 f_1=sikalfpnt_3(12,1)*sispnt_3(12);
 f_2=sikalfpnt_3(12,2)*sispnt_3(12);
 sitmpnt_3(12)=(sikmcpnt_3(12)*sitmpnt_3(12)+sidtt_3*(f_1*sitfipnt_3(12)+
   f_2*sitambpnt_3(12)))/(sikmcpnt_3(12)+sidtt_3*(f_1+f_2));
 y1mhvg8[11]+=f_1*sifipnt_3(12)*(sitmpnt_3(12)-sitvgpnt_3(12));
 agmhvg8[46]+=f_1*sifipnt_3(12)/sicpvgpnt_3(12)*sidtt_3;
 y1mhl8[11]+=f_1*(kf1-sifipnt_3(12))*(sitmpnt_3(12)-sitlpnt_3(12));
 agmhl8[51]+=f_1*(kf1-sifipnt_3(12))/sicplpnt_3(12)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013  Node number: 13 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(13,1)*sispnt_3(13);
 f_2=sikalfpnt_3(13,2)*sispnt_3(13);
 sitmpnt_3(13)=(sikmcpnt_3(13)*sitmpnt_3(13)+sidtt_3*(f_1*sitfipnt_3(13)+
   f_2*sitambpnt_3(13)))/(sikmcpnt_3(13)+sidtt_3*(f_1+f_2));
 y1mhvg8[12]+=f_1*sifipnt_3(13)*(sitmpnt_3(13)-sitvgpnt_3(13));
 agmhvg8[50]+=f_1*sifipnt_3(13)/sicpvgpnt_3(13)*sidtt_3;
 y1mhl8[12]+=f_1*(kf1-sifipnt_3(13))*(sitmpnt_3(13)-sitlpnt_3(13));
 agmhl8[56]+=f_1*(kf1-sifipnt_3(13))/sicplpnt_3(13)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014  Node number: 14 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(14,1)*sispnt_3(14);
 f_2=sikalfpnt_3(14,2)*sispnt_3(14);
 sitmpnt_3(14)=(sikmcpnt_3(14)*sitmpnt_3(14)+sidtt_3*(f_1*sitfipnt_3(14)+
   f_2*sitambpnt_3(14)))/(sikmcpnt_3(14)+sidtt_3*(f_1+f_2));
 y1mhvg8[13]+=f_1*sifipnt_3(14)*(sitmpnt_3(14)-sitvgpnt_3(14));
 agmhvg8[54]+=f_1*sifipnt_3(14)/sicpvgpnt_3(14)*sidtt_3;
 y1mhl8[13]+=f_1*(kf1-sifipnt_3(14))*(sitmpnt_3(14)-sitlpnt_3(14));
 agmhl8[60]+=f_1*(kf1-sifipnt_3(14))/sicplpnt_3(14)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015  Node number: 15 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(15,1)*sispnt_3(15);
 f_2=sikalfpnt_3(15,2)*sispnt_3(15);
 sitmpnt_3(15)=(sikmcpnt_3(15)*sitmpnt_3(15)+sidtt_3*(f_1*sitfipnt_3(15)+
   f_2*sitambpnt_3(15)))/(sikmcpnt_3(15)+sidtt_3*(f_1+f_2));
 y1mhvg8[14]+=f_1*sifipnt_3(15)*(sitmpnt_3(15)-sitvgpnt_3(15));
 agmhvg8[60]+=f_1*sifipnt_3(15)/sicpvgpnt_3(15)*sidtt_3;
 y1mhl8[14]+=f_1*(kf1-sifipnt_3(15))*(sitmpnt_3(15)-sitlpnt_3(15));
 agmhl8[66]+=f_1*(kf1-sifipnt_3(15))/sicplpnt_3(15)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016  Node number: 16 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(16,1)*sispnt_3(16);
 f_2=sikalfpnt_3(16,2)*sispnt_3(16);
 sitmpnt_3(16)=(sikmcpnt_3(16)*sitmpnt_3(16)+sidtt_3*(f_1*sitfipnt_3(16)+
   f_2*sitambpnt_3(16)))/(sikmcpnt_3(16)+sidtt_3*(f_1+f_2));
 y1mhvg8[15]+=f_1*sifipnt_3(16)*(sitmpnt_3(16)-sitvgpnt_3(16));
 agmhvg8[63]+=f_1*sifipnt_3(16)/sicpvgpnt_3(16)*sidtt_3;
 y1mhl8[15]+=f_1*(kf1-sifipnt_3(16))*(sitmpnt_3(16)-sitlpnt_3(16));
 agmhl8[69]+=f_1*(kf1-sifipnt_3(16))/sicplpnt_3(16)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017  Node number: 17 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(17,1)*sispnt_3(17);
 f_2=sikalfpnt_3(17,2)*sispnt_3(17);
 sitmpnt_3(17)=(sikmcpnt_3(17)*sitmpnt_3(17)+sidtt_3*(f_1*sitfipnt_3(17)+
   f_2*sitambpnt_3(17)))/(sikmcpnt_3(17)+sidtt_3*(f_1+f_2));
 y1mhvg8[16]+=f_1*sifipnt_3(17)*(sitmpnt_3(17)-sitvgpnt_3(17));
 agmhvg8[67]+=f_1*sifipnt_3(17)/sicpvgpnt_3(17)*sidtt_3;
 y1mhl8[16]+=f_1*(kf1-sifipnt_3(17))*(sitmpnt_3(17)-sitlpnt_3(17));
 agmhl8[73]+=f_1*(kf1-sifipnt_3(17))/sicplpnt_3(17)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018  Node number: 18 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(18,1)*sispnt_3(18);
 f_2=sikalfpnt_3(18,2)*sispnt_3(18);
 sitmpnt_3(18)=(sikmcpnt_3(18)*sitmpnt_3(18)+sidtt_3*(f_1*sitfipnt_3(18)+
   f_2*sitambpnt_3(18)))/(sikmcpnt_3(18)+sidtt_3*(f_1+f_2));
 y1mhvg8[17]+=f_1*sifipnt_3(18)*(sitmpnt_3(18)-sitvgpnt_3(18));
 agmhvg8[73]+=f_1*sifipnt_3(18)/sicpvgpnt_3(18)*sidtt_3;
 y1mhl8[17]+=f_1*(kf1-sifipnt_3(18))*(sitmpnt_3(18)-sitlpnt_3(18));
 agmhl8[79]+=f_1*(kf1-sifipnt_3(18))/sicplpnt_3(18)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019  Node number: 19 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(19,1)*sispnt_3(19);
 f_2=sikalfpnt_3(19,2)*sispnt_3(19);
 sitmpnt_3(19)=(sikmcpnt_3(19)*sitmpnt_3(19)+sidtt_3*(f_1*sitfipnt_3(19)+
   f_2*sitambpnt_3(19)))/(sikmcpnt_3(19)+sidtt_3*(f_1+f_2));
 y1mhvg8[18]+=f_1*sifipnt_3(19)*(sitmpnt_3(19)-sitvgpnt_3(19));
 agmhvg8[76]+=f_1*sifipnt_3(19)/sicpvgpnt_3(19)*sidtt_3;
 y1mhl8[18]+=f_1*(kf1-sifipnt_3(19))*(sitmpnt_3(19)-sitlpnt_3(19));
 agmhl8[82]+=f_1*(kf1-sifipnt_3(19))/sicplpnt_3(19)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020  Node number: 20 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(20,1)*sispnt_3(20);
 f_2=sikalfpnt_3(20,2)*sispnt_3(20);
 sitmpnt_3(20)=(sikmcpnt_3(20)*sitmpnt_3(20)+sidtt_3*(f_1*sitfipnt_3(20)+
   f_2*sitambpnt_3(20)))/(sikmcpnt_3(20)+sidtt_3*(f_1+f_2));
 y1mhvg8[19]+=f_1*sifipnt_3(20)*(sitmpnt_3(20)-sitvgpnt_3(20));
 agmhvg8[81]+=f_1*sifipnt_3(20)/sicpvgpnt_3(20)*sidtt_3;
 y1mhl8[19]+=f_1*(kf1-sifipnt_3(20))*(sitmpnt_3(20)-sitlpnt_3(20));
 agmhl8[87]+=f_1*(kf1-sifipnt_3(20))/sicplpnt_3(20)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021  Node number: 21 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(21,1)*sispnt_3(21);
 f_2=sikalfpnt_3(21,2)*sispnt_3(21);
 sitmpnt_3(21)=(sikmcpnt_3(21)*sitmpnt_3(21)+sidtt_3*(f_1*sitfipnt_3(21)+
   f_2*sitambpnt_3(21)))/(sikmcpnt_3(21)+sidtt_3*(f_1+f_2));
 y1mhvg8[20]+=f_1*sifipnt_3(21)*(sitmpnt_3(21)-sitvgpnt_3(21));
 agmhvg8[84]+=f_1*sifipnt_3(21)/sicpvgpnt_3(21)*sidtt_3;
 y1mhl8[20]+=f_1*(kf1-sifipnt_3(21))*(sitmpnt_3(21)-sitlpnt_3(21));
 agmhl8[90]+=f_1*(kf1-sifipnt_3(21))/sicplpnt_3(21)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022  Node number: 22 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(22,1)*sispnt_3(22);
 f_2=sikalfpnt_3(22,2)*sispnt_3(22);
 sitmpnt_3(22)=(sikmcpnt_3(22)*sitmpnt_3(22)+sidtt_3*(f_1*sitfipnt_3(22)+
   f_2*sitambpnt_3(22)))/(sikmcpnt_3(22)+sidtt_3*(f_1+f_2));
 y1mhvg8[21]+=f_1*sifipnt_3(22)*(sitmpnt_3(22)-sitvgpnt_3(22));
 agmhvg8[86]+=f_1*sifipnt_3(22)/sicpvgpnt_3(22)*sidtt_3;
 y1mhl8[21]+=f_1*(kf1-sifipnt_3(22))*(sitmpnt_3(22)-sitlpnt_3(22));
 agmhl8[92]+=f_1*(kf1-sifipnt_3(22))/sicplpnt_3(22)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023  Node number: 23 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(23,1)*sispnt_3(23);
 f_2=sikalfpnt_3(23,2)*sispnt_3(23);
 sitmpnt_3(23)=(sikmcpnt_3(23)*sitmpnt_3(23)+sidtt_3*(f_1*sitfipnt_3(23)+
   f_2*sitambpnt_3(23)))/(sikmcpnt_3(23)+sidtt_3*(f_1+f_2));
 y1mhvg8[22]+=f_1*sifipnt_3(23)*(sitmpnt_3(23)-sitvgpnt_3(23));
 agmhvg8[89]+=f_1*sifipnt_3(23)/sicpvgpnt_3(23)*sidtt_3;
 y1mhl8[22]+=f_1*(kf1-sifipnt_3(23))*(sitmpnt_3(23)-sitlpnt_3(23));
 agmhl8[95]+=f_1*(kf1-sifipnt_3(23))/sicplpnt_3(23)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024  Node number: 24 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(24,1)*sispnt_3(24);
 f_2=sikalfpnt_3(24,2)*sispnt_3(24);
 sitmpnt_3(24)=(sikmcpnt_3(24)*sitmpnt_3(24)+sidtt_3*(f_1*sitfipnt_3(24)+
   f_2*sitambpnt_3(24)))/(sikmcpnt_3(24)+sidtt_3*(f_1+f_2));
 y1mhvg8[23]+=f_1*sifipnt_3(24)*(sitmpnt_3(24)-sitvgpnt_3(24));
 agmhvg8[94]+=f_1*sifipnt_3(24)/sicpvgpnt_3(24)*sidtt_3;
 y1mhl8[23]+=f_1*(kf1-sifipnt_3(24))*(sitmpnt_3(24)-sitlpnt_3(24));
 agmhl8[100]+=f_1*(kf1-sifipnt_3(24))/sicplpnt_3(24)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025  Node number: 25 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(25,1)*sispnt_3(25);
 f_2=sikalfpnt_3(25,2)*sispnt_3(25);
 sitmpnt_3(25)=(sikmcpnt_3(25)*sitmpnt_3(25)+sidtt_3*(f_1*sitfipnt_3(25)+
   f_2*sitambpnt_3(25)))/(sikmcpnt_3(25)+sidtt_3*(f_1+f_2));
 y1mhvg8[24]+=f_1*sifipnt_3(25)*(sitmpnt_3(25)-sitvgpnt_3(25));
 agmhvg8[96]+=f_1*sifipnt_3(25)/sicpvgpnt_3(25)*sidtt_3;
 y1mhl8[24]+=f_1*(kf1-sifipnt_3(25))*(sitmpnt_3(25)-sitlpnt_3(25));
 agmhl8[102]+=f_1*(kf1-sifipnt_3(25))/sicplpnt_3(25)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026  Node number: 26 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(26,1)*sispnt_3(26);
 f_2=sikalfpnt_3(26,2)*sispnt_3(26);
 sitmpnt_3(26)=(sikmcpnt_3(26)*sitmpnt_3(26)+sidtt_3*(f_1*sitfipnt_3(26)+
   f_2*sitambpnt_3(26)))/(sikmcpnt_3(26)+sidtt_3*(f_1+f_2));
 y1mhvg8[25]+=f_1*sifipnt_3(26)*(sitmpnt_3(26)-sitvgpnt_3(26));
 agmhvg8[100]+=f_1*sifipnt_3(26)/sicpvgpnt_3(26)*sidtt_3;
 y1mhl8[25]+=f_1*(kf1-sifipnt_3(26))*(sitmpnt_3(26)-sitlpnt_3(26));
 agmhl8[106]+=f_1*(kf1-sifipnt_3(26))/sicplpnt_3(26)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10027  Node number: 27 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(27,1)*sispnt_3(27);
 f_2=sikalfpnt_3(27,2)*sispnt_3(27);
 sitmpnt_3(27)=(sikmcpnt_3(27)*sitmpnt_3(27)+sidtt_3*(f_1*sitfipnt_3(27)+
   f_2*sitambpnt_3(27)))/(sikmcpnt_3(27)+sidtt_3*(f_1+f_2));
 y1mhvg8[26]+=f_1*sifipnt_3(27)*(sitmpnt_3(27)-sitvgpnt_3(27));
 agmhvg8[105]+=f_1*sifipnt_3(27)/sicpvgpnt_3(27)*sidtt_3;
 y1mhl8[26]+=f_1*(kf1-sifipnt_3(27))*(sitmpnt_3(27)-sitlpnt_3(27));
 agmhl8[111]+=f_1*(kf1-sifipnt_3(27))/sicplpnt_3(27)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10028  Node number: 28 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(28,1)*sispnt_3(28);
 f_2=sikalfpnt_3(28,2)*sispnt_3(28);
 sitmpnt_3(28)=(sikmcpnt_3(28)*sitmpnt_3(28)+sidtt_3*(f_1*sitfipnt_3(28)+
   f_2*sitambpnt_3(28)))/(sikmcpnt_3(28)+sidtt_3*(f_1+f_2));
 y1mhvg8[27]+=f_1*sifipnt_3(28)*(sitmpnt_3(28)-sitvgpnt_3(28));
 agmhvg8[109]+=f_1*sifipnt_3(28)/sicpvgpnt_3(28)*sidtt_3;
 y1mhl8[27]+=f_1*(kf1-sifipnt_3(28))*(sitmpnt_3(28)-sitlpnt_3(28));
 agmhl8[115]+=f_1*(kf1-sifipnt_3(28))/sicplpnt_3(28)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10029  Node number: 29 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(29,1)*sispnt_3(29);
 f_2=sikalfpnt_3(29,2)*sispnt_3(29);
 sitmpnt_3(29)=(sikmcpnt_3(29)*sitmpnt_3(29)+sidtt_3*(f_1*sitfipnt_3(29)+
   f_2*sitambpnt_3(29)))/(sikmcpnt_3(29)+sidtt_3*(f_1+f_2));
 y1mhvg8[28]+=f_1*sifipnt_3(29)*(sitmpnt_3(29)-sitvgpnt_3(29));
 agmhvg8[112]+=f_1*sifipnt_3(29)/sicpvgpnt_3(29)*sidtt_3;
 y1mhl8[28]+=f_1*(kf1-sifipnt_3(29))*(sitmpnt_3(29)-sitlpnt_3(29));
 agmhl8[118]+=f_1*(kf1-sifipnt_3(29))/sicplpnt_3(29)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10030  Node number: 30 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(30,1)*sispnt_3(30);
 f_2=sikalfpnt_3(30,2)*sispnt_3(30);
 sitmpnt_3(30)=(sikmcpnt_3(30)*sitmpnt_3(30)+sidtt_3*(f_1*sitfipnt_3(30)+
   f_2*sitambpnt_3(30)))/(sikmcpnt_3(30)+sidtt_3*(f_1+f_2));
 y1mhvg8[29]+=f_1*sifipnt_3(30)*(sitmpnt_3(30)-sitvgpnt_3(30));
 agmhvg8[115]+=f_1*sifipnt_3(30)/sicpvgpnt_3(30)*sidtt_3;
 y1mhl8[29]+=f_1*(kf1-sifipnt_3(30))*(sitmpnt_3(30)-sitlpnt_3(30));
 agmhl8[121]+=f_1*(kf1-sifipnt_3(30))/sicplpnt_3(30)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10031  Node number: 31 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(31,1)*sispnt_3(31);
 f_2=sikalfpnt_3(31,2)*sispnt_3(31);
 sitmpnt_3(31)=(sikmcpnt_3(31)*sitmpnt_3(31)+sidtt_3*(f_1*sitfipnt_3(31)+
   f_2*sitambpnt_3(31)))/(sikmcpnt_3(31)+sidtt_3*(f_1+f_2));
 y1mhvg8[30]+=f_1*sifipnt_3(31)*(sitmpnt_3(31)-sitvgpnt_3(31));
 agmhvg8[118]+=f_1*sifipnt_3(31)/sicpvgpnt_3(31)*sidtt_3;
 y1mhl8[30]+=f_1*(kf1-sifipnt_3(31))*(sitmpnt_3(31)-sitlpnt_3(31));
 agmhl8[124]+=f_1*(kf1-sifipnt_3(31))/sicplpnt_3(31)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10032  Node number: 32 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(32,1)*sispnt_3(32);
 f_2=sikalfpnt_3(32,2)*sispnt_3(32);
 sitmpnt_3(32)=(sikmcpnt_3(32)*sitmpnt_3(32)+sidtt_3*(f_1*sitfipnt_3(32)+
   f_2*sitambpnt_3(32)))/(sikmcpnt_3(32)+sidtt_3*(f_1+f_2));
 y1mhvg8[31]+=f_1*sifipnt_3(32)*(sitmpnt_3(32)-sitvgpnt_3(32));
 agmhvg8[120]+=f_1*sifipnt_3(32)/sicpvgpnt_3(32)*sidtt_3;
 y1mhl8[31]+=f_1*(kf1-sifipnt_3(32))*(sitmpnt_3(32)-sitlpnt_3(32));
 agmhl8[126]+=f_1*(kf1-sifipnt_3(32))/sicplpnt_3(32)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10033  Node number: 33 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(33,1)*sispnt_3(33);
 f_2=sikalfpnt_3(33,2)*sispnt_3(33);
 sitmpnt_3(33)=(sikmcpnt_3(33)*sitmpnt_3(33)+sidtt_3*(f_1*sitfipnt_3(33)+
   f_2*sitambpnt_3(33)))/(sikmcpnt_3(33)+sidtt_3*(f_1+f_2));
 y1mhvg8[32]+=f_1*sifipnt_3(33)*(sitmpnt_3(33)-sitvgpnt_3(33));
 agmhvg8[122]+=f_1*sifipnt_3(33)/sicpvgpnt_3(33)*sidtt_3;
 y1mhl8[32]+=f_1*(kf1-sifipnt_3(33))*(sitmpnt_3(33)-sitlpnt_3(33));
 agmhl8[128]+=f_1*(kf1-sifipnt_3(33))/sicplpnt_3(33)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10034  Node number: 34 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(34,1)*sispnt_3(34);
 f_2=sikalfpnt_3(34,2)*sispnt_3(34);
 sitmpnt_3(34)=(sikmcpnt_3(34)*sitmpnt_3(34)+sidtt_3*(f_1*sitfipnt_3(34)+
   f_2*sitambpnt_3(34)))/(sikmcpnt_3(34)+sidtt_3*(f_1+f_2));
 y1mhvg8[33]+=f_1*sifipnt_3(34)*(sitmpnt_3(34)-sitvgpnt_3(34));
 agmhvg8[123]+=f_1*sifipnt_3(34)/sicpvgpnt_3(34)*sidtt_3;
 y1mhl8[33]+=f_1*(kf1-sifipnt_3(34))*(sitmpnt_3(34)-sitlpnt_3(34));
 agmhl8[129]+=f_1*(kf1-sifipnt_3(34))/sicplpnt_3(34)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10035  Node number: 35 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(35,1)*sispnt_3(35);
 f_2=sikalfpnt_3(35,2)*sispnt_3(35);
 sitmpnt_3(35)=(sikmcpnt_3(35)*sitmpnt_3(35)+sidtt_3*(f_1*sitfipnt_3(35)+
   f_2*sitambpnt_3(35)))/(sikmcpnt_3(35)+sidtt_3*(f_1+f_2));
 y1mhvg8[34]+=f_1*sifipnt_3(35)*(sitmpnt_3(35)-sitvgpnt_3(35));
 agmhvg8[127]+=f_1*sifipnt_3(35)/sicpvgpnt_3(35)*sidtt_3;
 y1mhl8[34]+=f_1*(kf1-sifipnt_3(35))*(sitmpnt_3(35)-sitlpnt_3(35));
 agmhl8[133]+=f_1*(kf1-sifipnt_3(35))/sicplpnt_3(35)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10036  Node number: 36 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(36,1)*sispnt_3(36);
 f_2=sikalfpnt_3(36,2)*sispnt_3(36);
 sitmpnt_3(36)=(sikmcpnt_3(36)*sitmpnt_3(36)+sidtt_3*(f_1*sitfipnt_3(36)+
   f_2*sitambpnt_3(36)))/(sikmcpnt_3(36)+sidtt_3*(f_1+f_2));
 y1mhvg8[35]+=f_1*sifipnt_3(36)*(sitmpnt_3(36)-sitvgpnt_3(36));
 agmhvg8[130]+=f_1*sifipnt_3(36)/sicpvgpnt_3(36)*sidtt_3;
 y1mhl8[35]+=f_1*(kf1-sifipnt_3(36))*(sitmpnt_3(36)-sitlpnt_3(36));
 agmhl8[136]+=f_1*(kf1-sifipnt_3(36))/sicplpnt_3(36)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10037  Node number: 37 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(37,1)*sispnt_3(37);
 f_2=sikalfpnt_3(37,2)*sispnt_3(37);
 sitmpnt_3(37)=(sikmcpnt_3(37)*sitmpnt_3(37)+sidtt_3*(f_1*sitfipnt_3(37)+
   f_2*sitambpnt_3(37)))/(sikmcpnt_3(37)+sidtt_3*(f_1+f_2));
 y1mhvg8[36]+=f_1*sifipnt_3(37)*(sitmpnt_3(37)-sitvgpnt_3(37));
 agmhvg8[134]+=f_1*sifipnt_3(37)/sicpvgpnt_3(37)*sidtt_3;
 y1mhl8[36]+=f_1*(kf1-sifipnt_3(37))*(sitmpnt_3(37)-sitlpnt_3(37));
 agmhl8[140]+=f_1*(kf1-sifipnt_3(37))/sicplpnt_3(37)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10038  Node number: 38 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(38,1)*sispnt_3(38);
 f_2=sikalfpnt_3(38,2)*sispnt_3(38);
 sitmpnt_3(38)=(sikmcpnt_3(38)*sitmpnt_3(38)+sidtt_3*(f_1*sitfipnt_3(38)+
   f_2*sitambpnt_3(38)))/(sikmcpnt_3(38)+sidtt_3*(f_1+f_2));
 y1mhvg8[37]+=f_1*sifipnt_3(38)*(sitmpnt_3(38)-sitvgpnt_3(38));
 agmhvg8[138]+=f_1*sifipnt_3(38)/sicpvgpnt_3(38)*sidtt_3;
 y1mhl8[37]+=f_1*(kf1-sifipnt_3(38))*(sitmpnt_3(38)-sitlpnt_3(38));
 agmhl8[144]+=f_1*(kf1-sifipnt_3(38))/sicplpnt_3(38)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10039  Node number: 39 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(39,1)*sispnt_3(39);
 f_2=sikalfpnt_3(39,2)*sispnt_3(39);
 sitmpnt_3(39)=(sikmcpnt_3(39)*sitmpnt_3(39)+sidtt_3*(f_1*sitfipnt_3(39)+
   f_2*sitambpnt_3(39)))/(sikmcpnt_3(39)+sidtt_3*(f_1+f_2));
 y1mhvg8[38]+=f_1*sifipnt_3(39)*(sitmpnt_3(39)-sitvgpnt_3(39));
 agmhvg8[142]+=f_1*sifipnt_3(39)/sicpvgpnt_3(39)*sidtt_3;
 y1mhl8[38]+=f_1*(kf1-sifipnt_3(39))*(sitmpnt_3(39)-sitlpnt_3(39));
 agmhl8[148]+=f_1*(kf1-sifipnt_3(39))/sicplpnt_3(39)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10040  Node number: 40 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(40,1)*sispnt_3(40);
 f_2=sikalfpnt_3(40,2)*sispnt_3(40);
 sitmpnt_3(40)=(sikmcpnt_3(40)*sitmpnt_3(40)+sidtt_3*(f_1*sitfipnt_3(40)+
   f_2*sitambpnt_3(40)))/(sikmcpnt_3(40)+sidtt_3*(f_1+f_2));
 y1mhvg8[39]+=f_1*sifipnt_3(40)*(sitmpnt_3(40)-sitvgpnt_3(40));
 agmhvg8[145]+=f_1*sifipnt_3(40)/sicpvgpnt_3(40)*sidtt_3;
 y1mhl8[39]+=f_1*(kf1-sifipnt_3(40))*(sitmpnt_3(40)-sitlpnt_3(40));
 agmhl8[151]+=f_1*(kf1-sifipnt_3(40))/sicplpnt_3(40)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10041  Node number: 41 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(41,1)*sispnt_3(41);
 f_2=sikalfpnt_3(41,2)*sispnt_3(41);
 sitmpnt_3(41)=(sikmcpnt_3(41)*sitmpnt_3(41)+sidtt_3*(f_1*sitfipnt_3(41)+
   f_2*sitambpnt_3(41)))/(sikmcpnt_3(41)+sidtt_3*(f_1+f_2));
 y1mhvg8[40]+=f_1*sifipnt_3(41)*(sitmpnt_3(41)-sitvgpnt_3(41));
 agmhvg8[149]+=f_1*sifipnt_3(41)/sicpvgpnt_3(41)*sidtt_3;
 y1mhl8[40]+=f_1*(kf1-sifipnt_3(41))*(sitmpnt_3(41)-sitlpnt_3(41));
 agmhl8[155]+=f_1*(kf1-sifipnt_3(41))/sicplpnt_3(41)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10042  Node number: 42 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(42,1)*sispnt_3(42);
 f_2=sikalfpnt_3(42,2)*sispnt_3(42);
 sitmpnt_3(42)=(sikmcpnt_3(42)*sitmpnt_3(42)+sidtt_3*(f_1*sitfipnt_3(42)+
   f_2*sitambpnt_3(42)))/(sikmcpnt_3(42)+sidtt_3*(f_1+f_2));
 y1mhvg8[41]+=f_1*sifipnt_3(42)*(sitmpnt_3(42)-sitvgpnt_3(42));
 agmhvg8[151]+=f_1*sifipnt_3(42)/sicpvgpnt_3(42)*sidtt_3;
 y1mhl8[41]+=f_1*(kf1-sifipnt_3(42))*(sitmpnt_3(42)-sitlpnt_3(42));
 agmhl8[157]+=f_1*(kf1-sifipnt_3(42))/sicplpnt_3(42)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10043  Node number: 43 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(43,1)*sispnt_3(43);
 f_2=sikalfpnt_3(43,2)*sispnt_3(43);
 sitmpnt_3(43)=(sikmcpnt_3(43)*sitmpnt_3(43)+sidtt_3*(f_1*sitfipnt_3(43)+
   f_2*sitambpnt_3(43)))/(sikmcpnt_3(43)+sidtt_3*(f_1+f_2));
 y1mhvg8[42]+=f_1*sifipnt_3(43)*(sitmpnt_3(43)-sitvgpnt_3(43));
 agmhvg8[156]+=f_1*sifipnt_3(43)/sicpvgpnt_3(43)*sidtt_3;
 y1mhl8[42]+=f_1*(kf1-sifipnt_3(43))*(sitmpnt_3(43)-sitlpnt_3(43));
 agmhl8[162]+=f_1*(kf1-sifipnt_3(43))/sicplpnt_3(43)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10044  Node number: 44 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(44,2)=ysalfretoc(&siznode_3(44),&sitmpnt_3(44),&sitambpnt_3(44));
 f_21=sifinpnt_3(44,3)/sisnode_3(44);
 f_22=sifinpnt_3(44,2)/sisnode_3(44);
 f_1=sialfcpnt_3(44)*ysalfttc(&sidipnt_3(44),&sippnt_3(44),&f_22,&f_21,
   &sicplpnt_3(44),&sicpvgpnt_3(44),&sicsgaspnt_3(44),&sitpntsp_3(44),&sitpnts_3(44),
   &sitmpnt_3(44),&sitfipnt_3(44),&sixpnt_3(44),&sifipnt_3(44),&sidlpnt_3(44),
   &sidvgpnt_3(44),&sidpnt_3(44),&siqshpnt_3(44),&sidlpnt_t_3(44),&sidvgpnt_t_3(44));
 sikalfpnt_3(44,1)+=(f_1-sikalfpnt_3(44,1))*kfp05;
 f_1=sikalfpnt_3(44,1)*sispnt_3(44);
 f_2=sikalfpnt_3(44,2)*sispnt_3(44);
 sitmpnt_3(44)=(sikmcpnt_3(44)*sitmpnt_3(44)+sidtt_3*(f_1*sitfipnt_3(44)+
   f_2*sitambpnt_3(44)))/(sikmcpnt_3(44)+sidtt_3*(f_1+f_2));
 y1mhvg8[43]+=f_1*sifipnt_3(44)*(sitmpnt_3(44)-sitvgpnt_3(44));
 agmhvg8[162]+=f_1*sifipnt_3(44)/sicpvgpnt_3(44)*sidtt_3;
 y1mhl8[43]+=f_1*(kf1-sifipnt_3(44))*(sitmpnt_3(44)-sitlpnt_3(44));
 agmhl8[168]+=f_1*(kf1-sifipnt_3(44))/sicplpnt_3(44)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10045  Node number: 45 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(45,1)*sispnt_3(45);
 f_2=sikalfpnt_3(45,2)*sispnt_3(45);
 sitmpnt_3(45)=(sikmcpnt_3(45)*sitmpnt_3(45)+sidtt_3*(f_1*sitfipnt_3(45)+
   f_2*sitambpnt_3(45)))/(sikmcpnt_3(45)+sidtt_3*(f_1+f_2));
 y1mhvg8[44]+=f_1*sifipnt_3(45)*(sitmpnt_3(45)-sitvgpnt_3(45));
 agmhvg8[164]+=f_1*sifipnt_3(45)/sicpvgpnt_3(45)*sidtt_3;
 y1mhl8[44]+=f_1*(kf1-sifipnt_3(45))*(sitmpnt_3(45)-sitlpnt_3(45));
 agmhl8[171]+=f_1*(kf1-sifipnt_3(45))/sicplpnt_3(45)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10046  Node number: 46 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(46,1)*sispnt_3(46);
 f_2=sikalfpnt_3(46,2)*sispnt_3(46);
 sitmpnt_3(46)=(sikmcpnt_3(46)*sitmpnt_3(46)+sidtt_3*(f_1*sitfipnt_3(46)+
   f_2*sitambpnt_3(46)))/(sikmcpnt_3(46)+sidtt_3*(f_1+f_2));
 y1mhvg8[45]+=f_1*sifipnt_3(46)*(sitmpnt_3(46)-sitvgpnt_3(46));
 agmhvg8[168]+=f_1*sifipnt_3(46)/sicpvgpnt_3(46)*sidtt_3;
 y1mhl8[45]+=f_1*(kf1-sifipnt_3(46))*(sitmpnt_3(46)-sitlpnt_3(46));
 agmhl8[175]+=f_1*(kf1-sifipnt_3(46))/sicplpnt_3(46)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10047  Node number: 47 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(47,1)*sispnt_3(47);
 f_2=sikalfpnt_3(47,2)*sispnt_3(47);
 sitmpnt_3(47)=(sikmcpnt_3(47)*sitmpnt_3(47)+sidtt_3*(f_1*sitfipnt_3(47)+
   f_2*sitambpnt_3(47)))/(sikmcpnt_3(47)+sidtt_3*(f_1+f_2));
 y1mhvg8[46]+=f_1*sifipnt_3(47)*(sitmpnt_3(47)-sitvgpnt_3(47));
 agmhvg8[171]+=f_1*sifipnt_3(47)/sicpvgpnt_3(47)*sidtt_3;
 y1mhl8[46]+=f_1*(kf1-sifipnt_3(47))*(sitmpnt_3(47)-sitlpnt_3(47));
 agmhl8[179]+=f_1*(kf1-sifipnt_3(47))/sicplpnt_3(47)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10048  Node number: 48 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(48,1)*sispnt_3(48);
 f_2=sikalfpnt_3(48,2)*sispnt_3(48);
 sitmpnt_3(48)=(sikmcpnt_3(48)*sitmpnt_3(48)+sidtt_3*(f_1*sitfipnt_3(48)+
   f_2*sitambpnt_3(48)))/(sikmcpnt_3(48)+sidtt_3*(f_1+f_2));
 y1mhvg8[47]+=f_1*sifipnt_3(48)*(sitmpnt_3(48)-sitvgpnt_3(48));
 agmhvg8[173]+=f_1*sifipnt_3(48)/sicpvgpnt_3(48)*sidtt_3;
 y1mhl8[47]+=f_1*(kf1-sifipnt_3(48))*(sitmpnt_3(48)-sitlpnt_3(48));
 agmhl8[181]+=f_1*(kf1-sifipnt_3(48))/sicplpnt_3(48)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10049  Node number: 49 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(49,2)=ysalfretoc(&siznode_3(49),&sitmpnt_3(49),&sitambpnt_3(49));
 f_21=sifinpnt_3(49,3)/sisnode_3(49);
 f_22=sifinpnt_3(49,2)/sisnode_3(49);
 f_1=sialfcpnt_3(49)*ysalfttc(&sidipnt_3(49),&sippnt_3(49),&f_22,&f_21,
   &sicplpnt_3(49),&sicpvgpnt_3(49),&sicsgaspnt_3(49),&sitpntsp_3(49),&sitpnts_3(49),
   &sitmpnt_3(49),&sitfipnt_3(49),&sixpnt_3(49),&sifipnt_3(49),&sidlpnt_3(49),
   &sidvgpnt_3(49),&sidpnt_3(49),&siqshpnt_3(49),&sidlpnt_t_3(49),&sidvgpnt_t_3(49));
 sikalfpnt_3(49,1)+=(f_1-sikalfpnt_3(49,1))*kfp05;
 f_1=sikalfpnt_3(49,1)*sispnt_3(49);
 f_2=sikalfpnt_3(49,2)*sispnt_3(49);
 sitmpnt_3(49)=(sikmcpnt_3(49)*sitmpnt_3(49)+sidtt_3*(f_1*sitfipnt_3(49)+
   f_2*sitambpnt_3(49)))/(sikmcpnt_3(49)+sidtt_3*(f_1+f_2));
 y1mhvg8[48]+=f_1*sifipnt_3(49)*(sitmpnt_3(49)-sitvgpnt_3(49));
 agmhvg8[175]+=f_1*sifipnt_3(49)/sicpvgpnt_3(49)*sidtt_3;
 y1mhl8[48]+=f_1*(kf1-sifipnt_3(49))*(sitmpnt_3(49)-sitlpnt_3(49));
 agmhl8[184]+=f_1*(kf1-sifipnt_3(49))/sicplpnt_3(49)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10050  Node number: 50 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(50,1)*sispnt_3(50);
 f_2=sikalfpnt_3(50,2)*sispnt_3(50);
 sitmpnt_3(50)=(sikmcpnt_3(50)*sitmpnt_3(50)+sidtt_3*(f_1*sitfipnt_3(50)+
   f_2*sitambpnt_3(50)))/(sikmcpnt_3(50)+sidtt_3*(f_1+f_2));
 y1mhvg8[49]+=f_1*sifipnt_3(50)*(sitmpnt_3(50)-sitvgpnt_3(50));
 agmhvg8[179]+=f_1*sifipnt_3(50)/sicpvgpnt_3(50)*sidtt_3;
 y1mhl8[49]+=f_1*(kf1-sifipnt_3(50))*(sitmpnt_3(50)-sitlpnt_3(50));
 agmhl8[188]+=f_1*(kf1-sifipnt_3(50))/sicplpnt_3(50)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10051  Node number: 51 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(51,1)*sispnt_3(51);
 f_2=sikalfpnt_3(51,2)*sispnt_3(51);
 sitmpnt_3(51)=(sikmcpnt_3(51)*sitmpnt_3(51)+sidtt_3*(f_1*sitfipnt_3(51)+
   f_2*sitambpnt_3(51)))/(sikmcpnt_3(51)+sidtt_3*(f_1+f_2));
 y1mhvg8[50]+=f_1*sifipnt_3(51)*(sitmpnt_3(51)-sitvgpnt_3(51));
 agmhvg8[184]+=f_1*sifipnt_3(51)/sicpvgpnt_3(51)*sidtt_3;
 y1mhl8[50]+=f_1*(kf1-sifipnt_3(51))*(sitmpnt_3(51)-sitlpnt_3(51));
 agmhl8[193]+=f_1*(kf1-sifipnt_3(51))/sicplpnt_3(51)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10052  Node number: 52 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(52,1)*sispnt_3(52);
 f_2=sikalfpnt_3(52,2)*sispnt_3(52);
 sitmpnt_3(52)=(sikmcpnt_3(52)*sitmpnt_3(52)+sidtt_3*(f_1*sitfipnt_3(52)+
   f_2*sitambpnt_3(52)))/(sikmcpnt_3(52)+sidtt_3*(f_1+f_2));
 y1mhvg8[51]+=f_1*sifipnt_3(52)*(sitmpnt_3(52)-sitvgpnt_3(52));
 agmhvg8[188]+=f_1*sifipnt_3(52)/sicpvgpnt_3(52)*sidtt_3;
 y1mhl8[51]+=f_1*(kf1-sifipnt_3(52))*(sitmpnt_3(52)-sitlpnt_3(52));
 agmhl8[197]+=f_1*(kf1-sifipnt_3(52))/sicplpnt_3(52)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10053  Node number: 53 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(53,1)*sispnt_3(53);
 f_2=sikalfpnt_3(53,2)*sispnt_3(53);
 sitmpnt_3(53)=(sikmcpnt_3(53)*sitmpnt_3(53)+sidtt_3*(f_1*sitfipnt_3(53)+
   f_2*sitambpnt_3(53)))/(sikmcpnt_3(53)+sidtt_3*(f_1+f_2));
 y1mhvg8[52]+=f_1*sifipnt_3(53)*(sitmpnt_3(53)-sitvgpnt_3(53));
 agmhvg8[191]+=f_1*sifipnt_3(53)/sicpvgpnt_3(53)*sidtt_3;
 y1mhl8[52]+=f_1*(kf1-sifipnt_3(53))*(sitmpnt_3(53)-sitlpnt_3(53));
 agmhl8[200]+=f_1*(kf1-sifipnt_3(53))/sicplpnt_3(53)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10054  Node number: 54 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(54,1)*sispnt_3(54);
 f_2=sikalfpnt_3(54,2)*sispnt_3(54);
 sitmpnt_3(54)=(sikmcpnt_3(54)*sitmpnt_3(54)+sidtt_3*(f_1*sitfipnt_3(54)+
   f_2*sitambpnt_3(54)))/(sikmcpnt_3(54)+sidtt_3*(f_1+f_2));
 y1mhvg8[53]+=f_1*sifipnt_3(54)*(sitmpnt_3(54)-sitvgpnt_3(54));
 agmhvg8[193]+=f_1*sifipnt_3(54)/sicpvgpnt_3(54)*sidtt_3;
 y1mhl8[53]+=f_1*(kf1-sifipnt_3(54))*(sitmpnt_3(54)-sitlpnt_3(54));
 agmhl8[202]+=f_1*(kf1-sifipnt_3(54))/sicplpnt_3(54)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10055  Node number: 55 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(55,1)*sispnt_3(55);
 f_2=sikalfpnt_3(55,2)*sispnt_3(55);
 sitmpnt_3(55)=(sikmcpnt_3(55)*sitmpnt_3(55)+sidtt_3*(f_1*sitfipnt_3(55)+
   f_2*sitambpnt_3(55)))/(sikmcpnt_3(55)+sidtt_3*(f_1+f_2));
 y1mhvg8[54]+=f_1*sifipnt_3(55)*(sitmpnt_3(55)-sitvgpnt_3(55));
 agmhvg8[197]+=f_1*sifipnt_3(55)/sicpvgpnt_3(55)*sidtt_3;
 y1mhl8[54]+=f_1*(kf1-sifipnt_3(55))*(sitmpnt_3(55)-sitlpnt_3(55));
 agmhl8[206]+=f_1*(kf1-sifipnt_3(55))/sicplpnt_3(55)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10056  Node number: 56 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(56,1)*sispnt_3(56);
 f_2=sikalfpnt_3(56,2)*sispnt_3(56);
 sitmpnt_3(56)=(sikmcpnt_3(56)*sitmpnt_3(56)+sidtt_3*(f_1*sitfipnt_3(56)+
   f_2*sitambpnt_3(56)))/(sikmcpnt_3(56)+sidtt_3*(f_1+f_2));
 y1mhvg8[55]+=f_1*sifipnt_3(56)*(sitmpnt_3(56)-sitvgpnt_3(56));
 agmhvg8[200]+=f_1*sifipnt_3(56)/sicpvgpnt_3(56)*sidtt_3;
 y1mhl8[55]+=f_1*(kf1-sifipnt_3(56))*(sitmpnt_3(56)-sitlpnt_3(56));
 agmhl8[209]+=f_1*(kf1-sifipnt_3(56))/sicplpnt_3(56)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10057  Node number: 57 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(57,1)*sispnt_3(57);
 f_2=sikalfpnt_3(57,2)*sispnt_3(57);
 sitmpnt_3(57)=(sikmcpnt_3(57)*sitmpnt_3(57)+sidtt_3*(f_1*sitfipnt_3(57)+
   f_2*sitambpnt_3(57)))/(sikmcpnt_3(57)+sidtt_3*(f_1+f_2));
 y1mhvg8[56]+=f_1*sifipnt_3(57)*(sitmpnt_3(57)-sitvgpnt_3(57));
 agmhvg8[205]+=f_1*sifipnt_3(57)/sicpvgpnt_3(57)*sidtt_3;
 y1mhl8[56]+=f_1*(kf1-sifipnt_3(57))*(sitmpnt_3(57)-sitlpnt_3(57));
 agmhl8[214]+=f_1*(kf1-sifipnt_3(57))/sicplpnt_3(57)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10058  Node number: 58 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(58,1)*sispnt_3(58);
 f_2=sikalfpnt_3(58,2)*sispnt_3(58);
 sitmpnt_3(58)=(sikmcpnt_3(58)*sitmpnt_3(58)+sidtt_3*(f_1*sitfipnt_3(58)+
   f_2*sitambpnt_3(58)))/(sikmcpnt_3(58)+sidtt_3*(f_1+f_2));
 y1mhvg8[57]+=f_1*sifipnt_3(58)*(sitmpnt_3(58)-sitvgpnt_3(58));
 agmhvg8[208]+=f_1*sifipnt_3(58)/sicpvgpnt_3(58)*sidtt_3;
 y1mhl8[57]+=f_1*(kf1-sifipnt_3(58))*(sitmpnt_3(58)-sitlpnt_3(58));
 agmhl8[217]+=f_1*(kf1-sifipnt_3(58))/sicplpnt_3(58)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10059  Node number: 59 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(59,1)*sispnt_3(59);
 f_2=sikalfpnt_3(59,2)*sispnt_3(59);
 sitmpnt_3(59)=(sikmcpnt_3(59)*sitmpnt_3(59)+sidtt_3*(f_1*sitfipnt_3(59)+
   f_2*sitambpnt_3(59)))/(sikmcpnt_3(59)+sidtt_3*(f_1+f_2));
 y1mhvg8[58]+=f_1*sifipnt_3(59)*(sitmpnt_3(59)-sitvgpnt_3(59));
 agmhvg8[210]+=f_1*sifipnt_3(59)/sicpvgpnt_3(59)*sidtt_3;
 y1mhl8[58]+=f_1*(kf1-sifipnt_3(59))*(sitmpnt_3(59)-sitlpnt_3(59));
 agmhl8[219]+=f_1*(kf1-sifipnt_3(59))/sicplpnt_3(59)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10060  Node number: 60 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(60,1)*sispnt_3(60);
 f_2=sikalfpnt_3(60,2)*sispnt_3(60);
 sitmpnt_3(60)=(sikmcpnt_3(60)*sitmpnt_3(60)+sidtt_3*(f_1*sitfipnt_3(60)+
   f_2*sitambpnt_3(60)))/(sikmcpnt_3(60)+sidtt_3*(f_1+f_2));
 y1mhvg8[59]+=f_1*sifipnt_3(60)*(sitmpnt_3(60)-sitvgpnt_3(60));
 agmhvg8[215]+=f_1*sifipnt_3(60)/sicpvgpnt_3(60)*sidtt_3;
 y1mhl8[59]+=f_1*(kf1-sifipnt_3(60))*(sitmpnt_3(60)-sitlpnt_3(60));
 agmhl8[224]+=f_1*(kf1-sifipnt_3(60))/sicplpnt_3(60)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10061  Node number: 61 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(61,2)=ysalfretoc(&siznode_3(61),&sitmpnt_3(61),&sitambpnt_3(61));
 f_21=sifinpnt_3(61,3)/sisnode_3(61);
 f_22=sifinpnt_3(61,2)/sisnode_3(61);
 f_1=sialfcpnt_3(61)*ysalfttc(&sidipnt_3(61),&sippnt_3(61),&f_22,&f_21,
   &sicplpnt_3(61),&sicpvgpnt_3(61),&sicsgaspnt_3(61),&sitpntsp_3(61),&sitpnts_3(61),
   &sitmpnt_3(61),&sitfipnt_3(61),&sixpnt_3(61),&sifipnt_3(61),&sidlpnt_3(61),
   &sidvgpnt_3(61),&sidpnt_3(61),&siqshpnt_3(61),&sidlpnt_t_3(61),&sidvgpnt_t_3(61));
 sikalfpnt_3(61,1)+=(f_1-sikalfpnt_3(61,1))*kfp05;
 f_1=sikalfpnt_3(61,1)*sispnt_3(61);
 f_2=sikalfpnt_3(61,2)*sispnt_3(61);
 sitmpnt_3(61)=(sikmcpnt_3(61)*sitmpnt_3(61)+sidtt_3*(f_1*sitfipnt_3(61)+
   f_2*sitambpnt_3(61)))/(sikmcpnt_3(61)+sidtt_3*(f_1+f_2));
 y1mhvg8[60]+=f_1*sifipnt_3(61)*(sitmpnt_3(61)-sitvgpnt_3(61));
 agmhvg8[217]+=f_1*sifipnt_3(61)/sicpvgpnt_3(61)*sidtt_3;
 y1mhl8[60]+=f_1*(kf1-sifipnt_3(61))*(sitmpnt_3(61)-sitlpnt_3(61));
 agmhl8[226]+=f_1*(kf1-sifipnt_3(61))/sicplpnt_3(61)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10062  Node number: 62 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(62,1)*sispnt_3(62);
 f_2=sikalfpnt_3(62,2)*sispnt_3(62);
 sitmpnt_3(62)=(sikmcpnt_3(62)*sitmpnt_3(62)+sidtt_3*(f_1*sitfipnt_3(62)+
   f_2*sitambpnt_3(62)))/(sikmcpnt_3(62)+sidtt_3*(f_1+f_2));
 y1mhvg8[61]+=f_1*sifipnt_3(62)*(sitmpnt_3(62)-sitvgpnt_3(62));
 agmhvg8[220]+=f_1*sifipnt_3(62)/sicpvgpnt_3(62)*sidtt_3;
 y1mhl8[61]+=f_1*(kf1-sifipnt_3(62))*(sitmpnt_3(62)-sitlpnt_3(62));
 agmhl8[229]+=f_1*(kf1-sifipnt_3(62))/sicplpnt_3(62)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10063  Node number: 63 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(63,1)*sispnt_3(63);
 f_2=sikalfpnt_3(63,2)*sispnt_3(63);
 sitmpnt_3(63)=(sikmcpnt_3(63)*sitmpnt_3(63)+sidtt_3*(f_1*sitfipnt_3(63)+
   f_2*sitambpnt_3(63)))/(sikmcpnt_3(63)+sidtt_3*(f_1+f_2));
 y1mhvg8[62]+=f_1*sifipnt_3(63)*(sitmpnt_3(63)-sitvgpnt_3(63));
 agmhvg8[223]+=f_1*sifipnt_3(63)/sicpvgpnt_3(63)*sidtt_3;
 y1mhl8[62]+=f_1*(kf1-sifipnt_3(63))*(sitmpnt_3(63)-sitlpnt_3(63));
 agmhl8[232]+=f_1*(kf1-sifipnt_3(63))/sicplpnt_3(63)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10064  Node number: 64 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(64,1)*sispnt_3(64);
 f_2=sikalfpnt_3(64,2)*sispnt_3(64);
 sitmpnt_3(64)=(sikmcpnt_3(64)*sitmpnt_3(64)+sidtt_3*(f_1*sitfipnt_3(64)+
   f_2*sitambpnt_3(64)))/(sikmcpnt_3(64)+sidtt_3*(f_1+f_2));
 y1mhvg8[63]+=f_1*sifipnt_3(64)*(sitmpnt_3(64)-sitvgpnt_3(64));
 agmhvg8[226]+=f_1*sifipnt_3(64)/sicpvgpnt_3(64)*sidtt_3;
 y1mhl8[63]+=f_1*(kf1-sifipnt_3(64))*(sitmpnt_3(64)-sitlpnt_3(64));
 agmhl8[235]+=f_1*(kf1-sifipnt_3(64))/sicplpnt_3(64)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10065  Node number: 65 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(65,1)*sispnt_3(65);
 f_2=sikalfpnt_3(65,2)*sispnt_3(65);
 sitmpnt_3(65)=(sikmcpnt_3(65)*sitmpnt_3(65)+sidtt_3*(f_1*sitfipnt_3(65)+
   f_2*sitambpnt_3(65)))/(sikmcpnt_3(65)+sidtt_3*(f_1+f_2));
 y1mhvg8[64]+=f_1*sifipnt_3(65)*(sitmpnt_3(65)-sitvgpnt_3(65));
 agmhvg8[229]+=f_1*sifipnt_3(65)/sicpvgpnt_3(65)*sidtt_3;
 y1mhl8[64]+=f_1*(kf1-sifipnt_3(65))*(sitmpnt_3(65)-sitlpnt_3(65));
 agmhl8[239]+=f_1*(kf1-sifipnt_3(65))/sicplpnt_3(65)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10066  Node number: 66 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(66,1)*sispnt_3(66);
 f_2=sikalfpnt_3(66,2)*sispnt_3(66);
 sitmpnt_3(66)=(sikmcpnt_3(66)*sitmpnt_3(66)+sidtt_3*(f_1*sitfipnt_3(66)+
   f_2*sitambpnt_3(66)))/(sikmcpnt_3(66)+sidtt_3*(f_1+f_2));
 y1mhvg8[65]+=f_1*sifipnt_3(66)*(sitmpnt_3(66)-sitvgpnt_3(66));
 agmhvg8[232]+=f_1*sifipnt_3(66)/sicpvgpnt_3(66)*sidtt_3;
 y1mhl8[65]+=f_1*(kf1-sifipnt_3(66))*(sitmpnt_3(66)-sitlpnt_3(66));
 agmhl8[242]+=f_1*(kf1-sifipnt_3(66))/sicplpnt_3(66)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10067  Node number: 67 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(67,1)*sispnt_3(67);
 f_2=sikalfpnt_3(67,2)*sispnt_3(67);
 sitmpnt_3(67)=(sikmcpnt_3(67)*sitmpnt_3(67)+sidtt_3*(f_1*sitfipnt_3(67)+
   f_2*sitambpnt_3(67)))/(sikmcpnt_3(67)+sidtt_3*(f_1+f_2));
 y1mhvg8[66]+=f_1*sifipnt_3(67)*(sitmpnt_3(67)-sitvgpnt_3(67));
 agmhvg8[236]+=f_1*sifipnt_3(67)/sicpvgpnt_3(67)*sidtt_3;
 y1mhl8[66]+=f_1*(kf1-sifipnt_3(67))*(sitmpnt_3(67)-sitlpnt_3(67));
 agmhl8[246]+=f_1*(kf1-sifipnt_3(67))/sicplpnt_3(67)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10068  Node number: 68 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(68,1)*sispnt_3(68);
 f_2=sikalfpnt_3(68,2)*sispnt_3(68);
 sitmpnt_3(68)=(sikmcpnt_3(68)*sitmpnt_3(68)+sidtt_3*(f_1*sitfipnt_3(68)+
   f_2*sitambpnt_3(68)))/(sikmcpnt_3(68)+sidtt_3*(f_1+f_2));
 y1mhvg8[67]+=f_1*sifipnt_3(68)*(sitmpnt_3(68)-sitvgpnt_3(68));
 agmhvg8[240]+=f_1*sifipnt_3(68)/sicpvgpnt_3(68)*sidtt_3;
 y1mhl8[67]+=f_1*(kf1-sifipnt_3(68))*(sitmpnt_3(68)-sitlpnt_3(68));
 agmhl8[250]+=f_1*(kf1-sifipnt_3(68))/sicplpnt_3(68)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10069  Node number: 69 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(69,1)*sispnt_3(69);
 f_2=sikalfpnt_3(69,2)*sispnt_3(69);
 sitmpnt_3(69)=(sikmcpnt_3(69)*sitmpnt_3(69)+sidtt_3*(f_1*sitfipnt_3(69)+
   f_2*sitambpnt_3(69)))/(sikmcpnt_3(69)+sidtt_3*(f_1+f_2));
 y1mhvg8[68]+=f_1*sifipnt_3(69)*(sitmpnt_3(69)-sitvgpnt_3(69));
 agmhvg8[243]+=f_1*sifipnt_3(69)/sicpvgpnt_3(69)*sidtt_3;
 y1mhl8[68]+=f_1*(kf1-sifipnt_3(69))*(sitmpnt_3(69)-sitlpnt_3(69));
 agmhl8[253]+=f_1*(kf1-sifipnt_3(69))/sicplpnt_3(69)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10070  Node number: 70 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(70,1)*sispnt_3(70);
 f_2=sikalfpnt_3(70,2)*sispnt_3(70);
 sitmpnt_3(70)=(sikmcpnt_3(70)*sitmpnt_3(70)+sidtt_3*(f_1*sitfipnt_3(70)+
   f_2*sitambpnt_3(70)))/(sikmcpnt_3(70)+sidtt_3*(f_1+f_2));
 y1mhvg8[69]+=f_1*sifipnt_3(70)*(sitmpnt_3(70)-sitvgpnt_3(70));
 agmhvg8[245]+=f_1*sifipnt_3(70)/sicpvgpnt_3(70)*sidtt_3;
 y1mhl8[69]+=f_1*(kf1-sifipnt_3(70))*(sitmpnt_3(70)-sitlpnt_3(70));
 agmhl8[255]+=f_1*(kf1-sifipnt_3(70))/sicplpnt_3(70)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10071  Node number: 71 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(71,1)*sispnt_3(71);
 f_2=sikalfpnt_3(71,2)*sispnt_3(71);
 sitmpnt_3(71)=(sikmcpnt_3(71)*sitmpnt_3(71)+sidtt_3*(f_1*sitfipnt_3(71)+
   f_2*sitambpnt_3(71)))/(sikmcpnt_3(71)+sidtt_3*(f_1+f_2));
 y1mhvg8[70]+=f_1*sifipnt_3(71)*(sitmpnt_3(71)-sitvgpnt_3(71));
 agmhvg8[248]+=f_1*sifipnt_3(71)/sicpvgpnt_3(71)*sidtt_3;
 y1mhl8[70]+=f_1*(kf1-sifipnt_3(71))*(sitmpnt_3(71)-sitlpnt_3(71));
 agmhl8[258]+=f_1*(kf1-sifipnt_3(71))/sicplpnt_3(71)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10072  Node number: 72 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(72,1)*sispnt_3(72);
 f_2=sikalfpnt_3(72,2)*sispnt_3(72);
 sitmpnt_3(72)=(sikmcpnt_3(72)*sitmpnt_3(72)+sidtt_3*(f_1*sitfipnt_3(72)+
   f_2*sitambpnt_3(72)))/(sikmcpnt_3(72)+sidtt_3*(f_1+f_2));
 y1mhvg8[71]+=f_1*sifipnt_3(72)*(sitmpnt_3(72)-sitvgpnt_3(72));
 agmhvg8[250]+=f_1*sifipnt_3(72)/sicpvgpnt_3(72)*sidtt_3;
 y1mhl8[71]+=f_1*(kf1-sifipnt_3(72))*(sitmpnt_3(72)-sitlpnt_3(72));
 agmhl8[261]+=f_1*(kf1-sifipnt_3(72))/sicplpnt_3(72)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10073  Node number: 73 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(73,1)*sispnt_3(73);
 f_2=sikalfpnt_3(73,2)*sispnt_3(73);
 sitmpnt_3(73)=(sikmcpnt_3(73)*sitmpnt_3(73)+sidtt_3*(f_1*sitfipnt_3(73)+
   f_2*sitambpnt_3(73)))/(sikmcpnt_3(73)+sidtt_3*(f_1+f_2));
 y1mhvg8[72]+=f_1*sifipnt_3(73)*(sitmpnt_3(73)-sitvgpnt_3(73));
 agmhvg8[253]+=f_1*sifipnt_3(73)/sicpvgpnt_3(73)*sidtt_3;
 y1mhl8[72]+=f_1*(kf1-sifipnt_3(73))*(sitmpnt_3(73)-sitlpnt_3(73));
 agmhl8[265]+=f_1*(kf1-sifipnt_3(73))/sicplpnt_3(73)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10074  Node number: 74 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(74,1)*sispnt_3(74);
 f_2=sikalfpnt_3(74,2)*sispnt_3(74);
 sitmpnt_3(74)=(sikmcpnt_3(74)*sitmpnt_3(74)+sidtt_3*(f_1*sitfipnt_3(74)+
   f_2*sitambpnt_3(74)))/(sikmcpnt_3(74)+sidtt_3*(f_1+f_2));
 y1mhvg8[73]+=f_1*sifipnt_3(74)*(sitmpnt_3(74)-sitvgpnt_3(74));
 agmhvg8[259]+=f_1*sifipnt_3(74)/sicpvgpnt_3(74)*sidtt_3;
 y1mhl8[73]+=f_1*(kf1-sifipnt_3(74))*(sitmpnt_3(74)-sitlpnt_3(74));
 agmhl8[271]+=f_1*(kf1-sifipnt_3(74))/sicplpnt_3(74)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10075  Node number: 75 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(75,1)*sispnt_3(75);
 f_2=sikalfpnt_3(75,2)*sispnt_3(75);
 sitmpnt_3(75)=(sikmcpnt_3(75)*sitmpnt_3(75)+sidtt_3*(f_1*sitfipnt_3(75)+
   f_2*sitambpnt_3(75)))/(sikmcpnt_3(75)+sidtt_3*(f_1+f_2));
 y1mhvg8[74]+=f_1*sifipnt_3(75)*(sitmpnt_3(75)-sitvgpnt_3(75));
 agmhvg8[265]+=f_1*sifipnt_3(75)/sicpvgpnt_3(75)*sidtt_3;
 y1mhl8[74]+=f_1*(kf1-sifipnt_3(75))*(sitmpnt_3(75)-sitlpnt_3(75));
 agmhl8[277]+=f_1*(kf1-sifipnt_3(75))/sicplpnt_3(75)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10076  Node number: 76 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(76,1)*sispnt_3(76);
 f_2=sikalfpnt_3(76,2)*sispnt_3(76);
 sitmpnt_3(76)=(sikmcpnt_3(76)*sitmpnt_3(76)+sidtt_3*(f_1*sitfipnt_3(76)+
   f_2*sitambpnt_3(76)))/(sikmcpnt_3(76)+sidtt_3*(f_1+f_2));
 y1mhvg8[75]+=f_1*sifipnt_3(76)*(sitmpnt_3(76)-sitvgpnt_3(76));
 agmhvg8[268]+=f_1*sifipnt_3(76)/sicpvgpnt_3(76)*sidtt_3;
 y1mhl8[75]+=f_1*(kf1-sifipnt_3(76))*(sitmpnt_3(76)-sitlpnt_3(76));
 agmhl8[280]+=f_1*(kf1-sifipnt_3(76))/sicplpnt_3(76)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10077  Node number: 77 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(77,1)*sispnt_3(77);
 f_2=sikalfpnt_3(77,2)*sispnt_3(77);
 sitmpnt_3(77)=(sikmcpnt_3(77)*sitmpnt_3(77)+sidtt_3*(f_1*sitfipnt_3(77)+
   f_2*sitambpnt_3(77)))/(sikmcpnt_3(77)+sidtt_3*(f_1+f_2));
 y1mhvg8[76]+=f_1*sifipnt_3(77)*(sitmpnt_3(77)-sitvgpnt_3(77));
 agmhvg8[270]+=f_1*sifipnt_3(77)/sicpvgpnt_3(77)*sidtt_3;
 y1mhl8[76]+=f_1*(kf1-sifipnt_3(77))*(sitmpnt_3(77)-sitlpnt_3(77));
 agmhl8[282]+=f_1*(kf1-sifipnt_3(77))/sicplpnt_3(77)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10078  Node number: 78 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(78,1)*sispnt_3(78);
 f_2=sikalfpnt_3(78,2)*sispnt_3(78);
 sitmpnt_3(78)=(sikmcpnt_3(78)*sitmpnt_3(78)+sidtt_3*(f_1*sitfipnt_3(78)+
   f_2*sitambpnt_3(78)))/(sikmcpnt_3(78)+sidtt_3*(f_1+f_2));
 y1mhvg8[77]+=f_1*sifipnt_3(78)*(sitmpnt_3(78)-sitvgpnt_3(78));
 agmhvg8[274]+=f_1*sifipnt_3(78)/sicpvgpnt_3(78)*sidtt_3;
 y1mhl8[77]+=f_1*(kf1-sifipnt_3(78))*(sitmpnt_3(78)-sitlpnt_3(78));
 agmhl8[288]+=f_1*(kf1-sifipnt_3(78))/sicplpnt_3(78)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10079  Node number: 79 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(79,1)*sispnt_3(79);
 f_2=sikalfpnt_3(79,2)*sispnt_3(79);
 sitmpnt_3(79)=(sikmcpnt_3(79)*sitmpnt_3(79)+sidtt_3*(f_1*sitfipnt_3(79)+
   f_2*sitambpnt_3(79)))/(sikmcpnt_3(79)+sidtt_3*(f_1+f_2));
 y1mhvg8[78]+=f_1*sifipnt_3(79)*(sitmpnt_3(79)-sitvgpnt_3(79));
 agmhvg8[277]+=f_1*sifipnt_3(79)/sicpvgpnt_3(79)*sidtt_3;
 y1mhl8[78]+=f_1*(kf1-sifipnt_3(79))*(sitmpnt_3(79)-sitlpnt_3(79));
 agmhl8[291]+=f_1*(kf1-sifipnt_3(79))/sicplpnt_3(79)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10080  Node number: 80 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(80,1)*sispnt_3(80);
 f_2=sikalfpnt_3(80,2)*sispnt_3(80);
 sitmpnt_3(80)=(sikmcpnt_3(80)*sitmpnt_3(80)+sidtt_3*(f_1*sitfipnt_3(80)+
   f_2*sitambpnt_3(80)))/(sikmcpnt_3(80)+sidtt_3*(f_1+f_2));
 y1mhvg8[79]+=f_1*sifipnt_3(80)*(sitmpnt_3(80)-sitvgpnt_3(80));
 agmhvg8[283]+=f_1*sifipnt_3(80)/sicpvgpnt_3(80)*sidtt_3;
 y1mhl8[79]+=f_1*(kf1-sifipnt_3(80))*(sitmpnt_3(80)-sitlpnt_3(80));
 agmhl8[297]+=f_1*(kf1-sifipnt_3(80))/sicplpnt_3(80)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10081  Node number: 81 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(81,1)*sispnt_3(81);
 f_2=sikalfpnt_3(81,2)*sispnt_3(81);
 sitmpnt_3(81)=(sikmcpnt_3(81)*sitmpnt_3(81)+sidtt_3*(f_1*sitfipnt_3(81)+
   f_2*sitambpnt_3(81)))/(sikmcpnt_3(81)+sidtt_3*(f_1+f_2));
 y1mhvg8[80]+=f_1*sifipnt_3(81)*(sitmpnt_3(81)-sitvgpnt_3(81));
 agmhvg8[285]+=f_1*sifipnt_3(81)/sicpvgpnt_3(81)*sidtt_3;
 y1mhl8[80]+=f_1*(kf1-sifipnt_3(81))*(sitmpnt_3(81)-sitlpnt_3(81));
 agmhl8[299]+=f_1*(kf1-sifipnt_3(81))/sicplpnt_3(81)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10082  Node number: 82 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(82,1)*sispnt_3(82);
 f_2=sikalfpnt_3(82,2)*sispnt_3(82);
 sitmpnt_3(82)=(sikmcpnt_3(82)*sitmpnt_3(82)+sidtt_3*(f_1*sitfipnt_3(82)+
   f_2*sitambpnt_3(82)))/(sikmcpnt_3(82)+sidtt_3*(f_1+f_2));
 y1mhvg8[81]+=f_1*sifipnt_3(82)*(sitmpnt_3(82)-sitvgpnt_3(82));
 agmhvg8[288]+=f_1*sifipnt_3(82)/sicpvgpnt_3(82)*sidtt_3;
 y1mhl8[81]+=f_1*(kf1-sifipnt_3(82))*(sitmpnt_3(82)-sitlpnt_3(82));
 agmhl8[302]+=f_1*(kf1-sifipnt_3(82))/sicplpnt_3(82)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10083  Node number: 83 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(83,1)*sispnt_3(83);
 f_2=sikalfpnt_3(83,2)*sispnt_3(83);
 sitmpnt_3(83)=(sikmcpnt_3(83)*sitmpnt_3(83)+sidtt_3*(f_1*sitfipnt_3(83)+
   f_2*sitambpnt_3(83)))/(sikmcpnt_3(83)+sidtt_3*(f_1+f_2));
 y1mhvg8[82]+=f_1*sifipnt_3(83)*(sitmpnt_3(83)-sitvgpnt_3(83));
 agmhvg8[293]+=f_1*sifipnt_3(83)/sicpvgpnt_3(83)*sidtt_3;
 y1mhl8[82]+=f_1*(kf1-sifipnt_3(83))*(sitmpnt_3(83)-sitlpnt_3(83));
 agmhl8[307]+=f_1*(kf1-sifipnt_3(83))/sicplpnt_3(83)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10084  Node number: 84 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(84,1)*sispnt_3(84);
 f_2=sikalfpnt_3(84,2)*sispnt_3(84);
 sitmpnt_3(84)=(sikmcpnt_3(84)*sitmpnt_3(84)+sidtt_3*(f_1*sitfipnt_3(84)+
   f_2*sitambpnt_3(84)))/(sikmcpnt_3(84)+sidtt_3*(f_1+f_2));
 y1mhvg8[83]+=f_1*sifipnt_3(84)*(sitmpnt_3(84)-sitvgpnt_3(84));
 agmhvg8[294]+=f_1*sifipnt_3(84)/sicpvgpnt_3(84)*sidtt_3;
 y1mhl8[83]+=f_1*(kf1-sifipnt_3(84))*(sitmpnt_3(84)-sitlpnt_3(84));
 agmhl8[308]+=f_1*(kf1-sifipnt_3(84))/sicplpnt_3(84)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10085  Node number: 85 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(85,1)*sispnt_3(85);
 f_2=sikalfpnt_3(85,2)*sispnt_3(85);
 sitmpnt_3(85)=(sikmcpnt_3(85)*sitmpnt_3(85)+sidtt_3*(f_1*sitfipnt_3(85)+
   f_2*sitambpnt_3(85)))/(sikmcpnt_3(85)+sidtt_3*(f_1+f_2));
 y1mhvg8[84]+=f_1*sifipnt_3(85)*(sitmpnt_3(85)-sitvgpnt_3(85));
 agmhvg8[300]+=f_1*sifipnt_3(85)/sicpvgpnt_3(85)*sidtt_3;
 y1mhl8[84]+=f_1*(kf1-sifipnt_3(85))*(sitmpnt_3(85)-sitlpnt_3(85));
 agmhl8[316]+=f_1*(kf1-sifipnt_3(85))/sicplpnt_3(85)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10086  Node number: 86 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(86,1)*sispnt_3(86);
 f_2=sikalfpnt_3(86,2)*sispnt_3(86);
 sitmpnt_3(86)=(sikmcpnt_3(86)*sitmpnt_3(86)+sidtt_3*(f_1*sitfipnt_3(86)+
   f_2*sitambpnt_3(86)))/(sikmcpnt_3(86)+sidtt_3*(f_1+f_2));
 y1mhvg8[85]+=f_1*sifipnt_3(86)*(sitmpnt_3(86)-sitvgpnt_3(86));
 agmhvg8[305]+=f_1*sifipnt_3(86)/sicpvgpnt_3(86)*sidtt_3;
 y1mhl8[85]+=f_1*(kf1-sifipnt_3(86))*(sitmpnt_3(86)-sitlpnt_3(86));
 agmhl8[321]+=f_1*(kf1-sifipnt_3(86))/sicplpnt_3(86)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10087  Node number: 87 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(87,1)*sispnt_3(87);
 f_2=sikalfpnt_3(87,2)*sispnt_3(87);
 sitmpnt_3(87)=(sikmcpnt_3(87)*sitmpnt_3(87)+sidtt_3*(f_1*sitfipnt_3(87)+
   f_2*sitambpnt_3(87)))/(sikmcpnt_3(87)+sidtt_3*(f_1+f_2));
 y1mhvg8[86]+=f_1*sifipnt_3(87)*(sitmpnt_3(87)-sitvgpnt_3(87));
 agmhvg8[310]+=f_1*sifipnt_3(87)/sicpvgpnt_3(87)*sidtt_3;
 y1mhl8[86]+=f_1*(kf1-sifipnt_3(87))*(sitmpnt_3(87)-sitlpnt_3(87));
 agmhl8[326]+=f_1*(kf1-sifipnt_3(87))/sicplpnt_3(87)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10088  Node number: 88 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(88,1)*sispnt_3(88);
 f_2=sikalfpnt_3(88,2)*sispnt_3(88);
 sitmpnt_3(88)=(sikmcpnt_3(88)*sitmpnt_3(88)+sidtt_3*(f_1*sitfipnt_3(88)+
   f_2*sitambpnt_3(88)))/(sikmcpnt_3(88)+sidtt_3*(f_1+f_2));
 y1mhvg8[87]+=f_1*sifipnt_3(88)*(sitmpnt_3(88)-sitvgpnt_3(88));
 agmhvg8[313]+=f_1*sifipnt_3(88)/sicpvgpnt_3(88)*sidtt_3;
 y1mhl8[87]+=f_1*(kf1-sifipnt_3(88))*(sitmpnt_3(88)-sitlpnt_3(88));
 agmhl8[329]+=f_1*(kf1-sifipnt_3(88))/sicplpnt_3(88)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10089  Node number: 89 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(89,1)*sispnt_3(89);
 f_2=sikalfpnt_3(89,2)*sispnt_3(89);
 sitmpnt_3(89)=(sikmcpnt_3(89)*sitmpnt_3(89)+sidtt_3*(f_1*sitfipnt_3(89)+
   f_2*sitambpnt_3(89)))/(sikmcpnt_3(89)+sidtt_3*(f_1+f_2));
 y1mhvg8[88]+=f_1*sifipnt_3(89)*(sitmpnt_3(89)-sitvgpnt_3(89));
 agmhvg8[318]+=f_1*sifipnt_3(89)/sicpvgpnt_3(89)*sidtt_3;
 y1mhl8[88]+=f_1*(kf1-sifipnt_3(89))*(sitmpnt_3(89)-sitlpnt_3(89));
 agmhl8[334]+=f_1*(kf1-sifipnt_3(89))/sicplpnt_3(89)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10090  Node number: 90 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(90,1)*sispnt_3(90);
 f_2=sikalfpnt_3(90,2)*sispnt_3(90);
 sitmpnt_3(90)=(sikmcpnt_3(90)*sitmpnt_3(90)+sidtt_3*(f_1*sitfipnt_3(90)+
   f_2*sitambpnt_3(90)))/(sikmcpnt_3(90)+sidtt_3*(f_1+f_2));
 y1mhvg8[89]+=f_1*sifipnt_3(90)*(sitmpnt_3(90)-sitvgpnt_3(90));
 agmhvg8[321]+=f_1*sifipnt_3(90)/sicpvgpnt_3(90)*sidtt_3;
 y1mhl8[89]+=f_1*(kf1-sifipnt_3(90))*(sitmpnt_3(90)-sitlpnt_3(90));
 agmhl8[337]+=f_1*(kf1-sifipnt_3(90))/sicplpnt_3(90)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10091  Node number: 91 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(91,1)*sispnt_3(91);
 f_2=sikalfpnt_3(91,2)*sispnt_3(91);
 sitmpnt_3(91)=(sikmcpnt_3(91)*sitmpnt_3(91)+sidtt_3*(f_1*sitfipnt_3(91)+
   f_2*sitambpnt_3(91)))/(sikmcpnt_3(91)+sidtt_3*(f_1+f_2));
 y1mhvg8[90]+=f_1*sifipnt_3(91)*(sitmpnt_3(91)-sitvgpnt_3(91));
 agmhvg8[323]+=f_1*sifipnt_3(91)/sicpvgpnt_3(91)*sidtt_3;
 y1mhl8[90]+=f_1*(kf1-sifipnt_3(91))*(sitmpnt_3(91)-sitlpnt_3(91));
 agmhl8[339]+=f_1*(kf1-sifipnt_3(91))/sicplpnt_3(91)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10092  Node number: 92 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(92,1)*sispnt_3(92);
 f_2=sikalfpnt_3(92,2)*sispnt_3(92);
 sitmpnt_3(92)=(sikmcpnt_3(92)*sitmpnt_3(92)+sidtt_3*(f_1*sitfipnt_3(92)+
   f_2*sitambpnt_3(92)))/(sikmcpnt_3(92)+sidtt_3*(f_1+f_2));
 y1mhvg8[91]+=f_1*sifipnt_3(92)*(sitmpnt_3(92)-sitvgpnt_3(92));
 agmhvg8[326]+=f_1*sifipnt_3(92)/sicpvgpnt_3(92)*sidtt_3;
 y1mhl8[91]+=f_1*(kf1-sifipnt_3(92))*(sitmpnt_3(92)-sitlpnt_3(92));
 agmhl8[342]+=f_1*(kf1-sifipnt_3(92))/sicplpnt_3(92)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10093  Node number: 93 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(93,1)*sispnt_3(93);
 f_2=sikalfpnt_3(93,2)*sispnt_3(93);
 sitmpnt_3(93)=(sikmcpnt_3(93)*sitmpnt_3(93)+sidtt_3*(f_1*sitfipnt_3(93)+
   f_2*sitambpnt_3(93)))/(sikmcpnt_3(93)+sidtt_3*(f_1+f_2));
 y1mhvg8[92]+=f_1*sifipnt_3(93)*(sitmpnt_3(93)-sitvgpnt_3(93));
 agmhvg8[330]+=f_1*sifipnt_3(93)/sicpvgpnt_3(93)*sidtt_3;
 y1mhl8[92]+=f_1*(kf1-sifipnt_3(93))*(sitmpnt_3(93)-sitlpnt_3(93));
 agmhl8[346]+=f_1*(kf1-sifipnt_3(93))/sicplpnt_3(93)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10094  Node number: 94 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(94,2)=ysalfretoc(&siznode_3(94),&sitmpnt_3(94),&sitambpnt_3(94));
 f_21=sifinpnt_3(94,3)/sisnode_3(94);
 f_22=sifinpnt_3(94,2)/sisnode_3(94);
 f_1=sialfcpnt_3(94)*ysalfttc(&sidipnt_3(94),&sippnt_3(94),&f_22,&f_21,
   &sicplpnt_3(94),&sicpvgpnt_3(94),&sicsgaspnt_3(94),&sitpntsp_3(94),&sitpnts_3(94),
   &sitmpnt_3(94),&sitfipnt_3(94),&sixpnt_3(94),&sifipnt_3(94),&sidlpnt_3(94),
   &sidvgpnt_3(94),&sidpnt_3(94),&siqshpnt_3(94),&sidlpnt_t_3(94),&sidvgpnt_t_3(94));
 sikalfpnt_3(94,1)+=(f_1-sikalfpnt_3(94,1))*kfp05;
 f_1=sikalfpnt_3(94,1)*sispnt_3(94);
 f_2=sikalfpnt_3(94,2)*sispnt_3(94);
 sitmpnt_3(94)=(sikmcpnt_3(94)*sitmpnt_3(94)+sidtt_3*(f_1*sitfipnt_3(94)+
   f_2*sitambpnt_3(94)))/(sikmcpnt_3(94)+sidtt_3*(f_1+f_2));
 y1mhvg8[93]+=f_1*sifipnt_3(94)*(sitmpnt_3(94)-sitvgpnt_3(94));
 agmhvg8[334]+=f_1*sifipnt_3(94)/sicpvgpnt_3(94)*sidtt_3;
 y1mhl8[93]+=f_1*(kf1-sifipnt_3(94))*(sitmpnt_3(94)-sitlpnt_3(94));
 agmhl8[350]+=f_1*(kf1-sifipnt_3(94))/sicplpnt_3(94)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10095  Node number: 95 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(95,1)*sispnt_3(95);
 f_2=sikalfpnt_3(95,2)*sispnt_3(95);
 sitmpnt_3(95)=(sikmcpnt_3(95)*sitmpnt_3(95)+sidtt_3*(f_1*sitfipnt_3(95)+
   f_2*sitambpnt_3(95)))/(sikmcpnt_3(95)+sidtt_3*(f_1+f_2));
 y1mhvg8[94]+=f_1*sifipnt_3(95)*(sitmpnt_3(95)-sitvgpnt_3(95));
 agmhvg8[336]+=f_1*sifipnt_3(95)/sicpvgpnt_3(95)*sidtt_3;
 y1mhl8[94]+=f_1*(kf1-sifipnt_3(95))*(sitmpnt_3(95)-sitlpnt_3(95));
 agmhl8[352]+=f_1*(kf1-sifipnt_3(95))/sicplpnt_3(95)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10096  Node number: 96 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(96,1)*sispnt_3(96);
 f_2=sikalfpnt_3(96,2)*sispnt_3(96);
 sitmpnt_3(96)=(sikmcpnt_3(96)*sitmpnt_3(96)+sidtt_3*(f_1*sitfipnt_3(96)+
   f_2*sitambpnt_3(96)))/(sikmcpnt_3(96)+sidtt_3*(f_1+f_2));
 y1mhvg8[95]+=f_1*sifipnt_3(96)*(sitmpnt_3(96)-sitvgpnt_3(96));
 agmhvg8[341]+=f_1*sifipnt_3(96)/sicpvgpnt_3(96)*sidtt_3;
 y1mhl8[95]+=f_1*(kf1-sifipnt_3(96))*(sitmpnt_3(96)-sitlpnt_3(96));
 agmhl8[357]+=f_1*(kf1-sifipnt_3(96))/sicplpnt_3(96)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10097  Node number: 97 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(97,1)*sispnt_3(97);
 f_2=sikalfpnt_3(97,2)*sispnt_3(97);
 sitmpnt_3(97)=(sikmcpnt_3(97)*sitmpnt_3(97)+sidtt_3*(f_1*sitfipnt_3(97)+
   f_2*sitambpnt_3(97)))/(sikmcpnt_3(97)+sidtt_3*(f_1+f_2));
 y1mhvg8[96]+=f_1*sifipnt_3(97)*(sitmpnt_3(97)-sitvgpnt_3(97));
 agmhvg8[345]+=f_1*sifipnt_3(97)/sicpvgpnt_3(97)*sidtt_3;
 y1mhl8[96]+=f_1*(kf1-sifipnt_3(97))*(sitmpnt_3(97)-sitlpnt_3(97));
 agmhl8[361]+=f_1*(kf1-sifipnt_3(97))/sicplpnt_3(97)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10098  Node number: 98 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(98,1)*sispnt_3(98);
 f_2=sikalfpnt_3(98,2)*sispnt_3(98);
 sitmpnt_3(98)=(sikmcpnt_3(98)*sitmpnt_3(98)+sidtt_3*(f_1*sitfipnt_3(98)+
   f_2*sitambpnt_3(98)))/(sikmcpnt_3(98)+sidtt_3*(f_1+f_2));
 y1mhvg8[97]+=f_1*sifipnt_3(98)*(sitmpnt_3(98)-sitvgpnt_3(98));
 agmhvg8[349]+=f_1*sifipnt_3(98)/sicpvgpnt_3(98)*sidtt_3;
 y1mhl8[97]+=f_1*(kf1-sifipnt_3(98))*(sitmpnt_3(98)-sitlpnt_3(98));
 agmhl8[365]+=f_1*(kf1-sifipnt_3(98))/sicplpnt_3(98)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10099  Node number: 99 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(99,1)*sispnt_3(99);
 f_2=sikalfpnt_3(99,2)*sispnt_3(99);
 sitmpnt_3(99)=(sikmcpnt_3(99)*sitmpnt_3(99)+sidtt_3*(f_1*sitfipnt_3(99)+
   f_2*sitambpnt_3(99)))/(sikmcpnt_3(99)+sidtt_3*(f_1+f_2));
 y1mhvg8[98]+=f_1*sifipnt_3(99)*(sitmpnt_3(99)-sitvgpnt_3(99));
 agmhvg8[352]+=f_1*sifipnt_3(99)/sicpvgpnt_3(99)*sidtt_3;
 y1mhl8[98]+=f_1*(kf1-sifipnt_3(99))*(sitmpnt_3(99)-sitlpnt_3(99));
 agmhl8[368]+=f_1*(kf1-sifipnt_3(99))/sicplpnt_3(99)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10100  Node number: 100 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(100,1)*sispnt_3(100);
 f_2=sikalfpnt_3(100,2)*sispnt_3(100);
 sitmpnt_3(100)=(sikmcpnt_3(100)*sitmpnt_3(100)+sidtt_3*(f_1*sitfipnt_3(100)+
   f_2*sitambpnt_3(100)))/(sikmcpnt_3(100)+sidtt_3*(f_1+f_2));
 y1mhvg8[99]+=f_1*sifipnt_3(100)*(sitmpnt_3(100)-sitvgpnt_3(100));
 agmhvg8[354]+=f_1*sifipnt_3(100)/sicpvgpnt_3(100)*sidtt_3;
 y1mhl8[99]+=f_1*(kf1-sifipnt_3(100))*(sitmpnt_3(100)-sitlpnt_3(100));
 agmhl8[370]+=f_1*(kf1-sifipnt_3(100))/sicplpnt_3(100)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10101  Node number: 101 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(101,1)*sispnt_3(101);
 f_2=sikalfpnt_3(101,2)*sispnt_3(101);
 sitmpnt_3(101)=(sikmcpnt_3(101)*sitmpnt_3(101)+sidtt_3*(f_1*sitfipnt_3(101)+
   f_2*sitambpnt_3(101)))/(sikmcpnt_3(101)+sidtt_3*(f_1+f_2));
 y1mhvg8[100]+=f_1*sifipnt_3(101)*(sitmpnt_3(101)-sitvgpnt_3(101));
 agmhvg8[356]+=f_1*sifipnt_3(101)/sicpvgpnt_3(101)*sidtt_3;
 y1mhl8[100]+=f_1*(kf1-sifipnt_3(101))*(sitmpnt_3(101)-sitlpnt_3(101));
 agmhl8[372]+=f_1*(kf1-sifipnt_3(101))/sicplpnt_3(101)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10102  Node number: 102 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(102,1)*sispnt_3(102);
 f_2=sikalfpnt_3(102,2)*sispnt_3(102);
 sitmpnt_3(102)=(sikmcpnt_3(102)*sitmpnt_3(102)+sidtt_3*(f_1*sitfipnt_3(102)+
   f_2*sitambpnt_3(102)))/(sikmcpnt_3(102)+sidtt_3*(f_1+f_2));
 y1mhvg8[101]+=f_1*sifipnt_3(102)*(sitmpnt_3(102)-sitvgpnt_3(102));
 agmhvg8[357]+=f_1*sifipnt_3(102)/sicpvgpnt_3(102)*sidtt_3;
 y1mhl8[101]+=f_1*(kf1-sifipnt_3(102))*(sitmpnt_3(102)-sitlpnt_3(102));
 agmhl8[373]+=f_1*(kf1-sifipnt_3(102))/sicplpnt_3(102)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10103  Node number: 103 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(103,1)*sispnt_3(103);
 f_2=sikalfpnt_3(103,2)*sispnt_3(103);
 sitmpnt_3(103)=(sikmcpnt_3(103)*sitmpnt_3(103)+sidtt_3*(f_1*sitfipnt_3(103)+
   f_2*sitambpnt_3(103)))/(sikmcpnt_3(103)+sidtt_3*(f_1+f_2));
 y1mhvg8[102]+=f_1*sifipnt_3(103)*(sitmpnt_3(103)-sitvgpnt_3(103));
 agmhvg8[361]+=f_1*sifipnt_3(103)/sicpvgpnt_3(103)*sidtt_3;
 y1mhl8[102]+=f_1*(kf1-sifipnt_3(103))*(sitmpnt_3(103)-sitlpnt_3(103));
 agmhl8[377]+=f_1*(kf1-sifipnt_3(103))/sicplpnt_3(103)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10104  Node number: 104 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(104,1)*sispnt_3(104);
 f_2=sikalfpnt_3(104,2)*sispnt_3(104);
 sitmpnt_3(104)=(sikmcpnt_3(104)*sitmpnt_3(104)+sidtt_3*(f_1*sitfipnt_3(104)+
   f_2*sitambpnt_3(104)))/(sikmcpnt_3(104)+sidtt_3*(f_1+f_2));
 y1mhvg8[103]+=f_1*sifipnt_3(104)*(sitmpnt_3(104)-sitvgpnt_3(104));
 agmhvg8[364]+=f_1*sifipnt_3(104)/sicpvgpnt_3(104)*sidtt_3;
 y1mhl8[103]+=f_1*(kf1-sifipnt_3(104))*(sitmpnt_3(104)-sitlpnt_3(104));
 agmhl8[380]+=f_1*(kf1-sifipnt_3(104))/sicplpnt_3(104)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10105  Node number: 105 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(105,1)*sispnt_3(105);
 f_2=sikalfpnt_3(105,2)*sispnt_3(105);
 sitmpnt_3(105)=(sikmcpnt_3(105)*sitmpnt_3(105)+sidtt_3*(f_1*sitfipnt_3(105)+
   f_2*sitambpnt_3(105)))/(sikmcpnt_3(105)+sidtt_3*(f_1+f_2));
 y1mhvg8[104]+=f_1*sifipnt_3(105)*(sitmpnt_3(105)-sitvgpnt_3(105));
 agmhvg8[368]+=f_1*sifipnt_3(105)/sicpvgpnt_3(105)*sidtt_3;
 y1mhl8[104]+=f_1*(kf1-sifipnt_3(105))*(sitmpnt_3(105)-sitlpnt_3(105));
 agmhl8[384]+=f_1*(kf1-sifipnt_3(105))/sicplpnt_3(105)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10106  Node number: 106 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(106,1)*sispnt_3(106);
 f_2=sikalfpnt_3(106,2)*sispnt_3(106);
 sitmpnt_3(106)=(sikmcpnt_3(106)*sitmpnt_3(106)+sidtt_3*(f_1*sitfipnt_3(106)+
   f_2*sitambpnt_3(106)))/(sikmcpnt_3(106)+sidtt_3*(f_1+f_2));
 y1mhvg8[105]+=f_1*sifipnt_3(106)*(sitmpnt_3(106)-sitvgpnt_3(106));
 agmhvg8[372]+=f_1*sifipnt_3(106)/sicpvgpnt_3(106)*sidtt_3;
 y1mhl8[105]+=f_1*(kf1-sifipnt_3(106))*(sitmpnt_3(106)-sitlpnt_3(106));
 agmhl8[388]+=f_1*(kf1-sifipnt_3(106))/sicplpnt_3(106)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10107  Node number: 107 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(107,1)*sispnt_3(107);
 f_2=sikalfpnt_3(107,2)*sispnt_3(107);
 sitmpnt_3(107)=(sikmcpnt_3(107)*sitmpnt_3(107)+sidtt_3*(f_1*sitfipnt_3(107)+
   f_2*sitambpnt_3(107)))/(sikmcpnt_3(107)+sidtt_3*(f_1+f_2));
 y1mhvg8[106]+=f_1*sifipnt_3(107)*(sitmpnt_3(107)-sitvgpnt_3(107));
 agmhvg8[376]+=f_1*sifipnt_3(107)/sicpvgpnt_3(107)*sidtt_3;
 y1mhl8[106]+=f_1*(kf1-sifipnt_3(107))*(sitmpnt_3(107)-sitlpnt_3(107));
 agmhl8[392]+=f_1*(kf1-sifipnt_3(107))/sicplpnt_3(107)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10108  Node number: 108 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(108,1)*sispnt_3(108);
 f_2=sikalfpnt_3(108,2)*sispnt_3(108);
 sitmpnt_3(108)=(sikmcpnt_3(108)*sitmpnt_3(108)+sidtt_3*(f_1*sitfipnt_3(108)+
   f_2*sitambpnt_3(108)))/(sikmcpnt_3(108)+sidtt_3*(f_1+f_2));
 y1mhvg8[107]+=f_1*sifipnt_3(108)*(sitmpnt_3(108)-sitvgpnt_3(108));
 agmhvg8[379]+=f_1*sifipnt_3(108)/sicpvgpnt_3(108)*sidtt_3;
 y1mhl8[107]+=f_1*(kf1-sifipnt_3(108))*(sitmpnt_3(108)-sitlpnt_3(108));
 agmhl8[395]+=f_1*(kf1-sifipnt_3(108))/sicplpnt_3(108)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10109  Node number: 109 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(109,1)*sispnt_3(109);
 f_2=sikalfpnt_3(109,2)*sispnt_3(109);
 sitmpnt_3(109)=(sikmcpnt_3(109)*sitmpnt_3(109)+sidtt_3*(f_1*sitfipnt_3(109)+
   f_2*sitambpnt_3(109)))/(sikmcpnt_3(109)+sidtt_3*(f_1+f_2));
 y1mhvg8[108]+=f_1*sifipnt_3(109)*(sitmpnt_3(109)-sitvgpnt_3(109));
 agmhvg8[383]+=f_1*sifipnt_3(109)/sicpvgpnt_3(109)*sidtt_3;
 y1mhl8[108]+=f_1*(kf1-sifipnt_3(109))*(sitmpnt_3(109)-sitlpnt_3(109));
 agmhl8[399]+=f_1*(kf1-sifipnt_3(109))/sicplpnt_3(109)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10110  Node number: 110 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(110,1)*sispnt_3(110);
 f_2=sikalfpnt_3(110,2)*sispnt_3(110);
 sitmpnt_3(110)=(sikmcpnt_3(110)*sitmpnt_3(110)+sidtt_3*(f_1*sitfipnt_3(110)+
   f_2*sitambpnt_3(110)))/(sikmcpnt_3(110)+sidtt_3*(f_1+f_2));
 y1mhvg8[109]+=f_1*sifipnt_3(110)*(sitmpnt_3(110)-sitvgpnt_3(110));
 agmhvg8[385]+=f_1*sifipnt_3(110)/sicpvgpnt_3(110)*sidtt_3;
 y1mhl8[109]+=f_1*(kf1-sifipnt_3(110))*(sitmpnt_3(110)-sitlpnt_3(110));
 agmhl8[401]+=f_1*(kf1-sifipnt_3(110))/sicplpnt_3(110)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10111  Node number: 111 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(111,1)*sispnt_3(111);
 f_2=sikalfpnt_3(111,2)*sispnt_3(111);
 sitmpnt_3(111)=(sikmcpnt_3(111)*sitmpnt_3(111)+sidtt_3*(f_1*sitfipnt_3(111)+
   f_2*sitambpnt_3(111)))/(sikmcpnt_3(111)+sidtt_3*(f_1+f_2));
 y1mhvg8[110]+=f_1*sifipnt_3(111)*(sitmpnt_3(111)-sitvgpnt_3(111));
 agmhvg8[390]+=f_1*sifipnt_3(111)/sicpvgpnt_3(111)*sidtt_3;
 y1mhl8[110]+=f_1*(kf1-sifipnt_3(111))*(sitmpnt_3(111)-sitlpnt_3(111));
 agmhl8[406]+=f_1*(kf1-sifipnt_3(111))/sicplpnt_3(111)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10112  Node number: 112 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(112,1)*sispnt_3(112);
 f_2=sikalfpnt_3(112,2)*sispnt_3(112);
 sitmpnt_3(112)=(sikmcpnt_3(112)*sitmpnt_3(112)+sidtt_3*(f_1*sitfipnt_3(112)+
   f_2*sitambpnt_3(112)))/(sikmcpnt_3(112)+sidtt_3*(f_1+f_2));
 y1mhvg8[111]+=f_1*sifipnt_3(112)*(sitmpnt_3(112)-sitvgpnt_3(112));
 agmhvg8[393]+=f_1*sifipnt_3(112)/sicpvgpnt_3(112)*sidtt_3;
 y1mhl8[111]+=f_1*(kf1-sifipnt_3(112))*(sitmpnt_3(112)-sitlpnt_3(112));
 agmhl8[409]+=f_1*(kf1-sifipnt_3(112))/sicplpnt_3(112)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10113  Node number: 113 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(113,1)*sispnt_3(113);
 f_2=sikalfpnt_3(113,2)*sispnt_3(113);
 sitmpnt_3(113)=(sikmcpnt_3(113)*sitmpnt_3(113)+sidtt_3*(f_1*sitfipnt_3(113)+
   f_2*sitambpnt_3(113)))/(sikmcpnt_3(113)+sidtt_3*(f_1+f_2));
 y1mhvg8[112]+=f_1*sifipnt_3(113)*(sitmpnt_3(113)-sitvgpnt_3(113));
 agmhvg8[397]+=f_1*sifipnt_3(113)/sicpvgpnt_3(113)*sidtt_3;
 y1mhl8[112]+=f_1*(kf1-sifipnt_3(113))*(sitmpnt_3(113)-sitlpnt_3(113));
 agmhl8[413]+=f_1*(kf1-sifipnt_3(113))/sicplpnt_3(113)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10114  Node number: 114 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(114,1)*sispnt_3(114);
 f_2=sikalfpnt_3(114,2)*sispnt_3(114);
 sitmpnt_3(114)=(sikmcpnt_3(114)*sitmpnt_3(114)+sidtt_3*(f_1*sitfipnt_3(114)+
   f_2*sitambpnt_3(114)))/(sikmcpnt_3(114)+sidtt_3*(f_1+f_2));
 y1mhvg8[113]+=f_1*sifipnt_3(114)*(sitmpnt_3(114)-sitvgpnt_3(114));
 agmhvg8[399]+=f_1*sifipnt_3(114)/sicpvgpnt_3(114)*sidtt_3;
 y1mhl8[113]+=f_1*(kf1-sifipnt_3(114))*(sitmpnt_3(114)-sitlpnt_3(114));
 agmhl8[416]+=f_1*(kf1-sifipnt_3(114))/sicplpnt_3(114)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10115  Node number: 115 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(115,1)*sispnt_3(115);
 f_2=sikalfpnt_3(115,2)*sispnt_3(115);
 sitmpnt_3(115)=(sikmcpnt_3(115)*sitmpnt_3(115)+sidtt_3*(f_1*sitfipnt_3(115)+
   f_2*sitambpnt_3(115)))/(sikmcpnt_3(115)+sidtt_3*(f_1+f_2));
 y1mhvg8[114]+=f_1*sifipnt_3(115)*(sitmpnt_3(115)-sitvgpnt_3(115));
 agmhvg8[403]+=f_1*sifipnt_3(115)/sicpvgpnt_3(115)*sidtt_3;
 y1mhl8[114]+=f_1*(kf1-sifipnt_3(115))*(sitmpnt_3(115)-sitlpnt_3(115));
 agmhl8[421]+=f_1*(kf1-sifipnt_3(115))/sicplpnt_3(115)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10116  Node number: 116 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(116,1)*sispnt_3(116);
 f_2=sikalfpnt_3(116,2)*sispnt_3(116);
 sitmpnt_3(116)=(sikmcpnt_3(116)*sitmpnt_3(116)+sidtt_3*(f_1*sitfipnt_3(116)+
   f_2*sitambpnt_3(116)))/(sikmcpnt_3(116)+sidtt_3*(f_1+f_2));
 y1mhvg8[115]+=f_1*sifipnt_3(116)*(sitmpnt_3(116)-sitvgpnt_3(116));
 agmhvg8[405]+=f_1*sifipnt_3(116)/sicpvgpnt_3(116)*sidtt_3;
 y1mhl8[115]+=f_1*(kf1-sifipnt_3(116))*(sitmpnt_3(116)-sitlpnt_3(116));
 agmhl8[423]+=f_1*(kf1-sifipnt_3(116))/sicplpnt_3(116)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10117  Node number: 117 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(117,1)*sispnt_3(117);
 f_2=sikalfpnt_3(117,2)*sispnt_3(117);
 sitmpnt_3(117)=(sikmcpnt_3(117)*sitmpnt_3(117)+sidtt_3*(f_1*sitfipnt_3(117)+
   f_2*sitambpnt_3(117)))/(sikmcpnt_3(117)+sidtt_3*(f_1+f_2));
 y1mhvg8[116]+=f_1*sifipnt_3(117)*(sitmpnt_3(117)-sitvgpnt_3(117));
 agmhvg8[410]+=f_1*sifipnt_3(117)/sicpvgpnt_3(117)*sidtt_3;
 y1mhl8[116]+=f_1*(kf1-sifipnt_3(117))*(sitmpnt_3(117)-sitlpnt_3(117));
 agmhl8[428]+=f_1*(kf1-sifipnt_3(117))/sicplpnt_3(117)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10118  Node number: 118 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(118,1)*sispnt_3(118);
 f_2=sikalfpnt_3(118,2)*sispnt_3(118);
 sitmpnt_3(118)=(sikmcpnt_3(118)*sitmpnt_3(118)+sidtt_3*(f_1*sitfipnt_3(118)+
   f_2*sitambpnt_3(118)))/(sikmcpnt_3(118)+sidtt_3*(f_1+f_2));
 y1mhvg8[117]+=f_1*sifipnt_3(118)*(sitmpnt_3(118)-sitvgpnt_3(118));
 agmhvg8[412]+=f_1*sifipnt_3(118)/sicpvgpnt_3(118)*sidtt_3;
 y1mhl8[117]+=f_1*(kf1-sifipnt_3(118))*(sitmpnt_3(118)-sitlpnt_3(118));
 agmhl8[430]+=f_1*(kf1-sifipnt_3(118))/sicplpnt_3(118)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10119  Node number: 119 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(119,1)*sispnt_3(119);
 f_2=sikalfpnt_3(119,2)*sispnt_3(119);
 sitmpnt_3(119)=(sikmcpnt_3(119)*sitmpnt_3(119)+sidtt_3*(f_1*sitfipnt_3(119)+
   f_2*sitambpnt_3(119)))/(sikmcpnt_3(119)+sidtt_3*(f_1+f_2));
 y1mhvg8[118]+=f_1*sifipnt_3(119)*(sitmpnt_3(119)-sitvgpnt_3(119));
 agmhvg8[415]+=f_1*sifipnt_3(119)/sicpvgpnt_3(119)*sidtt_3;
 y1mhl8[118]+=f_1*(kf1-sifipnt_3(119))*(sitmpnt_3(119)-sitlpnt_3(119));
 agmhl8[433]+=f_1*(kf1-sifipnt_3(119))/sicplpnt_3(119)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10120  Node number: 120 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(120,1)*sispnt_3(120);
 f_2=sikalfpnt_3(120,2)*sispnt_3(120);
 sitmpnt_3(120)=(sikmcpnt_3(120)*sitmpnt_3(120)+sidtt_3*(f_1*sitfipnt_3(120)+
   f_2*sitambpnt_3(120)))/(sikmcpnt_3(120)+sidtt_3*(f_1+f_2));
 y1mhvg8[119]+=f_1*sifipnt_3(120)*(sitmpnt_3(120)-sitvgpnt_3(120));
 agmhvg8[418]+=f_1*sifipnt_3(120)/sicpvgpnt_3(120)*sidtt_3;
 y1mhl8[119]+=f_1*(kf1-sifipnt_3(120))*(sitmpnt_3(120)-sitlpnt_3(120));
 agmhl8[436]+=f_1*(kf1-sifipnt_3(120))/sicplpnt_3(120)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10121  Node number: 121 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(121,1)*sispnt_3(121);
 f_2=sikalfpnt_3(121,2)*sispnt_3(121);
 sitmpnt_3(121)=(sikmcpnt_3(121)*sitmpnt_3(121)+sidtt_3*(f_1*sitfipnt_3(121)+
   f_2*sitambpnt_3(121)))/(sikmcpnt_3(121)+sidtt_3*(f_1+f_2));
 y1mhvg8[120]+=f_1*sifipnt_3(121)*(sitmpnt_3(121)-sitvgpnt_3(121));
 agmhvg8[421]+=f_1*sifipnt_3(121)/sicpvgpnt_3(121)*sidtt_3;
 y1mhl8[120]+=f_1*(kf1-sifipnt_3(121))*(sitmpnt_3(121)-sitlpnt_3(121));
 agmhl8[439]+=f_1*(kf1-sifipnt_3(121))/sicplpnt_3(121)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10122  Node number: 122 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(122,1)*sispnt_3(122);
 f_2=sikalfpnt_3(122,2)*sispnt_3(122);
 sitmpnt_3(122)=(sikmcpnt_3(122)*sitmpnt_3(122)+sidtt_3*(f_1*sitfipnt_3(122)+
   f_2*sitambpnt_3(122)))/(sikmcpnt_3(122)+sidtt_3*(f_1+f_2));
 y1mhvg8[121]+=f_1*sifipnt_3(122)*(sitmpnt_3(122)-sitvgpnt_3(122));
 agmhvg8[423]+=f_1*sifipnt_3(122)/sicpvgpnt_3(122)*sidtt_3;
 y1mhl8[121]+=f_1*(kf1-sifipnt_3(122))*(sitmpnt_3(122)-sitlpnt_3(122));
 agmhl8[441]+=f_1*(kf1-sifipnt_3(122))/sicplpnt_3(122)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10123  Node number: 123 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(123,1)*sispnt_3(123);
 f_2=sikalfpnt_3(123,2)*sispnt_3(123);
 sitmpnt_3(123)=(sikmcpnt_3(123)*sitmpnt_3(123)+sidtt_3*(f_1*sitfipnt_3(123)+
   f_2*sitambpnt_3(123)))/(sikmcpnt_3(123)+sidtt_3*(f_1+f_2));
 y1mhvg8[122]+=f_1*sifipnt_3(123)*(sitmpnt_3(123)-sitvgpnt_3(123));
 agmhvg8[428]+=f_1*sifipnt_3(123)/sicpvgpnt_3(123)*sidtt_3;
 y1mhl8[122]+=f_1*(kf1-sifipnt_3(123))*(sitmpnt_3(123)-sitlpnt_3(123));
 agmhl8[446]+=f_1*(kf1-sifipnt_3(123))/sicplpnt_3(123)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10124  Node number: 124 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(124,1)*sispnt_3(124);
 f_2=sikalfpnt_3(124,2)*sispnt_3(124);
 sitmpnt_3(124)=(sikmcpnt_3(124)*sitmpnt_3(124)+sidtt_3*(f_1*sitfipnt_3(124)+
   f_2*sitambpnt_3(124)))/(sikmcpnt_3(124)+sidtt_3*(f_1+f_2));
 y1mhvg8[123]+=f_1*sifipnt_3(124)*(sitmpnt_3(124)-sitvgpnt_3(124));
 agmhvg8[434]+=f_1*sifipnt_3(124)/sicpvgpnt_3(124)*sidtt_3;
 y1mhl8[123]+=f_1*(kf1-sifipnt_3(124))*(sitmpnt_3(124)-sitlpnt_3(124));
 agmhl8[452]+=f_1*(kf1-sifipnt_3(124))/sicplpnt_3(124)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10125  Node number: 125 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(125,1)*sispnt_3(125);
 f_2=sikalfpnt_3(125,2)*sispnt_3(125);
 sitmpnt_3(125)=(sikmcpnt_3(125)*sitmpnt_3(125)+sidtt_3*(f_1*sitfipnt_3(125)+
   f_2*sitambpnt_3(125)))/(sikmcpnt_3(125)+sidtt_3*(f_1+f_2));
 y1mhvg8[124]+=f_1*sifipnt_3(125)*(sitmpnt_3(125)-sitvgpnt_3(125));
 agmhvg8[437]+=f_1*sifipnt_3(125)/sicpvgpnt_3(125)*sidtt_3;
 y1mhl8[124]+=f_1*(kf1-sifipnt_3(125))*(sitmpnt_3(125)-sitlpnt_3(125));
 agmhl8[455]+=f_1*(kf1-sifipnt_3(125))/sicplpnt_3(125)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10126  Node number: 126 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(126,1)*sispnt_3(126);
 f_2=sikalfpnt_3(126,2)*sispnt_3(126);
 sitmpnt_3(126)=(sikmcpnt_3(126)*sitmpnt_3(126)+sidtt_3*(f_1*sitfipnt_3(126)+
   f_2*sitambpnt_3(126)))/(sikmcpnt_3(126)+sidtt_3*(f_1+f_2));
 y1mhvg8[125]+=f_1*sifipnt_3(126)*(sitmpnt_3(126)-sitvgpnt_3(126));
 agmhvg8[439]+=f_1*sifipnt_3(126)/sicpvgpnt_3(126)*sidtt_3;
 y1mhl8[125]+=f_1*(kf1-sifipnt_3(126))*(sitmpnt_3(126)-sitlpnt_3(126));
 agmhl8[457]+=f_1*(kf1-sifipnt_3(126))/sicplpnt_3(126)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10127  Node number: 127 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(127,1)*sispnt_3(127);
 f_2=sikalfpnt_3(127,2)*sispnt_3(127);
 sitmpnt_3(127)=(sikmcpnt_3(127)*sitmpnt_3(127)+sidtt_3*(f_1*sitfipnt_3(127)+
   f_2*sitambpnt_3(127)))/(sikmcpnt_3(127)+sidtt_3*(f_1+f_2));
 y1mhvg8[126]+=f_1*sifipnt_3(127)*(sitmpnt_3(127)-sitvgpnt_3(127));
 agmhvg8[442]+=f_1*sifipnt_3(127)/sicpvgpnt_3(127)*sidtt_3;
 y1mhl8[126]+=f_1*(kf1-sifipnt_3(127))*(sitmpnt_3(127)-sitlpnt_3(127));
 agmhl8[461]+=f_1*(kf1-sifipnt_3(127))/sicplpnt_3(127)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10128  Node number: 128 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(128,1)*sispnt_3(128);
 f_2=sikalfpnt_3(128,2)*sispnt_3(128);
 sitmpnt_3(128)=(sikmcpnt_3(128)*sitmpnt_3(128)+sidtt_3*(f_1*sitfipnt_3(128)+
   f_2*sitambpnt_3(128)))/(sikmcpnt_3(128)+sidtt_3*(f_1+f_2));
 y1mhvg8[127]+=f_1*sifipnt_3(128)*(sitmpnt_3(128)-sitvgpnt_3(128));
 agmhvg8[445]+=f_1*sifipnt_3(128)/sicpvgpnt_3(128)*sidtt_3;
 y1mhl8[127]+=f_1*(kf1-sifipnt_3(128))*(sitmpnt_3(128)-sitlpnt_3(128));
 agmhl8[464]+=f_1*(kf1-sifipnt_3(128))/sicplpnt_3(128)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10129  Node number: 129 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(129,1)*sispnt_3(129);
 f_2=sikalfpnt_3(129,2)*sispnt_3(129);
 sitmpnt_3(129)=(sikmcpnt_3(129)*sitmpnt_3(129)+sidtt_3*(f_1*sitfipnt_3(129)+
   f_2*sitambpnt_3(129)))/(sikmcpnt_3(129)+sidtt_3*(f_1+f_2));
 y1mhvg8[128]+=f_1*sifipnt_3(129)*(sitmpnt_3(129)-sitvgpnt_3(129));
 agmhvg8[450]+=f_1*sifipnt_3(129)/sicpvgpnt_3(129)*sidtt_3;
 y1mhl8[128]+=f_1*(kf1-sifipnt_3(129))*(sitmpnt_3(129)-sitlpnt_3(129));
 agmhl8[469]+=f_1*(kf1-sifipnt_3(129))/sicplpnt_3(129)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10130  Node number: 130 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(130,1)*sispnt_3(130);
 f_2=sikalfpnt_3(130,2)*sispnt_3(130);
 sitmpnt_3(130)=(sikmcpnt_3(130)*sitmpnt_3(130)+sidtt_3*(f_1*sitfipnt_3(130)+
   f_2*sitambpnt_3(130)))/(sikmcpnt_3(130)+sidtt_3*(f_1+f_2));
 y1mhvg8[129]+=f_1*sifipnt_3(130)*(sitmpnt_3(130)-sitvgpnt_3(130));
 agmhvg8[453]+=f_1*sifipnt_3(130)/sicpvgpnt_3(130)*sidtt_3;
 y1mhl8[129]+=f_1*(kf1-sifipnt_3(130))*(sitmpnt_3(130)-sitlpnt_3(130));
 agmhl8[472]+=f_1*(kf1-sifipnt_3(130))/sicplpnt_3(130)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10131  Node number: 131 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(131,1)*sispnt_3(131);
 f_2=sikalfpnt_3(131,2)*sispnt_3(131);
 sitmpnt_3(131)=(sikmcpnt_3(131)*sitmpnt_3(131)+sidtt_3*(f_1*sitfipnt_3(131)+
   f_2*sitambpnt_3(131)))/(sikmcpnt_3(131)+sidtt_3*(f_1+f_2));
 y1mhvg8[130]+=f_1*sifipnt_3(131)*(sitmpnt_3(131)-sitvgpnt_3(131));
 agmhvg8[457]+=f_1*sifipnt_3(131)/sicpvgpnt_3(131)*sidtt_3;
 y1mhl8[130]+=f_1*(kf1-sifipnt_3(131))*(sitmpnt_3(131)-sitlpnt_3(131));
 agmhl8[476]+=f_1*(kf1-sifipnt_3(131))/sicplpnt_3(131)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10132  Node number: 132 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(132,1)*sispnt_3(132);
 f_2=sikalfpnt_3(132,2)*sispnt_3(132);
 sitmpnt_3(132)=(sikmcpnt_3(132)*sitmpnt_3(132)+sidtt_3*(f_1*sitfipnt_3(132)+
   f_2*sitambpnt_3(132)))/(sikmcpnt_3(132)+sidtt_3*(f_1+f_2));
 y1mhvg8[131]+=f_1*sifipnt_3(132)*(sitmpnt_3(132)-sitvgpnt_3(132));
 agmhvg8[462]+=f_1*sifipnt_3(132)/sicpvgpnt_3(132)*sidtt_3;
 y1mhl8[131]+=f_1*(kf1-sifipnt_3(132))*(sitmpnt_3(132)-sitlpnt_3(132));
 agmhl8[482]+=f_1*(kf1-sifipnt_3(132))/sicplpnt_3(132)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10133  Node number: 133 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(133,1)*sispnt_3(133);
 f_2=sikalfpnt_3(133,2)*sispnt_3(133);
 sitmpnt_3(133)=(sikmcpnt_3(133)*sitmpnt_3(133)+sidtt_3*(f_1*sitfipnt_3(133)+
   f_2*sitambpnt_3(133)))/(sikmcpnt_3(133)+sidtt_3*(f_1+f_2));
 y1mhvg8[132]+=f_1*sifipnt_3(133)*(sitmpnt_3(133)-sitvgpnt_3(133));
 agmhvg8[467]+=f_1*sifipnt_3(133)/sicpvgpnt_3(133)*sidtt_3;
 y1mhl8[132]+=f_1*(kf1-sifipnt_3(133))*(sitmpnt_3(133)-sitlpnt_3(133));
 agmhl8[487]+=f_1*(kf1-sifipnt_3(133))/sicplpnt_3(133)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10134  Node number: 134 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(134,1)*sispnt_3(134);
 f_2=sikalfpnt_3(134,2)*sispnt_3(134);
 sitmpnt_3(134)=(sikmcpnt_3(134)*sitmpnt_3(134)+sidtt_3*(f_1*sitfipnt_3(134)+
   f_2*sitambpnt_3(134)))/(sikmcpnt_3(134)+sidtt_3*(f_1+f_2));
 y1mhvg8[133]+=f_1*sifipnt_3(134)*(sitmpnt_3(134)-sitvgpnt_3(134));
 agmhvg8[472]+=f_1*sifipnt_3(134)/sicpvgpnt_3(134)*sidtt_3;
 y1mhl8[133]+=f_1*(kf1-sifipnt_3(134))*(sitmpnt_3(134)-sitlpnt_3(134));
 agmhl8[492]+=f_1*(kf1-sifipnt_3(134))/sicplpnt_3(134)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10135  Node number: 135 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(135,1)*sispnt_3(135);
 f_2=sikalfpnt_3(135,2)*sispnt_3(135);
 sitmpnt_3(135)=(sikmcpnt_3(135)*sitmpnt_3(135)+sidtt_3*(f_1*sitfipnt_3(135)+
   f_2*sitambpnt_3(135)))/(sikmcpnt_3(135)+sidtt_3*(f_1+f_2));
 y1mhvg8[134]+=f_1*sifipnt_3(135)*(sitmpnt_3(135)-sitvgpnt_3(135));
 agmhvg8[475]+=f_1*sifipnt_3(135)/sicpvgpnt_3(135)*sidtt_3;
 y1mhl8[134]+=f_1*(kf1-sifipnt_3(135))*(sitmpnt_3(135)-sitlpnt_3(135));
 agmhl8[495]+=f_1*(kf1-sifipnt_3(135))/sicplpnt_3(135)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10136  Node number: 136 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(136,1)*sispnt_3(136);
 f_2=sikalfpnt_3(136,2)*sispnt_3(136);
 sitmpnt_3(136)=(sikmcpnt_3(136)*sitmpnt_3(136)+sidtt_3*(f_1*sitfipnt_3(136)+
   f_2*sitambpnt_3(136)))/(sikmcpnt_3(136)+sidtt_3*(f_1+f_2));
 y1mhvg8[135]+=f_1*sifipnt_3(136)*(sitmpnt_3(136)-sitvgpnt_3(136));
 agmhvg8[480]+=f_1*sifipnt_3(136)/sicpvgpnt_3(136)*sidtt_3;
 y1mhl8[135]+=f_1*(kf1-sifipnt_3(136))*(sitmpnt_3(136)-sitlpnt_3(136));
 agmhl8[500]+=f_1*(kf1-sifipnt_3(136))/sicplpnt_3(136)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10137  Node number: 137 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(137,1)*sispnt_3(137);
 f_2=sikalfpnt_3(137,2)*sispnt_3(137);
 sitmpnt_3(137)=(sikmcpnt_3(137)*sitmpnt_3(137)+sidtt_3*(f_1*sitfipnt_3(137)+
   f_2*sitambpnt_3(137)))/(sikmcpnt_3(137)+sidtt_3*(f_1+f_2));
 y1mhvg8[136]+=f_1*sifipnt_3(137)*(sitmpnt_3(137)-sitvgpnt_3(137));
 agmhvg8[483]+=f_1*sifipnt_3(137)/sicpvgpnt_3(137)*sidtt_3;
 y1mhl8[136]+=f_1*(kf1-sifipnt_3(137))*(sitmpnt_3(137)-sitlpnt_3(137));
 agmhl8[503]+=f_1*(kf1-sifipnt_3(137))/sicplpnt_3(137)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10138  Node number: 138 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(138,1)*sispnt_3(138);
 f_2=sikalfpnt_3(138,2)*sispnt_3(138);
 sitmpnt_3(138)=(sikmcpnt_3(138)*sitmpnt_3(138)+sidtt_3*(f_1*sitfipnt_3(138)+
   f_2*sitambpnt_3(138)))/(sikmcpnt_3(138)+sidtt_3*(f_1+f_2));
 y1mhvg8[137]+=f_1*sifipnt_3(138)*(sitmpnt_3(138)-sitvgpnt_3(138));
 agmhvg8[485]+=f_1*sifipnt_3(138)/sicpvgpnt_3(138)*sidtt_3;
 y1mhl8[137]+=f_1*(kf1-sifipnt_3(138))*(sitmpnt_3(138)-sitlpnt_3(138));
 agmhl8[505]+=f_1*(kf1-sifipnt_3(138))/sicplpnt_3(138)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10139  Node number: 139 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(139,1)*sispnt_3(139);
 f_2=sikalfpnt_3(139,2)*sispnt_3(139);
 sitmpnt_3(139)=(sikmcpnt_3(139)*sitmpnt_3(139)+sidtt_3*(f_1*sitfipnt_3(139)+
   f_2*sitambpnt_3(139)))/(sikmcpnt_3(139)+sidtt_3*(f_1+f_2));
 y1mhvg8[138]+=f_1*sifipnt_3(139)*(sitmpnt_3(139)-sitvgpnt_3(139));
 agmhvg8[488]+=f_1*sifipnt_3(139)/sicpvgpnt_3(139)*sidtt_3;
 y1mhl8[138]+=f_1*(kf1-sifipnt_3(139))*(sitmpnt_3(139)-sitlpnt_3(139));
 agmhl8[508]+=f_1*(kf1-sifipnt_3(139))/sicplpnt_3(139)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10140  Node number: 140 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(140,1)*sispnt_3(140);
 f_2=sikalfpnt_3(140,2)*sispnt_3(140);
 sitmpnt_3(140)=(sikmcpnt_3(140)*sitmpnt_3(140)+sidtt_3*(f_1*sitfipnt_3(140)+
   f_2*sitambpnt_3(140)))/(sikmcpnt_3(140)+sidtt_3*(f_1+f_2));
 y1mhvg8[139]+=f_1*sifipnt_3(140)*(sitmpnt_3(140)-sitvgpnt_3(140));
 agmhvg8[492]+=f_1*sifipnt_3(140)/sicpvgpnt_3(140)*sidtt_3;
 y1mhl8[139]+=f_1*(kf1-sifipnt_3(140))*(sitmpnt_3(140)-sitlpnt_3(140));
 agmhl8[512]+=f_1*(kf1-sifipnt_3(140))/sicplpnt_3(140)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10141  Node number: 141 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(141,1)*sispnt_3(141);
 f_2=sikalfpnt_3(141,2)*sispnt_3(141);
 sitmpnt_3(141)=(sikmcpnt_3(141)*sitmpnt_3(141)+sidtt_3*(f_1*sitfipnt_3(141)+
   f_2*sitambpnt_3(141)))/(sikmcpnt_3(141)+sidtt_3*(f_1+f_2));
 y1mhvg8[140]+=f_1*sifipnt_3(141)*(sitmpnt_3(141)-sitvgpnt_3(141));
 agmhvg8[496]+=f_1*sifipnt_3(141)/sicpvgpnt_3(141)*sidtt_3;
 y1mhl8[140]+=f_1*(kf1-sifipnt_3(141))*(sitmpnt_3(141)-sitlpnt_3(141));
 agmhl8[516]+=f_1*(kf1-sifipnt_3(141))/sicplpnt_3(141)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10142  Node number: 142 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(142,1)*sispnt_3(142);
 f_2=sikalfpnt_3(142,2)*sispnt_3(142);
 sitmpnt_3(142)=(sikmcpnt_3(142)*sitmpnt_3(142)+sidtt_3*(f_1*sitfipnt_3(142)+
   f_2*sitambpnt_3(142)))/(sikmcpnt_3(142)+sidtt_3*(f_1+f_2));
 y1mhvg8[141]+=f_1*sifipnt_3(142)*(sitmpnt_3(142)-sitvgpnt_3(142));
 agmhvg8[501]+=f_1*sifipnt_3(142)/sicpvgpnt_3(142)*sidtt_3;
 y1mhl8[141]+=f_1*(kf1-sifipnt_3(142))*(sitmpnt_3(142)-sitlpnt_3(142));
 agmhl8[521]+=f_1*(kf1-sifipnt_3(142))/sicplpnt_3(142)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10143  Node number: 143 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(143,1)*sispnt_3(143);
 f_2=sikalfpnt_3(143,2)*sispnt_3(143);
 sitmpnt_3(143)=(sikmcpnt_3(143)*sitmpnt_3(143)+sidtt_3*(f_1*sitfipnt_3(143)+
   f_2*sitambpnt_3(143)))/(sikmcpnt_3(143)+sidtt_3*(f_1+f_2));
 y1mhvg8[142]+=f_1*sifipnt_3(143)*(sitmpnt_3(143)-sitvgpnt_3(143));
 agmhvg8[505]+=f_1*sifipnt_3(143)/sicpvgpnt_3(143)*sidtt_3;
 y1mhl8[142]+=f_1*(kf1-sifipnt_3(143))*(sitmpnt_3(143)-sitlpnt_3(143));
 agmhl8[525]+=f_1*(kf1-sifipnt_3(143))/sicplpnt_3(143)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10144  Node number: 144 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(144,1)*sispnt_3(144);
 f_2=sikalfpnt_3(144,2)*sispnt_3(144);
 sitmpnt_3(144)=(sikmcpnt_3(144)*sitmpnt_3(144)+sidtt_3*(f_1*sitfipnt_3(144)+
   f_2*sitambpnt_3(144)))/(sikmcpnt_3(144)+sidtt_3*(f_1+f_2));
 y1mhvg8[143]+=f_1*sifipnt_3(144)*(sitmpnt_3(144)-sitvgpnt_3(144));
 agmhvg8[509]+=f_1*sifipnt_3(144)/sicpvgpnt_3(144)*sidtt_3;
 y1mhl8[143]+=f_1*(kf1-sifipnt_3(144))*(sitmpnt_3(144)-sitlpnt_3(144));
 agmhl8[529]+=f_1*(kf1-sifipnt_3(144))/sicplpnt_3(144)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10145  Node number: 145 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(145,1)*sispnt_3(145);
 f_2=sikalfpnt_3(145,2)*sispnt_3(145);
 sitmpnt_3(145)=(sikmcpnt_3(145)*sitmpnt_3(145)+sidtt_3*(f_1*sitfipnt_3(145)+
   f_2*sitambpnt_3(145)))/(sikmcpnt_3(145)+sidtt_3*(f_1+f_2));
 y1mhvg8[144]+=f_1*sifipnt_3(145)*(sitmpnt_3(145)-sitvgpnt_3(145));
 agmhvg8[512]+=f_1*sifipnt_3(145)/sicpvgpnt_3(145)*sidtt_3;
 y1mhl8[144]+=f_1*(kf1-sifipnt_3(145))*(sitmpnt_3(145)-sitlpnt_3(145));
 agmhl8[532]+=f_1*(kf1-sifipnt_3(145))/sicplpnt_3(145)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10146  Node number: 146 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(146,1)*sispnt_3(146);
 f_2=sikalfpnt_3(146,2)*sispnt_3(146);
 sitmpnt_3(146)=(sikmcpnt_3(146)*sitmpnt_3(146)+sidtt_3*(f_1*sitfipnt_3(146)+
   f_2*sitambpnt_3(146)))/(sikmcpnt_3(146)+sidtt_3*(f_1+f_2));
 y1mhvg8[145]+=f_1*sifipnt_3(146)*(sitmpnt_3(146)-sitvgpnt_3(146));
 agmhvg8[514]+=f_1*sifipnt_3(146)/sicpvgpnt_3(146)*sidtt_3;
 y1mhl8[145]+=f_1*(kf1-sifipnt_3(146))*(sitmpnt_3(146)-sitlpnt_3(146));
 agmhl8[534]+=f_1*(kf1-sifipnt_3(146))/sicplpnt_3(146)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10147  Node number: 147 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(147,1)*sispnt_3(147);
 f_2=sikalfpnt_3(147,2)*sispnt_3(147);
 sitmpnt_3(147)=(sikmcpnt_3(147)*sitmpnt_3(147)+sidtt_3*(f_1*sitfipnt_3(147)+
   f_2*sitambpnt_3(147)))/(sikmcpnt_3(147)+sidtt_3*(f_1+f_2));
 y1mhvg8[146]+=f_1*sifipnt_3(147)*(sitmpnt_3(147)-sitvgpnt_3(147));
 agmhvg8[516]+=f_1*sifipnt_3(147)/sicpvgpnt_3(147)*sidtt_3;
 y1mhl8[146]+=f_1*(kf1-sifipnt_3(147))*(sitmpnt_3(147)-sitlpnt_3(147));
 agmhl8[536]+=f_1*(kf1-sifipnt_3(147))/sicplpnt_3(147)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10148  Node number: 148 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(148,1)*sispnt_3(148);
 f_2=sikalfpnt_3(148,2)*sispnt_3(148);
 sitmpnt_3(148)=(sikmcpnt_3(148)*sitmpnt_3(148)+sidtt_3*(f_1*sitfipnt_3(148)+
   f_2*sitambpnt_3(148)))/(sikmcpnt_3(148)+sidtt_3*(f_1+f_2));
 y1mhvg8[147]+=f_1*sifipnt_3(148)*(sitmpnt_3(148)-sitvgpnt_3(148));
 agmhvg8[518]+=f_1*sifipnt_3(148)/sicpvgpnt_3(148)*sidtt_3;
 y1mhl8[147]+=f_1*(kf1-sifipnt_3(148))*(sitmpnt_3(148)-sitlpnt_3(148));
 agmhl8[538]+=f_1*(kf1-sifipnt_3(148))/sicplpnt_3(148)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10149  Node number: 149 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(149,1)*sispnt_3(149);
 f_2=sikalfpnt_3(149,2)*sispnt_3(149);
 sitmpnt_3(149)=(sikmcpnt_3(149)*sitmpnt_3(149)+sidtt_3*(f_1*sitfipnt_3(149)+
   f_2*sitambpnt_3(149)))/(sikmcpnt_3(149)+sidtt_3*(f_1+f_2));
 y1mhvg8[148]+=f_1*sifipnt_3(149)*(sitmpnt_3(149)-sitvgpnt_3(149));
 agmhvg8[524]+=f_1*sifipnt_3(149)/sicpvgpnt_3(149)*sidtt_3;
 y1mhl8[148]+=f_1*(kf1-sifipnt_3(149))*(sitmpnt_3(149)-sitlpnt_3(149));
 agmhl8[544]+=f_1*(kf1-sifipnt_3(149))/sicplpnt_3(149)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10150  Node number: 150 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(150,1)*sispnt_3(150);
 f_2=sikalfpnt_3(150,2)*sispnt_3(150);
 sitmpnt_3(150)=(sikmcpnt_3(150)*sitmpnt_3(150)+sidtt_3*(f_1*sitfipnt_3(150)+
   f_2*sitambpnt_3(150)))/(sikmcpnt_3(150)+sidtt_3*(f_1+f_2));
 y1mhvg8[149]+=f_1*sifipnt_3(150)*(sitmpnt_3(150)-sitvgpnt_3(150));
 agmhvg8[528]+=f_1*sifipnt_3(150)/sicpvgpnt_3(150)*sidtt_3;
 y1mhl8[149]+=f_1*(kf1-sifipnt_3(150))*(sitmpnt_3(150)-sitlpnt_3(150));
 agmhl8[548]+=f_1*(kf1-sifipnt_3(150))/sicplpnt_3(150)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10151  Node number: 151 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(151,1)*sispnt_3(151);
 f_2=sikalfpnt_3(151,2)*sispnt_3(151);
 sitmpnt_3(151)=(sikmcpnt_3(151)*sitmpnt_3(151)+sidtt_3*(f_1*sitfipnt_3(151)+
   f_2*sitambpnt_3(151)))/(sikmcpnt_3(151)+sidtt_3*(f_1+f_2));
 y1mhvg8[150]+=f_1*sifipnt_3(151)*(sitmpnt_3(151)-sitvgpnt_3(151));
 agmhvg8[533]+=f_1*sifipnt_3(151)/sicpvgpnt_3(151)*sidtt_3;
 y1mhl8[150]+=f_1*(kf1-sifipnt_3(151))*(sitmpnt_3(151)-sitlpnt_3(151));
 agmhl8[553]+=f_1*(kf1-sifipnt_3(151))/sicplpnt_3(151)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10152  Node number: 152 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(152,1)*sispnt_3(152);
 f_2=sikalfpnt_3(152,2)*sispnt_3(152);
 sitmpnt_3(152)=(sikmcpnt_3(152)*sitmpnt_3(152)+sidtt_3*(f_1*sitfipnt_3(152)+
   f_2*sitambpnt_3(152)))/(sikmcpnt_3(152)+sidtt_3*(f_1+f_2));
 y1mhvg8[151]+=f_1*sifipnt_3(152)*(sitmpnt_3(152)-sitvgpnt_3(152));
 agmhvg8[535]+=f_1*sifipnt_3(152)/sicpvgpnt_3(152)*sidtt_3;
 y1mhl8[151]+=f_1*(kf1-sifipnt_3(152))*(sitmpnt_3(152)-sitlpnt_3(152));
 agmhl8[555]+=f_1*(kf1-sifipnt_3(152))/sicplpnt_3(152)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10153  Node number: 153 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(153,1)*sispnt_3(153);
 f_2=sikalfpnt_3(153,2)*sispnt_3(153);
 sitmpnt_3(153)=(sikmcpnt_3(153)*sitmpnt_3(153)+sidtt_3*(f_1*sitfipnt_3(153)+
   f_2*sitambpnt_3(153)))/(sikmcpnt_3(153)+sidtt_3*(f_1+f_2));
 y1mhvg8[152]+=f_1*sifipnt_3(153)*(sitmpnt_3(153)-sitvgpnt_3(153));
 agmhvg8[537]+=f_1*sifipnt_3(153)/sicpvgpnt_3(153)*sidtt_3;
 y1mhl8[152]+=f_1*(kf1-sifipnt_3(153))*(sitmpnt_3(153)-sitlpnt_3(153));
 agmhl8[557]+=f_1*(kf1-sifipnt_3(153))/sicplpnt_3(153)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10154  Node number: 154 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(154,1)*sispnt_3(154);
 f_2=sikalfpnt_3(154,2)*sispnt_3(154);
 sitmpnt_3(154)=(sikmcpnt_3(154)*sitmpnt_3(154)+sidtt_3*(f_1*sitfipnt_3(154)+
   f_2*sitambpnt_3(154)))/(sikmcpnt_3(154)+sidtt_3*(f_1+f_2));
 y1mhvg8[153]+=f_1*sifipnt_3(154)*(sitmpnt_3(154)-sitvgpnt_3(154));
 agmhvg8[539]+=f_1*sifipnt_3(154)/sicpvgpnt_3(154)*sidtt_3;
 y1mhl8[153]+=f_1*(kf1-sifipnt_3(154))*(sitmpnt_3(154)-sitlpnt_3(154));
 agmhl8[559]+=f_1*(kf1-sifipnt_3(154))/sicplpnt_3(154)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10155  Node number: 155 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(155,1)*sispnt_3(155);
 f_2=sikalfpnt_3(155,2)*sispnt_3(155);
 sitmpnt_3(155)=(sikmcpnt_3(155)*sitmpnt_3(155)+sidtt_3*(f_1*sitfipnt_3(155)+
   f_2*sitambpnt_3(155)))/(sikmcpnt_3(155)+sidtt_3*(f_1+f_2));
 y1mhvg8[154]+=f_1*sifipnt_3(155)*(sitmpnt_3(155)-sitvgpnt_3(155));
 agmhvg8[542]+=f_1*sifipnt_3(155)/sicpvgpnt_3(155)*sidtt_3;
 y1mhl8[154]+=f_1*(kf1-sifipnt_3(155))*(sitmpnt_3(155)-sitlpnt_3(155));
 agmhl8[562]+=f_1*(kf1-sifipnt_3(155))/sicplpnt_3(155)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10156  Node number: 156 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(156,1)*sispnt_3(156);
 f_2=sikalfpnt_3(156,2)*sispnt_3(156);
 sitmpnt_3(156)=(sikmcpnt_3(156)*sitmpnt_3(156)+sidtt_3*(f_1*sitfipnt_3(156)+
   f_2*sitambpnt_3(156)))/(sikmcpnt_3(156)+sidtt_3*(f_1+f_2));
 y1mhvg8[155]+=f_1*sifipnt_3(156)*(sitmpnt_3(156)-sitvgpnt_3(156));
 agmhvg8[544]+=f_1*sifipnt_3(156)/sicpvgpnt_3(156)*sidtt_3;
 y1mhl8[155]+=f_1*(kf1-sifipnt_3(156))*(sitmpnt_3(156)-sitlpnt_3(156));
 agmhl8[564]+=f_1*(kf1-sifipnt_3(156))/sicplpnt_3(156)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10157  Node number: 157 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(157,1)*sispnt_3(157);
 f_2=sikalfpnt_3(157,2)*sispnt_3(157);
 sitmpnt_3(157)=(sikmcpnt_3(157)*sitmpnt_3(157)+sidtt_3*(f_1*sitfipnt_3(157)+
   f_2*sitambpnt_3(157)))/(sikmcpnt_3(157)+sidtt_3*(f_1+f_2));
 y1mhvg8[156]+=f_1*sifipnt_3(157)*(sitmpnt_3(157)-sitvgpnt_3(157));
 agmhvg8[546]+=f_1*sifipnt_3(157)/sicpvgpnt_3(157)*sidtt_3;
 y1mhl8[156]+=f_1*(kf1-sifipnt_3(157))*(sitmpnt_3(157)-sitlpnt_3(157));
 agmhl8[566]+=f_1*(kf1-sifipnt_3(157))/sicplpnt_3(157)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10158  Node number: 158 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(158,1)*sispnt_3(158);
 f_2=sikalfpnt_3(158,2)*sispnt_3(158);
 sitmpnt_3(158)=(sikmcpnt_3(158)*sitmpnt_3(158)+sidtt_3*(f_1*sitfipnt_3(158)+
   f_2*sitambpnt_3(158)))/(sikmcpnt_3(158)+sidtt_3*(f_1+f_2));
 y1mhvg8[157]+=f_1*sifipnt_3(158)*(sitmpnt_3(158)-sitvgpnt_3(158));
 agmhvg8[548]+=f_1*sifipnt_3(158)/sicpvgpnt_3(158)*sidtt_3;
 y1mhl8[157]+=f_1*(kf1-sifipnt_3(158))*(sitmpnt_3(158)-sitlpnt_3(158));
 agmhl8[568]+=f_1*(kf1-sifipnt_3(158))/sicplpnt_3(158)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10159  Node number: 159 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(159,1)*sispnt_3(159);
 f_2=sikalfpnt_3(159,2)*sispnt_3(159);
 sitmpnt_3(159)=(sikmcpnt_3(159)*sitmpnt_3(159)+sidtt_3*(f_1*sitfipnt_3(159)+
   f_2*sitambpnt_3(159)))/(sikmcpnt_3(159)+sidtt_3*(f_1+f_2));
 y1mhvg8[158]+=f_1*sifipnt_3(159)*(sitmpnt_3(159)-sitvgpnt_3(159));
 agmhvg8[550]+=f_1*sifipnt_3(159)/sicpvgpnt_3(159)*sidtt_3;
 y1mhl8[158]+=f_1*(kf1-sifipnt_3(159))*(sitmpnt_3(159)-sitlpnt_3(159));
 agmhl8[570]+=f_1*(kf1-sifipnt_3(159))/sicplpnt_3(159)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10160  Node number: 160 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(160,1)*sispnt_3(160);
 f_2=sikalfpnt_3(160,2)*sispnt_3(160);
 sitmpnt_3(160)=(sikmcpnt_3(160)*sitmpnt_3(160)+sidtt_3*(f_1*sitfipnt_3(160)+
   f_2*sitambpnt_3(160)))/(sikmcpnt_3(160)+sidtt_3*(f_1+f_2));
 y1mhvg8[159]+=f_1*sifipnt_3(160)*(sitmpnt_3(160)-sitvgpnt_3(160));
 agmhvg8[552]+=f_1*sifipnt_3(160)/sicpvgpnt_3(160)*sidtt_3;
 y1mhl8[159]+=f_1*(kf1-sifipnt_3(160))*(sitmpnt_3(160)-sitlpnt_3(160));
 agmhl8[572]+=f_1*(kf1-sifipnt_3(160))/sicplpnt_3(160)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10161  Node number: 161 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(161,1)*sispnt_3(161);
 f_2=sikalfpnt_3(161,2)*sispnt_3(161);
 sitmpnt_3(161)=(sikmcpnt_3(161)*sitmpnt_3(161)+sidtt_3*(f_1*sitfipnt_3(161)+
   f_2*sitambpnt_3(161)))/(sikmcpnt_3(161)+sidtt_3*(f_1+f_2));
 y1mhvg8[160]+=f_1*sifipnt_3(161)*(sitmpnt_3(161)-sitvgpnt_3(161));
 agmhvg8[554]+=f_1*sifipnt_3(161)/sicpvgpnt_3(161)*sidtt_3;
 y1mhl8[160]+=f_1*(kf1-sifipnt_3(161))*(sitmpnt_3(161)-sitlpnt_3(161));
 agmhl8[574]+=f_1*(kf1-sifipnt_3(161))/sicplpnt_3(161)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10162  Node number: 162 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(162,1)*sispnt_3(162);
 f_2=sikalfpnt_3(162,2)*sispnt_3(162);
 sitmpnt_3(162)=(sikmcpnt_3(162)*sitmpnt_3(162)+sidtt_3*(f_1*sitfipnt_3(162)+
   f_2*sitambpnt_3(162)))/(sikmcpnt_3(162)+sidtt_3*(f_1+f_2));
 y1mhvg8[161]+=f_1*sifipnt_3(162)*(sitmpnt_3(162)-sitvgpnt_3(162));
 agmhvg8[556]+=f_1*sifipnt_3(162)/sicpvgpnt_3(162)*sidtt_3;
 y1mhl8[161]+=f_1*(kf1-sifipnt_3(162))*(sitmpnt_3(162)-sitlpnt_3(162));
 agmhl8[576]+=f_1*(kf1-sifipnt_3(162))/sicplpnt_3(162)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10163  Node number: 163 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(163,1)*sispnt_3(163);
 f_2=sikalfpnt_3(163,2)*sispnt_3(163);
 sitmpnt_3(163)=(sikmcpnt_3(163)*sitmpnt_3(163)+sidtt_3*(f_1*sitfipnt_3(163)+
   f_2*sitambpnt_3(163)))/(sikmcpnt_3(163)+sidtt_3*(f_1+f_2));
 y1mhvg8[162]+=f_1*sifipnt_3(163)*(sitmpnt_3(163)-sitvgpnt_3(163));
 agmhvg8[558]+=f_1*sifipnt_3(163)/sicpvgpnt_3(163)*sidtt_3;
 y1mhl8[162]+=f_1*(kf1-sifipnt_3(163))*(sitmpnt_3(163)-sitlpnt_3(163));
 agmhl8[578]+=f_1*(kf1-sifipnt_3(163))/sicplpnt_3(163)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10164  Node number: 164 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(164,1)*sispnt_3(164);
 f_2=sikalfpnt_3(164,2)*sispnt_3(164);
 sitmpnt_3(164)=(sikmcpnt_3(164)*sitmpnt_3(164)+sidtt_3*(f_1*sitfipnt_3(164)+
   f_2*sitambpnt_3(164)))/(sikmcpnt_3(164)+sidtt_3*(f_1+f_2));
 y1mhvg8[163]+=f_1*sifipnt_3(164)*(sitmpnt_3(164)-sitvgpnt_3(164));
 agmhvg8[560]+=f_1*sifipnt_3(164)/sicpvgpnt_3(164)*sidtt_3;
 y1mhl8[163]+=f_1*(kf1-sifipnt_3(164))*(sitmpnt_3(164)-sitlpnt_3(164));
 agmhl8[580]+=f_1*(kf1-sifipnt_3(164))/sicplpnt_3(164)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10165  Node number: 165 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(165,1)*sispnt_3(165);
 f_2=sikalfpnt_3(165,2)*sispnt_3(165);
 sitmpnt_3(165)=(sikmcpnt_3(165)*sitmpnt_3(165)+sidtt_3*(f_1*sitfipnt_3(165)+
   f_2*sitambpnt_3(165)))/(sikmcpnt_3(165)+sidtt_3*(f_1+f_2));
 y1mhvg8[164]+=f_1*sifipnt_3(165)*(sitmpnt_3(165)-sitvgpnt_3(165));
 agmhvg8[562]+=f_1*sifipnt_3(165)/sicpvgpnt_3(165)*sidtt_3;
 y1mhl8[164]+=f_1*(kf1-sifipnt_3(165))*(sitmpnt_3(165)-sitlpnt_3(165));
 agmhl8[582]+=f_1*(kf1-sifipnt_3(165))/sicplpnt_3(165)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10166  Node number: 166 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(166,1)*sispnt_3(166);
 f_2=sikalfpnt_3(166,2)*sispnt_3(166);
 sitmpnt_3(166)=(sikmcpnt_3(166)*sitmpnt_3(166)+sidtt_3*(f_1*sitfipnt_3(166)+
   f_2*sitambpnt_3(166)))/(sikmcpnt_3(166)+sidtt_3*(f_1+f_2));
 y1mhvg8[165]+=f_1*sifipnt_3(166)*(sitmpnt_3(166)-sitvgpnt_3(166));
 agmhvg8[565]+=f_1*sifipnt_3(166)/sicpvgpnt_3(166)*sidtt_3;
 y1mhl8[165]+=f_1*(kf1-sifipnt_3(166))*(sitmpnt_3(166)-sitlpnt_3(166));
 agmhl8[585]+=f_1*(kf1-sifipnt_3(166))/sicplpnt_3(166)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10167  Node number: 167 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(167,1)*sispnt_3(167);
 f_2=sikalfpnt_3(167,2)*sispnt_3(167);
 sitmpnt_3(167)=(sikmcpnt_3(167)*sitmpnt_3(167)+sidtt_3*(f_1*sitfipnt_3(167)+
   f_2*sitambpnt_3(167)))/(sikmcpnt_3(167)+sidtt_3*(f_1+f_2));
 y1mhvg8[166]+=f_1*sifipnt_3(167)*(sitmpnt_3(167)-sitvgpnt_3(167));
 agmhvg8[568]+=f_1*sifipnt_3(167)/sicpvgpnt_3(167)*sidtt_3;
 y1mhl8[166]+=f_1*(kf1-sifipnt_3(167))*(sitmpnt_3(167)-sitlpnt_3(167));
 agmhl8[588]+=f_1*(kf1-sifipnt_3(167))/sicplpnt_3(167)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10168  Node number: 168 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(168,1)*sispnt_3(168);
 f_2=sikalfpnt_3(168,2)*sispnt_3(168);
 sitmpnt_3(168)=(sikmcpnt_3(168)*sitmpnt_3(168)+sidtt_3*(f_1*sitfipnt_3(168)+
   f_2*sitambpnt_3(168)))/(sikmcpnt_3(168)+sidtt_3*(f_1+f_2));
 y1mhvg8[167]+=f_1*sifipnt_3(168)*(sitmpnt_3(168)-sitvgpnt_3(168));
 agmhvg8[571]+=f_1*sifipnt_3(168)/sicpvgpnt_3(168)*sidtt_3;
 y1mhl8[167]+=f_1*(kf1-sifipnt_3(168))*(sitmpnt_3(168)-sitlpnt_3(168));
 agmhl8[591]+=f_1*(kf1-sifipnt_3(168))/sicplpnt_3(168)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10169  Node number: 169 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(169,1)*sispnt_3(169);
 f_2=sikalfpnt_3(169,2)*sispnt_3(169);
 sitmpnt_3(169)=(sikmcpnt_3(169)*sitmpnt_3(169)+sidtt_3*(f_1*sitfipnt_3(169)+
   f_2*sitambpnt_3(169)))/(sikmcpnt_3(169)+sidtt_3*(f_1+f_2));
 y1mhvg8[168]+=f_1*sifipnt_3(169)*(sitmpnt_3(169)-sitvgpnt_3(169));
 agmhvg8[574]+=f_1*sifipnt_3(169)/sicpvgpnt_3(169)*sidtt_3;
 y1mhl8[168]+=f_1*(kf1-sifipnt_3(169))*(sitmpnt_3(169)-sitlpnt_3(169));
 agmhl8[594]+=f_1*(kf1-sifipnt_3(169))/sicplpnt_3(169)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10170  Node number: 170 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(170,1)*sispnt_3(170);
 f_2=sikalfpnt_3(170,2)*sispnt_3(170);
 sitmpnt_3(170)=(sikmcpnt_3(170)*sitmpnt_3(170)+sidtt_3*(f_1*sitfipnt_3(170)+
   f_2*sitambpnt_3(170)))/(sikmcpnt_3(170)+sidtt_3*(f_1+f_2));
 y1mhvg8[169]+=f_1*sifipnt_3(170)*(sitmpnt_3(170)-sitvgpnt_3(170));
 agmhvg8[578]+=f_1*sifipnt_3(170)/sicpvgpnt_3(170)*sidtt_3;
 y1mhl8[169]+=f_1*(kf1-sifipnt_3(170))*(sitmpnt_3(170)-sitlpnt_3(170));
 agmhl8[598]+=f_1*(kf1-sifipnt_3(170))/sicplpnt_3(170)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10171  Node number: 171 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(171,1)*sispnt_3(171);
 f_2=sikalfpnt_3(171,2)*sispnt_3(171);
 sitmpnt_3(171)=(sikmcpnt_3(171)*sitmpnt_3(171)+sidtt_3*(f_1*sitfipnt_3(171)+
   f_2*sitambpnt_3(171)))/(sikmcpnt_3(171)+sidtt_3*(f_1+f_2));
 y1mhvg8[170]+=f_1*sifipnt_3(171)*(sitmpnt_3(171)-sitvgpnt_3(171));
 agmhvg8[580]+=f_1*sifipnt_3(171)/sicpvgpnt_3(171)*sidtt_3;
 y1mhl8[170]+=f_1*(kf1-sifipnt_3(171))*(sitmpnt_3(171)-sitlpnt_3(171));
 agmhl8[600]+=f_1*(kf1-sifipnt_3(171))/sicplpnt_3(171)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10172  Node number: 172 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(172,1)*sispnt_3(172);
 f_2=sikalfpnt_3(172,2)*sispnt_3(172);
 sitmpnt_3(172)=(sikmcpnt_3(172)*sitmpnt_3(172)+sidtt_3*(f_1*sitfipnt_3(172)+
   f_2*sitambpnt_3(172)))/(sikmcpnt_3(172)+sidtt_3*(f_1+f_2));
 y1mhvg8[171]+=f_1*sifipnt_3(172)*(sitmpnt_3(172)-sitvgpnt_3(172));
 agmhvg8[581]+=f_1*sifipnt_3(172)/sicpvgpnt_3(172)*sidtt_3;
 y1mhl8[171]+=f_1*(kf1-sifipnt_3(172))*(sitmpnt_3(172)-sitlpnt_3(172));
 agmhl8[601]+=f_1*(kf1-sifipnt_3(172))/sicplpnt_3(172)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10173  Node number: 173 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(173,1)*sispnt_3(173);
 f_2=sikalfpnt_3(173,2)*sispnt_3(173);
 sitmpnt_3(173)=(sikmcpnt_3(173)*sitmpnt_3(173)+sidtt_3*(f_1*sitfipnt_3(173)+
   f_2*sitambpnt_3(173)))/(sikmcpnt_3(173)+sidtt_3*(f_1+f_2));
 y1mhvg8[172]+=f_1*sifipnt_3(173)*(sitmpnt_3(173)-sitvgpnt_3(173));
 agmhvg8[587]+=f_1*sifipnt_3(173)/sicpvgpnt_3(173)*sidtt_3;
 y1mhl8[172]+=f_1*(kf1-sifipnt_3(173))*(sitmpnt_3(173)-sitlpnt_3(173));
 agmhl8[608]+=f_1*(kf1-sifipnt_3(173))/sicplpnt_3(173)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10174  Node number: 174 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(174,1)*sispnt_3(174);
 f_2=sikalfpnt_3(174,2)*sispnt_3(174);
 sitmpnt_3(174)=(sikmcpnt_3(174)*sitmpnt_3(174)+sidtt_3*(f_1*sitfipnt_3(174)+
   f_2*sitambpnt_3(174)))/(sikmcpnt_3(174)+sidtt_3*(f_1+f_2));
 y1mhvg8[173]+=f_1*sifipnt_3(174)*(sitmpnt_3(174)-sitvgpnt_3(174));
 agmhvg8[591]+=f_1*sifipnt_3(174)/sicpvgpnt_3(174)*sidtt_3;
 y1mhl8[173]+=f_1*(kf1-sifipnt_3(174))*(sitmpnt_3(174)-sitlpnt_3(174));
 agmhl8[613]+=f_1*(kf1-sifipnt_3(174))/sicplpnt_3(174)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10175  Node number: 175 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(175,1)*sispnt_3(175);
 f_2=sikalfpnt_3(175,2)*sispnt_3(175);
 sitmpnt_3(175)=(sikmcpnt_3(175)*sitmpnt_3(175)+sidtt_3*(f_1*sitfipnt_3(175)+
   f_2*sitambpnt_3(175)))/(sikmcpnt_3(175)+sidtt_3*(f_1+f_2));
 y1mhvg8[174]+=f_1*sifipnt_3(175)*(sitmpnt_3(175)-sitvgpnt_3(175));
 agmhvg8[596]+=f_1*sifipnt_3(175)/sicpvgpnt_3(175)*sidtt_3;
 y1mhl8[174]+=f_1*(kf1-sifipnt_3(175))*(sitmpnt_3(175)-sitlpnt_3(175));
 agmhl8[619]+=f_1*(kf1-sifipnt_3(175))/sicplpnt_3(175)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10176  Node number: 176 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(176,1)*sispnt_3(176);
 f_2=sikalfpnt_3(176,2)*sispnt_3(176);
 sitmpnt_3(176)=(sikmcpnt_3(176)*sitmpnt_3(176)+sidtt_3*(f_1*sitfipnt_3(176)+
   f_2*sitambpnt_3(176)))/(sikmcpnt_3(176)+sidtt_3*(f_1+f_2));
 y1mhvg8[175]+=f_1*sifipnt_3(176)*(sitmpnt_3(176)-sitvgpnt_3(176));
 agmhvg8[599]+=f_1*sifipnt_3(176)/sicpvgpnt_3(176)*sidtt_3;
 y1mhl8[175]+=f_1*(kf1-sifipnt_3(176))*(sitmpnt_3(176)-sitlpnt_3(176));
 agmhl8[622]+=f_1*(kf1-sifipnt_3(176))/sicplpnt_3(176)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10177  Node number: 177 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(177,1)*sispnt_3(177);
 f_2=sikalfpnt_3(177,2)*sispnt_3(177);
 sitmpnt_3(177)=(sikmcpnt_3(177)*sitmpnt_3(177)+sidtt_3*(f_1*sitfipnt_3(177)+
   f_2*sitambpnt_3(177)))/(sikmcpnt_3(177)+sidtt_3*(f_1+f_2));
 y1mhvg8[176]+=f_1*sifipnt_3(177)*(sitmpnt_3(177)-sitvgpnt_3(177));
 agmhvg8[601]+=f_1*sifipnt_3(177)/sicpvgpnt_3(177)*sidtt_3;
 y1mhl8[176]+=f_1*(kf1-sifipnt_3(177))*(sitmpnt_3(177)-sitlpnt_3(177));
 agmhl8[624]+=f_1*(kf1-sifipnt_3(177))/sicplpnt_3(177)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10178  Node number: 178 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(178,1)*sispnt_3(178);
 f_2=sikalfpnt_3(178,2)*sispnt_3(178);
 sitmpnt_3(178)=(sikmcpnt_3(178)*sitmpnt_3(178)+sidtt_3*(f_1*sitfipnt_3(178)+
   f_2*sitambpnt_3(178)))/(sikmcpnt_3(178)+sidtt_3*(f_1+f_2));
 y1mhvg8[177]+=f_1*sifipnt_3(178)*(sitmpnt_3(178)-sitvgpnt_3(178));
 agmhvg8[603]+=f_1*sifipnt_3(178)/sicpvgpnt_3(178)*sidtt_3;
 y1mhl8[177]+=f_1*(kf1-sifipnt_3(178))*(sitmpnt_3(178)-sitlpnt_3(178));
 agmhl8[626]+=f_1*(kf1-sifipnt_3(178))/sicplpnt_3(178)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10179  Node number: 179 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(179,1)*sispnt_3(179);
 f_2=sikalfpnt_3(179,2)*sispnt_3(179);
 sitmpnt_3(179)=(sikmcpnt_3(179)*sitmpnt_3(179)+sidtt_3*(f_1*sitfipnt_3(179)+
   f_2*sitambpnt_3(179)))/(sikmcpnt_3(179)+sidtt_3*(f_1+f_2));
 y1mhvg8[178]+=f_1*sifipnt_3(179)*(sitmpnt_3(179)-sitvgpnt_3(179));
 agmhvg8[608]+=f_1*sifipnt_3(179)/sicpvgpnt_3(179)*sidtt_3;
 y1mhl8[178]+=f_1*(kf1-sifipnt_3(179))*(sitmpnt_3(179)-sitlpnt_3(179));
 agmhl8[631]+=f_1*(kf1-sifipnt_3(179))/sicplpnt_3(179)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10180  Node number: 180 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(180,1)*sispnt_3(180);
 f_2=sikalfpnt_3(180,2)*sispnt_3(180);
 sitmpnt_3(180)=(sikmcpnt_3(180)*sitmpnt_3(180)+sidtt_3*(f_1*sitfipnt_3(180)+
   f_2*sitambpnt_3(180)))/(sikmcpnt_3(180)+sidtt_3*(f_1+f_2));
 y1mhvg8[179]+=f_1*sifipnt_3(180)*(sitmpnt_3(180)-sitvgpnt_3(180));
 agmhvg8[610]+=f_1*sifipnt_3(180)/sicpvgpnt_3(180)*sidtt_3;
 y1mhl8[179]+=f_1*(kf1-sifipnt_3(180))*(sitmpnt_3(180)-sitlpnt_3(180));
 agmhl8[633]+=f_1*(kf1-sifipnt_3(180))/sicplpnt_3(180)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10181  Node number: 181 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(181,1)*sispnt_3(181);
 f_2=sikalfpnt_3(181,2)*sispnt_3(181);
 sitmpnt_3(181)=(sikmcpnt_3(181)*sitmpnt_3(181)+sidtt_3*(f_1*sitfipnt_3(181)+
   f_2*sitambpnt_3(181)))/(sikmcpnt_3(181)+sidtt_3*(f_1+f_2));
 y1mhvg8[180]+=f_1*sifipnt_3(181)*(sitmpnt_3(181)-sitvgpnt_3(181));
 agmhvg8[612]+=f_1*sifipnt_3(181)/sicpvgpnt_3(181)*sidtt_3;
 y1mhl8[180]+=f_1*(kf1-sifipnt_3(181))*(sitmpnt_3(181)-sitlpnt_3(181));
 agmhl8[635]+=f_1*(kf1-sifipnt_3(181))/sicplpnt_3(181)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10182  Node number: 182 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(182,1)*sispnt_3(182);
 f_2=sikalfpnt_3(182,2)*sispnt_3(182);
 sitmpnt_3(182)=(sikmcpnt_3(182)*sitmpnt_3(182)+sidtt_3*(f_1*sitfipnt_3(182)+
   f_2*sitambpnt_3(182)))/(sikmcpnt_3(182)+sidtt_3*(f_1+f_2));
 y1mhvg8[181]+=f_1*sifipnt_3(182)*(sitmpnt_3(182)-sitvgpnt_3(182));
 agmhvg8[614]+=f_1*sifipnt_3(182)/sicpvgpnt_3(182)*sidtt_3;
 y1mhl8[181]+=f_1*(kf1-sifipnt_3(182))*(sitmpnt_3(182)-sitlpnt_3(182));
 agmhl8[637]+=f_1*(kf1-sifipnt_3(182))/sicplpnt_3(182)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10183  Node number: 183 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(183,1)*sispnt_3(183);
 f_2=sikalfpnt_3(183,2)*sispnt_3(183);
 sitmpnt_3(183)=(sikmcpnt_3(183)*sitmpnt_3(183)+sidtt_3*(f_1*sitfipnt_3(183)+
   f_2*sitambpnt_3(183)))/(sikmcpnt_3(183)+sidtt_3*(f_1+f_2));
 y1mhvg8[182]+=f_1*sifipnt_3(183)*(sitmpnt_3(183)-sitvgpnt_3(183));
 agmhvg8[616]+=f_1*sifipnt_3(183)/sicpvgpnt_3(183)*sidtt_3;
 y1mhl8[182]+=f_1*(kf1-sifipnt_3(183))*(sitmpnt_3(183)-sitlpnt_3(183));
 agmhl8[639]+=f_1*(kf1-sifipnt_3(183))/sicplpnt_3(183)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10184  Node number: 184 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(184,1)*sispnt_3(184);
 f_2=sikalfpnt_3(184,2)*sispnt_3(184);
 sitmpnt_3(184)=(sikmcpnt_3(184)*sitmpnt_3(184)+sidtt_3*(f_1*sitfipnt_3(184)+
   f_2*sitambpnt_3(184)))/(sikmcpnt_3(184)+sidtt_3*(f_1+f_2));
 y1mhvg8[183]+=f_1*sifipnt_3(184)*(sitmpnt_3(184)-sitvgpnt_3(184));
 agmhvg8[618]+=f_1*sifipnt_3(184)/sicpvgpnt_3(184)*sidtt_3;
 y1mhl8[183]+=f_1*(kf1-sifipnt_3(184))*(sitmpnt_3(184)-sitlpnt_3(184));
 agmhl8[641]+=f_1*(kf1-sifipnt_3(184))/sicplpnt_3(184)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10185  Node number: 185 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(185,1)*sispnt_3(185);
 f_2=sikalfpnt_3(185,2)*sispnt_3(185);
 sitmpnt_3(185)=(sikmcpnt_3(185)*sitmpnt_3(185)+sidtt_3*(f_1*sitfipnt_3(185)+
   f_2*sitambpnt_3(185)))/(sikmcpnt_3(185)+sidtt_3*(f_1+f_2));
 y1mhvg8[184]+=f_1*sifipnt_3(185)*(sitmpnt_3(185)-sitvgpnt_3(185));
 agmhvg8[624]+=f_1*sifipnt_3(185)/sicpvgpnt_3(185)*sidtt_3;
 y1mhl8[184]+=f_1*(kf1-sifipnt_3(185))*(sitmpnt_3(185)-sitlpnt_3(185));
 agmhl8[647]+=f_1*(kf1-sifipnt_3(185))/sicplpnt_3(185)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10186  Node number: 186 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(186,1)*sispnt_3(186);
 f_2=sikalfpnt_3(186,2)*sispnt_3(186);
 sitmpnt_3(186)=(sikmcpnt_3(186)*sitmpnt_3(186)+sidtt_3*(f_1*sitfipnt_3(186)+
   f_2*sitambpnt_3(186)))/(sikmcpnt_3(186)+sidtt_3*(f_1+f_2));
 y1mhvg8[185]+=f_1*sifipnt_3(186)*(sitmpnt_3(186)-sitvgpnt_3(186));
 agmhvg8[626]+=f_1*sifipnt_3(186)/sicpvgpnt_3(186)*sidtt_3;
 y1mhl8[185]+=f_1*(kf1-sifipnt_3(186))*(sitmpnt_3(186)-sitlpnt_3(186));
 agmhl8[649]+=f_1*(kf1-sifipnt_3(186))/sicplpnt_3(186)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10187  Node number: 187 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(187,1)*sispnt_3(187);
 f_2=sikalfpnt_3(187,2)*sispnt_3(187);
 sitmpnt_3(187)=(sikmcpnt_3(187)*sitmpnt_3(187)+sidtt_3*(f_1*sitfipnt_3(187)+
   f_2*sitambpnt_3(187)))/(sikmcpnt_3(187)+sidtt_3*(f_1+f_2));
 y1mhvg8[186]+=f_1*sifipnt_3(187)*(sitmpnt_3(187)-sitvgpnt_3(187));
 agmhvg8[631]+=f_1*sifipnt_3(187)/sicpvgpnt_3(187)*sidtt_3;
 y1mhl8[186]+=f_1*(kf1-sifipnt_3(187))*(sitmpnt_3(187)-sitlpnt_3(187));
 agmhl8[654]+=f_1*(kf1-sifipnt_3(187))/sicplpnt_3(187)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10188  Node number: 188 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(188,1)*sispnt_3(188);
 f_2=sikalfpnt_3(188,2)*sispnt_3(188);
 sitmpnt_3(188)=(sikmcpnt_3(188)*sitmpnt_3(188)+sidtt_3*(f_1*sitfipnt_3(188)+
   f_2*sitambpnt_3(188)))/(sikmcpnt_3(188)+sidtt_3*(f_1+f_2));
 y1mhvg8[187]+=f_1*sifipnt_3(188)*(sitmpnt_3(188)-sitvgpnt_3(188));
 agmhvg8[634]+=f_1*sifipnt_3(188)/sicpvgpnt_3(188)*sidtt_3;
 y1mhl8[187]+=f_1*(kf1-sifipnt_3(188))*(sitmpnt_3(188)-sitlpnt_3(188));
 agmhl8[657]+=f_1*(kf1-sifipnt_3(188))/sicplpnt_3(188)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10189  Node number: 189 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(189,1)*sispnt_3(189);
 f_2=sikalfpnt_3(189,2)*sispnt_3(189);
 sitmpnt_3(189)=(sikmcpnt_3(189)*sitmpnt_3(189)+sidtt_3*(f_1*sitfipnt_3(189)+
   f_2*sitambpnt_3(189)))/(sikmcpnt_3(189)+sidtt_3*(f_1+f_2));
 y1mhvg8[188]+=f_1*sifipnt_3(189)*(sitmpnt_3(189)-sitvgpnt_3(189));
 agmhvg8[637]+=f_1*sifipnt_3(189)/sicpvgpnt_3(189)*sidtt_3;
 y1mhl8[188]+=f_1*(kf1-sifipnt_3(189))*(sitmpnt_3(189)-sitlpnt_3(189));
 agmhl8[660]+=f_1*(kf1-sifipnt_3(189))/sicplpnt_3(189)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10190  Node number: 190 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(190,1)*sispnt_3(190);
 f_2=sikalfpnt_3(190,2)*sispnt_3(190);
 sitmpnt_3(190)=(sikmcpnt_3(190)*sitmpnt_3(190)+sidtt_3*(f_1*sitfipnt_3(190)+
   f_2*sitambpnt_3(190)))/(sikmcpnt_3(190)+sidtt_3*(f_1+f_2));
 y1mhvg8[189]+=f_1*sifipnt_3(190)*(sitmpnt_3(190)-sitvgpnt_3(190));
 agmhvg8[641]+=f_1*sifipnt_3(190)/sicpvgpnt_3(190)*sidtt_3;
 y1mhl8[189]+=f_1*(kf1-sifipnt_3(190))*(sitmpnt_3(190)-sitlpnt_3(190));
 agmhl8[664]+=f_1*(kf1-sifipnt_3(190))/sicplpnt_3(190)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10191  Node number: 191 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(191,1)*sispnt_3(191);
 f_2=sikalfpnt_3(191,2)*sispnt_3(191);
 sitmpnt_3(191)=(sikmcpnt_3(191)*sitmpnt_3(191)+sidtt_3*(f_1*sitfipnt_3(191)+
   f_2*sitambpnt_3(191)))/(sikmcpnt_3(191)+sidtt_3*(f_1+f_2));
 y1mhvg8[190]+=f_1*sifipnt_3(191)*(sitmpnt_3(191)-sitvgpnt_3(191));
 agmhvg8[645]+=f_1*sifipnt_3(191)/sicpvgpnt_3(191)*sidtt_3;
 y1mhl8[190]+=f_1*(kf1-sifipnt_3(191))*(sitmpnt_3(191)-sitlpnt_3(191));
 agmhl8[668]+=f_1*(kf1-sifipnt_3(191))/sicplpnt_3(191)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10192  Node number: 192 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(192,1)*sispnt_3(192);
 f_2=sikalfpnt_3(192,2)*sispnt_3(192);
 sitmpnt_3(192)=(sikmcpnt_3(192)*sitmpnt_3(192)+sidtt_3*(f_1*sitfipnt_3(192)+
   f_2*sitambpnt_3(192)))/(sikmcpnt_3(192)+sidtt_3*(f_1+f_2));
 y1mhvg8[191]+=f_1*sifipnt_3(192)*(sitmpnt_3(192)-sitvgpnt_3(192));
 agmhvg8[650]+=f_1*sifipnt_3(192)/sicpvgpnt_3(192)*sidtt_3;
 y1mhl8[191]+=f_1*(kf1-sifipnt_3(192))*(sitmpnt_3(192)-sitlpnt_3(192));
 agmhl8[674]+=f_1*(kf1-sifipnt_3(192))/sicplpnt_3(192)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10193  Node number: 193 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(193,1)*sispnt_3(193);
 f_2=sikalfpnt_3(193,2)*sispnt_3(193);
 sitmpnt_3(193)=(sikmcpnt_3(193)*sitmpnt_3(193)+sidtt_3*(f_1*sitfipnt_3(193)+
   f_2*sitambpnt_3(193)))/(sikmcpnt_3(193)+sidtt_3*(f_1+f_2));
 y1mhvg8[192]+=f_1*sifipnt_3(193)*(sitmpnt_3(193)-sitvgpnt_3(193));
 agmhvg8[654]+=f_1*sifipnt_3(193)/sicpvgpnt_3(193)*sidtt_3;
 y1mhl8[192]+=f_1*(kf1-sifipnt_3(193))*(sitmpnt_3(193)-sitlpnt_3(193));
 agmhl8[678]+=f_1*(kf1-sifipnt_3(193))/sicplpnt_3(193)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10194  Node number: 194 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(194,1)*sispnt_3(194);
 f_2=sikalfpnt_3(194,2)*sispnt_3(194);
 sitmpnt_3(194)=(sikmcpnt_3(194)*sitmpnt_3(194)+sidtt_3*(f_1*sitfipnt_3(194)+
   f_2*sitambpnt_3(194)))/(sikmcpnt_3(194)+sidtt_3*(f_1+f_2));
 y1mhvg8[193]+=f_1*sifipnt_3(194)*(sitmpnt_3(194)-sitvgpnt_3(194));
 agmhvg8[657]+=f_1*sifipnt_3(194)/sicpvgpnt_3(194)*sidtt_3;
 y1mhl8[193]+=f_1*(kf1-sifipnt_3(194))*(sitmpnt_3(194)-sitlpnt_3(194));
 agmhl8[681]+=f_1*(kf1-sifipnt_3(194))/sicplpnt_3(194)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10195  Node number: 195 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(195,1)*sispnt_3(195);
 f_2=sikalfpnt_3(195,2)*sispnt_3(195);
 sitmpnt_3(195)=(sikmcpnt_3(195)*sitmpnt_3(195)+sidtt_3*(f_1*sitfipnt_3(195)+
   f_2*sitambpnt_3(195)))/(sikmcpnt_3(195)+sidtt_3*(f_1+f_2));
 y1mhvg8[194]+=f_1*sifipnt_3(195)*(sitmpnt_3(195)-sitvgpnt_3(195));
 agmhvg8[659]+=f_1*sifipnt_3(195)/sicpvgpnt_3(195)*sidtt_3;
 y1mhl8[194]+=f_1*(kf1-sifipnt_3(195))*(sitmpnt_3(195)-sitlpnt_3(195));
 agmhl8[683]+=f_1*(kf1-sifipnt_3(195))/sicplpnt_3(195)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10196  Node number: 196 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(196,1)*sispnt_3(196);
 f_2=sikalfpnt_3(196,2)*sispnt_3(196);
 sitmpnt_3(196)=(sikmcpnt_3(196)*sitmpnt_3(196)+sidtt_3*(f_1*sitfipnt_3(196)+
   f_2*sitambpnt_3(196)))/(sikmcpnt_3(196)+sidtt_3*(f_1+f_2));
 y1mhvg8[195]+=f_1*sifipnt_3(196)*(sitmpnt_3(196)-sitvgpnt_3(196));
 agmhvg8[663]+=f_1*sifipnt_3(196)/sicpvgpnt_3(196)*sidtt_3;
 y1mhl8[195]+=f_1*(kf1-sifipnt_3(196))*(sitmpnt_3(196)-sitlpnt_3(196));
 agmhl8[687]+=f_1*(kf1-sifipnt_3(196))/sicplpnt_3(196)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10197  Node number: 197 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(197,1)*sispnt_3(197);
 f_2=sikalfpnt_3(197,2)*sispnt_3(197);
 sitmpnt_3(197)=(sikmcpnt_3(197)*sitmpnt_3(197)+sidtt_3*(f_1*sitfipnt_3(197)+
   f_2*sitambpnt_3(197)))/(sikmcpnt_3(197)+sidtt_3*(f_1+f_2));
 y1mhvg8[196]+=f_1*sifipnt_3(197)*(sitmpnt_3(197)-sitvgpnt_3(197));
 agmhvg8[666]+=f_1*sifipnt_3(197)/sicpvgpnt_3(197)*sidtt_3;
 y1mhl8[196]+=f_1*(kf1-sifipnt_3(197))*(sitmpnt_3(197)-sitlpnt_3(197));
 agmhl8[690]+=f_1*(kf1-sifipnt_3(197))/sicplpnt_3(197)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10198  Node number: 198 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_1=sikalfpnt_3(198,1)*sispnt_3(198);
 f_2=sikalfpnt_3(198,2)*sispnt_3(198);
 sitmpnt_3(198)=(sikmcpnt_3(198)*sitmpnt_3(198)+sidtt_3*(f_1*sitfipnt_3(198)+
   f_2*sitambpnt_3(198)))/(sikmcpnt_3(198)+sidtt_3*(f_1+f_2));
 y1mhvg8[197]+=f_1*sifipnt_3(198)*(sitmpnt_3(198)-sitvgpnt_3(198));
 agmhvg8[669]+=f_1*sifipnt_3(198)/sicpvgpnt_3(198)*sidtt_3;
 y1mhl8[197]+=f_1*(kf1-sifipnt_3(198))*(sitmpnt_3(198)-sitlpnt_3(198));
 agmhl8[693]+=f_1*(kf1-sifipnt_3(198))/sicplpnt_3(198)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10199  Node number: 199 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(199,2)=ysalfretoc(&siznode_3(199),&sitmpnt_3(199),&sitambpnt_3(199));
 f_21=sifinpnt_3(199,3)/sisnode_3(199);
 f_22=sifinpnt_3(199,2)/sisnode_3(199);
 f_1=sialfcpnt_3(199)*ysalfttc(&sidipnt_3(199),&sippnt_3(199),&f_22,&f_21,
   &sicplpnt_3(199),&sicpvgpnt_3(199),&sicsgaspnt_3(199),&sitpntsp_3(199),&sitpnts_3(199),
   &sitmpnt_3(199),&sitfipnt_3(199),&sixpnt_3(199),&sifipnt_3(199),&sidlpnt_3(199),
   &sidvgpnt_3(199),&sidpnt_3(199),&siqshpnt_3(199),&sidlpnt_t_3(199),&sidvgpnt_t_3(199));
 sikalfpnt_3(199,1)+=(f_1-sikalfpnt_3(199,1))*kfp05;
 f_1=sikalfpnt_3(199,1)*sispnt_3(199);
 f_2=sikalfpnt_3(199,2)*sispnt_3(199);
 sitmpnt_3(199)=(sikmcpnt_3(199)*sitmpnt_3(199)+sidtt_3*(f_1*sitfipnt_3(199)+
   f_2*sitambpnt_3(199)))/(sikmcpnt_3(199)+sidtt_3*(f_1+f_2));
 y1mhvg8[198]+=f_1*sifipnt_3(199)*(sitmpnt_3(199)-sitvgpnt_3(199));
 agmhvg8[670]+=f_1*sifipnt_3(199)/sicpvgpnt_3(199)*sidtt_3;
 y1mhl8[198]+=f_1*(kf1-sifipnt_3(199))*(sitmpnt_3(199)-sitlpnt_3(199));
 agmhl8[694]+=f_1*(kf1-sifipnt_3(199))/sicplpnt_3(199)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10200  Node number: 200 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(200,2)=ysalfretoc(&siznode_3(200),&sitmpnt_3(200),&sitambpnt_3(200));
 f_21=sifinpnt_3(200,3)/sisnode_3(200);
 f_22=sifinpnt_3(200,2)/sisnode_3(200);
 f_1=sialfcpnt_3(200)*ysalfttc(&sidipnt_3(200),&sippnt_3(200),&f_22,&f_21,
   &sicplpnt_3(200),&sicpvgpnt_3(200),&sicsgaspnt_3(200),&sitpntsp_3(200),&sitpnts_3(200),
   &sitmpnt_3(200),&sitfipnt_3(200),&sixpnt_3(200),&sifipnt_3(200),&sidlpnt_3(200),
   &sidvgpnt_3(200),&sidpnt_3(200),&siqshpnt_3(200),&sidlpnt_t_3(200),&sidvgpnt_t_3(200));
 sikalfpnt_3(200,1)+=(f_1-sikalfpnt_3(200,1))*kfp05;
 f_1=sikalfpnt_3(200,1)*sispnt_3(200);
 f_2=sikalfpnt_3(200,2)*sispnt_3(200);
 sitmpnt_3(200)=(sikmcpnt_3(200)*sitmpnt_3(200)+sidtt_3*(f_1*sitfipnt_3(200)+
   f_2*sitambpnt_3(200)))/(sikmcpnt_3(200)+sidtt_3*(f_1+f_2));
 y1mhvg8[199]+=f_1*sifipnt_3(200)*(sitmpnt_3(200)-sitvgpnt_3(200));
 agmhvg8[675]+=f_1*sifipnt_3(200)/sicpvgpnt_3(200)*sidtt_3;
 y1mhl8[199]+=f_1*(kf1-sifipnt_3(200))*(sitmpnt_3(200)-sitlpnt_3(200));
 agmhl8[700]+=f_1*(kf1-sifipnt_3(200))/sicplpnt_3(200)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10201  Node number: 201 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(201,2)=ysalfretoc(&siznode_3(201),&sitmpnt_3(201),&sitambpnt_3(201));
 f_21=sifinpnt_3(201,3)/sisnode_3(201);
 f_22=sifinpnt_3(201,2)/sisnode_3(201);
 f_1=sialfcpnt_3(201)*ysalfttc(&sidipnt_3(201),&sippnt_3(201),&f_22,&f_21,
   &sicplpnt_3(201),&sicpvgpnt_3(201),&sicsgaspnt_3(201),&sitpntsp_3(201),&sitpnts_3(201),
   &sitmpnt_3(201),&sitfipnt_3(201),&sixpnt_3(201),&sifipnt_3(201),&sidlpnt_3(201),
   &sidvgpnt_3(201),&sidpnt_3(201),&siqshpnt_3(201),&sidlpnt_t_3(201),&sidvgpnt_t_3(201));
 sikalfpnt_3(201,1)+=(f_1-sikalfpnt_3(201,1))*kfp05;
 f_1=sikalfpnt_3(201,1)*sispnt_3(201);
 f_2=sikalfpnt_3(201,2)*sispnt_3(201);
 sitmpnt_3(201)=(sikmcpnt_3(201)*sitmpnt_3(201)+sidtt_3*(f_1*sitfipnt_3(201)+
   f_2*sitambpnt_3(201)))/(sikmcpnt_3(201)+sidtt_3*(f_1+f_2));
 y1mhvg8[200]+=f_1*sifipnt_3(201)*(sitmpnt_3(201)-sitvgpnt_3(201));
 agmhvg8[678]+=f_1*sifipnt_3(201)/sicpvgpnt_3(201)*sidtt_3;
 y1mhl8[200]+=f_1*(kf1-sifipnt_3(201))*(sitmpnt_3(201)-sitlpnt_3(201));
 agmhl8[704]+=f_1*(kf1-sifipnt_3(201))/sicplpnt_3(201)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10202  Node number: 202 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(202,2)=ysalfretoc(&siznode_3(202),&sitmpnt_3(202),&sitambpnt_3(202));
 f_21=sifinpnt_3(202,3)/sisnode_3(202);
 f_22=sifinpnt_3(202,2)/sisnode_3(202);
 f_1=sialfcpnt_3(202)*ysalfttc(&sidipnt_3(202),&sippnt_3(202),&f_22,&f_21,
   &sicplpnt_3(202),&sicpvgpnt_3(202),&sicsgaspnt_3(202),&sitpntsp_3(202),&sitpnts_3(202),
   &sitmpnt_3(202),&sitfipnt_3(202),&sixpnt_3(202),&sifipnt_3(202),&sidlpnt_3(202),
   &sidvgpnt_3(202),&sidpnt_3(202),&siqshpnt_3(202),&sidlpnt_t_3(202),&sidvgpnt_t_3(202));
 sikalfpnt_3(202,1)+=(f_1-sikalfpnt_3(202,1))*kfp05;
 f_1=sikalfpnt_3(202,1)*sispnt_3(202);
 f_2=sikalfpnt_3(202,2)*sispnt_3(202);
 sitmpnt_3(202)=(sikmcpnt_3(202)*sitmpnt_3(202)+sidtt_3*(f_1*sitfipnt_3(202)+
   f_2*sitambpnt_3(202)))/(sikmcpnt_3(202)+sidtt_3*(f_1+f_2));
 y1mhvg8[201]+=f_1*sifipnt_3(202)*(sitmpnt_3(202)-sitvgpnt_3(202));
 agmhvg8[683]+=f_1*sifipnt_3(202)/sicpvgpnt_3(202)*sidtt_3;
 y1mhl8[201]+=f_1*(kf1-sifipnt_3(202))*(sitmpnt_3(202)-sitlpnt_3(202));
 agmhl8[710]+=f_1*(kf1-sifipnt_3(202))/sicplpnt_3(202)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10203  Node number: 203 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(203,2)=ysalfretoc(&siznode_3(203),&sitmpnt_3(203),&sitambpnt_3(203));
 f_21=sifinpnt_3(203,3)/sisnode_3(203);
 f_22=sifinpnt_3(203,2)/sisnode_3(203);
 f_1=sialfcpnt_3(203)*ysalfttc(&sidipnt_3(203),&sippnt_3(203),&f_22,&f_21,
   &sicplpnt_3(203),&sicpvgpnt_3(203),&sicsgaspnt_3(203),&sitpntsp_3(203),&sitpnts_3(203),
   &sitmpnt_3(203),&sitfipnt_3(203),&sixpnt_3(203),&sifipnt_3(203),&sidlpnt_3(203),
   &sidvgpnt_3(203),&sidpnt_3(203),&siqshpnt_3(203),&sidlpnt_t_3(203),&sidvgpnt_t_3(203));
 sikalfpnt_3(203,1)+=(f_1-sikalfpnt_3(203,1))*kfp05;
 f_1=sikalfpnt_3(203,1)*sispnt_3(203);
 f_2=sikalfpnt_3(203,2)*sispnt_3(203);
 sitmpnt_3(203)=(sikmcpnt_3(203)*sitmpnt_3(203)+sidtt_3*(f_1*sitfipnt_3(203)+
   f_2*sitambpnt_3(203)))/(sikmcpnt_3(203)+sidtt_3*(f_1+f_2));
 y1mhvg8[202]+=f_1*sifipnt_3(203)*(sitmpnt_3(203)-sitvgpnt_3(203));
 agmhvg8[688]+=f_1*sifipnt_3(203)/sicpvgpnt_3(203)*sidtt_3;
 y1mhl8[202]+=f_1*(kf1-sifipnt_3(203))*(sitmpnt_3(203)-sitlpnt_3(203));
 agmhl8[716]+=f_1*(kf1-sifipnt_3(203))/sicplpnt_3(203)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10204  Node number: 204 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(204,2)=ysalfretoc(&siznode_3(204),&sitmpnt_3(204),&sitambpnt_3(204));
 f_21=sifinpnt_3(204,3)/sisnode_3(204);
 f_22=sifinpnt_3(204,2)/sisnode_3(204);
 f_1=sialfcpnt_3(204)*ysalfttc(&sidipnt_3(204),&sippnt_3(204),&f_22,&f_21,
   &sicplpnt_3(204),&sicpvgpnt_3(204),&sicsgaspnt_3(204),&sitpntsp_3(204),&sitpnts_3(204),
   &sitmpnt_3(204),&sitfipnt_3(204),&sixpnt_3(204),&sifipnt_3(204),&sidlpnt_3(204),
   &sidvgpnt_3(204),&sidpnt_3(204),&siqshpnt_3(204),&sidlpnt_t_3(204),&sidvgpnt_t_3(204));
 sikalfpnt_3(204,1)+=(f_1-sikalfpnt_3(204,1))*kfp05;
 f_1=sikalfpnt_3(204,1)*sispnt_3(204);
 f_2=sikalfpnt_3(204,2)*sispnt_3(204);
 sitmpnt_3(204)=(sikmcpnt_3(204)*sitmpnt_3(204)+sidtt_3*(f_1*sitfipnt_3(204)+
   f_2*sitambpnt_3(204)))/(sikmcpnt_3(204)+sidtt_3*(f_1+f_2));
 y1mhvg8[203]+=f_1*sifipnt_3(204)*(sitmpnt_3(204)-sitvgpnt_3(204));
 agmhvg8[694]+=f_1*sifipnt_3(204)/sicpvgpnt_3(204)*sidtt_3;
 y1mhl8[203]+=f_1*(kf1-sifipnt_3(204))*(sitmpnt_3(204)-sitlpnt_3(204));
 agmhl8[723]+=f_1*(kf1-sifipnt_3(204))/sicplpnt_3(204)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10205  Node number: 205 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(205,2)=ysalfretoc(&siznode_3(205),&sitmpnt_3(205),&sitambpnt_3(205));
 f_21=sifinpnt_3(205,3)/sisnode_3(205);
 f_22=sifinpnt_3(205,2)/sisnode_3(205);
 f_1=sialfcpnt_3(205)*ysalfttc(&sidipnt_3(205),&sippnt_3(205),&f_22,&f_21,
   &sicplpnt_3(205),&sicpvgpnt_3(205),&sicsgaspnt_3(205),&sitpntsp_3(205),&sitpnts_3(205),
   &sitmpnt_3(205),&sitfipnt_3(205),&sixpnt_3(205),&sifipnt_3(205),&sidlpnt_3(205),
   &sidvgpnt_3(205),&sidpnt_3(205),&siqshpnt_3(205),&sidlpnt_t_3(205),&sidvgpnt_t_3(205));
 sikalfpnt_3(205,1)+=(f_1-sikalfpnt_3(205,1))*kfp05;
 f_1=sikalfpnt_3(205,1)*sispnt_3(205);
 f_2=sikalfpnt_3(205,2)*sispnt_3(205);
 sitmpnt_3(205)=(sikmcpnt_3(205)*sitmpnt_3(205)+sidtt_3*(f_1*sitfipnt_3(205)+
   f_2*sitambpnt_3(205)))/(sikmcpnt_3(205)+sidtt_3*(f_1+f_2));
 y1mhvg8[204]+=f_1*sifipnt_3(205)*(sitmpnt_3(205)-sitvgpnt_3(205));
 agmhvg8[696]+=f_1*sifipnt_3(205)/sicpvgpnt_3(205)*sidtt_3;
 y1mhl8[204]+=f_1*(kf1-sifipnt_3(205))*(sitmpnt_3(205)-sitlpnt_3(205));
 agmhl8[726]+=f_1*(kf1-sifipnt_3(205))/sicplpnt_3(205)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10206  Node number: 206 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(206,2)=ysalfretoc(&siznode_3(206),&sitmpnt_3(206),&sitambpnt_3(206));
 f_21=sifinpnt_3(206,3)/sisnode_3(206);
 f_22=sifinpnt_3(206,2)/sisnode_3(206);
 f_1=sialfcpnt_3(206)*ysalfttc(&sidipnt_3(206),&sippnt_3(206),&f_22,&f_21,
   &sicplpnt_3(206),&sicpvgpnt_3(206),&sicsgaspnt_3(206),&sitpntsp_3(206),&sitpnts_3(206),
   &sitmpnt_3(206),&sitfipnt_3(206),&sixpnt_3(206),&sifipnt_3(206),&sidlpnt_3(206),
   &sidvgpnt_3(206),&sidpnt_3(206),&siqshpnt_3(206),&sidlpnt_t_3(206),&sidvgpnt_t_3(206));
 sikalfpnt_3(206,1)+=(f_1-sikalfpnt_3(206,1))*kfp05;
 f_1=sikalfpnt_3(206,1)*sispnt_3(206);
 f_2=sikalfpnt_3(206,2)*sispnt_3(206);
 sitmpnt_3(206)=(sikmcpnt_3(206)*sitmpnt_3(206)+sidtt_3*(f_1*sitfipnt_3(206)+
   f_2*sitambpnt_3(206)))/(sikmcpnt_3(206)+sidtt_3*(f_1+f_2));
 y1mhvg8[205]+=f_1*sifipnt_3(206)*(sitmpnt_3(206)-sitvgpnt_3(206));
 agmhvg8[699]+=f_1*sifipnt_3(206)/sicpvgpnt_3(206)*sidtt_3;
 y1mhl8[205]+=f_1*(kf1-sifipnt_3(206))*(sitmpnt_3(206)-sitlpnt_3(206));
 agmhl8[729]+=f_1*(kf1-sifipnt_3(206))/sicplpnt_3(206)*sidtt_3;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10207  Node number: 207 (heat to the wall)
 cc    Heat transfer coeff. calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sikalfpnt_3(207,2)=ysalfretoc(&siznode_3(207),&sitmpnt_3(207),&sitambpnt_3(207));
 f_21=sifinpnt_3(207,3)/sisnode_3(207);
 f_22=sifinpnt_3(207,2)/sisnode_3(207);
 f_1=sialfcpnt_3(207)*ysalfttc(&sidipnt_3(207),&sippnt_3(207),&f_22,&f_21,
   &sicplpnt_3(207),&sicpvgpnt_3(207),&sicsgaspnt_3(207),&sitpntsp_3(207),&sitpnts_3(207),
   &sitmpnt_3(207),&sitfipnt_3(207),&sixpnt_3(207),&sifipnt_3(207),&sidlpnt_3(207),
   &sidvgpnt_3(207),&sidpnt_3(207),&siqshpnt_3(207),&sidlpnt_t_3(207),&sidvgpnt_t_3(207));
 sikalfpnt_3(207,1)+=(f_1-sikalfpnt_3(207,1))*kfp05;
 f_1=sikalfpnt_3(207,1)*sispnt_3(207);
 f_2=sikalfpnt_3(207,2)*sispnt_3(207);
 sitmpnt_3(207)=(sikmcpnt_3(207)*sitmpnt_3(207)+sidtt_3*(f_1*sitfipnt_3(207)+
   f_2*sitambpnt_3(207)))/(sikmcpnt_3(207)+sidtt_3*(f_1+f_2));
 y1mhvg8[206]+=f_1*sifipnt_3(207)*(sitmpnt_3(207)-sitvgpnt_3(207));
 agmhvg8[702]+=f_1*sifipnt_3(207)/sicpvgpnt_3(207)*sidtt_3;
 y1mhl8[206]+=f_1*(kf1-sifipnt_3(207))*(sitmpnt_3(207)-sitlpnt_3(207));
 agmhl8[732]+=f_1*(kf1-sifipnt_3(207))/sicplpnt_3(207)*sidtt_3;
}

/*program ssiintfp4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiintfp4.h"
/*global sidtt_4 */
/*global sikmbal_4 */
/*global sikcxliq_4 */
/*global sippnt_4 */
/*global sivpnt_4 */
/*global sipvpnt_4 */
/*global sihvpnt_4 */
/*global sicpvpnt_4 */
/*global simvgpnt_4 */
/*global simlpnt_4 */
/*global sicmppnt_4 */
/*global sicsxlpnt_4 */
/*global sicxlpnt_4 */
/*global sicxvgpnt_4 */
/*global sicpvgpnt_4 */
/*global sicplpnt_4 */
/*global sicppnt_4 */
/*global sidlpnt_4 */
/*global sitpnts_4 */
/*global sitvgpnt_4 */
/*global sitlpnt_4 */
/*global sihlpnt_4 */
/*global sihvgpnt_4 */
/*global sihvpnts_4 */
/*global sihlpnts_4 */
/*global sihlpntsp_4 */
/*global sihvpntsp_4 */
/*global sifipnt_4 */
/*global sixpnt_4 */
/*global sicsgaspnt_4 */
/*global sicgaspnt_4 */
/*global simgaspnt_4 */
/*global sitpnt_ps_4 */
/*global sifpnt_4 */
/*global sidfpnt_4 */
/*global sikypnt_4 */
/*global sikfpnt_4 */
/*global sipfpnt_4 */
/*global sidppnt_ti_4 */
/*global sifinpnt_4 */
/*global siy18pnt_4 */
/*global siy28pnt_4 */
/*global siy18xlpnt_4 */
/*global siy18gaspnt_4 */
/*global siy28xlpnt_4 */
/*global simxlpnt_4 */
/*global siy28gaspnt_4 */
/*global siy18hpnt_4 */
/*global siy28hpnt_4 */
/*global siy28balpnt_4 */
/*global siddmpnt_4 */
/*global sikhbal_4 */
static void yspfpntc(int,int,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *,double *,double *,double *,
  double *,double *,double *,double *);
static void ysypntc(int,int,int,int,int,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,double *,double *,
    double *,int,int,int);
 void ssiintfp4(double *y1mtmp,double *y1mhvg8,double *y1mhl8,double *y1gas8,
   double *y1cxl8,double *y1cxvg8,double *agmhvg8,double *agmhl8,double *agmg8,
   double *agcxl8,double *agcxvg8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of heat-mass transfer processes in nodes
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Internal processes in node: 1
 cc  Equation : 10002       Internal processes in node: 2
 cc  Equation : 10003       Internal processes in node: 3
 cc  Equation : 10004       Internal processes in node: 4
 cc  Equation : 10005       Internal processes in node: 5
 cc  Equation : 10006       Internal processes in node: 6
 cc  Equation : 10007       Internal processes in node: 7
 cc  Equation : 10008       Internal processes in node: 8
 cc  Equation : 10009       Internal processes in node: 9
 cc  Equation : 10010       Internal processes in node: 10
 cc  Equation : 10011       Internal processes in node: 11
 cc  Equation : 10012       Internal processes in node: 12
 cc  Equation : 10013       Internal processes in node: 13
 cc  Equation : 10014       Internal processes in node: 14
 cc  Equation : 10015       Internal processes in node: 15
 cc  Equation : 10016       Internal processes in node: 16
 cc  Equation : 10017       Internal processes in node: 17
 cc  Equation : 10018       Internal processes in node: 18
 cc  Equation : 10019       Internal processes in node: 19
 cc  Equation : 10020       Internal processes in node: 20
 cc  Equation : 10021       Internal processes in node: 21
 cc  Equation : 10022       Internal processes in node: 22
 cc  Equation : 10023       Internal processes in node: 23
 cc  Equation : 10024       Internal processes in node: 24
 cc  Equation : 10025       Internal processes in node: 25
 cc  Equation : 10026       Internal processes in node: 26
 cc  Equation : 10027       Internal processes in node: 27
 cc  Equation : 10028       Internal processes in node: 28
 cc  Equation : 10029       Internal processes in node: 29
 cc  Equation : 10030       Internal processes in node: 30
 cc  Equation : 10031       Internal processes in node: 31
 cc  Equation : 10032       Internal processes in node: 32
 cc  Equation : 10033       Internal processes in node: 33
 cc  Equation : 10034       Internal processes in node: 34
 cc  Equation : 10035       Internal processes in node: 35
 cc  Equation : 10036       Internal processes in node: 36
 cc  Equation : 10037       Internal processes in node: 37
 cc  Equation : 10038       Internal processes in node: 38
 cc  Equation : 10039       Internal processes in node: 39
 cc  Equation : 10040       Internal processes in node: 40
 cc  Equation : 10041       Internal processes in node: 41
 cc  Equation : 10042       Internal processes in node: 42
 cc  Equation : 10043       Internal processes in node: 43
 cc  Equation : 10044       Internal processes in node: 44
 cc  Equation : 10045       Internal processes in node: 45
 cc  Equation : 10046       Internal processes in node: 46
 cc  Equation : 10047       Internal processes in node: 47
 cc  Equation : 10048       Internal processes in node: 48
 cc  Equation : 10049       Internal processes in node: 49
 cc  Equation : 10050       Internal processes in node: 50
 cc  Equation : 10051       Internal processes in node: 51
 cc  Equation : 10052       Internal processes in node: 52
 cc  Equation : 10053       Internal processes in node: 53
 cc  Equation : 10054       Internal processes in node: 54
 cc  Equation : 10055       Internal processes in node: 55
 cc  Equation : 10056       Internal processes in node: 56
 cc  Equation : 10057       Internal processes in node: 57
 cc  Equation : 10058       Internal processes in node: 58
 cc  Equation : 10059       Internal processes in node: 59
 cc  Equation : 10060       Internal processes in node: 60
 cc  Equation : 10061       Internal processes in node: 61
 cc  Equation : 10062       Internal processes in node: 62
 cc  Equation : 10063       Internal processes in node: 63
 cc  Equation : 10064       Internal processes in node: 64
 cc  Equation : 10065       Internal processes in node: 65
 cc  Equation : 10066       Internal processes in node: 66
 cc  Equation : 10067       Internal processes in node: 67
 cc  Equation : 10068       Internal processes in node: 68
 cc  Equation : 10069       Internal processes in node: 69
 cc  Equation : 10070       Internal processes in node: 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii;
 double f_1,f_3,f_44,f_v,f_w;
 static double kf0=0.0,kf1=1.0,kepsi5=1.e-7,kfp5=0.5,eps=1.e-12,k_y2=0.001;
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10001       Internal processes in node: 1
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(1)*(kf1-sicsxlpnt_4(1));
 f_v=simvgpnt_4(1)*(kf1-sicsgaspnt_4(1));
 yspfpntc(70,1,&sidtt_4,&sipvpnt_4(1),&sippnt_4(1),&f_v,&f_w,&sicpvgpnt_4(1),
   &sicplpnt_4(1),&sitpnts_4(1),&sitvgpnt_4(1),&sitlpnt_4(1),&sihlpnt_4(1),
   &sihvpnts_4(1),&sihlpnts_4(1),&sihlpntsp_4(1),&sifipnt_4(1),&sixpnt_4(1),
   &sitpnt_ps_4(1),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[0],&y1mtmp[72],&y1mhvg8[0],
   &agmhvg8[0],&y1mhl8[0],&agmhl8[0],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(1,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(1)/sidtt_4)*sicplpnt_4(1)*
   sixpnt_4(1)*sicpvgpnt_4(1)/sicppnt_4(1);
 sifpnt_4(1,6)=f_3*(sitvgpnt_4(1)-sitlpnt_4(1));
 ysypntc(0,0,0,3,6,&y1mhvg8[0],&agmhvg8[0],&y1mhl8[0],&agmhl8[0],&agcxl8[0],
   &agcxvg8[0],y1gas8,&agmg8[0],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(1),&sihvgpnt_4(1),&sihlpnt_4(1),
   &sihvpnts_4(1),&sihlpnts_4(1),&sihlpntsp_4(1),&sicpvgpnt_4(1),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(1),
   &sicpvpnt_4(1),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[0]+=sidppnt_ti_4(1)*sivpnt_4(1)*sifipnt_4(1)*sicmppnt_4(1);
 y1mhl8[0]+=sidppnt_ti_4(1)*sivpnt_4(1)*(kf1-sifipnt_4(1));
 siy18hpnt_4(1,1)=y1mhvg8[0]+siy18pnt_4(1,1)*sihvgpnt_4(1);
 siy18hpnt_4(1,2)=y1mhl8[0]+siy18pnt_4(1,2)*sihlpnt_4(1);
 f_1=siy28hpnt_4(1,1)*sikhbal_4;
 y1mhvg8[0]+=f_1*sifipnt_4(1)/(sifipnt_4(1)+k_y2);
 agmhvg8[0]+=fabs(f_1)/sihvgpnt_4(1)+f_3/sicpvgpnt_4(1)*sidtt_4;
 f_1=siy28hpnt_4(1,2)*sikhbal_4;
 y1mhl8[0]+=f_1*(kf1-sixpnt_4(1))/(kf1-sixpnt_4(1)+k_y2);
 agmhl8[0]+=fabs(f_1)/(sitlpnt_4(1)*sicplpnt_4(1))+f_3/sicplpnt_4(1)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(1,ii)=y1cxl8[74*(ii-1)+0]+siy18pnt_4(1,2)*sicxlpnt_4(1,ii);
  f_44=sikmbal_4*simxlpnt_4(1,ii)/(fabs(siy28xlpnt_4(1,ii))+simxlpnt_4(1,ii)+k_y2);
  y1cxl8[74*(ii-1)+0]+=siy28xlpnt_4(1,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(1,ii)=y1gas8[72*(ii-1)+0]+siy18pnt_4(1,1)*sicgaspnt_4(1,ii);
  f_44=sikmbal_4*simgaspnt_4(1,ii)/(fabs(siy28gaspnt_4(1,ii))+simgaspnt_4(1,ii)+eps);
  y1gas8[72*(ii-1)+0]+=siy28gaspnt_4(1,ii)*siy28balpnt_4(1)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10002       Internal processes in node: 2
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(2)*(kf1-sicsxlpnt_4(2));
 f_v=simvgpnt_4(2)*(kf1-sicsgaspnt_4(2));
 yspfpntc(70,2,&sidtt_4,&sipvpnt_4(2),&sippnt_4(2),&f_v,&f_w,&sicpvgpnt_4(2),
   &sicplpnt_4(2),&sitpnts_4(2),&sitvgpnt_4(2),&sitlpnt_4(2),&sihlpnt_4(2),
   &sihvpnts_4(2),&sihlpnts_4(2),&sihlpntsp_4(2),&sifipnt_4(2),&sixpnt_4(2),
   &sitpnt_ps_4(2),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[1],&y1mtmp[73],&y1mhvg8[1],
   &agmhvg8[3],&y1mhl8[1],&agmhl8[3],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(2,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(2)/sidtt_4)*sicplpnt_4(2)*
   sixpnt_4(2)*sicpvgpnt_4(2)/sicppnt_4(2);
 sifpnt_4(2,6)=f_3*(sitvgpnt_4(2)-sitlpnt_4(2));
 ysypntc(1,1,1,3,6,&y1mhvg8[1],&agmhvg8[3],&y1mhl8[1],&agmhl8[3],&agcxl8[3],
   &agcxvg8[3],y1gas8,&agmg8[3],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(2),&sihvgpnt_4(2),&sihlpnt_4(2),
   &sihvpnts_4(2),&sihlpnts_4(2),&sihlpntsp_4(2),&sicpvgpnt_4(2),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(2),
   &sicpvpnt_4(2),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[1]+=sidppnt_ti_4(2)*sivpnt_4(2)*sifipnt_4(2)*sicmppnt_4(2);
 y1mhl8[1]+=sidppnt_ti_4(2)*sivpnt_4(2)*(kf1-sifipnt_4(2));
 siy18hpnt_4(2,1)=y1mhvg8[1]+siy18pnt_4(2,1)*sihvgpnt_4(2);
 siy18hpnt_4(2,2)=y1mhl8[1]+siy18pnt_4(2,2)*sihlpnt_4(2);
 f_1=siy28hpnt_4(2,1)*sikhbal_4;
 y1mhvg8[1]+=f_1*sifipnt_4(2)/(sifipnt_4(2)+k_y2);
 agmhvg8[3]+=fabs(f_1)/sihvgpnt_4(2)+f_3/sicpvgpnt_4(2)*sidtt_4;
 f_1=siy28hpnt_4(2,2)*sikhbal_4;
 y1mhl8[1]+=f_1*(kf1-sixpnt_4(2))/(kf1-sixpnt_4(2)+k_y2);
 agmhl8[3]+=fabs(f_1)/(sitlpnt_4(2)*sicplpnt_4(2))+f_3/sicplpnt_4(2)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(2,ii)=y1cxl8[74*(ii-1)+1]+siy18pnt_4(2,2)*sicxlpnt_4(2,ii);
  f_44=sikmbal_4*simxlpnt_4(2,ii)/(fabs(siy28xlpnt_4(2,ii))+simxlpnt_4(2,ii)+k_y2);
  y1cxl8[74*(ii-1)+1]+=siy28xlpnt_4(2,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(2,ii)=y1gas8[72*(ii-1)+1]+siy18pnt_4(2,1)*sicgaspnt_4(2,ii);
  f_44=sikmbal_4*simgaspnt_4(2,ii)/(fabs(siy28gaspnt_4(2,ii))+simgaspnt_4(2,ii)+eps);
  y1gas8[72*(ii-1)+1]+=siy28gaspnt_4(2,ii)*siy28balpnt_4(2)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10003       Internal processes in node: 3
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(3)*(kf1-sicsxlpnt_4(3));
 f_v=simvgpnt_4(3)*(kf1-sicsgaspnt_4(3));
 yspfpntc(70,3,&sidtt_4,&sipvpnt_4(3),&sippnt_4(3),&f_v,&f_w,&sicpvgpnt_4(3),
   &sicplpnt_4(3),&sitpnts_4(3),&sitvgpnt_4(3),&sitlpnt_4(3),&sihlpnt_4(3),
   &sihvpnts_4(3),&sihlpnts_4(3),&sihlpntsp_4(3),&sifipnt_4(3),&sixpnt_4(3),
   &sitpnt_ps_4(3),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[2],&y1mtmp[74],&y1mhvg8[2],
   &agmhvg8[5],&y1mhl8[2],&agmhl8[5],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(3,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(3)/sidtt_4)*sicplpnt_4(3)*
   sixpnt_4(3)*sicpvgpnt_4(3)/sicppnt_4(3);
 sifpnt_4(3,6)=f_3*(sitvgpnt_4(3)-sitlpnt_4(3));
 ysypntc(2,2,2,3,6,&y1mhvg8[2],&agmhvg8[5],&y1mhl8[2],&agmhl8[5],&agcxl8[5],
   &agcxvg8[5],y1gas8,&agmg8[5],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(3),&sihvgpnt_4(3),&sihlpnt_4(3),
   &sihvpnts_4(3),&sihlpnts_4(3),&sihlpntsp_4(3),&sicpvgpnt_4(3),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(3),
   &sicpvpnt_4(3),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[2]+=sidppnt_ti_4(3)*sivpnt_4(3)*sifipnt_4(3)*sicmppnt_4(3);
 y1mhl8[2]+=sidppnt_ti_4(3)*sivpnt_4(3)*(kf1-sifipnt_4(3));
 siy18hpnt_4(3,1)=y1mhvg8[2]+siy18pnt_4(3,1)*sihvgpnt_4(3);
 siy18hpnt_4(3,2)=y1mhl8[2]+siy18pnt_4(3,2)*sihlpnt_4(3);
 f_1=siy28hpnt_4(3,1)*sikhbal_4;
 y1mhvg8[2]+=f_1*sifipnt_4(3)/(sifipnt_4(3)+k_y2);
 agmhvg8[5]+=fabs(f_1)/sihvgpnt_4(3)+f_3/sicpvgpnt_4(3)*sidtt_4;
 f_1=siy28hpnt_4(3,2)*sikhbal_4;
 y1mhl8[2]+=f_1*(kf1-sixpnt_4(3))/(kf1-sixpnt_4(3)+k_y2);
 agmhl8[5]+=fabs(f_1)/(sitlpnt_4(3)*sicplpnt_4(3))+f_3/sicplpnt_4(3)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(3,ii)=y1cxl8[74*(ii-1)+2]+siy18pnt_4(3,2)*sicxlpnt_4(3,ii);
  f_44=sikmbal_4*simxlpnt_4(3,ii)/(fabs(siy28xlpnt_4(3,ii))+simxlpnt_4(3,ii)+k_y2);
  y1cxl8[74*(ii-1)+2]+=siy28xlpnt_4(3,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(3,ii)=y1gas8[72*(ii-1)+2]+siy18pnt_4(3,1)*sicgaspnt_4(3,ii);
  f_44=sikmbal_4*simgaspnt_4(3,ii)/(fabs(siy28gaspnt_4(3,ii))+simgaspnt_4(3,ii)+eps);
  y1gas8[72*(ii-1)+2]+=siy28gaspnt_4(3,ii)*siy28balpnt_4(3)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10004       Internal processes in node: 4
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(4)*(kf1-sicsxlpnt_4(4));
 f_v=simvgpnt_4(4)*(kf1-sicsgaspnt_4(4));
 yspfpntc(70,4,&sidtt_4,&sipvpnt_4(4),&sippnt_4(4),&f_v,&f_w,&sicpvgpnt_4(4),
   &sicplpnt_4(4),&sitpnts_4(4),&sitvgpnt_4(4),&sitlpnt_4(4),&sihlpnt_4(4),
   &sihvpnts_4(4),&sihlpnts_4(4),&sihlpntsp_4(4),&sifipnt_4(4),&sixpnt_4(4),
   &sitpnt_ps_4(4),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[3],&y1mtmp[75],&y1mhvg8[3],
   &agmhvg8[8],&y1mhl8[3],&agmhl8[8],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(4,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(4)/sidtt_4)*sicplpnt_4(4)*
   sixpnt_4(4)*sicpvgpnt_4(4)/sicppnt_4(4);
 sifpnt_4(4,6)=f_3*(sitvgpnt_4(4)-sitlpnt_4(4));
 ysypntc(3,3,3,3,6,&y1mhvg8[3],&agmhvg8[8],&y1mhl8[3],&agmhl8[8],&agcxl8[8],
   &agcxvg8[8],y1gas8,&agmg8[8],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(4),&sihvgpnt_4(4),&sihlpnt_4(4),
   &sihvpnts_4(4),&sihlpnts_4(4),&sihlpntsp_4(4),&sicpvgpnt_4(4),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(4),
   &sicpvpnt_4(4),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[3]+=sidppnt_ti_4(4)*sivpnt_4(4)*sifipnt_4(4)*sicmppnt_4(4);
 y1mhl8[3]+=sidppnt_ti_4(4)*sivpnt_4(4)*(kf1-sifipnt_4(4));
 siy18hpnt_4(4,1)=y1mhvg8[3]+siy18pnt_4(4,1)*sihvgpnt_4(4);
 siy18hpnt_4(4,2)=y1mhl8[3]+siy18pnt_4(4,2)*sihlpnt_4(4);
 f_1=siy28hpnt_4(4,1)*sikhbal_4;
 y1mhvg8[3]+=f_1*sifipnt_4(4)/(sifipnt_4(4)+k_y2);
 agmhvg8[8]+=fabs(f_1)/sihvgpnt_4(4)+f_3/sicpvgpnt_4(4)*sidtt_4;
 f_1=siy28hpnt_4(4,2)*sikhbal_4;
 y1mhl8[3]+=f_1*(kf1-sixpnt_4(4))/(kf1-sixpnt_4(4)+k_y2);
 agmhl8[8]+=fabs(f_1)/(sitlpnt_4(4)*sicplpnt_4(4))+f_3/sicplpnt_4(4)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(4,ii)=y1cxl8[74*(ii-1)+3]+siy18pnt_4(4,2)*sicxlpnt_4(4,ii);
  f_44=sikmbal_4*simxlpnt_4(4,ii)/(fabs(siy28xlpnt_4(4,ii))+simxlpnt_4(4,ii)+k_y2);
  y1cxl8[74*(ii-1)+3]+=siy28xlpnt_4(4,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(4,ii)=y1gas8[72*(ii-1)+3]+siy18pnt_4(4,1)*sicgaspnt_4(4,ii);
  f_44=sikmbal_4*simgaspnt_4(4,ii)/(fabs(siy28gaspnt_4(4,ii))+simgaspnt_4(4,ii)+eps);
  y1gas8[72*(ii-1)+3]+=siy28gaspnt_4(4,ii)*siy28balpnt_4(4)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10005       Internal processes in node: 5
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(5)*(kf1-sicsxlpnt_4(5));
 f_v=simvgpnt_4(5)*(kf1-sicsgaspnt_4(5));
 yspfpntc(70,5,&sidtt_4,&sipvpnt_4(5),&sippnt_4(5),&f_v,&f_w,&sicpvgpnt_4(5),
   &sicplpnt_4(5),&sitpnts_4(5),&sitvgpnt_4(5),&sitlpnt_4(5),&sihlpnt_4(5),
   &sihvpnts_4(5),&sihlpnts_4(5),&sihlpntsp_4(5),&sifipnt_4(5),&sixpnt_4(5),
   &sitpnt_ps_4(5),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[4],&y1mtmp[76],&y1mhvg8[4],
   &agmhvg8[12],&y1mhl8[4],&agmhl8[12],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(5,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(5)/sidtt_4)*sicplpnt_4(5)*
   sixpnt_4(5)*sicpvgpnt_4(5)/sicppnt_4(5);
 sifpnt_4(5,6)=f_3*(sitvgpnt_4(5)-sitlpnt_4(5));
 ysypntc(4,4,4,3,6,&y1mhvg8[4],&agmhvg8[12],&y1mhl8[4],&agmhl8[12],&agcxl8[12],
   &agcxvg8[12],y1gas8,&agmg8[12],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(5),&sihvgpnt_4(5),&sihlpnt_4(5),
   &sihvpnts_4(5),&sihlpnts_4(5),&sihlpntsp_4(5),&sicpvgpnt_4(5),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(5),
   &sicpvpnt_4(5),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[4]+=sidppnt_ti_4(5)*sivpnt_4(5)*sifipnt_4(5)*sicmppnt_4(5);
 y1mhl8[4]+=sidppnt_ti_4(5)*sivpnt_4(5)*(kf1-sifipnt_4(5));
 siy18hpnt_4(5,1)=y1mhvg8[4]+siy18pnt_4(5,1)*sihvgpnt_4(5);
 siy18hpnt_4(5,2)=y1mhl8[4]+siy18pnt_4(5,2)*sihlpnt_4(5);
 f_1=siy28hpnt_4(5,1)*sikhbal_4;
 y1mhvg8[4]+=f_1*sifipnt_4(5)/(sifipnt_4(5)+k_y2);
 agmhvg8[12]+=fabs(f_1)/sihvgpnt_4(5)+f_3/sicpvgpnt_4(5)*sidtt_4;
 f_1=siy28hpnt_4(5,2)*sikhbal_4;
 y1mhl8[4]+=f_1*(kf1-sixpnt_4(5))/(kf1-sixpnt_4(5)+k_y2);
 agmhl8[12]+=fabs(f_1)/(sitlpnt_4(5)*sicplpnt_4(5))+f_3/sicplpnt_4(5)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(5,ii)=y1cxl8[74*(ii-1)+4]+siy18pnt_4(5,2)*sicxlpnt_4(5,ii);
  f_44=sikmbal_4*simxlpnt_4(5,ii)/(fabs(siy28xlpnt_4(5,ii))+simxlpnt_4(5,ii)+k_y2);
  y1cxl8[74*(ii-1)+4]+=siy28xlpnt_4(5,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(5,ii)=y1gas8[72*(ii-1)+4]+siy18pnt_4(5,1)*sicgaspnt_4(5,ii);
  f_44=sikmbal_4*simgaspnt_4(5,ii)/(fabs(siy28gaspnt_4(5,ii))+simgaspnt_4(5,ii)+eps);
  y1gas8[72*(ii-1)+4]+=siy28gaspnt_4(5,ii)*siy28balpnt_4(5)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10006       Internal processes in node: 6
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(6)*(kf1-sicsxlpnt_4(6));
 f_v=simvgpnt_4(6)*(kf1-sicsgaspnt_4(6));
 yspfpntc(70,6,&sidtt_4,&sipvpnt_4(6),&sippnt_4(6),&f_v,&f_w,&sicpvgpnt_4(6),
   &sicplpnt_4(6),&sitpnts_4(6),&sitvgpnt_4(6),&sitlpnt_4(6),&sihlpnt_4(6),
   &sihvpnts_4(6),&sihlpnts_4(6),&sihlpntsp_4(6),&sifipnt_4(6),&sixpnt_4(6),
   &sitpnt_ps_4(6),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[5],&y1mtmp[77],&y1mhvg8[5],
   &agmhvg8[15],&y1mhl8[5],&agmhl8[15],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(6,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(6)/sidtt_4)*sicplpnt_4(6)*
   sixpnt_4(6)*sicpvgpnt_4(6)/sicppnt_4(6);
 sifpnt_4(6,6)=f_3*(sitvgpnt_4(6)-sitlpnt_4(6));
 ysypntc(5,5,5,3,6,&y1mhvg8[5],&agmhvg8[15],&y1mhl8[5],&agmhl8[15],&agcxl8[15],
   &agcxvg8[15],y1gas8,&agmg8[15],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(6),&sihvgpnt_4(6),&sihlpnt_4(6),
   &sihvpnts_4(6),&sihlpnts_4(6),&sihlpntsp_4(6),&sicpvgpnt_4(6),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(6),
   &sicpvpnt_4(6),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[5]+=sidppnt_ti_4(6)*sivpnt_4(6)*sifipnt_4(6)*sicmppnt_4(6);
 y1mhl8[5]+=sidppnt_ti_4(6)*sivpnt_4(6)*(kf1-sifipnt_4(6));
 siy18hpnt_4(6,1)=y1mhvg8[5]+siy18pnt_4(6,1)*sihvgpnt_4(6);
 siy18hpnt_4(6,2)=y1mhl8[5]+siy18pnt_4(6,2)*sihlpnt_4(6);
 f_1=siy28hpnt_4(6,1)*sikhbal_4;
 y1mhvg8[5]+=f_1*sifipnt_4(6)/(sifipnt_4(6)+k_y2);
 agmhvg8[15]+=fabs(f_1)/sihvgpnt_4(6)+f_3/sicpvgpnt_4(6)*sidtt_4;
 f_1=siy28hpnt_4(6,2)*sikhbal_4;
 y1mhl8[5]+=f_1*(kf1-sixpnt_4(6))/(kf1-sixpnt_4(6)+k_y2);
 agmhl8[15]+=fabs(f_1)/(sitlpnt_4(6)*sicplpnt_4(6))+f_3/sicplpnt_4(6)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(6,ii)=y1cxl8[74*(ii-1)+5]+siy18pnt_4(6,2)*sicxlpnt_4(6,ii);
  f_44=sikmbal_4*simxlpnt_4(6,ii)/(fabs(siy28xlpnt_4(6,ii))+simxlpnt_4(6,ii)+k_y2);
  y1cxl8[74*(ii-1)+5]+=siy28xlpnt_4(6,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(6,ii)=y1gas8[72*(ii-1)+5]+siy18pnt_4(6,1)*sicgaspnt_4(6,ii);
  f_44=sikmbal_4*simgaspnt_4(6,ii)/(fabs(siy28gaspnt_4(6,ii))+simgaspnt_4(6,ii)+eps);
  y1gas8[72*(ii-1)+5]+=siy28gaspnt_4(6,ii)*siy28balpnt_4(6)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10007       Internal processes in node: 7
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(7)*(kf1-sicsxlpnt_4(7));
 f_v=simvgpnt_4(7)*(kf1-sicsgaspnt_4(7));
 yspfpntc(70,7,&sidtt_4,&sipvpnt_4(7),&sippnt_4(7),&f_v,&f_w,&sicpvgpnt_4(7),
   &sicplpnt_4(7),&sitpnts_4(7),&sitvgpnt_4(7),&sitlpnt_4(7),&sihlpnt_4(7),
   &sihvpnts_4(7),&sihlpnts_4(7),&sihlpntsp_4(7),&sifipnt_4(7),&sixpnt_4(7),
   &sitpnt_ps_4(7),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[6],&y1mtmp[78],&y1mhvg8[6],
   &agmhvg8[19],&y1mhl8[6],&agmhl8[19],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(7,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(7)/sidtt_4)*sicplpnt_4(7)*
   sixpnt_4(7)*sicpvgpnt_4(7)/sicppnt_4(7);
 sifpnt_4(7,6)=f_3*(sitvgpnt_4(7)-sitlpnt_4(7));
 ysypntc(6,6,6,3,6,&y1mhvg8[6],&agmhvg8[19],&y1mhl8[6],&agmhl8[19],&agcxl8[19],
   &agcxvg8[19],y1gas8,&agmg8[19],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(7),&sihvgpnt_4(7),&sihlpnt_4(7),
   &sihvpnts_4(7),&sihlpnts_4(7),&sihlpntsp_4(7),&sicpvgpnt_4(7),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(7),
   &sicpvpnt_4(7),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[6]+=sidppnt_ti_4(7)*sivpnt_4(7)*sifipnt_4(7)*sicmppnt_4(7);
 y1mhl8[6]+=sidppnt_ti_4(7)*sivpnt_4(7)*(kf1-sifipnt_4(7));
 siy18hpnt_4(7,1)=y1mhvg8[6]+siy18pnt_4(7,1)*sihvgpnt_4(7);
 siy18hpnt_4(7,2)=y1mhl8[6]+siy18pnt_4(7,2)*sihlpnt_4(7);
 f_1=siy28hpnt_4(7,1)*sikhbal_4;
 y1mhvg8[6]+=f_1*sifipnt_4(7)/(sifipnt_4(7)+k_y2);
 agmhvg8[19]+=fabs(f_1)/sihvgpnt_4(7)+f_3/sicpvgpnt_4(7)*sidtt_4;
 f_1=siy28hpnt_4(7,2)*sikhbal_4;
 y1mhl8[6]+=f_1*(kf1-sixpnt_4(7))/(kf1-sixpnt_4(7)+k_y2);
 agmhl8[19]+=fabs(f_1)/(sitlpnt_4(7)*sicplpnt_4(7))+f_3/sicplpnt_4(7)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(7,ii)=y1cxl8[74*(ii-1)+6]+siy18pnt_4(7,2)*sicxlpnt_4(7,ii);
  f_44=sikmbal_4*simxlpnt_4(7,ii)/(fabs(siy28xlpnt_4(7,ii))+simxlpnt_4(7,ii)+k_y2);
  y1cxl8[74*(ii-1)+6]+=siy28xlpnt_4(7,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(7,ii)=y1gas8[72*(ii-1)+6]+siy18pnt_4(7,1)*sicgaspnt_4(7,ii);
  f_44=sikmbal_4*simgaspnt_4(7,ii)/(fabs(siy28gaspnt_4(7,ii))+simgaspnt_4(7,ii)+eps);
  y1gas8[72*(ii-1)+6]+=siy28gaspnt_4(7,ii)*siy28balpnt_4(7)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10008       Internal processes in node: 8
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(8)*(kf1-sicsxlpnt_4(8));
 f_v=simvgpnt_4(8)*(kf1-sicsgaspnt_4(8));
 yspfpntc(70,8,&sidtt_4,&sipvpnt_4(8),&sippnt_4(8),&f_v,&f_w,&sicpvgpnt_4(8),
   &sicplpnt_4(8),&sitpnts_4(8),&sitvgpnt_4(8),&sitlpnt_4(8),&sihlpnt_4(8),
   &sihvpnts_4(8),&sihlpnts_4(8),&sihlpntsp_4(8),&sifipnt_4(8),&sixpnt_4(8),
   &sitpnt_ps_4(8),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[7],&y1mtmp[79],&y1mhvg8[7],
   &agmhvg8[21],&y1mhl8[7],&agmhl8[21],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(8,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(8)/sidtt_4)*sicplpnt_4(8)*
   sixpnt_4(8)*sicpvgpnt_4(8)/sicppnt_4(8);
 sifpnt_4(8,6)=f_3*(sitvgpnt_4(8)-sitlpnt_4(8));
 ysypntc(7,7,7,3,6,&y1mhvg8[7],&agmhvg8[21],&y1mhl8[7],&agmhl8[21],&agcxl8[21],
   &agcxvg8[21],y1gas8,&agmg8[21],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(8),&sihvgpnt_4(8),&sihlpnt_4(8),
   &sihvpnts_4(8),&sihlpnts_4(8),&sihlpntsp_4(8),&sicpvgpnt_4(8),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(8),
   &sicpvpnt_4(8),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[7]+=sidppnt_ti_4(8)*sivpnt_4(8)*sifipnt_4(8)*sicmppnt_4(8);
 y1mhl8[7]+=sidppnt_ti_4(8)*sivpnt_4(8)*(kf1-sifipnt_4(8));
 siy18hpnt_4(8,1)=y1mhvg8[7]+siy18pnt_4(8,1)*sihvgpnt_4(8);
 siy18hpnt_4(8,2)=y1mhl8[7]+siy18pnt_4(8,2)*sihlpnt_4(8);
 f_1=siy28hpnt_4(8,1)*sikhbal_4;
 y1mhvg8[7]+=f_1*sifipnt_4(8)/(sifipnt_4(8)+k_y2);
 agmhvg8[21]+=fabs(f_1)/sihvgpnt_4(8)+f_3/sicpvgpnt_4(8)*sidtt_4;
 f_1=siy28hpnt_4(8,2)*sikhbal_4;
 y1mhl8[7]+=f_1*(kf1-sixpnt_4(8))/(kf1-sixpnt_4(8)+k_y2);
 agmhl8[21]+=fabs(f_1)/(sitlpnt_4(8)*sicplpnt_4(8))+f_3/sicplpnt_4(8)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(8,ii)=y1cxl8[74*(ii-1)+7]+siy18pnt_4(8,2)*sicxlpnt_4(8,ii);
  f_44=sikmbal_4*simxlpnt_4(8,ii)/(fabs(siy28xlpnt_4(8,ii))+simxlpnt_4(8,ii)+k_y2);
  y1cxl8[74*(ii-1)+7]+=siy28xlpnt_4(8,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(8,ii)=y1gas8[72*(ii-1)+7]+siy18pnt_4(8,1)*sicgaspnt_4(8,ii);
  f_44=sikmbal_4*simgaspnt_4(8,ii)/(fabs(siy28gaspnt_4(8,ii))+simgaspnt_4(8,ii)+eps);
  y1gas8[72*(ii-1)+7]+=siy28gaspnt_4(8,ii)*siy28balpnt_4(8)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10009       Internal processes in node: 9
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(9)*(kf1-sicsxlpnt_4(9));
 f_v=simvgpnt_4(9)*(kf1-sicsgaspnt_4(9));
 yspfpntc(70,9,&sidtt_4,&sipvpnt_4(9),&sippnt_4(9),&f_v,&f_w,&sicpvgpnt_4(9),
   &sicplpnt_4(9),&sitpnts_4(9),&sitvgpnt_4(9),&sitlpnt_4(9),&sihlpnt_4(9),
   &sihvpnts_4(9),&sihlpnts_4(9),&sihlpntsp_4(9),&sifipnt_4(9),&sixpnt_4(9),
   &sitpnt_ps_4(9),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[8],&y1mtmp[80],&y1mhvg8[8],
   &agmhvg8[25],&y1mhl8[8],&agmhl8[25],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(9,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(9)/sidtt_4)*sicplpnt_4(9)*
   sixpnt_4(9)*sicpvgpnt_4(9)/sicppnt_4(9);
 sifpnt_4(9,6)=f_3*(sitvgpnt_4(9)-sitlpnt_4(9));
 ysypntc(8,8,8,3,6,&y1mhvg8[8],&agmhvg8[25],&y1mhl8[8],&agmhl8[25],&agcxl8[25],
   &agcxvg8[25],y1gas8,&agmg8[25],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(9),&sihvgpnt_4(9),&sihlpnt_4(9),
   &sihvpnts_4(9),&sihlpnts_4(9),&sihlpntsp_4(9),&sicpvgpnt_4(9),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(9),
   &sicpvpnt_4(9),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[8]+=sidppnt_ti_4(9)*sivpnt_4(9)*sifipnt_4(9)*sicmppnt_4(9);
 y1mhl8[8]+=sidppnt_ti_4(9)*sivpnt_4(9)*(kf1-sifipnt_4(9));
 siy18hpnt_4(9,1)=y1mhvg8[8]+siy18pnt_4(9,1)*sihvgpnt_4(9);
 siy18hpnt_4(9,2)=y1mhl8[8]+siy18pnt_4(9,2)*sihlpnt_4(9);
 f_1=siy28hpnt_4(9,1)*sikhbal_4;
 y1mhvg8[8]+=f_1*sifipnt_4(9)/(sifipnt_4(9)+k_y2);
 agmhvg8[25]+=fabs(f_1)/sihvgpnt_4(9)+f_3/sicpvgpnt_4(9)*sidtt_4;
 f_1=siy28hpnt_4(9,2)*sikhbal_4;
 y1mhl8[8]+=f_1*(kf1-sixpnt_4(9))/(kf1-sixpnt_4(9)+k_y2);
 agmhl8[25]+=fabs(f_1)/(sitlpnt_4(9)*sicplpnt_4(9))+f_3/sicplpnt_4(9)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(9,ii)=y1cxl8[74*(ii-1)+8]+siy18pnt_4(9,2)*sicxlpnt_4(9,ii);
  f_44=sikmbal_4*simxlpnt_4(9,ii)/(fabs(siy28xlpnt_4(9,ii))+simxlpnt_4(9,ii)+k_y2);
  y1cxl8[74*(ii-1)+8]+=siy28xlpnt_4(9,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(9,ii)=y1gas8[72*(ii-1)+8]+siy18pnt_4(9,1)*sicgaspnt_4(9,ii);
  f_44=sikmbal_4*simgaspnt_4(9,ii)/(fabs(siy28gaspnt_4(9,ii))+simgaspnt_4(9,ii)+eps);
  y1gas8[72*(ii-1)+8]+=siy28gaspnt_4(9,ii)*siy28balpnt_4(9)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10010       Internal processes in node: 10
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(10)*(kf1-sicsxlpnt_4(10));
 f_v=simvgpnt_4(10)*(kf1-sicsgaspnt_4(10));
 yspfpntc(70,10,&sidtt_4,&sipvpnt_4(10),&sippnt_4(10),&f_v,&f_w,&sicpvgpnt_4(10),
   &sicplpnt_4(10),&sitpnts_4(10),&sitvgpnt_4(10),&sitlpnt_4(10),&sihlpnt_4(10),
   &sihvpnts_4(10),&sihlpnts_4(10),&sihlpntsp_4(10),&sifipnt_4(10),&sixpnt_4(10),
   &sitpnt_ps_4(10),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[9],&y1mtmp[81],&y1mhvg8[9],
   &agmhvg8[30],&y1mhl8[9],&agmhl8[30],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(10,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(10)/sidtt_4)*sicplpnt_4(10)*
   sixpnt_4(10)*sicpvgpnt_4(10)/sicppnt_4(10);
 sifpnt_4(10,6)=f_3*(sitvgpnt_4(10)-sitlpnt_4(10));
 ysypntc(9,9,9,3,6,&y1mhvg8[9],&agmhvg8[30],&y1mhl8[9],&agmhl8[30],&agcxl8[30],
   &agcxvg8[30],y1gas8,&agmg8[30],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(10),&sihvgpnt_4(10),&sihlpnt_4(10),
   &sihvpnts_4(10),&sihlpnts_4(10),&sihlpntsp_4(10),&sicpvgpnt_4(10),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(10),
   &sicpvpnt_4(10),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[9]+=sidppnt_ti_4(10)*sivpnt_4(10)*sifipnt_4(10)*sicmppnt_4(10);
 y1mhl8[9]+=sidppnt_ti_4(10)*sivpnt_4(10)*(kf1-sifipnt_4(10));
 siy18hpnt_4(10,1)=y1mhvg8[9]+siy18pnt_4(10,1)*sihvgpnt_4(10);
 siy18hpnt_4(10,2)=y1mhl8[9]+siy18pnt_4(10,2)*sihlpnt_4(10);
 f_1=siy28hpnt_4(10,1)*sikhbal_4;
 y1mhvg8[9]+=f_1*sifipnt_4(10)/(sifipnt_4(10)+k_y2);
 agmhvg8[30]+=fabs(f_1)/sihvgpnt_4(10)+f_3/sicpvgpnt_4(10)*sidtt_4;
 f_1=siy28hpnt_4(10,2)*sikhbal_4;
 y1mhl8[9]+=f_1*(kf1-sixpnt_4(10))/(kf1-sixpnt_4(10)+k_y2);
 agmhl8[30]+=fabs(f_1)/(sitlpnt_4(10)*sicplpnt_4(10))+f_3/sicplpnt_4(10)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(10,ii)=y1cxl8[74*(ii-1)+9]+siy18pnt_4(10,2)*sicxlpnt_4(10,ii);
  f_44=sikmbal_4*simxlpnt_4(10,ii)/(fabs(siy28xlpnt_4(10,ii))+simxlpnt_4(10,ii)+k_y2);
  y1cxl8[74*(ii-1)+9]+=siy28xlpnt_4(10,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(10,ii)=y1gas8[72*(ii-1)+9]+siy18pnt_4(10,1)*sicgaspnt_4(10,ii);
  f_44=sikmbal_4*simgaspnt_4(10,ii)/(fabs(siy28gaspnt_4(10,ii))+simgaspnt_4(10,ii)+eps);
  y1gas8[72*(ii-1)+9]+=siy28gaspnt_4(10,ii)*siy28balpnt_4(10)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10011       Internal processes in node: 11
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(11)*(kf1-sicsxlpnt_4(11));
 f_v=simvgpnt_4(11)*(kf1-sicsgaspnt_4(11));
 yspfpntc(70,11,&sidtt_4,&sipvpnt_4(11),&sippnt_4(11),&f_v,&f_w,&sicpvgpnt_4(11),
   &sicplpnt_4(11),&sitpnts_4(11),&sitvgpnt_4(11),&sitlpnt_4(11),&sihlpnt_4(11),
   &sihvpnts_4(11),&sihlpnts_4(11),&sihlpntsp_4(11),&sifipnt_4(11),&sixpnt_4(11),
   &sitpnt_ps_4(11),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[10],&y1mtmp[82],&y1mhvg8[10],
   &agmhvg8[33],&y1mhl8[10],&agmhl8[33],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(11,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(11)/sidtt_4)*sicplpnt_4(11)*
   sixpnt_4(11)*sicpvgpnt_4(11)/sicppnt_4(11);
 sifpnt_4(11,6)=f_3*(sitvgpnt_4(11)-sitlpnt_4(11));
 ysypntc(10,10,10,3,6,&y1mhvg8[10],&agmhvg8[33],&y1mhl8[10],&agmhl8[33],&agcxl8[33],
   &agcxvg8[33],y1gas8,&agmg8[33],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(11),&sihvgpnt_4(11),&sihlpnt_4(11),
   &sihvpnts_4(11),&sihlpnts_4(11),&sihlpntsp_4(11),&sicpvgpnt_4(11),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(11),
   &sicpvpnt_4(11),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[10]+=sidppnt_ti_4(11)*sivpnt_4(11)*sifipnt_4(11)*sicmppnt_4(11);
 y1mhl8[10]+=sidppnt_ti_4(11)*sivpnt_4(11)*(kf1-sifipnt_4(11));
 siy18hpnt_4(11,1)=y1mhvg8[10]+siy18pnt_4(11,1)*sihvgpnt_4(11);
 siy18hpnt_4(11,2)=y1mhl8[10]+siy18pnt_4(11,2)*sihlpnt_4(11);
 f_1=siy28hpnt_4(11,1)*sikhbal_4;
 y1mhvg8[10]+=f_1*sifipnt_4(11)/(sifipnt_4(11)+k_y2);
 agmhvg8[33]+=fabs(f_1)/sihvgpnt_4(11)+f_3/sicpvgpnt_4(11)*sidtt_4;
 f_1=siy28hpnt_4(11,2)*sikhbal_4;
 y1mhl8[10]+=f_1*(kf1-sixpnt_4(11))/(kf1-sixpnt_4(11)+k_y2);
 agmhl8[33]+=fabs(f_1)/(sitlpnt_4(11)*sicplpnt_4(11))+f_3/sicplpnt_4(11)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(11,ii)=y1cxl8[74*(ii-1)+10]+siy18pnt_4(11,2)*sicxlpnt_4(11,ii);
  f_44=sikmbal_4*simxlpnt_4(11,ii)/(fabs(siy28xlpnt_4(11,ii))+simxlpnt_4(11,ii)+k_y2);
  y1cxl8[74*(ii-1)+10]+=siy28xlpnt_4(11,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(11,ii)=y1gas8[72*(ii-1)+10]+siy18pnt_4(11,1)*sicgaspnt_4(11,ii);
  f_44=sikmbal_4*simgaspnt_4(11,ii)/(fabs(siy28gaspnt_4(11,ii))+simgaspnt_4(11,ii)+eps);
  y1gas8[72*(ii-1)+10]+=siy28gaspnt_4(11,ii)*siy28balpnt_4(11)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10012       Internal processes in node: 12
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(12)*(kf1-sicsxlpnt_4(12));
 f_v=simvgpnt_4(12)*(kf1-sicsgaspnt_4(12));
 yspfpntc(70,12,&sidtt_4,&sipvpnt_4(12),&sippnt_4(12),&f_v,&f_w,&sicpvgpnt_4(12),
   &sicplpnt_4(12),&sitpnts_4(12),&sitvgpnt_4(12),&sitlpnt_4(12),&sihlpnt_4(12),
   &sihvpnts_4(12),&sihlpnts_4(12),&sihlpntsp_4(12),&sifipnt_4(12),&sixpnt_4(12),
   &sitpnt_ps_4(12),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[11],&y1mtmp[83],&y1mhvg8[11],
   &agmhvg8[39],&y1mhl8[11],&agmhl8[39],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(12,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(12)/sidtt_4)*sicplpnt_4(12)*
   sixpnt_4(12)*sicpvgpnt_4(12)/sicppnt_4(12);
 sifpnt_4(12,6)=f_3*(sitvgpnt_4(12)-sitlpnt_4(12));
 ysypntc(11,11,11,3,6,&y1mhvg8[11],&agmhvg8[39],&y1mhl8[11],&agmhl8[39],&agcxl8[39],
   &agcxvg8[39],y1gas8,&agmg8[39],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(12),&sihvgpnt_4(12),&sihlpnt_4(12),
   &sihvpnts_4(12),&sihlpnts_4(12),&sihlpntsp_4(12),&sicpvgpnt_4(12),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(12),
   &sicpvpnt_4(12),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[11]+=sidppnt_ti_4(12)*sivpnt_4(12)*sifipnt_4(12)*sicmppnt_4(12);
 y1mhl8[11]+=sidppnt_ti_4(12)*sivpnt_4(12)*(kf1-sifipnt_4(12));
 siy18hpnt_4(12,1)=y1mhvg8[11]+siy18pnt_4(12,1)*sihvgpnt_4(12);
 siy18hpnt_4(12,2)=y1mhl8[11]+siy18pnt_4(12,2)*sihlpnt_4(12);
 f_1=siy28hpnt_4(12,1)*sikhbal_4;
 y1mhvg8[11]+=f_1*sifipnt_4(12)/(sifipnt_4(12)+k_y2);
 agmhvg8[39]+=fabs(f_1)/sihvgpnt_4(12)+f_3/sicpvgpnt_4(12)*sidtt_4;
 f_1=siy28hpnt_4(12,2)*sikhbal_4;
 y1mhl8[11]+=f_1*(kf1-sixpnt_4(12))/(kf1-sixpnt_4(12)+k_y2);
 agmhl8[39]+=fabs(f_1)/(sitlpnt_4(12)*sicplpnt_4(12))+f_3/sicplpnt_4(12)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(12,ii)=y1cxl8[74*(ii-1)+11]+siy18pnt_4(12,2)*sicxlpnt_4(12,ii);
  f_44=sikmbal_4*simxlpnt_4(12,ii)/(fabs(siy28xlpnt_4(12,ii))+simxlpnt_4(12,ii)+k_y2);
  y1cxl8[74*(ii-1)+11]+=siy28xlpnt_4(12,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(12,ii)=y1gas8[72*(ii-1)+11]+siy18pnt_4(12,1)*sicgaspnt_4(12,ii);
  f_44=sikmbal_4*simgaspnt_4(12,ii)/(fabs(siy28gaspnt_4(12,ii))+simgaspnt_4(12,ii)+eps);
  y1gas8[72*(ii-1)+11]+=siy28gaspnt_4(12,ii)*siy28balpnt_4(12)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10013       Internal processes in node: 13
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(13)*(kf1-sicsxlpnt_4(13));
 f_v=simvgpnt_4(13)*(kf1-sicsgaspnt_4(13));
 yspfpntc(70,13,&sidtt_4,&sipvpnt_4(13),&sippnt_4(13),&f_v,&f_w,&sicpvgpnt_4(13),
   &sicplpnt_4(13),&sitpnts_4(13),&sitvgpnt_4(13),&sitlpnt_4(13),&sihlpnt_4(13),
   &sihvpnts_4(13),&sihlpnts_4(13),&sihlpntsp_4(13),&sifipnt_4(13),&sixpnt_4(13),
   &sitpnt_ps_4(13),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[12],&y1mtmp[84],&y1mhvg8[12],
   &agmhvg8[41],&y1mhl8[12],&agmhl8[41],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(13,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(13)/sidtt_4)*sicplpnt_4(13)*
   sixpnt_4(13)*sicpvgpnt_4(13)/sicppnt_4(13);
 sifpnt_4(13,6)=f_3*(sitvgpnt_4(13)-sitlpnt_4(13));
 ysypntc(12,12,12,3,6,&y1mhvg8[12],&agmhvg8[41],&y1mhl8[12],&agmhl8[41],&agcxl8[41],
   &agcxvg8[41],y1gas8,&agmg8[41],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(13),&sihvgpnt_4(13),&sihlpnt_4(13),
   &sihvpnts_4(13),&sihlpnts_4(13),&sihlpntsp_4(13),&sicpvgpnt_4(13),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(13),
   &sicpvpnt_4(13),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[12]+=sidppnt_ti_4(13)*sivpnt_4(13)*sifipnt_4(13)*sicmppnt_4(13);
 y1mhl8[12]+=sidppnt_ti_4(13)*sivpnt_4(13)*(kf1-sifipnt_4(13));
 siy18hpnt_4(13,1)=y1mhvg8[12]+siy18pnt_4(13,1)*sihvgpnt_4(13);
 siy18hpnt_4(13,2)=y1mhl8[12]+siy18pnt_4(13,2)*sihlpnt_4(13);
 f_1=siy28hpnt_4(13,1)*sikhbal_4;
 y1mhvg8[12]+=f_1*sifipnt_4(13)/(sifipnt_4(13)+k_y2);
 agmhvg8[41]+=fabs(f_1)/sihvgpnt_4(13)+f_3/sicpvgpnt_4(13)*sidtt_4;
 f_1=siy28hpnt_4(13,2)*sikhbal_4;
 y1mhl8[12]+=f_1*(kf1-sixpnt_4(13))/(kf1-sixpnt_4(13)+k_y2);
 agmhl8[41]+=fabs(f_1)/(sitlpnt_4(13)*sicplpnt_4(13))+f_3/sicplpnt_4(13)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(13,ii)=y1cxl8[74*(ii-1)+12]+siy18pnt_4(13,2)*sicxlpnt_4(13,ii);
  f_44=sikmbal_4*simxlpnt_4(13,ii)/(fabs(siy28xlpnt_4(13,ii))+simxlpnt_4(13,ii)+k_y2);
  y1cxl8[74*(ii-1)+12]+=siy28xlpnt_4(13,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(13,ii)=y1gas8[72*(ii-1)+12]+siy18pnt_4(13,1)*sicgaspnt_4(13,ii);
  f_44=sikmbal_4*simgaspnt_4(13,ii)/(fabs(siy28gaspnt_4(13,ii))+simgaspnt_4(13,ii)+eps);
  y1gas8[72*(ii-1)+12]+=siy28gaspnt_4(13,ii)*siy28balpnt_4(13)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10014       Internal processes in node: 14
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(14)*(kf1-sicsxlpnt_4(14));
 f_v=simvgpnt_4(14)*(kf1-sicsgaspnt_4(14));
 yspfpntc(70,14,&sidtt_4,&sipvpnt_4(14),&sippnt_4(14),&f_v,&f_w,&sicpvgpnt_4(14),
   &sicplpnt_4(14),&sitpnts_4(14),&sitvgpnt_4(14),&sitlpnt_4(14),&sihlpnt_4(14),
   &sihvpnts_4(14),&sihlpnts_4(14),&sihlpntsp_4(14),&sifipnt_4(14),&sixpnt_4(14),
   &sitpnt_ps_4(14),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[13],&y1mtmp[85],&y1mhvg8[13],
   &agmhvg8[46],&y1mhl8[13],&agmhl8[46],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(14,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(14)/sidtt_4)*sicplpnt_4(14)*
   sixpnt_4(14)*sicpvgpnt_4(14)/sicppnt_4(14);
 sifpnt_4(14,6)=f_3*(sitvgpnt_4(14)-sitlpnt_4(14));
 ysypntc(13,13,13,3,6,&y1mhvg8[13],&agmhvg8[46],&y1mhl8[13],&agmhl8[46],&agcxl8[46],
   &agcxvg8[46],y1gas8,&agmg8[46],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(14),&sihvgpnt_4(14),&sihlpnt_4(14),
   &sihvpnts_4(14),&sihlpnts_4(14),&sihlpntsp_4(14),&sicpvgpnt_4(14),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(14),
   &sicpvpnt_4(14),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[13]+=sidppnt_ti_4(14)*sivpnt_4(14)*sifipnt_4(14)*sicmppnt_4(14);
 y1mhl8[13]+=sidppnt_ti_4(14)*sivpnt_4(14)*(kf1-sifipnt_4(14));
 siy18hpnt_4(14,1)=y1mhvg8[13]+siy18pnt_4(14,1)*sihvgpnt_4(14);
 siy18hpnt_4(14,2)=y1mhl8[13]+siy18pnt_4(14,2)*sihlpnt_4(14);
 f_1=siy28hpnt_4(14,1)*sikhbal_4;
 y1mhvg8[13]+=f_1*sifipnt_4(14)/(sifipnt_4(14)+k_y2);
 agmhvg8[46]+=fabs(f_1)/sihvgpnt_4(14)+f_3/sicpvgpnt_4(14)*sidtt_4;
 f_1=siy28hpnt_4(14,2)*sikhbal_4;
 y1mhl8[13]+=f_1*(kf1-sixpnt_4(14))/(kf1-sixpnt_4(14)+k_y2);
 agmhl8[46]+=fabs(f_1)/(sitlpnt_4(14)*sicplpnt_4(14))+f_3/sicplpnt_4(14)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(14,ii)=y1cxl8[74*(ii-1)+13]+siy18pnt_4(14,2)*sicxlpnt_4(14,ii);
  f_44=sikmbal_4*simxlpnt_4(14,ii)/(fabs(siy28xlpnt_4(14,ii))+simxlpnt_4(14,ii)+k_y2);
  y1cxl8[74*(ii-1)+13]+=siy28xlpnt_4(14,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(14,ii)=y1gas8[72*(ii-1)+13]+siy18pnt_4(14,1)*sicgaspnt_4(14,ii);
  f_44=sikmbal_4*simgaspnt_4(14,ii)/(fabs(siy28gaspnt_4(14,ii))+simgaspnt_4(14,ii)+eps);
  y1gas8[72*(ii-1)+13]+=siy28gaspnt_4(14,ii)*siy28balpnt_4(14)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10015       Internal processes in node: 15
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(15)*(kf1-sicsxlpnt_4(15));
 f_v=simvgpnt_4(15)*(kf1-sicsgaspnt_4(15));
 yspfpntc(70,15,&sidtt_4,&sipvpnt_4(15),&sippnt_4(15),&f_v,&f_w,&sicpvgpnt_4(15),
   &sicplpnt_4(15),&sitpnts_4(15),&sitvgpnt_4(15),&sitlpnt_4(15),&sihlpnt_4(15),
   &sihvpnts_4(15),&sihlpnts_4(15),&sihlpntsp_4(15),&sifipnt_4(15),&sixpnt_4(15),
   &sitpnt_ps_4(15),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[14],&y1mtmp[86],&y1mhvg8[14],
   &agmhvg8[50],&y1mhl8[14],&agmhl8[50],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(15,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(15)/sidtt_4)*sicplpnt_4(15)*
   sixpnt_4(15)*sicpvgpnt_4(15)/sicppnt_4(15);
 sifpnt_4(15,6)=f_3*(sitvgpnt_4(15)-sitlpnt_4(15));
 ysypntc(14,14,14,3,6,&y1mhvg8[14],&agmhvg8[50],&y1mhl8[14],&agmhl8[50],&agcxl8[50],
   &agcxvg8[50],y1gas8,&agmg8[50],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(15),&sihvgpnt_4(15),&sihlpnt_4(15),
   &sihvpnts_4(15),&sihlpnts_4(15),&sihlpntsp_4(15),&sicpvgpnt_4(15),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(15),
   &sicpvpnt_4(15),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[14]+=sidppnt_ti_4(15)*sivpnt_4(15)*sifipnt_4(15)*sicmppnt_4(15);
 y1mhl8[14]+=sidppnt_ti_4(15)*sivpnt_4(15)*(kf1-sifipnt_4(15));
 siy18hpnt_4(15,1)=y1mhvg8[14]+siy18pnt_4(15,1)*sihvgpnt_4(15);
 siy18hpnt_4(15,2)=y1mhl8[14]+siy18pnt_4(15,2)*sihlpnt_4(15);
 f_1=siy28hpnt_4(15,1)*sikhbal_4;
 y1mhvg8[14]+=f_1*sifipnt_4(15)/(sifipnt_4(15)+k_y2);
 agmhvg8[50]+=fabs(f_1)/sihvgpnt_4(15)+f_3/sicpvgpnt_4(15)*sidtt_4;
 f_1=siy28hpnt_4(15,2)*sikhbal_4;
 y1mhl8[14]+=f_1*(kf1-sixpnt_4(15))/(kf1-sixpnt_4(15)+k_y2);
 agmhl8[50]+=fabs(f_1)/(sitlpnt_4(15)*sicplpnt_4(15))+f_3/sicplpnt_4(15)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(15,ii)=y1cxl8[74*(ii-1)+14]+siy18pnt_4(15,2)*sicxlpnt_4(15,ii);
  f_44=sikmbal_4*simxlpnt_4(15,ii)/(fabs(siy28xlpnt_4(15,ii))+simxlpnt_4(15,ii)+k_y2);
  y1cxl8[74*(ii-1)+14]+=siy28xlpnt_4(15,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(15,ii)=y1gas8[72*(ii-1)+14]+siy18pnt_4(15,1)*sicgaspnt_4(15,ii);
  f_44=sikmbal_4*simgaspnt_4(15,ii)/(fabs(siy28gaspnt_4(15,ii))+simgaspnt_4(15,ii)+eps);
  y1gas8[72*(ii-1)+14]+=siy28gaspnt_4(15,ii)*siy28balpnt_4(15)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10016       Internal processes in node: 16
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(16)*(kf1-sicsxlpnt_4(16));
 f_v=simvgpnt_4(16)*(kf1-sicsgaspnt_4(16));
 yspfpntc(70,16,&sidtt_4,&sipvpnt_4(16),&sippnt_4(16),&f_v,&f_w,&sicpvgpnt_4(16),
   &sicplpnt_4(16),&sitpnts_4(16),&sitvgpnt_4(16),&sitlpnt_4(16),&sihlpnt_4(16),
   &sihvpnts_4(16),&sihlpnts_4(16),&sihlpntsp_4(16),&sifipnt_4(16),&sixpnt_4(16),
   &sitpnt_ps_4(16),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[15],&y1mtmp[87],&y1mhvg8[15],
   &agmhvg8[51],&y1mhl8[15],&agmhl8[51],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(16,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(16)/sidtt_4)*sicplpnt_4(16)*
   sixpnt_4(16)*sicpvgpnt_4(16)/sicppnt_4(16);
 sifpnt_4(16,6)=f_3*(sitvgpnt_4(16)-sitlpnt_4(16));
 ysypntc(15,15,15,3,6,&y1mhvg8[15],&agmhvg8[51],&y1mhl8[15],&agmhl8[51],&agcxl8[51],
   &agcxvg8[51],y1gas8,&agmg8[51],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(16),&sihvgpnt_4(16),&sihlpnt_4(16),
   &sihvpnts_4(16),&sihlpnts_4(16),&sihlpntsp_4(16),&sicpvgpnt_4(16),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(16),
   &sicpvpnt_4(16),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[15]+=sidppnt_ti_4(16)*sivpnt_4(16)*sifipnt_4(16)*sicmppnt_4(16);
 y1mhl8[15]+=sidppnt_ti_4(16)*sivpnt_4(16)*(kf1-sifipnt_4(16));
 siy18hpnt_4(16,1)=y1mhvg8[15]+siy18pnt_4(16,1)*sihvgpnt_4(16);
 siy18hpnt_4(16,2)=y1mhl8[15]+siy18pnt_4(16,2)*sihlpnt_4(16);
 f_1=siy28hpnt_4(16,1)*sikhbal_4;
 y1mhvg8[15]+=f_1*sifipnt_4(16)/(sifipnt_4(16)+k_y2);
 agmhvg8[51]+=fabs(f_1)/sihvgpnt_4(16)+f_3/sicpvgpnt_4(16)*sidtt_4;
 f_1=siy28hpnt_4(16,2)*sikhbal_4;
 y1mhl8[15]+=f_1*(kf1-sixpnt_4(16))/(kf1-sixpnt_4(16)+k_y2);
 agmhl8[51]+=fabs(f_1)/(sitlpnt_4(16)*sicplpnt_4(16))+f_3/sicplpnt_4(16)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(16,ii)=y1cxl8[74*(ii-1)+15]+siy18pnt_4(16,2)*sicxlpnt_4(16,ii);
  f_44=sikmbal_4*simxlpnt_4(16,ii)/(fabs(siy28xlpnt_4(16,ii))+simxlpnt_4(16,ii)+k_y2);
  y1cxl8[74*(ii-1)+15]+=siy28xlpnt_4(16,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(16,ii)=y1gas8[72*(ii-1)+15]+siy18pnt_4(16,1)*sicgaspnt_4(16,ii);
  f_44=sikmbal_4*simgaspnt_4(16,ii)/(fabs(siy28gaspnt_4(16,ii))+simgaspnt_4(16,ii)+eps);
  y1gas8[72*(ii-1)+15]+=siy28gaspnt_4(16,ii)*siy28balpnt_4(16)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10017       Internal processes in node: 17
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(17)*(kf1-sicsxlpnt_4(17));
 f_v=simvgpnt_4(17)*(kf1-sicsgaspnt_4(17));
 yspfpntc(70,17,&sidtt_4,&sipvpnt_4(17),&sippnt_4(17),&f_v,&f_w,&sicpvgpnt_4(17),
   &sicplpnt_4(17),&sitpnts_4(17),&sitvgpnt_4(17),&sitlpnt_4(17),&sihlpnt_4(17),
   &sihvpnts_4(17),&sihlpnts_4(17),&sihlpntsp_4(17),&sifipnt_4(17),&sixpnt_4(17),
   &sitpnt_ps_4(17),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[16],&y1mtmp[88],&y1mhvg8[16],
   &agmhvg8[55],&y1mhl8[16],&agmhl8[55],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(17,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(17)/sidtt_4)*sicplpnt_4(17)*
   sixpnt_4(17)*sicpvgpnt_4(17)/sicppnt_4(17);
 sifpnt_4(17,6)=f_3*(sitvgpnt_4(17)-sitlpnt_4(17));
 ysypntc(16,16,16,3,6,&y1mhvg8[16],&agmhvg8[55],&y1mhl8[16],&agmhl8[55],&agcxl8[55],
   &agcxvg8[55],y1gas8,&agmg8[55],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(17),&sihvgpnt_4(17),&sihlpnt_4(17),
   &sihvpnts_4(17),&sihlpnts_4(17),&sihlpntsp_4(17),&sicpvgpnt_4(17),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(17),
   &sicpvpnt_4(17),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[16]+=sidppnt_ti_4(17)*sivpnt_4(17)*sifipnt_4(17)*sicmppnt_4(17);
 y1mhl8[16]+=sidppnt_ti_4(17)*sivpnt_4(17)*(kf1-sifipnt_4(17));
 siy18hpnt_4(17,1)=y1mhvg8[16]+siy18pnt_4(17,1)*sihvgpnt_4(17);
 siy18hpnt_4(17,2)=y1mhl8[16]+siy18pnt_4(17,2)*sihlpnt_4(17);
 f_1=siy28hpnt_4(17,1)*sikhbal_4;
 y1mhvg8[16]+=f_1*sifipnt_4(17)/(sifipnt_4(17)+k_y2);
 agmhvg8[55]+=fabs(f_1)/sihvgpnt_4(17)+f_3/sicpvgpnt_4(17)*sidtt_4;
 f_1=siy28hpnt_4(17,2)*sikhbal_4;
 y1mhl8[16]+=f_1*(kf1-sixpnt_4(17))/(kf1-sixpnt_4(17)+k_y2);
 agmhl8[55]+=fabs(f_1)/(sitlpnt_4(17)*sicplpnt_4(17))+f_3/sicplpnt_4(17)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(17,ii)=y1cxl8[74*(ii-1)+16]+siy18pnt_4(17,2)*sicxlpnt_4(17,ii);
  f_44=sikmbal_4*simxlpnt_4(17,ii)/(fabs(siy28xlpnt_4(17,ii))+simxlpnt_4(17,ii)+k_y2);
  y1cxl8[74*(ii-1)+16]+=siy28xlpnt_4(17,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(17,ii)=y1gas8[72*(ii-1)+16]+siy18pnt_4(17,1)*sicgaspnt_4(17,ii);
  f_44=sikmbal_4*simgaspnt_4(17,ii)/(fabs(siy28gaspnt_4(17,ii))+simgaspnt_4(17,ii)+eps);
  y1gas8[72*(ii-1)+16]+=siy28gaspnt_4(17,ii)*siy28balpnt_4(17)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10018       Internal processes in node: 18
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(18)*(kf1-sicsxlpnt_4(18));
 f_v=simvgpnt_4(18)*(kf1-sicsgaspnt_4(18));
 yspfpntc(70,18,&sidtt_4,&sipvpnt_4(18),&sippnt_4(18),&f_v,&f_w,&sicpvgpnt_4(18),
   &sicplpnt_4(18),&sitpnts_4(18),&sitvgpnt_4(18),&sitlpnt_4(18),&sihlpnt_4(18),
   &sihvpnts_4(18),&sihlpnts_4(18),&sihlpntsp_4(18),&sifipnt_4(18),&sixpnt_4(18),
   &sitpnt_ps_4(18),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[17],&y1mtmp[89],&y1mhvg8[17],
   &agmhvg8[57],&y1mhl8[17],&agmhl8[57],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(18,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(18)/sidtt_4)*sicplpnt_4(18)*
   sixpnt_4(18)*sicpvgpnt_4(18)/sicppnt_4(18);
 sifpnt_4(18,6)=f_3*(sitvgpnt_4(18)-sitlpnt_4(18));
 ysypntc(17,17,17,3,6,&y1mhvg8[17],&agmhvg8[57],&y1mhl8[17],&agmhl8[57],&agcxl8[57],
   &agcxvg8[57],y1gas8,&agmg8[57],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(18),&sihvgpnt_4(18),&sihlpnt_4(18),
   &sihvpnts_4(18),&sihlpnts_4(18),&sihlpntsp_4(18),&sicpvgpnt_4(18),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(18),
   &sicpvpnt_4(18),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[17]+=sidppnt_ti_4(18)*sivpnt_4(18)*sifipnt_4(18)*sicmppnt_4(18);
 y1mhl8[17]+=sidppnt_ti_4(18)*sivpnt_4(18)*(kf1-sifipnt_4(18));
 siy18hpnt_4(18,1)=y1mhvg8[17]+siy18pnt_4(18,1)*sihvgpnt_4(18);
 siy18hpnt_4(18,2)=y1mhl8[17]+siy18pnt_4(18,2)*sihlpnt_4(18);
 f_1=siy28hpnt_4(18,1)*sikhbal_4;
 y1mhvg8[17]+=f_1*sifipnt_4(18)/(sifipnt_4(18)+k_y2);
 agmhvg8[57]+=fabs(f_1)/sihvgpnt_4(18)+f_3/sicpvgpnt_4(18)*sidtt_4;
 f_1=siy28hpnt_4(18,2)*sikhbal_4;
 y1mhl8[17]+=f_1*(kf1-sixpnt_4(18))/(kf1-sixpnt_4(18)+k_y2);
 agmhl8[57]+=fabs(f_1)/(sitlpnt_4(18)*sicplpnt_4(18))+f_3/sicplpnt_4(18)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(18,ii)=y1cxl8[74*(ii-1)+17]+siy18pnt_4(18,2)*sicxlpnt_4(18,ii);
  f_44=sikmbal_4*simxlpnt_4(18,ii)/(fabs(siy28xlpnt_4(18,ii))+simxlpnt_4(18,ii)+k_y2);
  y1cxl8[74*(ii-1)+17]+=siy28xlpnt_4(18,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(18,ii)=y1gas8[72*(ii-1)+17]+siy18pnt_4(18,1)*sicgaspnt_4(18,ii);
  f_44=sikmbal_4*simgaspnt_4(18,ii)/(fabs(siy28gaspnt_4(18,ii))+simgaspnt_4(18,ii)+eps);
  y1gas8[72*(ii-1)+17]+=siy28gaspnt_4(18,ii)*siy28balpnt_4(18)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10019       Internal processes in node: 19
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(19)*(kf1-sicsxlpnt_4(19));
 f_v=simvgpnt_4(19)*(kf1-sicsgaspnt_4(19));
 yspfpntc(70,19,&sidtt_4,&sipvpnt_4(19),&sippnt_4(19),&f_v,&f_w,&sicpvgpnt_4(19),
   &sicplpnt_4(19),&sitpnts_4(19),&sitvgpnt_4(19),&sitlpnt_4(19),&sihlpnt_4(19),
   &sihvpnts_4(19),&sihlpnts_4(19),&sihlpntsp_4(19),&sifipnt_4(19),&sixpnt_4(19),
   &sitpnt_ps_4(19),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[18],&y1mtmp[90],&y1mhvg8[18],
   &agmhvg8[60],&y1mhl8[18],&agmhl8[60],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(19,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(19)/sidtt_4)*sicplpnt_4(19)*
   sixpnt_4(19)*sicpvgpnt_4(19)/sicppnt_4(19);
 sifpnt_4(19,6)=f_3*(sitvgpnt_4(19)-sitlpnt_4(19));
 ysypntc(18,18,18,3,6,&y1mhvg8[18],&agmhvg8[60],&y1mhl8[18],&agmhl8[60],&agcxl8[60],
   &agcxvg8[60],y1gas8,&agmg8[60],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(19),&sihvgpnt_4(19),&sihlpnt_4(19),
   &sihvpnts_4(19),&sihlpnts_4(19),&sihlpntsp_4(19),&sicpvgpnt_4(19),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(19),
   &sicpvpnt_4(19),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[18]+=sidppnt_ti_4(19)*sivpnt_4(19)*sifipnt_4(19)*sicmppnt_4(19);
 y1mhl8[18]+=sidppnt_ti_4(19)*sivpnt_4(19)*(kf1-sifipnt_4(19));
 siy18hpnt_4(19,1)=y1mhvg8[18]+siy18pnt_4(19,1)*sihvgpnt_4(19);
 siy18hpnt_4(19,2)=y1mhl8[18]+siy18pnt_4(19,2)*sihlpnt_4(19);
 f_1=siy28hpnt_4(19,1)*sikhbal_4;
 y1mhvg8[18]+=f_1*sifipnt_4(19)/(sifipnt_4(19)+k_y2);
 agmhvg8[60]+=fabs(f_1)/sihvgpnt_4(19)+f_3/sicpvgpnt_4(19)*sidtt_4;
 f_1=siy28hpnt_4(19,2)*sikhbal_4;
 y1mhl8[18]+=f_1*(kf1-sixpnt_4(19))/(kf1-sixpnt_4(19)+k_y2);
 agmhl8[60]+=fabs(f_1)/(sitlpnt_4(19)*sicplpnt_4(19))+f_3/sicplpnt_4(19)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(19,ii)=y1cxl8[74*(ii-1)+18]+siy18pnt_4(19,2)*sicxlpnt_4(19,ii);
  f_44=sikmbal_4*simxlpnt_4(19,ii)/(fabs(siy28xlpnt_4(19,ii))+simxlpnt_4(19,ii)+k_y2);
  y1cxl8[74*(ii-1)+18]+=siy28xlpnt_4(19,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(19,ii)=y1gas8[72*(ii-1)+18]+siy18pnt_4(19,1)*sicgaspnt_4(19,ii);
  f_44=sikmbal_4*simgaspnt_4(19,ii)/(fabs(siy28gaspnt_4(19,ii))+simgaspnt_4(19,ii)+eps);
  y1gas8[72*(ii-1)+18]+=siy28gaspnt_4(19,ii)*siy28balpnt_4(19)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10020       Internal processes in node: 20
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(20)*(kf1-sicsxlpnt_4(20));
 f_v=simvgpnt_4(20)*(kf1-sicsgaspnt_4(20));
 yspfpntc(70,20,&sidtt_4,&sipvpnt_4(20),&sippnt_4(20),&f_v,&f_w,&sicpvgpnt_4(20),
   &sicplpnt_4(20),&sitpnts_4(20),&sitvgpnt_4(20),&sitlpnt_4(20),&sihlpnt_4(20),
   &sihvpnts_4(20),&sihlpnts_4(20),&sihlpntsp_4(20),&sifipnt_4(20),&sixpnt_4(20),
   &sitpnt_ps_4(20),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[19],&y1mtmp[91],&y1mhvg8[19],
   &agmhvg8[63],&y1mhl8[19],&agmhl8[63],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(20,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(20)/sidtt_4)*sicplpnt_4(20)*
   sixpnt_4(20)*sicpvgpnt_4(20)/sicppnt_4(20);
 sifpnt_4(20,6)=f_3*(sitvgpnt_4(20)-sitlpnt_4(20));
 ysypntc(19,19,19,3,6,&y1mhvg8[19],&agmhvg8[63],&y1mhl8[19],&agmhl8[63],&agcxl8[63],
   &agcxvg8[63],y1gas8,&agmg8[63],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(20),&sihvgpnt_4(20),&sihlpnt_4(20),
   &sihvpnts_4(20),&sihlpnts_4(20),&sihlpntsp_4(20),&sicpvgpnt_4(20),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(20),
   &sicpvpnt_4(20),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[19]+=sidppnt_ti_4(20)*sivpnt_4(20)*sifipnt_4(20)*sicmppnt_4(20);
 y1mhl8[19]+=sidppnt_ti_4(20)*sivpnt_4(20)*(kf1-sifipnt_4(20));
 siy18hpnt_4(20,1)=y1mhvg8[19]+siy18pnt_4(20,1)*sihvgpnt_4(20);
 siy18hpnt_4(20,2)=y1mhl8[19]+siy18pnt_4(20,2)*sihlpnt_4(20);
 f_1=siy28hpnt_4(20,1)*sikhbal_4;
 y1mhvg8[19]+=f_1*sifipnt_4(20)/(sifipnt_4(20)+k_y2);
 agmhvg8[63]+=fabs(f_1)/sihvgpnt_4(20)+f_3/sicpvgpnt_4(20)*sidtt_4;
 f_1=siy28hpnt_4(20,2)*sikhbal_4;
 y1mhl8[19]+=f_1*(kf1-sixpnt_4(20))/(kf1-sixpnt_4(20)+k_y2);
 agmhl8[63]+=fabs(f_1)/(sitlpnt_4(20)*sicplpnt_4(20))+f_3/sicplpnt_4(20)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(20,ii)=y1cxl8[74*(ii-1)+19]+siy18pnt_4(20,2)*sicxlpnt_4(20,ii);
  f_44=sikmbal_4*simxlpnt_4(20,ii)/(fabs(siy28xlpnt_4(20,ii))+simxlpnt_4(20,ii)+k_y2);
  y1cxl8[74*(ii-1)+19]+=siy28xlpnt_4(20,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(20,ii)=y1gas8[72*(ii-1)+19]+siy18pnt_4(20,1)*sicgaspnt_4(20,ii);
  f_44=sikmbal_4*simgaspnt_4(20,ii)/(fabs(siy28gaspnt_4(20,ii))+simgaspnt_4(20,ii)+eps);
  y1gas8[72*(ii-1)+19]+=siy28gaspnt_4(20,ii)*siy28balpnt_4(20)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10021       Internal processes in node: 21
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(21)*(kf1-sicsxlpnt_4(21));
 f_v=simvgpnt_4(21)*(kf1-sicsgaspnt_4(21));
 yspfpntc(70,21,&sidtt_4,&sipvpnt_4(21),&sippnt_4(21),&f_v,&f_w,&sicpvgpnt_4(21),
   &sicplpnt_4(21),&sitpnts_4(21),&sitvgpnt_4(21),&sitlpnt_4(21),&sihlpnt_4(21),
   &sihvpnts_4(21),&sihlpnts_4(21),&sihlpntsp_4(21),&sifipnt_4(21),&sixpnt_4(21),
   &sitpnt_ps_4(21),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[20],&y1mtmp[92],&y1mhvg8[20],
   &agmhvg8[67],&y1mhl8[20],&agmhl8[67],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(21,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(21)/sidtt_4)*sicplpnt_4(21)*
   sixpnt_4(21)*sicpvgpnt_4(21)/sicppnt_4(21);
 sifpnt_4(21,6)=f_3*(sitvgpnt_4(21)-sitlpnt_4(21));
 ysypntc(20,20,20,3,6,&y1mhvg8[20],&agmhvg8[67],&y1mhl8[20],&agmhl8[67],&agcxl8[67],
   &agcxvg8[67],y1gas8,&agmg8[67],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(21),&sihvgpnt_4(21),&sihlpnt_4(21),
   &sihvpnts_4(21),&sihlpnts_4(21),&sihlpntsp_4(21),&sicpvgpnt_4(21),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(21),
   &sicpvpnt_4(21),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[20]+=sidppnt_ti_4(21)*sivpnt_4(21)*sifipnt_4(21)*sicmppnt_4(21);
 y1mhl8[20]+=sidppnt_ti_4(21)*sivpnt_4(21)*(kf1-sifipnt_4(21));
 siy18hpnt_4(21,1)=y1mhvg8[20]+siy18pnt_4(21,1)*sihvgpnt_4(21);
 siy18hpnt_4(21,2)=y1mhl8[20]+siy18pnt_4(21,2)*sihlpnt_4(21);
 f_1=siy28hpnt_4(21,1)*sikhbal_4;
 y1mhvg8[20]+=f_1*sifipnt_4(21)/(sifipnt_4(21)+k_y2);
 agmhvg8[67]+=fabs(f_1)/sihvgpnt_4(21)+f_3/sicpvgpnt_4(21)*sidtt_4;
 f_1=siy28hpnt_4(21,2)*sikhbal_4;
 y1mhl8[20]+=f_1*(kf1-sixpnt_4(21))/(kf1-sixpnt_4(21)+k_y2);
 agmhl8[67]+=fabs(f_1)/(sitlpnt_4(21)*sicplpnt_4(21))+f_3/sicplpnt_4(21)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(21,ii)=y1cxl8[74*(ii-1)+20]+siy18pnt_4(21,2)*sicxlpnt_4(21,ii);
  f_44=sikmbal_4*simxlpnt_4(21,ii)/(fabs(siy28xlpnt_4(21,ii))+simxlpnt_4(21,ii)+k_y2);
  y1cxl8[74*(ii-1)+20]+=siy28xlpnt_4(21,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(21,ii)=y1gas8[72*(ii-1)+20]+siy18pnt_4(21,1)*sicgaspnt_4(21,ii);
  f_44=sikmbal_4*simgaspnt_4(21,ii)/(fabs(siy28gaspnt_4(21,ii))+simgaspnt_4(21,ii)+eps);
  y1gas8[72*(ii-1)+20]+=siy28gaspnt_4(21,ii)*siy28balpnt_4(21)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10022       Internal processes in node: 22
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(22)*(kf1-sicsxlpnt_4(22));
 f_v=simvgpnt_4(22)*(kf1-sicsgaspnt_4(22));
 yspfpntc(70,22,&sidtt_4,&sipvpnt_4(22),&sippnt_4(22),&f_v,&f_w,&sicpvgpnt_4(22),
   &sicplpnt_4(22),&sitpnts_4(22),&sitvgpnt_4(22),&sitlpnt_4(22),&sihlpnt_4(22),
   &sihvpnts_4(22),&sihlpnts_4(22),&sihlpntsp_4(22),&sifipnt_4(22),&sixpnt_4(22),
   &sitpnt_ps_4(22),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[21],&y1mtmp[93],&y1mhvg8[21],
   &agmhvg8[71],&y1mhl8[21],&agmhl8[71],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(22,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(22)/sidtt_4)*sicplpnt_4(22)*
   sixpnt_4(22)*sicpvgpnt_4(22)/sicppnt_4(22);
 sifpnt_4(22,6)=f_3*(sitvgpnt_4(22)-sitlpnt_4(22));
 ysypntc(21,21,21,3,6,&y1mhvg8[21],&agmhvg8[71],&y1mhl8[21],&agmhl8[71],&agcxl8[71],
   &agcxvg8[71],y1gas8,&agmg8[71],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(22),&sihvgpnt_4(22),&sihlpnt_4(22),
   &sihvpnts_4(22),&sihlpnts_4(22),&sihlpntsp_4(22),&sicpvgpnt_4(22),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(22),
   &sicpvpnt_4(22),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[21]+=sidppnt_ti_4(22)*sivpnt_4(22)*sifipnt_4(22)*sicmppnt_4(22);
 y1mhl8[21]+=sidppnt_ti_4(22)*sivpnt_4(22)*(kf1-sifipnt_4(22));
 siy18hpnt_4(22,1)=y1mhvg8[21]+siy18pnt_4(22,1)*sihvgpnt_4(22);
 siy18hpnt_4(22,2)=y1mhl8[21]+siy18pnt_4(22,2)*sihlpnt_4(22);
 f_1=siy28hpnt_4(22,1)*sikhbal_4;
 y1mhvg8[21]+=f_1*sifipnt_4(22)/(sifipnt_4(22)+k_y2);
 agmhvg8[71]+=fabs(f_1)/sihvgpnt_4(22)+f_3/sicpvgpnt_4(22)*sidtt_4;
 f_1=siy28hpnt_4(22,2)*sikhbal_4;
 y1mhl8[21]+=f_1*(kf1-sixpnt_4(22))/(kf1-sixpnt_4(22)+k_y2);
 agmhl8[71]+=fabs(f_1)/(sitlpnt_4(22)*sicplpnt_4(22))+f_3/sicplpnt_4(22)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(22,ii)=y1cxl8[74*(ii-1)+21]+siy18pnt_4(22,2)*sicxlpnt_4(22,ii);
  f_44=sikmbal_4*simxlpnt_4(22,ii)/(fabs(siy28xlpnt_4(22,ii))+simxlpnt_4(22,ii)+k_y2);
  y1cxl8[74*(ii-1)+21]+=siy28xlpnt_4(22,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(22,ii)=y1gas8[72*(ii-1)+21]+siy18pnt_4(22,1)*sicgaspnt_4(22,ii);
  f_44=sikmbal_4*simgaspnt_4(22,ii)/(fabs(siy28gaspnt_4(22,ii))+simgaspnt_4(22,ii)+eps);
  y1gas8[72*(ii-1)+21]+=siy28gaspnt_4(22,ii)*siy28balpnt_4(22)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10023       Internal processes in node: 23
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(23)*(kf1-sicsxlpnt_4(23));
 f_v=simvgpnt_4(23)*(kf1-sicsgaspnt_4(23));
 yspfpntc(70,23,&sidtt_4,&sipvpnt_4(23),&sippnt_4(23),&f_v,&f_w,&sicpvgpnt_4(23),
   &sicplpnt_4(23),&sitpnts_4(23),&sitvgpnt_4(23),&sitlpnt_4(23),&sihlpnt_4(23),
   &sihvpnts_4(23),&sihlpnts_4(23),&sihlpntsp_4(23),&sifipnt_4(23),&sixpnt_4(23),
   &sitpnt_ps_4(23),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[22],&y1mtmp[94],&y1mhvg8[22],
   &agmhvg8[73],&y1mhl8[22],&agmhl8[73],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(23,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(23)/sidtt_4)*sicplpnt_4(23)*
   sixpnt_4(23)*sicpvgpnt_4(23)/sicppnt_4(23);
 sifpnt_4(23,6)=f_3*(sitvgpnt_4(23)-sitlpnt_4(23));
 ysypntc(22,22,22,3,6,&y1mhvg8[22],&agmhvg8[73],&y1mhl8[22],&agmhl8[73],&agcxl8[73],
   &agcxvg8[73],y1gas8,&agmg8[73],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(23),&sihvgpnt_4(23),&sihlpnt_4(23),
   &sihvpnts_4(23),&sihlpnts_4(23),&sihlpntsp_4(23),&sicpvgpnt_4(23),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(23),
   &sicpvpnt_4(23),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[22]+=sidppnt_ti_4(23)*sivpnt_4(23)*sifipnt_4(23)*sicmppnt_4(23);
 y1mhl8[22]+=sidppnt_ti_4(23)*sivpnt_4(23)*(kf1-sifipnt_4(23));
 siy18hpnt_4(23,1)=y1mhvg8[22]+siy18pnt_4(23,1)*sihvgpnt_4(23);
 siy18hpnt_4(23,2)=y1mhl8[22]+siy18pnt_4(23,2)*sihlpnt_4(23);
 f_1=siy28hpnt_4(23,1)*sikhbal_4;
 y1mhvg8[22]+=f_1*sifipnt_4(23)/(sifipnt_4(23)+k_y2);
 agmhvg8[73]+=fabs(f_1)/sihvgpnt_4(23)+f_3/sicpvgpnt_4(23)*sidtt_4;
 f_1=siy28hpnt_4(23,2)*sikhbal_4;
 y1mhl8[22]+=f_1*(kf1-sixpnt_4(23))/(kf1-sixpnt_4(23)+k_y2);
 agmhl8[73]+=fabs(f_1)/(sitlpnt_4(23)*sicplpnt_4(23))+f_3/sicplpnt_4(23)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(23,ii)=y1cxl8[74*(ii-1)+22]+siy18pnt_4(23,2)*sicxlpnt_4(23,ii);
  f_44=sikmbal_4*simxlpnt_4(23,ii)/(fabs(siy28xlpnt_4(23,ii))+simxlpnt_4(23,ii)+k_y2);
  y1cxl8[74*(ii-1)+22]+=siy28xlpnt_4(23,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(23,ii)=y1gas8[72*(ii-1)+22]+siy18pnt_4(23,1)*sicgaspnt_4(23,ii);
  f_44=sikmbal_4*simgaspnt_4(23,ii)/(fabs(siy28gaspnt_4(23,ii))+simgaspnt_4(23,ii)+eps);
  y1gas8[72*(ii-1)+22]+=siy28gaspnt_4(23,ii)*siy28balpnt_4(23)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10024       Internal processes in node: 24
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(24)*(kf1-sicsxlpnt_4(24));
 f_v=simvgpnt_4(24)*(kf1-sicsgaspnt_4(24));
 yspfpntc(70,24,&sidtt_4,&sipvpnt_4(24),&sippnt_4(24),&f_v,&f_w,&sicpvgpnt_4(24),
   &sicplpnt_4(24),&sitpnts_4(24),&sitvgpnt_4(24),&sitlpnt_4(24),&sihlpnt_4(24),
   &sihvpnts_4(24),&sihlpnts_4(24),&sihlpntsp_4(24),&sifipnt_4(24),&sixpnt_4(24),
   &sitpnt_ps_4(24),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[23],&y1mtmp[95],&y1mhvg8[23],
   &agmhvg8[77],&y1mhl8[23],&agmhl8[77],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(24,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(24)/sidtt_4)*sicplpnt_4(24)*
   sixpnt_4(24)*sicpvgpnt_4(24)/sicppnt_4(24);
 sifpnt_4(24,6)=f_3*(sitvgpnt_4(24)-sitlpnt_4(24));
 ysypntc(23,23,23,3,6,&y1mhvg8[23],&agmhvg8[77],&y1mhl8[23],&agmhl8[77],&agcxl8[77],
   &agcxvg8[77],y1gas8,&agmg8[77],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(24),&sihvgpnt_4(24),&sihlpnt_4(24),
   &sihvpnts_4(24),&sihlpnts_4(24),&sihlpntsp_4(24),&sicpvgpnt_4(24),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(24),
   &sicpvpnt_4(24),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[23]+=sidppnt_ti_4(24)*sivpnt_4(24)*sifipnt_4(24)*sicmppnt_4(24);
 y1mhl8[23]+=sidppnt_ti_4(24)*sivpnt_4(24)*(kf1-sifipnt_4(24));
 siy18hpnt_4(24,1)=y1mhvg8[23]+siy18pnt_4(24,1)*sihvgpnt_4(24);
 siy18hpnt_4(24,2)=y1mhl8[23]+siy18pnt_4(24,2)*sihlpnt_4(24);
 f_1=siy28hpnt_4(24,1)*sikhbal_4;
 y1mhvg8[23]+=f_1*sifipnt_4(24)/(sifipnt_4(24)+k_y2);
 agmhvg8[77]+=fabs(f_1)/sihvgpnt_4(24)+f_3/sicpvgpnt_4(24)*sidtt_4;
 f_1=siy28hpnt_4(24,2)*sikhbal_4;
 y1mhl8[23]+=f_1*(kf1-sixpnt_4(24))/(kf1-sixpnt_4(24)+k_y2);
 agmhl8[77]+=fabs(f_1)/(sitlpnt_4(24)*sicplpnt_4(24))+f_3/sicplpnt_4(24)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(24,ii)=y1cxl8[74*(ii-1)+23]+siy18pnt_4(24,2)*sicxlpnt_4(24,ii);
  f_44=sikmbal_4*simxlpnt_4(24,ii)/(fabs(siy28xlpnt_4(24,ii))+simxlpnt_4(24,ii)+k_y2);
  y1cxl8[74*(ii-1)+23]+=siy28xlpnt_4(24,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(24,ii)=y1gas8[72*(ii-1)+23]+siy18pnt_4(24,1)*sicgaspnt_4(24,ii);
  f_44=sikmbal_4*simgaspnt_4(24,ii)/(fabs(siy28gaspnt_4(24,ii))+simgaspnt_4(24,ii)+eps);
  y1gas8[72*(ii-1)+23]+=siy28gaspnt_4(24,ii)*siy28balpnt_4(24)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10025       Internal processes in node: 25
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(25)*(kf1-sicsxlpnt_4(25));
 f_v=simvgpnt_4(25)*(kf1-sicsgaspnt_4(25));
 yspfpntc(70,25,&sidtt_4,&sipvpnt_4(25),&sippnt_4(25),&f_v,&f_w,&sicpvgpnt_4(25),
   &sicplpnt_4(25),&sitpnts_4(25),&sitvgpnt_4(25),&sitlpnt_4(25),&sihlpnt_4(25),
   &sihvpnts_4(25),&sihlpnts_4(25),&sihlpntsp_4(25),&sifipnt_4(25),&sixpnt_4(25),
   &sitpnt_ps_4(25),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[24],&y1mtmp[96],&y1mhvg8[24],
   &agmhvg8[80],&y1mhl8[24],&agmhl8[80],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(25,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(25)/sidtt_4)*sicplpnt_4(25)*
   sixpnt_4(25)*sicpvgpnt_4(25)/sicppnt_4(25);
 sifpnt_4(25,6)=f_3*(sitvgpnt_4(25)-sitlpnt_4(25));
 ysypntc(24,24,24,3,6,&y1mhvg8[24],&agmhvg8[80],&y1mhl8[24],&agmhl8[80],&agcxl8[80],
   &agcxvg8[80],y1gas8,&agmg8[80],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(25),&sihvgpnt_4(25),&sihlpnt_4(25),
   &sihvpnts_4(25),&sihlpnts_4(25),&sihlpntsp_4(25),&sicpvgpnt_4(25),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(25),
   &sicpvpnt_4(25),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[24]+=sidppnt_ti_4(25)*sivpnt_4(25)*sifipnt_4(25)*sicmppnt_4(25);
 y1mhl8[24]+=sidppnt_ti_4(25)*sivpnt_4(25)*(kf1-sifipnt_4(25));
 siy18hpnt_4(25,1)=y1mhvg8[24]+siy18pnt_4(25,1)*sihvgpnt_4(25);
 siy18hpnt_4(25,2)=y1mhl8[24]+siy18pnt_4(25,2)*sihlpnt_4(25);
 f_1=siy28hpnt_4(25,1)*sikhbal_4;
 y1mhvg8[24]+=f_1*sifipnt_4(25)/(sifipnt_4(25)+k_y2);
 agmhvg8[80]+=fabs(f_1)/sihvgpnt_4(25)+f_3/sicpvgpnt_4(25)*sidtt_4;
 f_1=siy28hpnt_4(25,2)*sikhbal_4;
 y1mhl8[24]+=f_1*(kf1-sixpnt_4(25))/(kf1-sixpnt_4(25)+k_y2);
 agmhl8[80]+=fabs(f_1)/(sitlpnt_4(25)*sicplpnt_4(25))+f_3/sicplpnt_4(25)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(25,ii)=y1cxl8[74*(ii-1)+24]+siy18pnt_4(25,2)*sicxlpnt_4(25,ii);
  f_44=sikmbal_4*simxlpnt_4(25,ii)/(fabs(siy28xlpnt_4(25,ii))+simxlpnt_4(25,ii)+k_y2);
  y1cxl8[74*(ii-1)+24]+=siy28xlpnt_4(25,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(25,ii)=y1gas8[72*(ii-1)+24]+siy18pnt_4(25,1)*sicgaspnt_4(25,ii);
  f_44=sikmbal_4*simgaspnt_4(25,ii)/(fabs(siy28gaspnt_4(25,ii))+simgaspnt_4(25,ii)+eps);
  y1gas8[72*(ii-1)+24]+=siy28gaspnt_4(25,ii)*siy28balpnt_4(25)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10026       Internal processes in node: 26
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(26)*(kf1-sicsxlpnt_4(26));
 f_v=simvgpnt_4(26)*(kf1-sicsgaspnt_4(26));
 yspfpntc(70,26,&sidtt_4,&sipvpnt_4(26),&sippnt_4(26),&f_v,&f_w,&sicpvgpnt_4(26),
   &sicplpnt_4(26),&sitpnts_4(26),&sitvgpnt_4(26),&sitlpnt_4(26),&sihlpnt_4(26),
   &sihvpnts_4(26),&sihlpnts_4(26),&sihlpntsp_4(26),&sifipnt_4(26),&sixpnt_4(26),
   &sitpnt_ps_4(26),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[25],&y1mtmp[97],&y1mhvg8[25],
   &agmhvg8[84],&y1mhl8[25],&agmhl8[84],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(26,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(26)/sidtt_4)*sicplpnt_4(26)*
   sixpnt_4(26)*sicpvgpnt_4(26)/sicppnt_4(26);
 sifpnt_4(26,6)=f_3*(sitvgpnt_4(26)-sitlpnt_4(26));
 ysypntc(25,25,25,3,6,&y1mhvg8[25],&agmhvg8[84],&y1mhl8[25],&agmhl8[84],&agcxl8[84],
   &agcxvg8[84],y1gas8,&agmg8[84],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(26),&sihvgpnt_4(26),&sihlpnt_4(26),
   &sihvpnts_4(26),&sihlpnts_4(26),&sihlpntsp_4(26),&sicpvgpnt_4(26),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(26),
   &sicpvpnt_4(26),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[25]+=sidppnt_ti_4(26)*sivpnt_4(26)*sifipnt_4(26)*sicmppnt_4(26);
 y1mhl8[25]+=sidppnt_ti_4(26)*sivpnt_4(26)*(kf1-sifipnt_4(26));
 siy18hpnt_4(26,1)=y1mhvg8[25]+siy18pnt_4(26,1)*sihvgpnt_4(26);
 siy18hpnt_4(26,2)=y1mhl8[25]+siy18pnt_4(26,2)*sihlpnt_4(26);
 f_1=siy28hpnt_4(26,1)*sikhbal_4;
 y1mhvg8[25]+=f_1*sifipnt_4(26)/(sifipnt_4(26)+k_y2);
 agmhvg8[84]+=fabs(f_1)/sihvgpnt_4(26)+f_3/sicpvgpnt_4(26)*sidtt_4;
 f_1=siy28hpnt_4(26,2)*sikhbal_4;
 y1mhl8[25]+=f_1*(kf1-sixpnt_4(26))/(kf1-sixpnt_4(26)+k_y2);
 agmhl8[84]+=fabs(f_1)/(sitlpnt_4(26)*sicplpnt_4(26))+f_3/sicplpnt_4(26)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(26,ii)=y1cxl8[74*(ii-1)+25]+siy18pnt_4(26,2)*sicxlpnt_4(26,ii);
  f_44=sikmbal_4*simxlpnt_4(26,ii)/(fabs(siy28xlpnt_4(26,ii))+simxlpnt_4(26,ii)+k_y2);
  y1cxl8[74*(ii-1)+25]+=siy28xlpnt_4(26,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(26,ii)=y1gas8[72*(ii-1)+25]+siy18pnt_4(26,1)*sicgaspnt_4(26,ii);
  f_44=sikmbal_4*simgaspnt_4(26,ii)/(fabs(siy28gaspnt_4(26,ii))+simgaspnt_4(26,ii)+eps);
  y1gas8[72*(ii-1)+25]+=siy28gaspnt_4(26,ii)*siy28balpnt_4(26)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10027       Internal processes in node: 27
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(27)*(kf1-sicsxlpnt_4(27));
 f_v=simvgpnt_4(27)*(kf1-sicsgaspnt_4(27));
 yspfpntc(70,27,&sidtt_4,&sipvpnt_4(27),&sippnt_4(27),&f_v,&f_w,&sicpvgpnt_4(27),
   &sicplpnt_4(27),&sitpnts_4(27),&sitvgpnt_4(27),&sitlpnt_4(27),&sihlpnt_4(27),
   &sihvpnts_4(27),&sihlpnts_4(27),&sihlpntsp_4(27),&sifipnt_4(27),&sixpnt_4(27),
   &sitpnt_ps_4(27),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[26],&y1mtmp[98],&y1mhvg8[26],
   &agmhvg8[89],&y1mhl8[26],&agmhl8[89],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(27,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(27)/sidtt_4)*sicplpnt_4(27)*
   sixpnt_4(27)*sicpvgpnt_4(27)/sicppnt_4(27);
 sifpnt_4(27,6)=f_3*(sitvgpnt_4(27)-sitlpnt_4(27));
 ysypntc(26,26,26,3,6,&y1mhvg8[26],&agmhvg8[89],&y1mhl8[26],&agmhl8[89],&agcxl8[89],
   &agcxvg8[89],y1gas8,&agmg8[89],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(27),&sihvgpnt_4(27),&sihlpnt_4(27),
   &sihvpnts_4(27),&sihlpnts_4(27),&sihlpntsp_4(27),&sicpvgpnt_4(27),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(27),
   &sicpvpnt_4(27),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[26]+=sidppnt_ti_4(27)*sivpnt_4(27)*sifipnt_4(27)*sicmppnt_4(27);
 y1mhl8[26]+=sidppnt_ti_4(27)*sivpnt_4(27)*(kf1-sifipnt_4(27));
 siy18hpnt_4(27,1)=y1mhvg8[26]+siy18pnt_4(27,1)*sihvgpnt_4(27);
 siy18hpnt_4(27,2)=y1mhl8[26]+siy18pnt_4(27,2)*sihlpnt_4(27);
 f_1=siy28hpnt_4(27,1)*sikhbal_4;
 y1mhvg8[26]+=f_1*sifipnt_4(27)/(sifipnt_4(27)+k_y2);
 agmhvg8[89]+=fabs(f_1)/sihvgpnt_4(27)+f_3/sicpvgpnt_4(27)*sidtt_4;
 f_1=siy28hpnt_4(27,2)*sikhbal_4;
 y1mhl8[26]+=f_1*(kf1-sixpnt_4(27))/(kf1-sixpnt_4(27)+k_y2);
 agmhl8[89]+=fabs(f_1)/(sitlpnt_4(27)*sicplpnt_4(27))+f_3/sicplpnt_4(27)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(27,ii)=y1cxl8[74*(ii-1)+26]+siy18pnt_4(27,2)*sicxlpnt_4(27,ii);
  f_44=sikmbal_4*simxlpnt_4(27,ii)/(fabs(siy28xlpnt_4(27,ii))+simxlpnt_4(27,ii)+k_y2);
  y1cxl8[74*(ii-1)+26]+=siy28xlpnt_4(27,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(27,ii)=y1gas8[72*(ii-1)+26]+siy18pnt_4(27,1)*sicgaspnt_4(27,ii);
  f_44=sikmbal_4*simgaspnt_4(27,ii)/(fabs(siy28gaspnt_4(27,ii))+simgaspnt_4(27,ii)+eps);
  y1gas8[72*(ii-1)+26]+=siy28gaspnt_4(27,ii)*siy28balpnt_4(27)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10028       Internal processes in node: 28
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(28)*(kf1-sicsxlpnt_4(28));
 f_v=simvgpnt_4(28)*(kf1-sicsgaspnt_4(28));
 yspfpntc(70,28,&sidtt_4,&sipvpnt_4(28),&sippnt_4(28),&f_v,&f_w,&sicpvgpnt_4(28),
   &sicplpnt_4(28),&sitpnts_4(28),&sitvgpnt_4(28),&sitlpnt_4(28),&sihlpnt_4(28),
   &sihvpnts_4(28),&sihlpnts_4(28),&sihlpntsp_4(28),&sifipnt_4(28),&sixpnt_4(28),
   &sitpnt_ps_4(28),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[27],&y1mtmp[99],&y1mhvg8[27],
   &agmhvg8[91],&y1mhl8[27],&agmhl8[91],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(28,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(28)/sidtt_4)*sicplpnt_4(28)*
   sixpnt_4(28)*sicpvgpnt_4(28)/sicppnt_4(28);
 sifpnt_4(28,6)=f_3*(sitvgpnt_4(28)-sitlpnt_4(28));
 ysypntc(27,27,27,3,6,&y1mhvg8[27],&agmhvg8[91],&y1mhl8[27],&agmhl8[91],&agcxl8[91],
   &agcxvg8[91],y1gas8,&agmg8[91],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(28),&sihvgpnt_4(28),&sihlpnt_4(28),
   &sihvpnts_4(28),&sihlpnts_4(28),&sihlpntsp_4(28),&sicpvgpnt_4(28),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(28),
   &sicpvpnt_4(28),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[27]+=sidppnt_ti_4(28)*sivpnt_4(28)*sifipnt_4(28)*sicmppnt_4(28);
 y1mhl8[27]+=sidppnt_ti_4(28)*sivpnt_4(28)*(kf1-sifipnt_4(28));
 siy18hpnt_4(28,1)=y1mhvg8[27]+siy18pnt_4(28,1)*sihvgpnt_4(28);
 siy18hpnt_4(28,2)=y1mhl8[27]+siy18pnt_4(28,2)*sihlpnt_4(28);
 f_1=siy28hpnt_4(28,1)*sikhbal_4;
 y1mhvg8[27]+=f_1*sifipnt_4(28)/(sifipnt_4(28)+k_y2);
 agmhvg8[91]+=fabs(f_1)/sihvgpnt_4(28)+f_3/sicpvgpnt_4(28)*sidtt_4;
 f_1=siy28hpnt_4(28,2)*sikhbal_4;
 y1mhl8[27]+=f_1*(kf1-sixpnt_4(28))/(kf1-sixpnt_4(28)+k_y2);
 agmhl8[91]+=fabs(f_1)/(sitlpnt_4(28)*sicplpnt_4(28))+f_3/sicplpnt_4(28)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(28,ii)=y1cxl8[74*(ii-1)+27]+siy18pnt_4(28,2)*sicxlpnt_4(28,ii);
  f_44=sikmbal_4*simxlpnt_4(28,ii)/(fabs(siy28xlpnt_4(28,ii))+simxlpnt_4(28,ii)+k_y2);
  y1cxl8[74*(ii-1)+27]+=siy28xlpnt_4(28,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(28,ii)=y1gas8[72*(ii-1)+27]+siy18pnt_4(28,1)*sicgaspnt_4(28,ii);
  f_44=sikmbal_4*simgaspnt_4(28,ii)/(fabs(siy28gaspnt_4(28,ii))+simgaspnt_4(28,ii)+eps);
  y1gas8[72*(ii-1)+27]+=siy28gaspnt_4(28,ii)*siy28balpnt_4(28)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10029       Internal processes in node: 29
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(29)*(kf1-sicsxlpnt_4(29));
 f_v=simvgpnt_4(29)*(kf1-sicsgaspnt_4(29));
 yspfpntc(70,29,&sidtt_4,&sipvpnt_4(29),&sippnt_4(29),&f_v,&f_w,&sicpvgpnt_4(29),
   &sicplpnt_4(29),&sitpnts_4(29),&sitvgpnt_4(29),&sitlpnt_4(29),&sihlpnt_4(29),
   &sihvpnts_4(29),&sihlpnts_4(29),&sihlpntsp_4(29),&sifipnt_4(29),&sixpnt_4(29),
   &sitpnt_ps_4(29),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[28],&y1mtmp[100],&y1mhvg8[28],
   &agmhvg8[94],&y1mhl8[28],&agmhl8[94],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(29,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(29)/sidtt_4)*sicplpnt_4(29)*
   sixpnt_4(29)*sicpvgpnt_4(29)/sicppnt_4(29);
 sifpnt_4(29,6)=f_3*(sitvgpnt_4(29)-sitlpnt_4(29));
 ysypntc(28,28,28,3,6,&y1mhvg8[28],&agmhvg8[94],&y1mhl8[28],&agmhl8[94],&agcxl8[94],
   &agcxvg8[94],y1gas8,&agmg8[94],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(29),&sihvgpnt_4(29),&sihlpnt_4(29),
   &sihvpnts_4(29),&sihlpnts_4(29),&sihlpntsp_4(29),&sicpvgpnt_4(29),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(29),
   &sicpvpnt_4(29),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[28]+=sidppnt_ti_4(29)*sivpnt_4(29)*sifipnt_4(29)*sicmppnt_4(29);
 y1mhl8[28]+=sidppnt_ti_4(29)*sivpnt_4(29)*(kf1-sifipnt_4(29));
 siy18hpnt_4(29,1)=y1mhvg8[28]+siy18pnt_4(29,1)*sihvgpnt_4(29);
 siy18hpnt_4(29,2)=y1mhl8[28]+siy18pnt_4(29,2)*sihlpnt_4(29);
 f_1=siy28hpnt_4(29,1)*sikhbal_4;
 y1mhvg8[28]+=f_1*sifipnt_4(29)/(sifipnt_4(29)+k_y2);
 agmhvg8[94]+=fabs(f_1)/sihvgpnt_4(29)+f_3/sicpvgpnt_4(29)*sidtt_4;
 f_1=siy28hpnt_4(29,2)*sikhbal_4;
 y1mhl8[28]+=f_1*(kf1-sixpnt_4(29))/(kf1-sixpnt_4(29)+k_y2);
 agmhl8[94]+=fabs(f_1)/(sitlpnt_4(29)*sicplpnt_4(29))+f_3/sicplpnt_4(29)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(29,ii)=y1cxl8[74*(ii-1)+28]+siy18pnt_4(29,2)*sicxlpnt_4(29,ii);
  f_44=sikmbal_4*simxlpnt_4(29,ii)/(fabs(siy28xlpnt_4(29,ii))+simxlpnt_4(29,ii)+k_y2);
  y1cxl8[74*(ii-1)+28]+=siy28xlpnt_4(29,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(29,ii)=y1gas8[72*(ii-1)+28]+siy18pnt_4(29,1)*sicgaspnt_4(29,ii);
  f_44=sikmbal_4*simgaspnt_4(29,ii)/(fabs(siy28gaspnt_4(29,ii))+simgaspnt_4(29,ii)+eps);
  y1gas8[72*(ii-1)+28]+=siy28gaspnt_4(29,ii)*siy28balpnt_4(29)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10030       Internal processes in node: 30
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(30)*(kf1-sicsxlpnt_4(30));
 f_v=simvgpnt_4(30)*(kf1-sicsgaspnt_4(30));
 yspfpntc(70,30,&sidtt_4,&sipvpnt_4(30),&sippnt_4(30),&f_v,&f_w,&sicpvgpnt_4(30),
   &sicplpnt_4(30),&sitpnts_4(30),&sitvgpnt_4(30),&sitlpnt_4(30),&sihlpnt_4(30),
   &sihvpnts_4(30),&sihlpnts_4(30),&sihlpntsp_4(30),&sifipnt_4(30),&sixpnt_4(30),
   &sitpnt_ps_4(30),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[29],&y1mtmp[101],&y1mhvg8[29],
   &agmhvg8[100],&y1mhl8[29],&agmhl8[100],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(30,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(30)/sidtt_4)*sicplpnt_4(30)*
   sixpnt_4(30)*sicpvgpnt_4(30)/sicppnt_4(30);
 sifpnt_4(30,6)=f_3*(sitvgpnt_4(30)-sitlpnt_4(30));
 ysypntc(29,29,29,3,6,&y1mhvg8[29],&agmhvg8[100],&y1mhl8[29],&agmhl8[100],&agcxl8[100],
   &agcxvg8[100],y1gas8,&agmg8[100],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(30),&sihvgpnt_4(30),&sihlpnt_4(30),
   &sihvpnts_4(30),&sihlpnts_4(30),&sihlpntsp_4(30),&sicpvgpnt_4(30),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(30),
   &sicpvpnt_4(30),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[29]+=sidppnt_ti_4(30)*sivpnt_4(30)*sifipnt_4(30)*sicmppnt_4(30);
 y1mhl8[29]+=sidppnt_ti_4(30)*sivpnt_4(30)*(kf1-sifipnt_4(30));
 siy18hpnt_4(30,1)=y1mhvg8[29]+siy18pnt_4(30,1)*sihvgpnt_4(30);
 siy18hpnt_4(30,2)=y1mhl8[29]+siy18pnt_4(30,2)*sihlpnt_4(30);
 f_1=siy28hpnt_4(30,1)*sikhbal_4;
 y1mhvg8[29]+=f_1*sifipnt_4(30)/(sifipnt_4(30)+k_y2);
 agmhvg8[100]+=fabs(f_1)/sihvgpnt_4(30)+f_3/sicpvgpnt_4(30)*sidtt_4;
 f_1=siy28hpnt_4(30,2)*sikhbal_4;
 y1mhl8[29]+=f_1*(kf1-sixpnt_4(30))/(kf1-sixpnt_4(30)+k_y2);
 agmhl8[100]+=fabs(f_1)/(sitlpnt_4(30)*sicplpnt_4(30))+f_3/sicplpnt_4(30)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(30,ii)=y1cxl8[74*(ii-1)+29]+siy18pnt_4(30,2)*sicxlpnt_4(30,ii);
  f_44=sikmbal_4*simxlpnt_4(30,ii)/(fabs(siy28xlpnt_4(30,ii))+simxlpnt_4(30,ii)+k_y2);
  y1cxl8[74*(ii-1)+29]+=siy28xlpnt_4(30,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(30,ii)=y1gas8[72*(ii-1)+29]+siy18pnt_4(30,1)*sicgaspnt_4(30,ii);
  f_44=sikmbal_4*simgaspnt_4(30,ii)/(fabs(siy28gaspnt_4(30,ii))+simgaspnt_4(30,ii)+eps);
  y1gas8[72*(ii-1)+29]+=siy28gaspnt_4(30,ii)*siy28balpnt_4(30)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10031       Internal processes in node: 31
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(31)*(kf1-sicsxlpnt_4(31));
 f_v=simvgpnt_4(31)*(kf1-sicsgaspnt_4(31));
 yspfpntc(70,31,&sidtt_4,&sipvpnt_4(31),&sippnt_4(31),&f_v,&f_w,&sicpvgpnt_4(31),
   &sicplpnt_4(31),&sitpnts_4(31),&sitvgpnt_4(31),&sitlpnt_4(31),&sihlpnt_4(31),
   &sihvpnts_4(31),&sihlpnts_4(31),&sihlpntsp_4(31),&sifipnt_4(31),&sixpnt_4(31),
   &sitpnt_ps_4(31),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[30],&y1mtmp[102],&y1mhvg8[30],
   &agmhvg8[102],&y1mhl8[30],&agmhl8[102],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(31,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(31)/sidtt_4)*sicplpnt_4(31)*
   sixpnt_4(31)*sicpvgpnt_4(31)/sicppnt_4(31);
 sifpnt_4(31,6)=f_3*(sitvgpnt_4(31)-sitlpnt_4(31));
 ysypntc(30,30,30,3,6,&y1mhvg8[30],&agmhvg8[102],&y1mhl8[30],&agmhl8[102],&agcxl8[102],
   &agcxvg8[102],y1gas8,&agmg8[102],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(31),&sihvgpnt_4(31),&sihlpnt_4(31),
   &sihvpnts_4(31),&sihlpnts_4(31),&sihlpntsp_4(31),&sicpvgpnt_4(31),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(31),
   &sicpvpnt_4(31),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[30]+=sidppnt_ti_4(31)*sivpnt_4(31)*sifipnt_4(31)*sicmppnt_4(31);
 y1mhl8[30]+=sidppnt_ti_4(31)*sivpnt_4(31)*(kf1-sifipnt_4(31));
 siy18hpnt_4(31,1)=y1mhvg8[30]+siy18pnt_4(31,1)*sihvgpnt_4(31);
 siy18hpnt_4(31,2)=y1mhl8[30]+siy18pnt_4(31,2)*sihlpnt_4(31);
 f_1=siy28hpnt_4(31,1)*sikhbal_4;
 y1mhvg8[30]+=f_1*sifipnt_4(31)/(sifipnt_4(31)+k_y2);
 agmhvg8[102]+=fabs(f_1)/sihvgpnt_4(31)+f_3/sicpvgpnt_4(31)*sidtt_4;
 f_1=siy28hpnt_4(31,2)*sikhbal_4;
 y1mhl8[30]+=f_1*(kf1-sixpnt_4(31))/(kf1-sixpnt_4(31)+k_y2);
 agmhl8[102]+=fabs(f_1)/(sitlpnt_4(31)*sicplpnt_4(31))+f_3/sicplpnt_4(31)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(31,ii)=y1cxl8[74*(ii-1)+30]+siy18pnt_4(31,2)*sicxlpnt_4(31,ii);
  f_44=sikmbal_4*simxlpnt_4(31,ii)/(fabs(siy28xlpnt_4(31,ii))+simxlpnt_4(31,ii)+k_y2);
  y1cxl8[74*(ii-1)+30]+=siy28xlpnt_4(31,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(31,ii)=y1gas8[72*(ii-1)+30]+siy18pnt_4(31,1)*sicgaspnt_4(31,ii);
  f_44=sikmbal_4*simgaspnt_4(31,ii)/(fabs(siy28gaspnt_4(31,ii))+simgaspnt_4(31,ii)+eps);
  y1gas8[72*(ii-1)+30]+=siy28gaspnt_4(31,ii)*siy28balpnt_4(31)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10032       Internal processes in node: 32
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(32)*(kf1-sicsxlpnt_4(32));
 f_v=simvgpnt_4(32)*(kf1-sicsgaspnt_4(32));
 yspfpntc(70,32,&sidtt_4,&sipvpnt_4(32),&sippnt_4(32),&f_v,&f_w,&sicpvgpnt_4(32),
   &sicplpnt_4(32),&sitpnts_4(32),&sitvgpnt_4(32),&sitlpnt_4(32),&sihlpnt_4(32),
   &sihvpnts_4(32),&sihlpnts_4(32),&sihlpntsp_4(32),&sifipnt_4(32),&sixpnt_4(32),
   &sitpnt_ps_4(32),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[31],&y1mtmp[103],&y1mhvg8[31],
   &agmhvg8[104],&y1mhl8[31],&agmhl8[104],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(32,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(32)/sidtt_4)*sicplpnt_4(32)*
   sixpnt_4(32)*sicpvgpnt_4(32)/sicppnt_4(32);
 sifpnt_4(32,6)=f_3*(sitvgpnt_4(32)-sitlpnt_4(32));
 ysypntc(31,31,31,3,6,&y1mhvg8[31],&agmhvg8[104],&y1mhl8[31],&agmhl8[104],&agcxl8[104],
   &agcxvg8[104],y1gas8,&agmg8[104],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(32),&sihvgpnt_4(32),&sihlpnt_4(32),
   &sihvpnts_4(32),&sihlpnts_4(32),&sihlpntsp_4(32),&sicpvgpnt_4(32),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(32),
   &sicpvpnt_4(32),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[31]+=sidppnt_ti_4(32)*sivpnt_4(32)*sifipnt_4(32)*sicmppnt_4(32);
 y1mhl8[31]+=sidppnt_ti_4(32)*sivpnt_4(32)*(kf1-sifipnt_4(32));
 siy18hpnt_4(32,1)=y1mhvg8[31]+siy18pnt_4(32,1)*sihvgpnt_4(32);
 siy18hpnt_4(32,2)=y1mhl8[31]+siy18pnt_4(32,2)*sihlpnt_4(32);
 f_1=siy28hpnt_4(32,1)*sikhbal_4;
 y1mhvg8[31]+=f_1*sifipnt_4(32)/(sifipnt_4(32)+k_y2);
 agmhvg8[104]+=fabs(f_1)/sihvgpnt_4(32)+f_3/sicpvgpnt_4(32)*sidtt_4;
 f_1=siy28hpnt_4(32,2)*sikhbal_4;
 y1mhl8[31]+=f_1*(kf1-sixpnt_4(32))/(kf1-sixpnt_4(32)+k_y2);
 agmhl8[104]+=fabs(f_1)/(sitlpnt_4(32)*sicplpnt_4(32))+f_3/sicplpnt_4(32)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(32,ii)=y1cxl8[74*(ii-1)+31]+siy18pnt_4(32,2)*sicxlpnt_4(32,ii);
  f_44=sikmbal_4*simxlpnt_4(32,ii)/(fabs(siy28xlpnt_4(32,ii))+simxlpnt_4(32,ii)+k_y2);
  y1cxl8[74*(ii-1)+31]+=siy28xlpnt_4(32,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(32,ii)=y1gas8[72*(ii-1)+31]+siy18pnt_4(32,1)*sicgaspnt_4(32,ii);
  f_44=sikmbal_4*simgaspnt_4(32,ii)/(fabs(siy28gaspnt_4(32,ii))+simgaspnt_4(32,ii)+eps);
  y1gas8[72*(ii-1)+31]+=siy28gaspnt_4(32,ii)*siy28balpnt_4(32)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10033       Internal processes in node: 33
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(33)*(kf1-sicsxlpnt_4(33));
 f_v=simvgpnt_4(33)*(kf1-sicsgaspnt_4(33));
 yspfpntc(70,33,&sidtt_4,&sipvpnt_4(33),&sippnt_4(33),&f_v,&f_w,&sicpvgpnt_4(33),
   &sicplpnt_4(33),&sitpnts_4(33),&sitvgpnt_4(33),&sitlpnt_4(33),&sihlpnt_4(33),
   &sihvpnts_4(33),&sihlpnts_4(33),&sihlpntsp_4(33),&sifipnt_4(33),&sixpnt_4(33),
   &sitpnt_ps_4(33),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[32],&y1mtmp[104],&y1mhvg8[32],
   &agmhvg8[106],&y1mhl8[32],&agmhl8[106],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(33,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(33)/sidtt_4)*sicplpnt_4(33)*
   sixpnt_4(33)*sicpvgpnt_4(33)/sicppnt_4(33);
 sifpnt_4(33,6)=f_3*(sitvgpnt_4(33)-sitlpnt_4(33));
 ysypntc(32,32,32,3,6,&y1mhvg8[32],&agmhvg8[106],&y1mhl8[32],&agmhl8[106],&agcxl8[106],
   &agcxvg8[106],y1gas8,&agmg8[106],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(33),&sihvgpnt_4(33),&sihlpnt_4(33),
   &sihvpnts_4(33),&sihlpnts_4(33),&sihlpntsp_4(33),&sicpvgpnt_4(33),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(33),
   &sicpvpnt_4(33),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[32]+=sidppnt_ti_4(33)*sivpnt_4(33)*sifipnt_4(33)*sicmppnt_4(33);
 y1mhl8[32]+=sidppnt_ti_4(33)*sivpnt_4(33)*(kf1-sifipnt_4(33));
 siy18hpnt_4(33,1)=y1mhvg8[32]+siy18pnt_4(33,1)*sihvgpnt_4(33);
 siy18hpnt_4(33,2)=y1mhl8[32]+siy18pnt_4(33,2)*sihlpnt_4(33);
 f_1=siy28hpnt_4(33,1)*sikhbal_4;
 y1mhvg8[32]+=f_1*sifipnt_4(33)/(sifipnt_4(33)+k_y2);
 agmhvg8[106]+=fabs(f_1)/sihvgpnt_4(33)+f_3/sicpvgpnt_4(33)*sidtt_4;
 f_1=siy28hpnt_4(33,2)*sikhbal_4;
 y1mhl8[32]+=f_1*(kf1-sixpnt_4(33))/(kf1-sixpnt_4(33)+k_y2);
 agmhl8[106]+=fabs(f_1)/(sitlpnt_4(33)*sicplpnt_4(33))+f_3/sicplpnt_4(33)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(33,ii)=y1cxl8[74*(ii-1)+32]+siy18pnt_4(33,2)*sicxlpnt_4(33,ii);
  f_44=sikmbal_4*simxlpnt_4(33,ii)/(fabs(siy28xlpnt_4(33,ii))+simxlpnt_4(33,ii)+k_y2);
  y1cxl8[74*(ii-1)+32]+=siy28xlpnt_4(33,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(33,ii)=y1gas8[72*(ii-1)+32]+siy18pnt_4(33,1)*sicgaspnt_4(33,ii);
  f_44=sikmbal_4*simgaspnt_4(33,ii)/(fabs(siy28gaspnt_4(33,ii))+simgaspnt_4(33,ii)+eps);
  y1gas8[72*(ii-1)+32]+=siy28gaspnt_4(33,ii)*siy28balpnt_4(33)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10034       Internal processes in node: 34
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(34)*(kf1-sicsxlpnt_4(34));
 f_v=simvgpnt_4(34)*(kf1-sicsgaspnt_4(34));
 yspfpntc(70,34,&sidtt_4,&sipvpnt_4(34),&sippnt_4(34),&f_v,&f_w,&sicpvgpnt_4(34),
   &sicplpnt_4(34),&sitpnts_4(34),&sitvgpnt_4(34),&sitlpnt_4(34),&sihlpnt_4(34),
   &sihvpnts_4(34),&sihlpnts_4(34),&sihlpntsp_4(34),&sifipnt_4(34),&sixpnt_4(34),
   &sitpnt_ps_4(34),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[33],&y1mtmp[105],&y1mhvg8[33],
   &agmhvg8[108],&y1mhl8[33],&agmhl8[108],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(34,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(34)/sidtt_4)*sicplpnt_4(34)*
   sixpnt_4(34)*sicpvgpnt_4(34)/sicppnt_4(34);
 sifpnt_4(34,6)=f_3*(sitvgpnt_4(34)-sitlpnt_4(34));
 ysypntc(33,33,33,3,6,&y1mhvg8[33],&agmhvg8[108],&y1mhl8[33],&agmhl8[108],&agcxl8[108],
   &agcxvg8[108],y1gas8,&agmg8[108],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(34),&sihvgpnt_4(34),&sihlpnt_4(34),
   &sihvpnts_4(34),&sihlpnts_4(34),&sihlpntsp_4(34),&sicpvgpnt_4(34),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(34),
   &sicpvpnt_4(34),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[33]+=sidppnt_ti_4(34)*sivpnt_4(34)*sifipnt_4(34)*sicmppnt_4(34);
 y1mhl8[33]+=sidppnt_ti_4(34)*sivpnt_4(34)*(kf1-sifipnt_4(34));
 siy18hpnt_4(34,1)=y1mhvg8[33]+siy18pnt_4(34,1)*sihvgpnt_4(34);
 siy18hpnt_4(34,2)=y1mhl8[33]+siy18pnt_4(34,2)*sihlpnt_4(34);
 f_1=siy28hpnt_4(34,1)*sikhbal_4;
 y1mhvg8[33]+=f_1*sifipnt_4(34)/(sifipnt_4(34)+k_y2);
 agmhvg8[108]+=fabs(f_1)/sihvgpnt_4(34)+f_3/sicpvgpnt_4(34)*sidtt_4;
 f_1=siy28hpnt_4(34,2)*sikhbal_4;
 y1mhl8[33]+=f_1*(kf1-sixpnt_4(34))/(kf1-sixpnt_4(34)+k_y2);
 agmhl8[108]+=fabs(f_1)/(sitlpnt_4(34)*sicplpnt_4(34))+f_3/sicplpnt_4(34)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(34,ii)=y1cxl8[74*(ii-1)+33]+siy18pnt_4(34,2)*sicxlpnt_4(34,ii);
  f_44=sikmbal_4*simxlpnt_4(34,ii)/(fabs(siy28xlpnt_4(34,ii))+simxlpnt_4(34,ii)+k_y2);
  y1cxl8[74*(ii-1)+33]+=siy28xlpnt_4(34,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(34,ii)=y1gas8[72*(ii-1)+33]+siy18pnt_4(34,1)*sicgaspnt_4(34,ii);
  f_44=sikmbal_4*simgaspnt_4(34,ii)/(fabs(siy28gaspnt_4(34,ii))+simgaspnt_4(34,ii)+eps);
  y1gas8[72*(ii-1)+33]+=siy28gaspnt_4(34,ii)*siy28balpnt_4(34)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10035       Internal processes in node: 35
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(35)*(kf1-sicsxlpnt_4(35));
 f_v=simvgpnt_4(35)*(kf1-sicsgaspnt_4(35));
 yspfpntc(70,35,&sidtt_4,&sipvpnt_4(35),&sippnt_4(35),&f_v,&f_w,&sicpvgpnt_4(35),
   &sicplpnt_4(35),&sitpnts_4(35),&sitvgpnt_4(35),&sitlpnt_4(35),&sihlpnt_4(35),
   &sihvpnts_4(35),&sihlpnts_4(35),&sihlpntsp_4(35),&sifipnt_4(35),&sixpnt_4(35),
   &sitpnt_ps_4(35),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[34],&y1mtmp[106],&y1mhvg8[34],
   &agmhvg8[113],&y1mhl8[34],&agmhl8[113],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(35,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(35)/sidtt_4)*sicplpnt_4(35)*
   sixpnt_4(35)*sicpvgpnt_4(35)/sicppnt_4(35);
 sifpnt_4(35,6)=f_3*(sitvgpnt_4(35)-sitlpnt_4(35));
 ysypntc(34,34,34,3,6,&y1mhvg8[34],&agmhvg8[113],&y1mhl8[34],&agmhl8[113],&agcxl8[113],
   &agcxvg8[113],y1gas8,&agmg8[113],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(35),&sihvgpnt_4(35),&sihlpnt_4(35),
   &sihvpnts_4(35),&sihlpnts_4(35),&sihlpntsp_4(35),&sicpvgpnt_4(35),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(35),
   &sicpvpnt_4(35),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[34]+=sidppnt_ti_4(35)*sivpnt_4(35)*sifipnt_4(35)*sicmppnt_4(35);
 y1mhl8[34]+=sidppnt_ti_4(35)*sivpnt_4(35)*(kf1-sifipnt_4(35));
 siy18hpnt_4(35,1)=y1mhvg8[34]+siy18pnt_4(35,1)*sihvgpnt_4(35);
 siy18hpnt_4(35,2)=y1mhl8[34]+siy18pnt_4(35,2)*sihlpnt_4(35);
 f_1=siy28hpnt_4(35,1)*sikhbal_4;
 y1mhvg8[34]+=f_1*sifipnt_4(35)/(sifipnt_4(35)+k_y2);
 agmhvg8[113]+=fabs(f_1)/sihvgpnt_4(35)+f_3/sicpvgpnt_4(35)*sidtt_4;
 f_1=siy28hpnt_4(35,2)*sikhbal_4;
 y1mhl8[34]+=f_1*(kf1-sixpnt_4(35))/(kf1-sixpnt_4(35)+k_y2);
 agmhl8[113]+=fabs(f_1)/(sitlpnt_4(35)*sicplpnt_4(35))+f_3/sicplpnt_4(35)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(35,ii)=y1cxl8[74*(ii-1)+34]+siy18pnt_4(35,2)*sicxlpnt_4(35,ii);
  f_44=sikmbal_4*simxlpnt_4(35,ii)/(fabs(siy28xlpnt_4(35,ii))+simxlpnt_4(35,ii)+k_y2);
  y1cxl8[74*(ii-1)+34]+=siy28xlpnt_4(35,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(35,ii)=y1gas8[72*(ii-1)+34]+siy18pnt_4(35,1)*sicgaspnt_4(35,ii);
  f_44=sikmbal_4*simgaspnt_4(35,ii)/(fabs(siy28gaspnt_4(35,ii))+simgaspnt_4(35,ii)+eps);
  y1gas8[72*(ii-1)+34]+=siy28gaspnt_4(35,ii)*siy28balpnt_4(35)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10036       Internal processes in node: 36
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(36)*(kf1-sicsxlpnt_4(36));
 f_v=simvgpnt_4(36)*(kf1-sicsgaspnt_4(36));
 yspfpntc(70,36,&sidtt_4,&sipvpnt_4(36),&sippnt_4(36),&f_v,&f_w,&sicpvgpnt_4(36),
   &sicplpnt_4(36),&sitpnts_4(36),&sitvgpnt_4(36),&sitlpnt_4(36),&sihlpnt_4(36),
   &sihvpnts_4(36),&sihlpnts_4(36),&sihlpntsp_4(36),&sifipnt_4(36),&sixpnt_4(36),
   &sitpnt_ps_4(36),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[35],&y1mtmp[107],&y1mhvg8[35],
   &agmhvg8[116],&y1mhl8[35],&agmhl8[116],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(36,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(36)/sidtt_4)*sicplpnt_4(36)*
   sixpnt_4(36)*sicpvgpnt_4(36)/sicppnt_4(36);
 sifpnt_4(36,6)=f_3*(sitvgpnt_4(36)-sitlpnt_4(36));
 ysypntc(35,35,35,3,6,&y1mhvg8[35],&agmhvg8[116],&y1mhl8[35],&agmhl8[116],&agcxl8[116],
   &agcxvg8[116],y1gas8,&agmg8[116],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(36),&sihvgpnt_4(36),&sihlpnt_4(36),
   &sihvpnts_4(36),&sihlpnts_4(36),&sihlpntsp_4(36),&sicpvgpnt_4(36),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(36),
   &sicpvpnt_4(36),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[35]+=sidppnt_ti_4(36)*sivpnt_4(36)*sifipnt_4(36)*sicmppnt_4(36);
 y1mhl8[35]+=sidppnt_ti_4(36)*sivpnt_4(36)*(kf1-sifipnt_4(36));
 siy18hpnt_4(36,1)=y1mhvg8[35]+siy18pnt_4(36,1)*sihvgpnt_4(36);
 siy18hpnt_4(36,2)=y1mhl8[35]+siy18pnt_4(36,2)*sihlpnt_4(36);
 f_1=siy28hpnt_4(36,1)*sikhbal_4;
 y1mhvg8[35]+=f_1*sifipnt_4(36)/(sifipnt_4(36)+k_y2);
 agmhvg8[116]+=fabs(f_1)/sihvgpnt_4(36)+f_3/sicpvgpnt_4(36)*sidtt_4;
 f_1=siy28hpnt_4(36,2)*sikhbal_4;
 y1mhl8[35]+=f_1*(kf1-sixpnt_4(36))/(kf1-sixpnt_4(36)+k_y2);
 agmhl8[116]+=fabs(f_1)/(sitlpnt_4(36)*sicplpnt_4(36))+f_3/sicplpnt_4(36)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(36,ii)=y1cxl8[74*(ii-1)+35]+siy18pnt_4(36,2)*sicxlpnt_4(36,ii);
  f_44=sikmbal_4*simxlpnt_4(36,ii)/(fabs(siy28xlpnt_4(36,ii))+simxlpnt_4(36,ii)+k_y2);
  y1cxl8[74*(ii-1)+35]+=siy28xlpnt_4(36,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(36,ii)=y1gas8[72*(ii-1)+35]+siy18pnt_4(36,1)*sicgaspnt_4(36,ii);
  f_44=sikmbal_4*simgaspnt_4(36,ii)/(fabs(siy28gaspnt_4(36,ii))+simgaspnt_4(36,ii)+eps);
  y1gas8[72*(ii-1)+35]+=siy28gaspnt_4(36,ii)*siy28balpnt_4(36)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10037       Internal processes in node: 37
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(37)*(kf1-sicsxlpnt_4(37));
 f_v=simvgpnt_4(37)*(kf1-sicsgaspnt_4(37));
 yspfpntc(70,37,&sidtt_4,&sipvpnt_4(37),&sippnt_4(37),&f_v,&f_w,&sicpvgpnt_4(37),
   &sicplpnt_4(37),&sitpnts_4(37),&sitvgpnt_4(37),&sitlpnt_4(37),&sihlpnt_4(37),
   &sihvpnts_4(37),&sihlpnts_4(37),&sihlpntsp_4(37),&sifipnt_4(37),&sixpnt_4(37),
   &sitpnt_ps_4(37),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[36],&y1mtmp[108],&y1mhvg8[36],
   &agmhvg8[119],&y1mhl8[36],&agmhl8[119],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(37,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(37)/sidtt_4)*sicplpnt_4(37)*
   sixpnt_4(37)*sicpvgpnt_4(37)/sicppnt_4(37);
 sifpnt_4(37,6)=f_3*(sitvgpnt_4(37)-sitlpnt_4(37));
 ysypntc(36,36,36,3,6,&y1mhvg8[36],&agmhvg8[119],&y1mhl8[36],&agmhl8[119],&agcxl8[119],
   &agcxvg8[119],y1gas8,&agmg8[119],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(37),&sihvgpnt_4(37),&sihlpnt_4(37),
   &sihvpnts_4(37),&sihlpnts_4(37),&sihlpntsp_4(37),&sicpvgpnt_4(37),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(37),
   &sicpvpnt_4(37),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[36]+=sidppnt_ti_4(37)*sivpnt_4(37)*sifipnt_4(37)*sicmppnt_4(37);
 y1mhl8[36]+=sidppnt_ti_4(37)*sivpnt_4(37)*(kf1-sifipnt_4(37));
 siy18hpnt_4(37,1)=y1mhvg8[36]+siy18pnt_4(37,1)*sihvgpnt_4(37);
 siy18hpnt_4(37,2)=y1mhl8[36]+siy18pnt_4(37,2)*sihlpnt_4(37);
 f_1=siy28hpnt_4(37,1)*sikhbal_4;
 y1mhvg8[36]+=f_1*sifipnt_4(37)/(sifipnt_4(37)+k_y2);
 agmhvg8[119]+=fabs(f_1)/sihvgpnt_4(37)+f_3/sicpvgpnt_4(37)*sidtt_4;
 f_1=siy28hpnt_4(37,2)*sikhbal_4;
 y1mhl8[36]+=f_1*(kf1-sixpnt_4(37))/(kf1-sixpnt_4(37)+k_y2);
 agmhl8[119]+=fabs(f_1)/(sitlpnt_4(37)*sicplpnt_4(37))+f_3/sicplpnt_4(37)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(37,ii)=y1cxl8[74*(ii-1)+36]+siy18pnt_4(37,2)*sicxlpnt_4(37,ii);
  f_44=sikmbal_4*simxlpnt_4(37,ii)/(fabs(siy28xlpnt_4(37,ii))+simxlpnt_4(37,ii)+k_y2);
  y1cxl8[74*(ii-1)+36]+=siy28xlpnt_4(37,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(37,ii)=y1gas8[72*(ii-1)+36]+siy18pnt_4(37,1)*sicgaspnt_4(37,ii);
  f_44=sikmbal_4*simgaspnt_4(37,ii)/(fabs(siy28gaspnt_4(37,ii))+simgaspnt_4(37,ii)+eps);
  y1gas8[72*(ii-1)+36]+=siy28gaspnt_4(37,ii)*siy28balpnt_4(37)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10038       Internal processes in node: 38
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(38)*(kf1-sicsxlpnt_4(38));
 f_v=simvgpnt_4(38)*(kf1-sicsgaspnt_4(38));
 yspfpntc(70,38,&sidtt_4,&sipvpnt_4(38),&sippnt_4(38),&f_v,&f_w,&sicpvgpnt_4(38),
   &sicplpnt_4(38),&sitpnts_4(38),&sitvgpnt_4(38),&sitlpnt_4(38),&sihlpnt_4(38),
   &sihvpnts_4(38),&sihlpnts_4(38),&sihlpntsp_4(38),&sifipnt_4(38),&sixpnt_4(38),
   &sitpnt_ps_4(38),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[37],&y1mtmp[109],&y1mhvg8[37],
   &agmhvg8[121],&y1mhl8[37],&agmhl8[121],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(38,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(38)/sidtt_4)*sicplpnt_4(38)*
   sixpnt_4(38)*sicpvgpnt_4(38)/sicppnt_4(38);
 sifpnt_4(38,6)=f_3*(sitvgpnt_4(38)-sitlpnt_4(38));
 ysypntc(37,37,37,3,6,&y1mhvg8[37],&agmhvg8[121],&y1mhl8[37],&agmhl8[121],&agcxl8[121],
   &agcxvg8[121],y1gas8,&agmg8[121],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(38),&sihvgpnt_4(38),&sihlpnt_4(38),
   &sihvpnts_4(38),&sihlpnts_4(38),&sihlpntsp_4(38),&sicpvgpnt_4(38),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(38),
   &sicpvpnt_4(38),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[37]+=sidppnt_ti_4(38)*sivpnt_4(38)*sifipnt_4(38)*sicmppnt_4(38);
 y1mhl8[37]+=sidppnt_ti_4(38)*sivpnt_4(38)*(kf1-sifipnt_4(38));
 siy18hpnt_4(38,1)=y1mhvg8[37]+siy18pnt_4(38,1)*sihvgpnt_4(38);
 siy18hpnt_4(38,2)=y1mhl8[37]+siy18pnt_4(38,2)*sihlpnt_4(38);
 f_1=siy28hpnt_4(38,1)*sikhbal_4;
 y1mhvg8[37]+=f_1*sifipnt_4(38)/(sifipnt_4(38)+k_y2);
 agmhvg8[121]+=fabs(f_1)/sihvgpnt_4(38)+f_3/sicpvgpnt_4(38)*sidtt_4;
 f_1=siy28hpnt_4(38,2)*sikhbal_4;
 y1mhl8[37]+=f_1*(kf1-sixpnt_4(38))/(kf1-sixpnt_4(38)+k_y2);
 agmhl8[121]+=fabs(f_1)/(sitlpnt_4(38)*sicplpnt_4(38))+f_3/sicplpnt_4(38)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(38,ii)=y1cxl8[74*(ii-1)+37]+siy18pnt_4(38,2)*sicxlpnt_4(38,ii);
  f_44=sikmbal_4*simxlpnt_4(38,ii)/(fabs(siy28xlpnt_4(38,ii))+simxlpnt_4(38,ii)+k_y2);
  y1cxl8[74*(ii-1)+37]+=siy28xlpnt_4(38,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(38,ii)=y1gas8[72*(ii-1)+37]+siy18pnt_4(38,1)*sicgaspnt_4(38,ii);
  f_44=sikmbal_4*simgaspnt_4(38,ii)/(fabs(siy28gaspnt_4(38,ii))+simgaspnt_4(38,ii)+eps);
  y1gas8[72*(ii-1)+37]+=siy28gaspnt_4(38,ii)*siy28balpnt_4(38)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10039       Internal processes in node: 39
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(39)*(kf1-sicsxlpnt_4(39));
 f_v=simvgpnt_4(39)*(kf1-sicsgaspnt_4(39));
 yspfpntc(70,39,&sidtt_4,&sipvpnt_4(39),&sippnt_4(39),&f_v,&f_w,&sicpvgpnt_4(39),
   &sicplpnt_4(39),&sitpnts_4(39),&sitvgpnt_4(39),&sitlpnt_4(39),&sihlpnt_4(39),
   &sihvpnts_4(39),&sihlpnts_4(39),&sihlpntsp_4(39),&sifipnt_4(39),&sixpnt_4(39),
   &sitpnt_ps_4(39),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[38],&y1mtmp[110],&y1mhvg8[38],
   &agmhvg8[122],&y1mhl8[38],&agmhl8[122],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(39,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(39)/sidtt_4)*sicplpnt_4(39)*
   sixpnt_4(39)*sicpvgpnt_4(39)/sicppnt_4(39);
 sifpnt_4(39,6)=f_3*(sitvgpnt_4(39)-sitlpnt_4(39));
 ysypntc(38,38,38,3,6,&y1mhvg8[38],&agmhvg8[122],&y1mhl8[38],&agmhl8[122],&agcxl8[122],
   &agcxvg8[122],y1gas8,&agmg8[122],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(39),&sihvgpnt_4(39),&sihlpnt_4(39),
   &sihvpnts_4(39),&sihlpnts_4(39),&sihlpntsp_4(39),&sicpvgpnt_4(39),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(39),
   &sicpvpnt_4(39),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[38]+=sidppnt_ti_4(39)*sivpnt_4(39)*sifipnt_4(39)*sicmppnt_4(39);
 y1mhl8[38]+=sidppnt_ti_4(39)*sivpnt_4(39)*(kf1-sifipnt_4(39));
 siy18hpnt_4(39,1)=y1mhvg8[38]+siy18pnt_4(39,1)*sihvgpnt_4(39);
 siy18hpnt_4(39,2)=y1mhl8[38]+siy18pnt_4(39,2)*sihlpnt_4(39);
 f_1=siy28hpnt_4(39,1)*sikhbal_4;
 y1mhvg8[38]+=f_1*sifipnt_4(39)/(sifipnt_4(39)+k_y2);
 agmhvg8[122]+=fabs(f_1)/sihvgpnt_4(39)+f_3/sicpvgpnt_4(39)*sidtt_4;
 f_1=siy28hpnt_4(39,2)*sikhbal_4;
 y1mhl8[38]+=f_1*(kf1-sixpnt_4(39))/(kf1-sixpnt_4(39)+k_y2);
 agmhl8[122]+=fabs(f_1)/(sitlpnt_4(39)*sicplpnt_4(39))+f_3/sicplpnt_4(39)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(39,ii)=y1cxl8[74*(ii-1)+38]+siy18pnt_4(39,2)*sicxlpnt_4(39,ii);
  f_44=sikmbal_4*simxlpnt_4(39,ii)/(fabs(siy28xlpnt_4(39,ii))+simxlpnt_4(39,ii)+k_y2);
  y1cxl8[74*(ii-1)+38]+=siy28xlpnt_4(39,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(39,ii)=y1gas8[72*(ii-1)+38]+siy18pnt_4(39,1)*sicgaspnt_4(39,ii);
  f_44=sikmbal_4*simgaspnt_4(39,ii)/(fabs(siy28gaspnt_4(39,ii))+simgaspnt_4(39,ii)+eps);
  y1gas8[72*(ii-1)+38]+=siy28gaspnt_4(39,ii)*siy28balpnt_4(39)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10040       Internal processes in node: 40
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(40)*(kf1-sicsxlpnt_4(40));
 f_v=simvgpnt_4(40)*(kf1-sicsgaspnt_4(40));
 yspfpntc(70,40,&sidtt_4,&sipvpnt_4(40),&sippnt_4(40),&f_v,&f_w,&sicpvgpnt_4(40),
   &sicplpnt_4(40),&sitpnts_4(40),&sitvgpnt_4(40),&sitlpnt_4(40),&sihlpnt_4(40),
   &sihvpnts_4(40),&sihlpnts_4(40),&sihlpntsp_4(40),&sifipnt_4(40),&sixpnt_4(40),
   &sitpnt_ps_4(40),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[39],&y1mtmp[111],&y1mhvg8[39],
   &agmhvg8[124],&y1mhl8[39],&agmhl8[124],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(40,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(40)/sidtt_4)*sicplpnt_4(40)*
   sixpnt_4(40)*sicpvgpnt_4(40)/sicppnt_4(40);
 sifpnt_4(40,6)=f_3*(sitvgpnt_4(40)-sitlpnt_4(40));
 ysypntc(39,39,39,3,6,&y1mhvg8[39],&agmhvg8[124],&y1mhl8[39],&agmhl8[124],&agcxl8[124],
   &agcxvg8[124],y1gas8,&agmg8[124],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(40),&sihvgpnt_4(40),&sihlpnt_4(40),
   &sihvpnts_4(40),&sihlpnts_4(40),&sihlpntsp_4(40),&sicpvgpnt_4(40),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(40),
   &sicpvpnt_4(40),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[39]+=sidppnt_ti_4(40)*sivpnt_4(40)*sifipnt_4(40)*sicmppnt_4(40);
 y1mhl8[39]+=sidppnt_ti_4(40)*sivpnt_4(40)*(kf1-sifipnt_4(40));
 siy18hpnt_4(40,1)=y1mhvg8[39]+siy18pnt_4(40,1)*sihvgpnt_4(40);
 siy18hpnt_4(40,2)=y1mhl8[39]+siy18pnt_4(40,2)*sihlpnt_4(40);
 f_1=siy28hpnt_4(40,1)*sikhbal_4;
 y1mhvg8[39]+=f_1*sifipnt_4(40)/(sifipnt_4(40)+k_y2);
 agmhvg8[124]+=fabs(f_1)/sihvgpnt_4(40)+f_3/sicpvgpnt_4(40)*sidtt_4;
 f_1=siy28hpnt_4(40,2)*sikhbal_4;
 y1mhl8[39]+=f_1*(kf1-sixpnt_4(40))/(kf1-sixpnt_4(40)+k_y2);
 agmhl8[124]+=fabs(f_1)/(sitlpnt_4(40)*sicplpnt_4(40))+f_3/sicplpnt_4(40)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(40,ii)=y1cxl8[74*(ii-1)+39]+siy18pnt_4(40,2)*sicxlpnt_4(40,ii);
  f_44=sikmbal_4*simxlpnt_4(40,ii)/(fabs(siy28xlpnt_4(40,ii))+simxlpnt_4(40,ii)+k_y2);
  y1cxl8[74*(ii-1)+39]+=siy28xlpnt_4(40,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(40,ii)=y1gas8[72*(ii-1)+39]+siy18pnt_4(40,1)*sicgaspnt_4(40,ii);
  f_44=sikmbal_4*simgaspnt_4(40,ii)/(fabs(siy28gaspnt_4(40,ii))+simgaspnt_4(40,ii)+eps);
  y1gas8[72*(ii-1)+39]+=siy28gaspnt_4(40,ii)*siy28balpnt_4(40)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10041       Internal processes in node: 41
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(41)*(kf1-sicsxlpnt_4(41));
 f_v=simvgpnt_4(41)*(kf1-sicsgaspnt_4(41));
 yspfpntc(70,41,&sidtt_4,&sipvpnt_4(41),&sippnt_4(41),&f_v,&f_w,&sicpvgpnt_4(41),
   &sicplpnt_4(41),&sitpnts_4(41),&sitvgpnt_4(41),&sitlpnt_4(41),&sihlpnt_4(41),
   &sihvpnts_4(41),&sihlpnts_4(41),&sihlpntsp_4(41),&sifipnt_4(41),&sixpnt_4(41),
   &sitpnt_ps_4(41),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[40],&y1mtmp[112],&y1mhvg8[40],
   &agmhvg8[128],&y1mhl8[40],&agmhl8[128],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(41,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(41)/sidtt_4)*sicplpnt_4(41)*
   sixpnt_4(41)*sicpvgpnt_4(41)/sicppnt_4(41);
 sifpnt_4(41,6)=f_3*(sitvgpnt_4(41)-sitlpnt_4(41));
 ysypntc(40,40,40,3,6,&y1mhvg8[40],&agmhvg8[128],&y1mhl8[40],&agmhl8[128],&agcxl8[128],
   &agcxvg8[128],y1gas8,&agmg8[128],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(41),&sihvgpnt_4(41),&sihlpnt_4(41),
   &sihvpnts_4(41),&sihlpnts_4(41),&sihlpntsp_4(41),&sicpvgpnt_4(41),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(41),
   &sicpvpnt_4(41),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[40]+=sidppnt_ti_4(41)*sivpnt_4(41)*sifipnt_4(41)*sicmppnt_4(41);
 y1mhl8[40]+=sidppnt_ti_4(41)*sivpnt_4(41)*(kf1-sifipnt_4(41));
 siy18hpnt_4(41,1)=y1mhvg8[40]+siy18pnt_4(41,1)*sihvgpnt_4(41);
 siy18hpnt_4(41,2)=y1mhl8[40]+siy18pnt_4(41,2)*sihlpnt_4(41);
 f_1=siy28hpnt_4(41,1)*sikhbal_4;
 y1mhvg8[40]+=f_1*sifipnt_4(41)/(sifipnt_4(41)+k_y2);
 agmhvg8[128]+=fabs(f_1)/sihvgpnt_4(41)+f_3/sicpvgpnt_4(41)*sidtt_4;
 f_1=siy28hpnt_4(41,2)*sikhbal_4;
 y1mhl8[40]+=f_1*(kf1-sixpnt_4(41))/(kf1-sixpnt_4(41)+k_y2);
 agmhl8[128]+=fabs(f_1)/(sitlpnt_4(41)*sicplpnt_4(41))+f_3/sicplpnt_4(41)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(41,ii)=y1cxl8[74*(ii-1)+40]+siy18pnt_4(41,2)*sicxlpnt_4(41,ii);
  f_44=sikmbal_4*simxlpnt_4(41,ii)/(fabs(siy28xlpnt_4(41,ii))+simxlpnt_4(41,ii)+k_y2);
  y1cxl8[74*(ii-1)+40]+=siy28xlpnt_4(41,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(41,ii)=y1gas8[72*(ii-1)+40]+siy18pnt_4(41,1)*sicgaspnt_4(41,ii);
  f_44=sikmbal_4*simgaspnt_4(41,ii)/(fabs(siy28gaspnt_4(41,ii))+simgaspnt_4(41,ii)+eps);
  y1gas8[72*(ii-1)+40]+=siy28gaspnt_4(41,ii)*siy28balpnt_4(41)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10042       Internal processes in node: 42
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(42)*(kf1-sicsxlpnt_4(42));
 f_v=simvgpnt_4(42)*(kf1-sicsgaspnt_4(42));
 yspfpntc(70,42,&sidtt_4,&sipvpnt_4(42),&sippnt_4(42),&f_v,&f_w,&sicpvgpnt_4(42),
   &sicplpnt_4(42),&sitpnts_4(42),&sitvgpnt_4(42),&sitlpnt_4(42),&sihlpnt_4(42),
   &sihvpnts_4(42),&sihlpnts_4(42),&sihlpntsp_4(42),&sifipnt_4(42),&sixpnt_4(42),
   &sitpnt_ps_4(42),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[41],&y1mtmp[113],&y1mhvg8[41],
   &agmhvg8[132],&y1mhl8[41],&agmhl8[132],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(42,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(42)/sidtt_4)*sicplpnt_4(42)*
   sixpnt_4(42)*sicpvgpnt_4(42)/sicppnt_4(42);
 sifpnt_4(42,6)=f_3*(sitvgpnt_4(42)-sitlpnt_4(42));
 ysypntc(41,41,41,3,6,&y1mhvg8[41],&agmhvg8[132],&y1mhl8[41],&agmhl8[132],&agcxl8[132],
   &agcxvg8[132],y1gas8,&agmg8[132],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(42),&sihvgpnt_4(42),&sihlpnt_4(42),
   &sihvpnts_4(42),&sihlpnts_4(42),&sihlpntsp_4(42),&sicpvgpnt_4(42),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(42),
   &sicpvpnt_4(42),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[41]+=sidppnt_ti_4(42)*sivpnt_4(42)*sifipnt_4(42)*sicmppnt_4(42);
 y1mhl8[41]+=sidppnt_ti_4(42)*sivpnt_4(42)*(kf1-sifipnt_4(42));
 siy18hpnt_4(42,1)=y1mhvg8[41]+siy18pnt_4(42,1)*sihvgpnt_4(42);
 siy18hpnt_4(42,2)=y1mhl8[41]+siy18pnt_4(42,2)*sihlpnt_4(42);
 f_1=siy28hpnt_4(42,1)*sikhbal_4;
 y1mhvg8[41]+=f_1*sifipnt_4(42)/(sifipnt_4(42)+k_y2);
 agmhvg8[132]+=fabs(f_1)/sihvgpnt_4(42)+f_3/sicpvgpnt_4(42)*sidtt_4;
 f_1=siy28hpnt_4(42,2)*sikhbal_4;
 y1mhl8[41]+=f_1*(kf1-sixpnt_4(42))/(kf1-sixpnt_4(42)+k_y2);
 agmhl8[132]+=fabs(f_1)/(sitlpnt_4(42)*sicplpnt_4(42))+f_3/sicplpnt_4(42)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(42,ii)=y1cxl8[74*(ii-1)+41]+siy18pnt_4(42,2)*sicxlpnt_4(42,ii);
  f_44=sikmbal_4*simxlpnt_4(42,ii)/(fabs(siy28xlpnt_4(42,ii))+simxlpnt_4(42,ii)+k_y2);
  y1cxl8[74*(ii-1)+41]+=siy28xlpnt_4(42,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(42,ii)=y1gas8[72*(ii-1)+41]+siy18pnt_4(42,1)*sicgaspnt_4(42,ii);
  f_44=sikmbal_4*simgaspnt_4(42,ii)/(fabs(siy28gaspnt_4(42,ii))+simgaspnt_4(42,ii)+eps);
  y1gas8[72*(ii-1)+41]+=siy28gaspnt_4(42,ii)*siy28balpnt_4(42)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10043       Internal processes in node: 43
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(43)*(kf1-sicsxlpnt_4(43));
 f_v=simvgpnt_4(43)*(kf1-sicsgaspnt_4(43));
 yspfpntc(70,43,&sidtt_4,&sipvpnt_4(43),&sippnt_4(43),&f_v,&f_w,&sicpvgpnt_4(43),
   &sicplpnt_4(43),&sitpnts_4(43),&sitvgpnt_4(43),&sitlpnt_4(43),&sihlpnt_4(43),
   &sihvpnts_4(43),&sihlpnts_4(43),&sihlpntsp_4(43),&sifipnt_4(43),&sixpnt_4(43),
   &sitpnt_ps_4(43),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[42],&y1mtmp[114],&y1mhvg8[42],
   &agmhvg8[136],&y1mhl8[42],&agmhl8[136],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(43,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(43)/sidtt_4)*sicplpnt_4(43)*
   sixpnt_4(43)*sicpvgpnt_4(43)/sicppnt_4(43);
 sifpnt_4(43,6)=f_3*(sitvgpnt_4(43)-sitlpnt_4(43));
 ysypntc(42,42,42,3,6,&y1mhvg8[42],&agmhvg8[136],&y1mhl8[42],&agmhl8[136],&agcxl8[136],
   &agcxvg8[136],y1gas8,&agmg8[136],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(43),&sihvgpnt_4(43),&sihlpnt_4(43),
   &sihvpnts_4(43),&sihlpnts_4(43),&sihlpntsp_4(43),&sicpvgpnt_4(43),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(43),
   &sicpvpnt_4(43),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[42]+=sidppnt_ti_4(43)*sivpnt_4(43)*sifipnt_4(43)*sicmppnt_4(43);
 y1mhl8[42]+=sidppnt_ti_4(43)*sivpnt_4(43)*(kf1-sifipnt_4(43));
 siy18hpnt_4(43,1)=y1mhvg8[42]+siy18pnt_4(43,1)*sihvgpnt_4(43);
 siy18hpnt_4(43,2)=y1mhl8[42]+siy18pnt_4(43,2)*sihlpnt_4(43);
 f_1=siy28hpnt_4(43,1)*sikhbal_4;
 y1mhvg8[42]+=f_1*sifipnt_4(43)/(sifipnt_4(43)+k_y2);
 agmhvg8[136]+=fabs(f_1)/sihvgpnt_4(43)+f_3/sicpvgpnt_4(43)*sidtt_4;
 f_1=siy28hpnt_4(43,2)*sikhbal_4;
 y1mhl8[42]+=f_1*(kf1-sixpnt_4(43))/(kf1-sixpnt_4(43)+k_y2);
 agmhl8[136]+=fabs(f_1)/(sitlpnt_4(43)*sicplpnt_4(43))+f_3/sicplpnt_4(43)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(43,ii)=y1cxl8[74*(ii-1)+42]+siy18pnt_4(43,2)*sicxlpnt_4(43,ii);
  f_44=sikmbal_4*simxlpnt_4(43,ii)/(fabs(siy28xlpnt_4(43,ii))+simxlpnt_4(43,ii)+k_y2);
  y1cxl8[74*(ii-1)+42]+=siy28xlpnt_4(43,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(43,ii)=y1gas8[72*(ii-1)+42]+siy18pnt_4(43,1)*sicgaspnt_4(43,ii);
  f_44=sikmbal_4*simgaspnt_4(43,ii)/(fabs(siy28gaspnt_4(43,ii))+simgaspnt_4(43,ii)+eps);
  y1gas8[72*(ii-1)+42]+=siy28gaspnt_4(43,ii)*siy28balpnt_4(43)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10044       Internal processes in node: 44
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(44)*(kf1-sicsxlpnt_4(44));
 f_v=simvgpnt_4(44)*(kf1-sicsgaspnt_4(44));
 yspfpntc(70,44,&sidtt_4,&sipvpnt_4(44),&sippnt_4(44),&f_v,&f_w,&sicpvgpnt_4(44),
   &sicplpnt_4(44),&sitpnts_4(44),&sitvgpnt_4(44),&sitlpnt_4(44),&sihlpnt_4(44),
   &sihvpnts_4(44),&sihlpnts_4(44),&sihlpntsp_4(44),&sifipnt_4(44),&sixpnt_4(44),
   &sitpnt_ps_4(44),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[43],&y1mtmp[115],&y1mhvg8[43],
   &agmhvg8[139],&y1mhl8[43],&agmhl8[139],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(44,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(44)/sidtt_4)*sicplpnt_4(44)*
   sixpnt_4(44)*sicpvgpnt_4(44)/sicppnt_4(44);
 sifpnt_4(44,6)=f_3*(sitvgpnt_4(44)-sitlpnt_4(44));
 ysypntc(43,43,43,3,6,&y1mhvg8[43],&agmhvg8[139],&y1mhl8[43],&agmhl8[139],&agcxl8[139],
   &agcxvg8[139],y1gas8,&agmg8[139],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(44),&sihvgpnt_4(44),&sihlpnt_4(44),
   &sihvpnts_4(44),&sihlpnts_4(44),&sihlpntsp_4(44),&sicpvgpnt_4(44),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(44),
   &sicpvpnt_4(44),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[43]+=sidppnt_ti_4(44)*sivpnt_4(44)*sifipnt_4(44)*sicmppnt_4(44);
 y1mhl8[43]+=sidppnt_ti_4(44)*sivpnt_4(44)*(kf1-sifipnt_4(44));
 siy18hpnt_4(44,1)=y1mhvg8[43]+siy18pnt_4(44,1)*sihvgpnt_4(44);
 siy18hpnt_4(44,2)=y1mhl8[43]+siy18pnt_4(44,2)*sihlpnt_4(44);
 f_1=siy28hpnt_4(44,1)*sikhbal_4;
 y1mhvg8[43]+=f_1*sifipnt_4(44)/(sifipnt_4(44)+k_y2);
 agmhvg8[139]+=fabs(f_1)/sihvgpnt_4(44)+f_3/sicpvgpnt_4(44)*sidtt_4;
 f_1=siy28hpnt_4(44,2)*sikhbal_4;
 y1mhl8[43]+=f_1*(kf1-sixpnt_4(44))/(kf1-sixpnt_4(44)+k_y2);
 agmhl8[139]+=fabs(f_1)/(sitlpnt_4(44)*sicplpnt_4(44))+f_3/sicplpnt_4(44)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(44,ii)=y1cxl8[74*(ii-1)+43]+siy18pnt_4(44,2)*sicxlpnt_4(44,ii);
  f_44=sikmbal_4*simxlpnt_4(44,ii)/(fabs(siy28xlpnt_4(44,ii))+simxlpnt_4(44,ii)+k_y2);
  y1cxl8[74*(ii-1)+43]+=siy28xlpnt_4(44,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(44,ii)=y1gas8[72*(ii-1)+43]+siy18pnt_4(44,1)*sicgaspnt_4(44,ii);
  f_44=sikmbal_4*simgaspnt_4(44,ii)/(fabs(siy28gaspnt_4(44,ii))+simgaspnt_4(44,ii)+eps);
  y1gas8[72*(ii-1)+43]+=siy28gaspnt_4(44,ii)*siy28balpnt_4(44)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10045       Internal processes in node: 45
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(45)*(kf1-sicsxlpnt_4(45));
 f_v=simvgpnt_4(45)*(kf1-sicsgaspnt_4(45));
 yspfpntc(70,45,&sidtt_4,&sipvpnt_4(45),&sippnt_4(45),&f_v,&f_w,&sicpvgpnt_4(45),
   &sicplpnt_4(45),&sitpnts_4(45),&sitvgpnt_4(45),&sitlpnt_4(45),&sihlpnt_4(45),
   &sihvpnts_4(45),&sihlpnts_4(45),&sihlpntsp_4(45),&sifipnt_4(45),&sixpnt_4(45),
   &sitpnt_ps_4(45),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[44],&y1mtmp[116],&y1mhvg8[44],
   &agmhvg8[141],&y1mhl8[44],&agmhl8[141],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(45,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(45)/sidtt_4)*sicplpnt_4(45)*
   sixpnt_4(45)*sicpvgpnt_4(45)/sicppnt_4(45);
 sifpnt_4(45,6)=f_3*(sitvgpnt_4(45)-sitlpnt_4(45));
 ysypntc(44,44,44,3,6,&y1mhvg8[44],&agmhvg8[141],&y1mhl8[44],&agmhl8[141],&agcxl8[141],
   &agcxvg8[141],y1gas8,&agmg8[141],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(45),&sihvgpnt_4(45),&sihlpnt_4(45),
   &sihvpnts_4(45),&sihlpnts_4(45),&sihlpntsp_4(45),&sicpvgpnt_4(45),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(45),
   &sicpvpnt_4(45),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[44]+=sidppnt_ti_4(45)*sivpnt_4(45)*sifipnt_4(45)*sicmppnt_4(45);
 y1mhl8[44]+=sidppnt_ti_4(45)*sivpnt_4(45)*(kf1-sifipnt_4(45));
 siy18hpnt_4(45,1)=y1mhvg8[44]+siy18pnt_4(45,1)*sihvgpnt_4(45);
 siy18hpnt_4(45,2)=y1mhl8[44]+siy18pnt_4(45,2)*sihlpnt_4(45);
 f_1=siy28hpnt_4(45,1)*sikhbal_4;
 y1mhvg8[44]+=f_1*sifipnt_4(45)/(sifipnt_4(45)+k_y2);
 agmhvg8[141]+=fabs(f_1)/sihvgpnt_4(45)+f_3/sicpvgpnt_4(45)*sidtt_4;
 f_1=siy28hpnt_4(45,2)*sikhbal_4;
 y1mhl8[44]+=f_1*(kf1-sixpnt_4(45))/(kf1-sixpnt_4(45)+k_y2);
 agmhl8[141]+=fabs(f_1)/(sitlpnt_4(45)*sicplpnt_4(45))+f_3/sicplpnt_4(45)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(45,ii)=y1cxl8[74*(ii-1)+44]+siy18pnt_4(45,2)*sicxlpnt_4(45,ii);
  f_44=sikmbal_4*simxlpnt_4(45,ii)/(fabs(siy28xlpnt_4(45,ii))+simxlpnt_4(45,ii)+k_y2);
  y1cxl8[74*(ii-1)+44]+=siy28xlpnt_4(45,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(45,ii)=y1gas8[72*(ii-1)+44]+siy18pnt_4(45,1)*sicgaspnt_4(45,ii);
  f_44=sikmbal_4*simgaspnt_4(45,ii)/(fabs(siy28gaspnt_4(45,ii))+simgaspnt_4(45,ii)+eps);
  y1gas8[72*(ii-1)+44]+=siy28gaspnt_4(45,ii)*siy28balpnt_4(45)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10046       Internal processes in node: 46
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(46)*(kf1-sicsxlpnt_4(46));
 f_v=simvgpnt_4(46)*(kf1-sicsgaspnt_4(46));
 yspfpntc(70,46,&sidtt_4,&sipvpnt_4(46),&sippnt_4(46),&f_v,&f_w,&sicpvgpnt_4(46),
   &sicplpnt_4(46),&sitpnts_4(46),&sitvgpnt_4(46),&sitlpnt_4(46),&sihlpnt_4(46),
   &sihvpnts_4(46),&sihlpnts_4(46),&sihlpntsp_4(46),&sifipnt_4(46),&sixpnt_4(46),
   &sitpnt_ps_4(46),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[45],&y1mtmp[117],&y1mhvg8[45],
   &agmhvg8[146],&y1mhl8[45],&agmhl8[146],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(46,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(46)/sidtt_4)*sicplpnt_4(46)*
   sixpnt_4(46)*sicpvgpnt_4(46)/sicppnt_4(46);
 sifpnt_4(46,6)=f_3*(sitvgpnt_4(46)-sitlpnt_4(46));
 ysypntc(45,45,45,3,6,&y1mhvg8[45],&agmhvg8[146],&y1mhl8[45],&agmhl8[146],&agcxl8[146],
   &agcxvg8[146],y1gas8,&agmg8[146],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(46),&sihvgpnt_4(46),&sihlpnt_4(46),
   &sihvpnts_4(46),&sihlpnts_4(46),&sihlpntsp_4(46),&sicpvgpnt_4(46),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(46),
   &sicpvpnt_4(46),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[45]+=sidppnt_ti_4(46)*sivpnt_4(46)*sifipnt_4(46)*sicmppnt_4(46);
 y1mhl8[45]+=sidppnt_ti_4(46)*sivpnt_4(46)*(kf1-sifipnt_4(46));
 siy18hpnt_4(46,1)=y1mhvg8[45]+siy18pnt_4(46,1)*sihvgpnt_4(46);
 siy18hpnt_4(46,2)=y1mhl8[45]+siy18pnt_4(46,2)*sihlpnt_4(46);
 f_1=siy28hpnt_4(46,1)*sikhbal_4;
 y1mhvg8[45]+=f_1*sifipnt_4(46)/(sifipnt_4(46)+k_y2);
 agmhvg8[146]+=fabs(f_1)/sihvgpnt_4(46)+f_3/sicpvgpnt_4(46)*sidtt_4;
 f_1=siy28hpnt_4(46,2)*sikhbal_4;
 y1mhl8[45]+=f_1*(kf1-sixpnt_4(46))/(kf1-sixpnt_4(46)+k_y2);
 agmhl8[146]+=fabs(f_1)/(sitlpnt_4(46)*sicplpnt_4(46))+f_3/sicplpnt_4(46)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(46,ii)=y1cxl8[74*(ii-1)+45]+siy18pnt_4(46,2)*sicxlpnt_4(46,ii);
  f_44=sikmbal_4*simxlpnt_4(46,ii)/(fabs(siy28xlpnt_4(46,ii))+simxlpnt_4(46,ii)+k_y2);
  y1cxl8[74*(ii-1)+45]+=siy28xlpnt_4(46,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(46,ii)=y1gas8[72*(ii-1)+45]+siy18pnt_4(46,1)*sicgaspnt_4(46,ii);
  f_44=sikmbal_4*simgaspnt_4(46,ii)/(fabs(siy28gaspnt_4(46,ii))+simgaspnt_4(46,ii)+eps);
  y1gas8[72*(ii-1)+45]+=siy28gaspnt_4(46,ii)*siy28balpnt_4(46)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10047       Internal processes in node: 47
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(47)*(kf1-sicsxlpnt_4(47));
 f_v=simvgpnt_4(47)*(kf1-sicsgaspnt_4(47));
 yspfpntc(70,47,&sidtt_4,&sipvpnt_4(47),&sippnt_4(47),&f_v,&f_w,&sicpvgpnt_4(47),
   &sicplpnt_4(47),&sitpnts_4(47),&sitvgpnt_4(47),&sitlpnt_4(47),&sihlpnt_4(47),
   &sihvpnts_4(47),&sihlpnts_4(47),&sihlpntsp_4(47),&sifipnt_4(47),&sixpnt_4(47),
   &sitpnt_ps_4(47),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[46],&y1mtmp[118],&y1mhvg8[46],
   &agmhvg8[150],&y1mhl8[46],&agmhl8[150],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(47,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(47)/sidtt_4)*sicplpnt_4(47)*
   sixpnt_4(47)*sicpvgpnt_4(47)/sicppnt_4(47);
 sifpnt_4(47,6)=f_3*(sitvgpnt_4(47)-sitlpnt_4(47));
 ysypntc(46,46,46,3,6,&y1mhvg8[46],&agmhvg8[150],&y1mhl8[46],&agmhl8[150],&agcxl8[150],
   &agcxvg8[150],y1gas8,&agmg8[150],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(47),&sihvgpnt_4(47),&sihlpnt_4(47),
   &sihvpnts_4(47),&sihlpnts_4(47),&sihlpntsp_4(47),&sicpvgpnt_4(47),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(47),
   &sicpvpnt_4(47),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[46]+=sidppnt_ti_4(47)*sivpnt_4(47)*sifipnt_4(47)*sicmppnt_4(47);
 y1mhl8[46]+=sidppnt_ti_4(47)*sivpnt_4(47)*(kf1-sifipnt_4(47));
 siy18hpnt_4(47,1)=y1mhvg8[46]+siy18pnt_4(47,1)*sihvgpnt_4(47);
 siy18hpnt_4(47,2)=y1mhl8[46]+siy18pnt_4(47,2)*sihlpnt_4(47);
 f_1=siy28hpnt_4(47,1)*sikhbal_4;
 y1mhvg8[46]+=f_1*sifipnt_4(47)/(sifipnt_4(47)+k_y2);
 agmhvg8[150]+=fabs(f_1)/sihvgpnt_4(47)+f_3/sicpvgpnt_4(47)*sidtt_4;
 f_1=siy28hpnt_4(47,2)*sikhbal_4;
 y1mhl8[46]+=f_1*(kf1-sixpnt_4(47))/(kf1-sixpnt_4(47)+k_y2);
 agmhl8[150]+=fabs(f_1)/(sitlpnt_4(47)*sicplpnt_4(47))+f_3/sicplpnt_4(47)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(47,ii)=y1cxl8[74*(ii-1)+46]+siy18pnt_4(47,2)*sicxlpnt_4(47,ii);
  f_44=sikmbal_4*simxlpnt_4(47,ii)/(fabs(siy28xlpnt_4(47,ii))+simxlpnt_4(47,ii)+k_y2);
  y1cxl8[74*(ii-1)+46]+=siy28xlpnt_4(47,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(47,ii)=y1gas8[72*(ii-1)+46]+siy18pnt_4(47,1)*sicgaspnt_4(47,ii);
  f_44=sikmbal_4*simgaspnt_4(47,ii)/(fabs(siy28gaspnt_4(47,ii))+simgaspnt_4(47,ii)+eps);
  y1gas8[72*(ii-1)+46]+=siy28gaspnt_4(47,ii)*siy28balpnt_4(47)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10048       Internal processes in node: 48
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(48)*(kf1-sicsxlpnt_4(48));
 f_v=simvgpnt_4(48)*(kf1-sicsgaspnt_4(48));
 yspfpntc(70,48,&sidtt_4,&sipvpnt_4(48),&sippnt_4(48),&f_v,&f_w,&sicpvgpnt_4(48),
   &sicplpnt_4(48),&sitpnts_4(48),&sitvgpnt_4(48),&sitlpnt_4(48),&sihlpnt_4(48),
   &sihvpnts_4(48),&sihlpnts_4(48),&sihlpntsp_4(48),&sifipnt_4(48),&sixpnt_4(48),
   &sitpnt_ps_4(48),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[47],&y1mtmp[119],&y1mhvg8[47],
   &agmhvg8[154],&y1mhl8[47],&agmhl8[154],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(48,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(48)/sidtt_4)*sicplpnt_4(48)*
   sixpnt_4(48)*sicpvgpnt_4(48)/sicppnt_4(48);
 sifpnt_4(48,6)=f_3*(sitvgpnt_4(48)-sitlpnt_4(48));
 ysypntc(47,47,47,3,6,&y1mhvg8[47],&agmhvg8[154],&y1mhl8[47],&agmhl8[154],&agcxl8[154],
   &agcxvg8[154],y1gas8,&agmg8[154],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(48),&sihvgpnt_4(48),&sihlpnt_4(48),
   &sihvpnts_4(48),&sihlpnts_4(48),&sihlpntsp_4(48),&sicpvgpnt_4(48),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(48),
   &sicpvpnt_4(48),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[47]+=sidppnt_ti_4(48)*sivpnt_4(48)*sifipnt_4(48)*sicmppnt_4(48);
 y1mhl8[47]+=sidppnt_ti_4(48)*sivpnt_4(48)*(kf1-sifipnt_4(48));
 siy18hpnt_4(48,1)=y1mhvg8[47]+siy18pnt_4(48,1)*sihvgpnt_4(48);
 siy18hpnt_4(48,2)=y1mhl8[47]+siy18pnt_4(48,2)*sihlpnt_4(48);
 f_1=siy28hpnt_4(48,1)*sikhbal_4;
 y1mhvg8[47]+=f_1*sifipnt_4(48)/(sifipnt_4(48)+k_y2);
 agmhvg8[154]+=fabs(f_1)/sihvgpnt_4(48)+f_3/sicpvgpnt_4(48)*sidtt_4;
 f_1=siy28hpnt_4(48,2)*sikhbal_4;
 y1mhl8[47]+=f_1*(kf1-sixpnt_4(48))/(kf1-sixpnt_4(48)+k_y2);
 agmhl8[154]+=fabs(f_1)/(sitlpnt_4(48)*sicplpnt_4(48))+f_3/sicplpnt_4(48)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(48,ii)=y1cxl8[74*(ii-1)+47]+siy18pnt_4(48,2)*sicxlpnt_4(48,ii);
  f_44=sikmbal_4*simxlpnt_4(48,ii)/(fabs(siy28xlpnt_4(48,ii))+simxlpnt_4(48,ii)+k_y2);
  y1cxl8[74*(ii-1)+47]+=siy28xlpnt_4(48,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(48,ii)=y1gas8[72*(ii-1)+47]+siy18pnt_4(48,1)*sicgaspnt_4(48,ii);
  f_44=sikmbal_4*simgaspnt_4(48,ii)/(fabs(siy28gaspnt_4(48,ii))+simgaspnt_4(48,ii)+eps);
  y1gas8[72*(ii-1)+47]+=siy28gaspnt_4(48,ii)*siy28balpnt_4(48)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10049       Internal processes in node: 49
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(49)*(kf1-sicsxlpnt_4(49));
 f_v=simvgpnt_4(49)*(kf1-sicsgaspnt_4(49));
 yspfpntc(70,49,&sidtt_4,&sipvpnt_4(49),&sippnt_4(49),&f_v,&f_w,&sicpvgpnt_4(49),
   &sicplpnt_4(49),&sitpnts_4(49),&sitvgpnt_4(49),&sitlpnt_4(49),&sihlpnt_4(49),
   &sihvpnts_4(49),&sihlpnts_4(49),&sihlpntsp_4(49),&sifipnt_4(49),&sixpnt_4(49),
   &sitpnt_ps_4(49),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[48],&y1mtmp[120],&y1mhvg8[48],
   &agmhvg8[157],&y1mhl8[48],&agmhl8[157],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(49,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(49)/sidtt_4)*sicplpnt_4(49)*
   sixpnt_4(49)*sicpvgpnt_4(49)/sicppnt_4(49);
 sifpnt_4(49,6)=f_3*(sitvgpnt_4(49)-sitlpnt_4(49));
 ysypntc(48,48,48,3,6,&y1mhvg8[48],&agmhvg8[157],&y1mhl8[48],&agmhl8[157],&agcxl8[157],
   &agcxvg8[157],y1gas8,&agmg8[157],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(49),&sihvgpnt_4(49),&sihlpnt_4(49),
   &sihvpnts_4(49),&sihlpnts_4(49),&sihlpntsp_4(49),&sicpvgpnt_4(49),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(49),
   &sicpvpnt_4(49),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[48]+=sidppnt_ti_4(49)*sivpnt_4(49)*sifipnt_4(49)*sicmppnt_4(49);
 y1mhl8[48]+=sidppnt_ti_4(49)*sivpnt_4(49)*(kf1-sifipnt_4(49));
 siy18hpnt_4(49,1)=y1mhvg8[48]+siy18pnt_4(49,1)*sihvgpnt_4(49);
 siy18hpnt_4(49,2)=y1mhl8[48]+siy18pnt_4(49,2)*sihlpnt_4(49);
 f_1=siy28hpnt_4(49,1)*sikhbal_4;
 y1mhvg8[48]+=f_1*sifipnt_4(49)/(sifipnt_4(49)+k_y2);
 agmhvg8[157]+=fabs(f_1)/sihvgpnt_4(49)+f_3/sicpvgpnt_4(49)*sidtt_4;
 f_1=siy28hpnt_4(49,2)*sikhbal_4;
 y1mhl8[48]+=f_1*(kf1-sixpnt_4(49))/(kf1-sixpnt_4(49)+k_y2);
 agmhl8[157]+=fabs(f_1)/(sitlpnt_4(49)*sicplpnt_4(49))+f_3/sicplpnt_4(49)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(49,ii)=y1cxl8[74*(ii-1)+48]+siy18pnt_4(49,2)*sicxlpnt_4(49,ii);
  f_44=sikmbal_4*simxlpnt_4(49,ii)/(fabs(siy28xlpnt_4(49,ii))+simxlpnt_4(49,ii)+k_y2);
  y1cxl8[74*(ii-1)+48]+=siy28xlpnt_4(49,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(49,ii)=y1gas8[72*(ii-1)+48]+siy18pnt_4(49,1)*sicgaspnt_4(49,ii);
  f_44=sikmbal_4*simgaspnt_4(49,ii)/(fabs(siy28gaspnt_4(49,ii))+simgaspnt_4(49,ii)+eps);
  y1gas8[72*(ii-1)+48]+=siy28gaspnt_4(49,ii)*siy28balpnt_4(49)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10050       Internal processes in node: 50
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(50)*(kf1-sicsxlpnt_4(50));
 f_v=simvgpnt_4(50)*(kf1-sicsgaspnt_4(50));
 yspfpntc(70,50,&sidtt_4,&sipvpnt_4(50),&sippnt_4(50),&f_v,&f_w,&sicpvgpnt_4(50),
   &sicplpnt_4(50),&sitpnts_4(50),&sitvgpnt_4(50),&sitlpnt_4(50),&sihlpnt_4(50),
   &sihvpnts_4(50),&sihlpnts_4(50),&sihlpntsp_4(50),&sifipnt_4(50),&sixpnt_4(50),
   &sitpnt_ps_4(50),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[49],&y1mtmp[121],&y1mhvg8[49],
   &agmhvg8[160],&y1mhl8[49],&agmhl8[160],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(50,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(50)/sidtt_4)*sicplpnt_4(50)*
   sixpnt_4(50)*sicpvgpnt_4(50)/sicppnt_4(50);
 sifpnt_4(50,6)=f_3*(sitvgpnt_4(50)-sitlpnt_4(50));
 ysypntc(49,49,49,3,6,&y1mhvg8[49],&agmhvg8[160],&y1mhl8[49],&agmhl8[160],&agcxl8[160],
   &agcxvg8[160],y1gas8,&agmg8[160],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(50),&sihvgpnt_4(50),&sihlpnt_4(50),
   &sihvpnts_4(50),&sihlpnts_4(50),&sihlpntsp_4(50),&sicpvgpnt_4(50),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(50),
   &sicpvpnt_4(50),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[49]+=sidppnt_ti_4(50)*sivpnt_4(50)*sifipnt_4(50)*sicmppnt_4(50);
 y1mhl8[49]+=sidppnt_ti_4(50)*sivpnt_4(50)*(kf1-sifipnt_4(50));
 siy18hpnt_4(50,1)=y1mhvg8[49]+siy18pnt_4(50,1)*sihvgpnt_4(50);
 siy18hpnt_4(50,2)=y1mhl8[49]+siy18pnt_4(50,2)*sihlpnt_4(50);
 f_1=siy28hpnt_4(50,1)*sikhbal_4;
 y1mhvg8[49]+=f_1*sifipnt_4(50)/(sifipnt_4(50)+k_y2);
 agmhvg8[160]+=fabs(f_1)/sihvgpnt_4(50)+f_3/sicpvgpnt_4(50)*sidtt_4;
 f_1=siy28hpnt_4(50,2)*sikhbal_4;
 y1mhl8[49]+=f_1*(kf1-sixpnt_4(50))/(kf1-sixpnt_4(50)+k_y2);
 agmhl8[160]+=fabs(f_1)/(sitlpnt_4(50)*sicplpnt_4(50))+f_3/sicplpnt_4(50)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(50,ii)=y1cxl8[74*(ii-1)+49]+siy18pnt_4(50,2)*sicxlpnt_4(50,ii);
  f_44=sikmbal_4*simxlpnt_4(50,ii)/(fabs(siy28xlpnt_4(50,ii))+simxlpnt_4(50,ii)+k_y2);
  y1cxl8[74*(ii-1)+49]+=siy28xlpnt_4(50,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(50,ii)=y1gas8[72*(ii-1)+49]+siy18pnt_4(50,1)*sicgaspnt_4(50,ii);
  f_44=sikmbal_4*simgaspnt_4(50,ii)/(fabs(siy28gaspnt_4(50,ii))+simgaspnt_4(50,ii)+eps);
  y1gas8[72*(ii-1)+49]+=siy28gaspnt_4(50,ii)*siy28balpnt_4(50)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10051       Internal processes in node: 51
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(51)*(kf1-sicsxlpnt_4(51));
 f_v=simvgpnt_4(51)*(kf1-sicsgaspnt_4(51));
 yspfpntc(70,51,&sidtt_4,&sipvpnt_4(51),&sippnt_4(51),&f_v,&f_w,&sicpvgpnt_4(51),
   &sicplpnt_4(51),&sitpnts_4(51),&sitvgpnt_4(51),&sitlpnt_4(51),&sihlpnt_4(51),
   &sihvpnts_4(51),&sihlpnts_4(51),&sihlpntsp_4(51),&sifipnt_4(51),&sixpnt_4(51),
   &sitpnt_ps_4(51),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[50],&y1mtmp[122],&y1mhvg8[50],
   &agmhvg8[163],&y1mhl8[50],&agmhl8[163],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(51,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(51)/sidtt_4)*sicplpnt_4(51)*
   sixpnt_4(51)*sicpvgpnt_4(51)/sicppnt_4(51);
 sifpnt_4(51,6)=f_3*(sitvgpnt_4(51)-sitlpnt_4(51));
 ysypntc(50,50,50,3,6,&y1mhvg8[50],&agmhvg8[163],&y1mhl8[50],&agmhl8[163],&agcxl8[163],
   &agcxvg8[163],y1gas8,&agmg8[163],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(51),&sihvgpnt_4(51),&sihlpnt_4(51),
   &sihvpnts_4(51),&sihlpnts_4(51),&sihlpntsp_4(51),&sicpvgpnt_4(51),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(51),
   &sicpvpnt_4(51),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[50]+=sidppnt_ti_4(51)*sivpnt_4(51)*sifipnt_4(51)*sicmppnt_4(51);
 y1mhl8[50]+=sidppnt_ti_4(51)*sivpnt_4(51)*(kf1-sifipnt_4(51));
 siy18hpnt_4(51,1)=y1mhvg8[50]+siy18pnt_4(51,1)*sihvgpnt_4(51);
 siy18hpnt_4(51,2)=y1mhl8[50]+siy18pnt_4(51,2)*sihlpnt_4(51);
 f_1=siy28hpnt_4(51,1)*sikhbal_4;
 y1mhvg8[50]+=f_1*sifipnt_4(51)/(sifipnt_4(51)+k_y2);
 agmhvg8[163]+=fabs(f_1)/sihvgpnt_4(51)+f_3/sicpvgpnt_4(51)*sidtt_4;
 f_1=siy28hpnt_4(51,2)*sikhbal_4;
 y1mhl8[50]+=f_1*(kf1-sixpnt_4(51))/(kf1-sixpnt_4(51)+k_y2);
 agmhl8[163]+=fabs(f_1)/(sitlpnt_4(51)*sicplpnt_4(51))+f_3/sicplpnt_4(51)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(51,ii)=y1cxl8[74*(ii-1)+50]+siy18pnt_4(51,2)*sicxlpnt_4(51,ii);
  f_44=sikmbal_4*simxlpnt_4(51,ii)/(fabs(siy28xlpnt_4(51,ii))+simxlpnt_4(51,ii)+k_y2);
  y1cxl8[74*(ii-1)+50]+=siy28xlpnt_4(51,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(51,ii)=y1gas8[72*(ii-1)+50]+siy18pnt_4(51,1)*sicgaspnt_4(51,ii);
  f_44=sikmbal_4*simgaspnt_4(51,ii)/(fabs(siy28gaspnt_4(51,ii))+simgaspnt_4(51,ii)+eps);
  y1gas8[72*(ii-1)+50]+=siy28gaspnt_4(51,ii)*siy28balpnt_4(51)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10052       Internal processes in node: 52
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(52)*(kf1-sicsxlpnt_4(52));
 f_v=simvgpnt_4(52)*(kf1-sicsgaspnt_4(52));
 yspfpntc(70,52,&sidtt_4,&sipvpnt_4(52),&sippnt_4(52),&f_v,&f_w,&sicpvgpnt_4(52),
   &sicplpnt_4(52),&sitpnts_4(52),&sitvgpnt_4(52),&sitlpnt_4(52),&sihlpnt_4(52),
   &sihvpnts_4(52),&sihlpnts_4(52),&sihlpntsp_4(52),&sifipnt_4(52),&sixpnt_4(52),
   &sitpnt_ps_4(52),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[51],&y1mtmp[123],&y1mhvg8[51],
   &agmhvg8[166],&y1mhl8[51],&agmhl8[166],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(52,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(52)/sidtt_4)*sicplpnt_4(52)*
   sixpnt_4(52)*sicpvgpnt_4(52)/sicppnt_4(52);
 sifpnt_4(52,6)=f_3*(sitvgpnt_4(52)-sitlpnt_4(52));
 ysypntc(51,51,51,3,6,&y1mhvg8[51],&agmhvg8[166],&y1mhl8[51],&agmhl8[166],&agcxl8[166],
   &agcxvg8[166],y1gas8,&agmg8[166],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(52),&sihvgpnt_4(52),&sihlpnt_4(52),
   &sihvpnts_4(52),&sihlpnts_4(52),&sihlpntsp_4(52),&sicpvgpnt_4(52),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(52),
   &sicpvpnt_4(52),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[51]+=sidppnt_ti_4(52)*sivpnt_4(52)*sifipnt_4(52)*sicmppnt_4(52);
 y1mhl8[51]+=sidppnt_ti_4(52)*sivpnt_4(52)*(kf1-sifipnt_4(52));
 siy18hpnt_4(52,1)=y1mhvg8[51]+siy18pnt_4(52,1)*sihvgpnt_4(52);
 siy18hpnt_4(52,2)=y1mhl8[51]+siy18pnt_4(52,2)*sihlpnt_4(52);
 f_1=siy28hpnt_4(52,1)*sikhbal_4;
 y1mhvg8[51]+=f_1*sifipnt_4(52)/(sifipnt_4(52)+k_y2);
 agmhvg8[166]+=fabs(f_1)/sihvgpnt_4(52)+f_3/sicpvgpnt_4(52)*sidtt_4;
 f_1=siy28hpnt_4(52,2)*sikhbal_4;
 y1mhl8[51]+=f_1*(kf1-sixpnt_4(52))/(kf1-sixpnt_4(52)+k_y2);
 agmhl8[166]+=fabs(f_1)/(sitlpnt_4(52)*sicplpnt_4(52))+f_3/sicplpnt_4(52)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(52,ii)=y1cxl8[74*(ii-1)+51]+siy18pnt_4(52,2)*sicxlpnt_4(52,ii);
  f_44=sikmbal_4*simxlpnt_4(52,ii)/(fabs(siy28xlpnt_4(52,ii))+simxlpnt_4(52,ii)+k_y2);
  y1cxl8[74*(ii-1)+51]+=siy28xlpnt_4(52,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(52,ii)=y1gas8[72*(ii-1)+51]+siy18pnt_4(52,1)*sicgaspnt_4(52,ii);
  f_44=sikmbal_4*simgaspnt_4(52,ii)/(fabs(siy28gaspnt_4(52,ii))+simgaspnt_4(52,ii)+eps);
  y1gas8[72*(ii-1)+51]+=siy28gaspnt_4(52,ii)*siy28balpnt_4(52)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10053       Internal processes in node: 53
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(53)*(kf1-sicsxlpnt_4(53));
 f_v=simvgpnt_4(53)*(kf1-sicsgaspnt_4(53));
 yspfpntc(70,53,&sidtt_4,&sipvpnt_4(53),&sippnt_4(53),&f_v,&f_w,&sicpvgpnt_4(53),
   &sicplpnt_4(53),&sitpnts_4(53),&sitvgpnt_4(53),&sitlpnt_4(53),&sihlpnt_4(53),
   &sihvpnts_4(53),&sihlpnts_4(53),&sihlpntsp_4(53),&sifipnt_4(53),&sixpnt_4(53),
   &sitpnt_ps_4(53),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[52],&y1mtmp[124],&y1mhvg8[52],
   &agmhvg8[169],&y1mhl8[52],&agmhl8[169],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(53,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(53)/sidtt_4)*sicplpnt_4(53)*
   sixpnt_4(53)*sicpvgpnt_4(53)/sicppnt_4(53);
 sifpnt_4(53,6)=f_3*(sitvgpnt_4(53)-sitlpnt_4(53));
 ysypntc(52,52,52,3,6,&y1mhvg8[52],&agmhvg8[169],&y1mhl8[52],&agmhl8[169],&agcxl8[169],
   &agcxvg8[169],y1gas8,&agmg8[169],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(53),&sihvgpnt_4(53),&sihlpnt_4(53),
   &sihvpnts_4(53),&sihlpnts_4(53),&sihlpntsp_4(53),&sicpvgpnt_4(53),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(53),
   &sicpvpnt_4(53),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[52]+=sidppnt_ti_4(53)*sivpnt_4(53)*sifipnt_4(53)*sicmppnt_4(53);
 y1mhl8[52]+=sidppnt_ti_4(53)*sivpnt_4(53)*(kf1-sifipnt_4(53));
 siy18hpnt_4(53,1)=y1mhvg8[52]+siy18pnt_4(53,1)*sihvgpnt_4(53);
 siy18hpnt_4(53,2)=y1mhl8[52]+siy18pnt_4(53,2)*sihlpnt_4(53);
 f_1=siy28hpnt_4(53,1)*sikhbal_4;
 y1mhvg8[52]+=f_1*sifipnt_4(53)/(sifipnt_4(53)+k_y2);
 agmhvg8[169]+=fabs(f_1)/sihvgpnt_4(53)+f_3/sicpvgpnt_4(53)*sidtt_4;
 f_1=siy28hpnt_4(53,2)*sikhbal_4;
 y1mhl8[52]+=f_1*(kf1-sixpnt_4(53))/(kf1-sixpnt_4(53)+k_y2);
 agmhl8[169]+=fabs(f_1)/(sitlpnt_4(53)*sicplpnt_4(53))+f_3/sicplpnt_4(53)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(53,ii)=y1cxl8[74*(ii-1)+52]+siy18pnt_4(53,2)*sicxlpnt_4(53,ii);
  f_44=sikmbal_4*simxlpnt_4(53,ii)/(fabs(siy28xlpnt_4(53,ii))+simxlpnt_4(53,ii)+k_y2);
  y1cxl8[74*(ii-1)+52]+=siy28xlpnt_4(53,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(53,ii)=y1gas8[72*(ii-1)+52]+siy18pnt_4(53,1)*sicgaspnt_4(53,ii);
  f_44=sikmbal_4*simgaspnt_4(53,ii)/(fabs(siy28gaspnt_4(53,ii))+simgaspnt_4(53,ii)+eps);
  y1gas8[72*(ii-1)+52]+=siy28gaspnt_4(53,ii)*siy28balpnt_4(53)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10054       Internal processes in node: 54
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(54)*(kf1-sicsxlpnt_4(54));
 f_v=simvgpnt_4(54)*(kf1-sicsgaspnt_4(54));
 yspfpntc(70,54,&sidtt_4,&sipvpnt_4(54),&sippnt_4(54),&f_v,&f_w,&sicpvgpnt_4(54),
   &sicplpnt_4(54),&sitpnts_4(54),&sitvgpnt_4(54),&sitlpnt_4(54),&sihlpnt_4(54),
   &sihvpnts_4(54),&sihlpnts_4(54),&sihlpntsp_4(54),&sifipnt_4(54),&sixpnt_4(54),
   &sitpnt_ps_4(54),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[53],&y1mtmp[125],&y1mhvg8[53],
   &agmhvg8[171],&y1mhl8[53],&agmhl8[171],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(54,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(54)/sidtt_4)*sicplpnt_4(54)*
   sixpnt_4(54)*sicpvgpnt_4(54)/sicppnt_4(54);
 sifpnt_4(54,6)=f_3*(sitvgpnt_4(54)-sitlpnt_4(54));
 ysypntc(53,53,53,3,6,&y1mhvg8[53],&agmhvg8[171],&y1mhl8[53],&agmhl8[171],&agcxl8[171],
   &agcxvg8[171],y1gas8,&agmg8[171],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(54),&sihvgpnt_4(54),&sihlpnt_4(54),
   &sihvpnts_4(54),&sihlpnts_4(54),&sihlpntsp_4(54),&sicpvgpnt_4(54),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(54),
   &sicpvpnt_4(54),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[53]+=sidppnt_ti_4(54)*sivpnt_4(54)*sifipnt_4(54)*sicmppnt_4(54);
 y1mhl8[53]+=sidppnt_ti_4(54)*sivpnt_4(54)*(kf1-sifipnt_4(54));
 siy18hpnt_4(54,1)=y1mhvg8[53]+siy18pnt_4(54,1)*sihvgpnt_4(54);
 siy18hpnt_4(54,2)=y1mhl8[53]+siy18pnt_4(54,2)*sihlpnt_4(54);
 f_1=siy28hpnt_4(54,1)*sikhbal_4;
 y1mhvg8[53]+=f_1*sifipnt_4(54)/(sifipnt_4(54)+k_y2);
 agmhvg8[171]+=fabs(f_1)/sihvgpnt_4(54)+f_3/sicpvgpnt_4(54)*sidtt_4;
 f_1=siy28hpnt_4(54,2)*sikhbal_4;
 y1mhl8[53]+=f_1*(kf1-sixpnt_4(54))/(kf1-sixpnt_4(54)+k_y2);
 agmhl8[171]+=fabs(f_1)/(sitlpnt_4(54)*sicplpnt_4(54))+f_3/sicplpnt_4(54)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(54,ii)=y1cxl8[74*(ii-1)+53]+siy18pnt_4(54,2)*sicxlpnt_4(54,ii);
  f_44=sikmbal_4*simxlpnt_4(54,ii)/(fabs(siy28xlpnt_4(54,ii))+simxlpnt_4(54,ii)+k_y2);
  y1cxl8[74*(ii-1)+53]+=siy28xlpnt_4(54,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(54,ii)=y1gas8[72*(ii-1)+53]+siy18pnt_4(54,1)*sicgaspnt_4(54,ii);
  f_44=sikmbal_4*simgaspnt_4(54,ii)/(fabs(siy28gaspnt_4(54,ii))+simgaspnt_4(54,ii)+eps);
  y1gas8[72*(ii-1)+53]+=siy28gaspnt_4(54,ii)*siy28balpnt_4(54)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10055       Internal processes in node: 55
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(55)*(kf1-sicsxlpnt_4(55));
 f_v=simvgpnt_4(55)*(kf1-sicsgaspnt_4(55));
 yspfpntc(70,55,&sidtt_4,&sipvpnt_4(55),&sippnt_4(55),&f_v,&f_w,&sicpvgpnt_4(55),
   &sicplpnt_4(55),&sitpnts_4(55),&sitvgpnt_4(55),&sitlpnt_4(55),&sihlpnt_4(55),
   &sihvpnts_4(55),&sihlpnts_4(55),&sihlpntsp_4(55),&sifipnt_4(55),&sixpnt_4(55),
   &sitpnt_ps_4(55),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[54],&y1mtmp[126],&y1mhvg8[54],
   &agmhvg8[172],&y1mhl8[54],&agmhl8[172],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(55,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(55)/sidtt_4)*sicplpnt_4(55)*
   sixpnt_4(55)*sicpvgpnt_4(55)/sicppnt_4(55);
 sifpnt_4(55,6)=f_3*(sitvgpnt_4(55)-sitlpnt_4(55));
 ysypntc(54,54,54,3,6,&y1mhvg8[54],&agmhvg8[172],&y1mhl8[54],&agmhl8[172],&agcxl8[172],
   &agcxvg8[172],y1gas8,&agmg8[172],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(55),&sihvgpnt_4(55),&sihlpnt_4(55),
   &sihvpnts_4(55),&sihlpnts_4(55),&sihlpntsp_4(55),&sicpvgpnt_4(55),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(55),
   &sicpvpnt_4(55),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[54]+=sidppnt_ti_4(55)*sivpnt_4(55)*sifipnt_4(55)*sicmppnt_4(55);
 y1mhl8[54]+=sidppnt_ti_4(55)*sivpnt_4(55)*(kf1-sifipnt_4(55));
 siy18hpnt_4(55,1)=y1mhvg8[54]+siy18pnt_4(55,1)*sihvgpnt_4(55);
 siy18hpnt_4(55,2)=y1mhl8[54]+siy18pnt_4(55,2)*sihlpnt_4(55);
 f_1=siy28hpnt_4(55,1)*sikhbal_4;
 y1mhvg8[54]+=f_1*sifipnt_4(55)/(sifipnt_4(55)+k_y2);
 agmhvg8[172]+=fabs(f_1)/sihvgpnt_4(55)+f_3/sicpvgpnt_4(55)*sidtt_4;
 f_1=siy28hpnt_4(55,2)*sikhbal_4;
 y1mhl8[54]+=f_1*(kf1-sixpnt_4(55))/(kf1-sixpnt_4(55)+k_y2);
 agmhl8[172]+=fabs(f_1)/(sitlpnt_4(55)*sicplpnt_4(55))+f_3/sicplpnt_4(55)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(55,ii)=y1cxl8[74*(ii-1)+54]+siy18pnt_4(55,2)*sicxlpnt_4(55,ii);
  f_44=sikmbal_4*simxlpnt_4(55,ii)/(fabs(siy28xlpnt_4(55,ii))+simxlpnt_4(55,ii)+k_y2);
  y1cxl8[74*(ii-1)+54]+=siy28xlpnt_4(55,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(55,ii)=y1gas8[72*(ii-1)+54]+siy18pnt_4(55,1)*sicgaspnt_4(55,ii);
  f_44=sikmbal_4*simgaspnt_4(55,ii)/(fabs(siy28gaspnt_4(55,ii))+simgaspnt_4(55,ii)+eps);
  y1gas8[72*(ii-1)+54]+=siy28gaspnt_4(55,ii)*siy28balpnt_4(55)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10056       Internal processes in node: 56
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(56)*(kf1-sicsxlpnt_4(56));
 f_v=simvgpnt_4(56)*(kf1-sicsgaspnt_4(56));
 yspfpntc(70,56,&sidtt_4,&sipvpnt_4(56),&sippnt_4(56),&f_v,&f_w,&sicpvgpnt_4(56),
   &sicplpnt_4(56),&sitpnts_4(56),&sitvgpnt_4(56),&sitlpnt_4(56),&sihlpnt_4(56),
   &sihvpnts_4(56),&sihlpnts_4(56),&sihlpntsp_4(56),&sifipnt_4(56),&sixpnt_4(56),
   &sitpnt_ps_4(56),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[55],&y1mtmp[127],&y1mhvg8[55],
   &agmhvg8[175],&y1mhl8[55],&agmhl8[175],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(56,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(56)/sidtt_4)*sicplpnt_4(56)*
   sixpnt_4(56)*sicpvgpnt_4(56)/sicppnt_4(56);
 sifpnt_4(56,6)=f_3*(sitvgpnt_4(56)-sitlpnt_4(56));
 ysypntc(55,55,55,3,6,&y1mhvg8[55],&agmhvg8[175],&y1mhl8[55],&agmhl8[175],&agcxl8[175],
   &agcxvg8[175],y1gas8,&agmg8[175],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(56),&sihvgpnt_4(56),&sihlpnt_4(56),
   &sihvpnts_4(56),&sihlpnts_4(56),&sihlpntsp_4(56),&sicpvgpnt_4(56),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(56),
   &sicpvpnt_4(56),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[55]+=sidppnt_ti_4(56)*sivpnt_4(56)*sifipnt_4(56)*sicmppnt_4(56);
 y1mhl8[55]+=sidppnt_ti_4(56)*sivpnt_4(56)*(kf1-sifipnt_4(56));
 siy18hpnt_4(56,1)=y1mhvg8[55]+siy18pnt_4(56,1)*sihvgpnt_4(56);
 siy18hpnt_4(56,2)=y1mhl8[55]+siy18pnt_4(56,2)*sihlpnt_4(56);
 f_1=siy28hpnt_4(56,1)*sikhbal_4;
 y1mhvg8[55]+=f_1*sifipnt_4(56)/(sifipnt_4(56)+k_y2);
 agmhvg8[175]+=fabs(f_1)/sihvgpnt_4(56)+f_3/sicpvgpnt_4(56)*sidtt_4;
 f_1=siy28hpnt_4(56,2)*sikhbal_4;
 y1mhl8[55]+=f_1*(kf1-sixpnt_4(56))/(kf1-sixpnt_4(56)+k_y2);
 agmhl8[175]+=fabs(f_1)/(sitlpnt_4(56)*sicplpnt_4(56))+f_3/sicplpnt_4(56)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(56,ii)=y1cxl8[74*(ii-1)+55]+siy18pnt_4(56,2)*sicxlpnt_4(56,ii);
  f_44=sikmbal_4*simxlpnt_4(56,ii)/(fabs(siy28xlpnt_4(56,ii))+simxlpnt_4(56,ii)+k_y2);
  y1cxl8[74*(ii-1)+55]+=siy28xlpnt_4(56,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(56,ii)=y1gas8[72*(ii-1)+55]+siy18pnt_4(56,1)*sicgaspnt_4(56,ii);
  f_44=sikmbal_4*simgaspnt_4(56,ii)/(fabs(siy28gaspnt_4(56,ii))+simgaspnt_4(56,ii)+eps);
  y1gas8[72*(ii-1)+55]+=siy28gaspnt_4(56,ii)*siy28balpnt_4(56)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10057       Internal processes in node: 57
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(57)*(kf1-sicsxlpnt_4(57));
 f_v=simvgpnt_4(57)*(kf1-sicsgaspnt_4(57));
 yspfpntc(70,57,&sidtt_4,&sipvpnt_4(57),&sippnt_4(57),&f_v,&f_w,&sicpvgpnt_4(57),
   &sicplpnt_4(57),&sitpnts_4(57),&sitvgpnt_4(57),&sitlpnt_4(57),&sihlpnt_4(57),
   &sihvpnts_4(57),&sihlpnts_4(57),&sihlpntsp_4(57),&sifipnt_4(57),&sixpnt_4(57),
   &sitpnt_ps_4(57),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[56],&y1mtmp[128],&y1mhvg8[56],
   &agmhvg8[180],&y1mhl8[56],&agmhl8[180],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(57,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(57)/sidtt_4)*sicplpnt_4(57)*
   sixpnt_4(57)*sicpvgpnt_4(57)/sicppnt_4(57);
 sifpnt_4(57,6)=f_3*(sitvgpnt_4(57)-sitlpnt_4(57));
 ysypntc(56,56,56,3,6,&y1mhvg8[56],&agmhvg8[180],&y1mhl8[56],&agmhl8[180],&agcxl8[180],
   &agcxvg8[180],y1gas8,&agmg8[180],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(57),&sihvgpnt_4(57),&sihlpnt_4(57),
   &sihvpnts_4(57),&sihlpnts_4(57),&sihlpntsp_4(57),&sicpvgpnt_4(57),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(57),
   &sicpvpnt_4(57),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[56]+=sidppnt_ti_4(57)*sivpnt_4(57)*sifipnt_4(57)*sicmppnt_4(57);
 y1mhl8[56]+=sidppnt_ti_4(57)*sivpnt_4(57)*(kf1-sifipnt_4(57));
 siy18hpnt_4(57,1)=y1mhvg8[56]+siy18pnt_4(57,1)*sihvgpnt_4(57);
 siy18hpnt_4(57,2)=y1mhl8[56]+siy18pnt_4(57,2)*sihlpnt_4(57);
 f_1=siy28hpnt_4(57,1)*sikhbal_4;
 y1mhvg8[56]+=f_1*sifipnt_4(57)/(sifipnt_4(57)+k_y2);
 agmhvg8[180]+=fabs(f_1)/sihvgpnt_4(57)+f_3/sicpvgpnt_4(57)*sidtt_4;
 f_1=siy28hpnt_4(57,2)*sikhbal_4;
 y1mhl8[56]+=f_1*(kf1-sixpnt_4(57))/(kf1-sixpnt_4(57)+k_y2);
 agmhl8[180]+=fabs(f_1)/(sitlpnt_4(57)*sicplpnt_4(57))+f_3/sicplpnt_4(57)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(57,ii)=y1cxl8[74*(ii-1)+56]+siy18pnt_4(57,2)*sicxlpnt_4(57,ii);
  f_44=sikmbal_4*simxlpnt_4(57,ii)/(fabs(siy28xlpnt_4(57,ii))+simxlpnt_4(57,ii)+k_y2);
  y1cxl8[74*(ii-1)+56]+=siy28xlpnt_4(57,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(57,ii)=y1gas8[72*(ii-1)+56]+siy18pnt_4(57,1)*sicgaspnt_4(57,ii);
  f_44=sikmbal_4*simgaspnt_4(57,ii)/(fabs(siy28gaspnt_4(57,ii))+simgaspnt_4(57,ii)+eps);
  y1gas8[72*(ii-1)+56]+=siy28gaspnt_4(57,ii)*siy28balpnt_4(57)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10058       Internal processes in node: 58
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(58)*(kf1-sicsxlpnt_4(58));
 f_v=simvgpnt_4(58)*(kf1-sicsgaspnt_4(58));
 yspfpntc(70,58,&sidtt_4,&sipvpnt_4(58),&sippnt_4(58),&f_v,&f_w,&sicpvgpnt_4(58),
   &sicplpnt_4(58),&sitpnts_4(58),&sitvgpnt_4(58),&sitlpnt_4(58),&sihlpnt_4(58),
   &sihvpnts_4(58),&sihlpnts_4(58),&sihlpntsp_4(58),&sifipnt_4(58),&sixpnt_4(58),
   &sitpnt_ps_4(58),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[57],&y1mtmp[129],&y1mhvg8[57],
   &agmhvg8[185],&y1mhl8[57],&agmhl8[185],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(58,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(58)/sidtt_4)*sicplpnt_4(58)*
   sixpnt_4(58)*sicpvgpnt_4(58)/sicppnt_4(58);
 sifpnt_4(58,6)=f_3*(sitvgpnt_4(58)-sitlpnt_4(58));
 ysypntc(57,57,57,3,6,&y1mhvg8[57],&agmhvg8[185],&y1mhl8[57],&agmhl8[185],&agcxl8[185],
   &agcxvg8[185],y1gas8,&agmg8[185],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(58),&sihvgpnt_4(58),&sihlpnt_4(58),
   &sihvpnts_4(58),&sihlpnts_4(58),&sihlpntsp_4(58),&sicpvgpnt_4(58),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(58),
   &sicpvpnt_4(58),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[57]+=sidppnt_ti_4(58)*sivpnt_4(58)*sifipnt_4(58)*sicmppnt_4(58);
 y1mhl8[57]+=sidppnt_ti_4(58)*sivpnt_4(58)*(kf1-sifipnt_4(58));
 siy18hpnt_4(58,1)=y1mhvg8[57]+siy18pnt_4(58,1)*sihvgpnt_4(58);
 siy18hpnt_4(58,2)=y1mhl8[57]+siy18pnt_4(58,2)*sihlpnt_4(58);
 f_1=siy28hpnt_4(58,1)*sikhbal_4;
 y1mhvg8[57]+=f_1*sifipnt_4(58)/(sifipnt_4(58)+k_y2);
 agmhvg8[185]+=fabs(f_1)/sihvgpnt_4(58)+f_3/sicpvgpnt_4(58)*sidtt_4;
 f_1=siy28hpnt_4(58,2)*sikhbal_4;
 y1mhl8[57]+=f_1*(kf1-sixpnt_4(58))/(kf1-sixpnt_4(58)+k_y2);
 agmhl8[185]+=fabs(f_1)/(sitlpnt_4(58)*sicplpnt_4(58))+f_3/sicplpnt_4(58)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(58,ii)=y1cxl8[74*(ii-1)+57]+siy18pnt_4(58,2)*sicxlpnt_4(58,ii);
  f_44=sikmbal_4*simxlpnt_4(58,ii)/(fabs(siy28xlpnt_4(58,ii))+simxlpnt_4(58,ii)+k_y2);
  y1cxl8[74*(ii-1)+57]+=siy28xlpnt_4(58,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(58,ii)=y1gas8[72*(ii-1)+57]+siy18pnt_4(58,1)*sicgaspnt_4(58,ii);
  f_44=sikmbal_4*simgaspnt_4(58,ii)/(fabs(siy28gaspnt_4(58,ii))+simgaspnt_4(58,ii)+eps);
  y1gas8[72*(ii-1)+57]+=siy28gaspnt_4(58,ii)*siy28balpnt_4(58)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10059       Internal processes in node: 59
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(59)*(kf1-sicsxlpnt_4(59));
 f_v=simvgpnt_4(59)*(kf1-sicsgaspnt_4(59));
 yspfpntc(70,59,&sidtt_4,&sipvpnt_4(59),&sippnt_4(59),&f_v,&f_w,&sicpvgpnt_4(59),
   &sicplpnt_4(59),&sitpnts_4(59),&sitvgpnt_4(59),&sitlpnt_4(59),&sihlpnt_4(59),
   &sihvpnts_4(59),&sihlpnts_4(59),&sihlpntsp_4(59),&sifipnt_4(59),&sixpnt_4(59),
   &sitpnt_ps_4(59),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[58],&y1mtmp[130],&y1mhvg8[58],
   &agmhvg8[190],&y1mhl8[58],&agmhl8[190],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(59,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(59)/sidtt_4)*sicplpnt_4(59)*
   sixpnt_4(59)*sicpvgpnt_4(59)/sicppnt_4(59);
 sifpnt_4(59,6)=f_3*(sitvgpnt_4(59)-sitlpnt_4(59));
 ysypntc(58,58,58,3,6,&y1mhvg8[58],&agmhvg8[190],&y1mhl8[58],&agmhl8[190],&agcxl8[190],
   &agcxvg8[190],y1gas8,&agmg8[190],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(59),&sihvgpnt_4(59),&sihlpnt_4(59),
   &sihvpnts_4(59),&sihlpnts_4(59),&sihlpntsp_4(59),&sicpvgpnt_4(59),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(59),
   &sicpvpnt_4(59),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[58]+=sidppnt_ti_4(59)*sivpnt_4(59)*sifipnt_4(59)*sicmppnt_4(59);
 y1mhl8[58]+=sidppnt_ti_4(59)*sivpnt_4(59)*(kf1-sifipnt_4(59));
 siy18hpnt_4(59,1)=y1mhvg8[58]+siy18pnt_4(59,1)*sihvgpnt_4(59);
 siy18hpnt_4(59,2)=y1mhl8[58]+siy18pnt_4(59,2)*sihlpnt_4(59);
 f_1=siy28hpnt_4(59,1)*sikhbal_4;
 y1mhvg8[58]+=f_1*sifipnt_4(59)/(sifipnt_4(59)+k_y2);
 agmhvg8[190]+=fabs(f_1)/sihvgpnt_4(59)+f_3/sicpvgpnt_4(59)*sidtt_4;
 f_1=siy28hpnt_4(59,2)*sikhbal_4;
 y1mhl8[58]+=f_1*(kf1-sixpnt_4(59))/(kf1-sixpnt_4(59)+k_y2);
 agmhl8[190]+=fabs(f_1)/(sitlpnt_4(59)*sicplpnt_4(59))+f_3/sicplpnt_4(59)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(59,ii)=y1cxl8[74*(ii-1)+58]+siy18pnt_4(59,2)*sicxlpnt_4(59,ii);
  f_44=sikmbal_4*simxlpnt_4(59,ii)/(fabs(siy28xlpnt_4(59,ii))+simxlpnt_4(59,ii)+k_y2);
  y1cxl8[74*(ii-1)+58]+=siy28xlpnt_4(59,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(59,ii)=y1gas8[72*(ii-1)+58]+siy18pnt_4(59,1)*sicgaspnt_4(59,ii);
  f_44=sikmbal_4*simgaspnt_4(59,ii)/(fabs(siy28gaspnt_4(59,ii))+simgaspnt_4(59,ii)+eps);
  y1gas8[72*(ii-1)+58]+=siy28gaspnt_4(59,ii)*siy28balpnt_4(59)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10060       Internal processes in node: 60
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(60)*(kf1-sicsxlpnt_4(60));
 f_v=simvgpnt_4(60)*(kf1-sicsgaspnt_4(60));
 yspfpntc(70,60,&sidtt_4,&sipvpnt_4(60),&sippnt_4(60),&f_v,&f_w,&sicpvgpnt_4(60),
   &sicplpnt_4(60),&sitpnts_4(60),&sitvgpnt_4(60),&sitlpnt_4(60),&sihlpnt_4(60),
   &sihvpnts_4(60),&sihlpnts_4(60),&sihlpntsp_4(60),&sifipnt_4(60),&sixpnt_4(60),
   &sitpnt_ps_4(60),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[59],&y1mtmp[131],&y1mhvg8[59],
   &agmhvg8[196],&y1mhl8[59],&agmhl8[196],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(60,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(60)/sidtt_4)*sicplpnt_4(60)*
   sixpnt_4(60)*sicpvgpnt_4(60)/sicppnt_4(60);
 sifpnt_4(60,6)=f_3*(sitvgpnt_4(60)-sitlpnt_4(60));
 ysypntc(59,59,59,3,6,&y1mhvg8[59],&agmhvg8[196],&y1mhl8[59],&agmhl8[196],&agcxl8[196],
   &agcxvg8[196],y1gas8,&agmg8[196],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(60),&sihvgpnt_4(60),&sihlpnt_4(60),
   &sihvpnts_4(60),&sihlpnts_4(60),&sihlpntsp_4(60),&sicpvgpnt_4(60),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(60),
   &sicpvpnt_4(60),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[59]+=sidppnt_ti_4(60)*sivpnt_4(60)*sifipnt_4(60)*sicmppnt_4(60);
 y1mhl8[59]+=sidppnt_ti_4(60)*sivpnt_4(60)*(kf1-sifipnt_4(60));
 siy18hpnt_4(60,1)=y1mhvg8[59]+siy18pnt_4(60,1)*sihvgpnt_4(60);
 siy18hpnt_4(60,2)=y1mhl8[59]+siy18pnt_4(60,2)*sihlpnt_4(60);
 f_1=siy28hpnt_4(60,1)*sikhbal_4;
 y1mhvg8[59]+=f_1*sifipnt_4(60)/(sifipnt_4(60)+k_y2);
 agmhvg8[196]+=fabs(f_1)/sihvgpnt_4(60)+f_3/sicpvgpnt_4(60)*sidtt_4;
 f_1=siy28hpnt_4(60,2)*sikhbal_4;
 y1mhl8[59]+=f_1*(kf1-sixpnt_4(60))/(kf1-sixpnt_4(60)+k_y2);
 agmhl8[196]+=fabs(f_1)/(sitlpnt_4(60)*sicplpnt_4(60))+f_3/sicplpnt_4(60)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(60,ii)=y1cxl8[74*(ii-1)+59]+siy18pnt_4(60,2)*sicxlpnt_4(60,ii);
  f_44=sikmbal_4*simxlpnt_4(60,ii)/(fabs(siy28xlpnt_4(60,ii))+simxlpnt_4(60,ii)+k_y2);
  y1cxl8[74*(ii-1)+59]+=siy28xlpnt_4(60,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(60,ii)=y1gas8[72*(ii-1)+59]+siy18pnt_4(60,1)*sicgaspnt_4(60,ii);
  f_44=sikmbal_4*simgaspnt_4(60,ii)/(fabs(siy28gaspnt_4(60,ii))+simgaspnt_4(60,ii)+eps);
  y1gas8[72*(ii-1)+59]+=siy28gaspnt_4(60,ii)*siy28balpnt_4(60)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10061       Internal processes in node: 61
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(61)*(kf1-sicsxlpnt_4(61));
 f_v=simvgpnt_4(61)*(kf1-sicsgaspnt_4(61));
 yspfpntc(70,61,&sidtt_4,&sipvpnt_4(61),&sippnt_4(61),&f_v,&f_w,&sicpvgpnt_4(61),
   &sicplpnt_4(61),&sitpnts_4(61),&sitvgpnt_4(61),&sitlpnt_4(61),&sihlpnt_4(61),
   &sihvpnts_4(61),&sihlpnts_4(61),&sihlpntsp_4(61),&sifipnt_4(61),&sixpnt_4(61),
   &sitpnt_ps_4(61),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[60],&y1mtmp[132],&y1mhvg8[60],
   &agmhvg8[199],&y1mhl8[60],&agmhl8[199],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(61,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(61)/sidtt_4)*sicplpnt_4(61)*
   sixpnt_4(61)*sicpvgpnt_4(61)/sicppnt_4(61);
 sifpnt_4(61,6)=f_3*(sitvgpnt_4(61)-sitlpnt_4(61));
 ysypntc(60,60,60,3,6,&y1mhvg8[60],&agmhvg8[199],&y1mhl8[60],&agmhl8[199],&agcxl8[199],
   &agcxvg8[199],y1gas8,&agmg8[199],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(61),&sihvgpnt_4(61),&sihlpnt_4(61),
   &sihvpnts_4(61),&sihlpnts_4(61),&sihlpntsp_4(61),&sicpvgpnt_4(61),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(61),
   &sicpvpnt_4(61),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[60]+=sidppnt_ti_4(61)*sivpnt_4(61)*sifipnt_4(61)*sicmppnt_4(61);
 y1mhl8[60]+=sidppnt_ti_4(61)*sivpnt_4(61)*(kf1-sifipnt_4(61));
 siy18hpnt_4(61,1)=y1mhvg8[60]+siy18pnt_4(61,1)*sihvgpnt_4(61);
 siy18hpnt_4(61,2)=y1mhl8[60]+siy18pnt_4(61,2)*sihlpnt_4(61);
 f_1=siy28hpnt_4(61,1)*sikhbal_4;
 y1mhvg8[60]+=f_1*sifipnt_4(61)/(sifipnt_4(61)+k_y2);
 agmhvg8[199]+=fabs(f_1)/sihvgpnt_4(61)+f_3/sicpvgpnt_4(61)*sidtt_4;
 f_1=siy28hpnt_4(61,2)*sikhbal_4;
 y1mhl8[60]+=f_1*(kf1-sixpnt_4(61))/(kf1-sixpnt_4(61)+k_y2);
 agmhl8[199]+=fabs(f_1)/(sitlpnt_4(61)*sicplpnt_4(61))+f_3/sicplpnt_4(61)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(61,ii)=y1cxl8[74*(ii-1)+60]+siy18pnt_4(61,2)*sicxlpnt_4(61,ii);
  f_44=sikmbal_4*simxlpnt_4(61,ii)/(fabs(siy28xlpnt_4(61,ii))+simxlpnt_4(61,ii)+k_y2);
  y1cxl8[74*(ii-1)+60]+=siy28xlpnt_4(61,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(61,ii)=y1gas8[72*(ii-1)+60]+siy18pnt_4(61,1)*sicgaspnt_4(61,ii);
  f_44=sikmbal_4*simgaspnt_4(61,ii)/(fabs(siy28gaspnt_4(61,ii))+simgaspnt_4(61,ii)+eps);
  y1gas8[72*(ii-1)+60]+=siy28gaspnt_4(61,ii)*siy28balpnt_4(61)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10062       Internal processes in node: 62
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(62)*(kf1-sicsxlpnt_4(62));
 f_v=simvgpnt_4(62)*(kf1-sicsgaspnt_4(62));
 yspfpntc(70,62,&sidtt_4,&sipvpnt_4(62),&sippnt_4(62),&f_v,&f_w,&sicpvgpnt_4(62),
   &sicplpnt_4(62),&sitpnts_4(62),&sitvgpnt_4(62),&sitlpnt_4(62),&sihlpnt_4(62),
   &sihvpnts_4(62),&sihlpnts_4(62),&sihlpntsp_4(62),&sifipnt_4(62),&sixpnt_4(62),
   &sitpnt_ps_4(62),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[61],&y1mtmp[133],&y1mhvg8[61],
   &agmhvg8[204],&y1mhl8[61],&agmhl8[204],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(62,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(62)/sidtt_4)*sicplpnt_4(62)*
   sixpnt_4(62)*sicpvgpnt_4(62)/sicppnt_4(62);
 sifpnt_4(62,6)=f_3*(sitvgpnt_4(62)-sitlpnt_4(62));
 ysypntc(61,61,61,3,6,&y1mhvg8[61],&agmhvg8[204],&y1mhl8[61],&agmhl8[204],&agcxl8[204],
   &agcxvg8[204],y1gas8,&agmg8[204],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(62),&sihvgpnt_4(62),&sihlpnt_4(62),
   &sihvpnts_4(62),&sihlpnts_4(62),&sihlpntsp_4(62),&sicpvgpnt_4(62),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(62),
   &sicpvpnt_4(62),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[61]+=sidppnt_ti_4(62)*sivpnt_4(62)*sifipnt_4(62)*sicmppnt_4(62);
 y1mhl8[61]+=sidppnt_ti_4(62)*sivpnt_4(62)*(kf1-sifipnt_4(62));
 siy18hpnt_4(62,1)=y1mhvg8[61]+siy18pnt_4(62,1)*sihvgpnt_4(62);
 siy18hpnt_4(62,2)=y1mhl8[61]+siy18pnt_4(62,2)*sihlpnt_4(62);
 f_1=siy28hpnt_4(62,1)*sikhbal_4;
 y1mhvg8[61]+=f_1*sifipnt_4(62)/(sifipnt_4(62)+k_y2);
 agmhvg8[204]+=fabs(f_1)/sihvgpnt_4(62)+f_3/sicpvgpnt_4(62)*sidtt_4;
 f_1=siy28hpnt_4(62,2)*sikhbal_4;
 y1mhl8[61]+=f_1*(kf1-sixpnt_4(62))/(kf1-sixpnt_4(62)+k_y2);
 agmhl8[204]+=fabs(f_1)/(sitlpnt_4(62)*sicplpnt_4(62))+f_3/sicplpnt_4(62)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(62,ii)=y1cxl8[74*(ii-1)+61]+siy18pnt_4(62,2)*sicxlpnt_4(62,ii);
  f_44=sikmbal_4*simxlpnt_4(62,ii)/(fabs(siy28xlpnt_4(62,ii))+simxlpnt_4(62,ii)+k_y2);
  y1cxl8[74*(ii-1)+61]+=siy28xlpnt_4(62,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(62,ii)=y1gas8[72*(ii-1)+61]+siy18pnt_4(62,1)*sicgaspnt_4(62,ii);
  f_44=sikmbal_4*simgaspnt_4(62,ii)/(fabs(siy28gaspnt_4(62,ii))+simgaspnt_4(62,ii)+eps);
  y1gas8[72*(ii-1)+61]+=siy28gaspnt_4(62,ii)*siy28balpnt_4(62)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10063       Internal processes in node: 63
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(63)*(kf1-sicsxlpnt_4(63));
 f_v=simvgpnt_4(63)*(kf1-sicsgaspnt_4(63));
 yspfpntc(70,63,&sidtt_4,&sipvpnt_4(63),&sippnt_4(63),&f_v,&f_w,&sicpvgpnt_4(63),
   &sicplpnt_4(63),&sitpnts_4(63),&sitvgpnt_4(63),&sitlpnt_4(63),&sihlpnt_4(63),
   &sihvpnts_4(63),&sihlpnts_4(63),&sihlpntsp_4(63),&sifipnt_4(63),&sixpnt_4(63),
   &sitpnt_ps_4(63),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[62],&y1mtmp[134],&y1mhvg8[62],
   &agmhvg8[208],&y1mhl8[62],&agmhl8[208],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(63,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(63)/sidtt_4)*sicplpnt_4(63)*
   sixpnt_4(63)*sicpvgpnt_4(63)/sicppnt_4(63);
 sifpnt_4(63,6)=f_3*(sitvgpnt_4(63)-sitlpnt_4(63));
 ysypntc(62,62,62,3,6,&y1mhvg8[62],&agmhvg8[208],&y1mhl8[62],&agmhl8[208],&agcxl8[208],
   &agcxvg8[208],y1gas8,&agmg8[208],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(63),&sihvgpnt_4(63),&sihlpnt_4(63),
   &sihvpnts_4(63),&sihlpnts_4(63),&sihlpntsp_4(63),&sicpvgpnt_4(63),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(63),
   &sicpvpnt_4(63),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[62]+=sidppnt_ti_4(63)*sivpnt_4(63)*sifipnt_4(63)*sicmppnt_4(63);
 y1mhl8[62]+=sidppnt_ti_4(63)*sivpnt_4(63)*(kf1-sifipnt_4(63));
 siy18hpnt_4(63,1)=y1mhvg8[62]+siy18pnt_4(63,1)*sihvgpnt_4(63);
 siy18hpnt_4(63,2)=y1mhl8[62]+siy18pnt_4(63,2)*sihlpnt_4(63);
 f_1=siy28hpnt_4(63,1)*sikhbal_4;
 y1mhvg8[62]+=f_1*sifipnt_4(63)/(sifipnt_4(63)+k_y2);
 agmhvg8[208]+=fabs(f_1)/sihvgpnt_4(63)+f_3/sicpvgpnt_4(63)*sidtt_4;
 f_1=siy28hpnt_4(63,2)*sikhbal_4;
 y1mhl8[62]+=f_1*(kf1-sixpnt_4(63))/(kf1-sixpnt_4(63)+k_y2);
 agmhl8[208]+=fabs(f_1)/(sitlpnt_4(63)*sicplpnt_4(63))+f_3/sicplpnt_4(63)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(63,ii)=y1cxl8[74*(ii-1)+62]+siy18pnt_4(63,2)*sicxlpnt_4(63,ii);
  f_44=sikmbal_4*simxlpnt_4(63,ii)/(fabs(siy28xlpnt_4(63,ii))+simxlpnt_4(63,ii)+k_y2);
  y1cxl8[74*(ii-1)+62]+=siy28xlpnt_4(63,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(63,ii)=y1gas8[72*(ii-1)+62]+siy18pnt_4(63,1)*sicgaspnt_4(63,ii);
  f_44=sikmbal_4*simgaspnt_4(63,ii)/(fabs(siy28gaspnt_4(63,ii))+simgaspnt_4(63,ii)+eps);
  y1gas8[72*(ii-1)+62]+=siy28gaspnt_4(63,ii)*siy28balpnt_4(63)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10064       Internal processes in node: 64
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(64)*(kf1-sicsxlpnt_4(64));
 f_v=simvgpnt_4(64)*(kf1-sicsgaspnt_4(64));
 yspfpntc(70,64,&sidtt_4,&sipvpnt_4(64),&sippnt_4(64),&f_v,&f_w,&sicpvgpnt_4(64),
   &sicplpnt_4(64),&sitpnts_4(64),&sitvgpnt_4(64),&sitlpnt_4(64),&sihlpnt_4(64),
   &sihvpnts_4(64),&sihlpnts_4(64),&sihlpntsp_4(64),&sifipnt_4(64),&sixpnt_4(64),
   &sitpnt_ps_4(64),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[63],&y1mtmp[135],&y1mhvg8[63],
   &agmhvg8[213],&y1mhl8[63],&agmhl8[213],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(64,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(64)/sidtt_4)*sicplpnt_4(64)*
   sixpnt_4(64)*sicpvgpnt_4(64)/sicppnt_4(64);
 sifpnt_4(64,6)=f_3*(sitvgpnt_4(64)-sitlpnt_4(64));
 ysypntc(63,63,63,3,6,&y1mhvg8[63],&agmhvg8[213],&y1mhl8[63],&agmhl8[213],&agcxl8[213],
   &agcxvg8[213],y1gas8,&agmg8[213],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(64),&sihvgpnt_4(64),&sihlpnt_4(64),
   &sihvpnts_4(64),&sihlpnts_4(64),&sihlpntsp_4(64),&sicpvgpnt_4(64),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(64),
   &sicpvpnt_4(64),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[63]+=sidppnt_ti_4(64)*sivpnt_4(64)*sifipnt_4(64)*sicmppnt_4(64);
 y1mhl8[63]+=sidppnt_ti_4(64)*sivpnt_4(64)*(kf1-sifipnt_4(64));
 siy18hpnt_4(64,1)=y1mhvg8[63]+siy18pnt_4(64,1)*sihvgpnt_4(64);
 siy18hpnt_4(64,2)=y1mhl8[63]+siy18pnt_4(64,2)*sihlpnt_4(64);
 f_1=siy28hpnt_4(64,1)*sikhbal_4;
 y1mhvg8[63]+=f_1*sifipnt_4(64)/(sifipnt_4(64)+k_y2);
 agmhvg8[213]+=fabs(f_1)/sihvgpnt_4(64)+f_3/sicpvgpnt_4(64)*sidtt_4;
 f_1=siy28hpnt_4(64,2)*sikhbal_4;
 y1mhl8[63]+=f_1*(kf1-sixpnt_4(64))/(kf1-sixpnt_4(64)+k_y2);
 agmhl8[213]+=fabs(f_1)/(sitlpnt_4(64)*sicplpnt_4(64))+f_3/sicplpnt_4(64)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(64,ii)=y1cxl8[74*(ii-1)+63]+siy18pnt_4(64,2)*sicxlpnt_4(64,ii);
  f_44=sikmbal_4*simxlpnt_4(64,ii)/(fabs(siy28xlpnt_4(64,ii))+simxlpnt_4(64,ii)+k_y2);
  y1cxl8[74*(ii-1)+63]+=siy28xlpnt_4(64,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(64,ii)=y1gas8[72*(ii-1)+63]+siy18pnt_4(64,1)*sicgaspnt_4(64,ii);
  f_44=sikmbal_4*simgaspnt_4(64,ii)/(fabs(siy28gaspnt_4(64,ii))+simgaspnt_4(64,ii)+eps);
  y1gas8[72*(ii-1)+63]+=siy28gaspnt_4(64,ii)*siy28balpnt_4(64)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10065       Internal processes in node: 65
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(65)*(kf1-sicsxlpnt_4(65));
 f_v=simvgpnt_4(65)*(kf1-sicsgaspnt_4(65));
 yspfpntc(70,65,&sidtt_4,&sipvpnt_4(65),&sippnt_4(65),&f_v,&f_w,&sicpvgpnt_4(65),
   &sicplpnt_4(65),&sitpnts_4(65),&sitvgpnt_4(65),&sitlpnt_4(65),&sihlpnt_4(65),
   &sihvpnts_4(65),&sihlpnts_4(65),&sihlpntsp_4(65),&sifipnt_4(65),&sixpnt_4(65),
   &sitpnt_ps_4(65),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[64],&y1mtmp[136],&y1mhvg8[64],
   &agmhvg8[215],&y1mhl8[64],&agmhl8[215],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(65,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(65)/sidtt_4)*sicplpnt_4(65)*
   sixpnt_4(65)*sicpvgpnt_4(65)/sicppnt_4(65);
 sifpnt_4(65,6)=f_3*(sitvgpnt_4(65)-sitlpnt_4(65));
 ysypntc(64,64,64,3,6,&y1mhvg8[64],&agmhvg8[215],&y1mhl8[64],&agmhl8[215],&agcxl8[215],
   &agcxvg8[215],y1gas8,&agmg8[215],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(65),&sihvgpnt_4(65),&sihlpnt_4(65),
   &sihvpnts_4(65),&sihlpnts_4(65),&sihlpntsp_4(65),&sicpvgpnt_4(65),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(65),
   &sicpvpnt_4(65),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[64]+=sidppnt_ti_4(65)*sivpnt_4(65)*sifipnt_4(65)*sicmppnt_4(65);
 y1mhl8[64]+=sidppnt_ti_4(65)*sivpnt_4(65)*(kf1-sifipnt_4(65));
 siy18hpnt_4(65,1)=y1mhvg8[64]+siy18pnt_4(65,1)*sihvgpnt_4(65);
 siy18hpnt_4(65,2)=y1mhl8[64]+siy18pnt_4(65,2)*sihlpnt_4(65);
 f_1=siy28hpnt_4(65,1)*sikhbal_4;
 y1mhvg8[64]+=f_1*sifipnt_4(65)/(sifipnt_4(65)+k_y2);
 agmhvg8[215]+=fabs(f_1)/sihvgpnt_4(65)+f_3/sicpvgpnt_4(65)*sidtt_4;
 f_1=siy28hpnt_4(65,2)*sikhbal_4;
 y1mhl8[64]+=f_1*(kf1-sixpnt_4(65))/(kf1-sixpnt_4(65)+k_y2);
 agmhl8[215]+=fabs(f_1)/(sitlpnt_4(65)*sicplpnt_4(65))+f_3/sicplpnt_4(65)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(65,ii)=y1cxl8[74*(ii-1)+64]+siy18pnt_4(65,2)*sicxlpnt_4(65,ii);
  f_44=sikmbal_4*simxlpnt_4(65,ii)/(fabs(siy28xlpnt_4(65,ii))+simxlpnt_4(65,ii)+k_y2);
  y1cxl8[74*(ii-1)+64]+=siy28xlpnt_4(65,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(65,ii)=y1gas8[72*(ii-1)+64]+siy18pnt_4(65,1)*sicgaspnt_4(65,ii);
  f_44=sikmbal_4*simgaspnt_4(65,ii)/(fabs(siy28gaspnt_4(65,ii))+simgaspnt_4(65,ii)+eps);
  y1gas8[72*(ii-1)+64]+=siy28gaspnt_4(65,ii)*siy28balpnt_4(65)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10066       Internal processes in node: 66
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(66)*(kf1-sicsxlpnt_4(66));
 f_v=simvgpnt_4(66)*(kf1-sicsgaspnt_4(66));
 yspfpntc(70,66,&sidtt_4,&sipvpnt_4(66),&sippnt_4(66),&f_v,&f_w,&sicpvgpnt_4(66),
   &sicplpnt_4(66),&sitpnts_4(66),&sitvgpnt_4(66),&sitlpnt_4(66),&sihlpnt_4(66),
   &sihvpnts_4(66),&sihlpnts_4(66),&sihlpntsp_4(66),&sifipnt_4(66),&sixpnt_4(66),
   &sitpnt_ps_4(66),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[65],&y1mtmp[137],&y1mhvg8[65],
   &agmhvg8[220],&y1mhl8[65],&agmhl8[221],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(66,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(66)/sidtt_4)*sicplpnt_4(66)*
   sixpnt_4(66)*sicpvgpnt_4(66)/sicppnt_4(66);
 sifpnt_4(66,6)=f_3*(sitvgpnt_4(66)-sitlpnt_4(66));
 ysypntc(65,65,65,3,6,&y1mhvg8[65],&agmhvg8[220],&y1mhl8[65],&agmhl8[221],&agcxl8[221],
   &agcxvg8[220],y1gas8,&agmg8[220],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(66),&sihvgpnt_4(66),&sihlpnt_4(66),
   &sihvpnts_4(66),&sihlpnts_4(66),&sihlpntsp_4(66),&sicpvgpnt_4(66),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(66),
   &sicpvpnt_4(66),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[65]+=sidppnt_ti_4(66)*sivpnt_4(66)*sifipnt_4(66)*sicmppnt_4(66);
 y1mhl8[65]+=sidppnt_ti_4(66)*sivpnt_4(66)*(kf1-sifipnt_4(66));
 siy18hpnt_4(66,1)=y1mhvg8[65]+siy18pnt_4(66,1)*sihvgpnt_4(66);
 siy18hpnt_4(66,2)=y1mhl8[65]+siy18pnt_4(66,2)*sihlpnt_4(66);
 f_1=siy28hpnt_4(66,1)*sikhbal_4;
 y1mhvg8[65]+=f_1*sifipnt_4(66)/(sifipnt_4(66)+k_y2);
 agmhvg8[220]+=fabs(f_1)/sihvgpnt_4(66)+f_3/sicpvgpnt_4(66)*sidtt_4;
 f_1=siy28hpnt_4(66,2)*sikhbal_4;
 y1mhl8[65]+=f_1*(kf1-sixpnt_4(66))/(kf1-sixpnt_4(66)+k_y2);
 agmhl8[221]+=fabs(f_1)/(sitlpnt_4(66)*sicplpnt_4(66))+f_3/sicplpnt_4(66)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(66,ii)=y1cxl8[74*(ii-1)+65]+siy18pnt_4(66,2)*sicxlpnt_4(66,ii);
  f_44=sikmbal_4*simxlpnt_4(66,ii)/(fabs(siy28xlpnt_4(66,ii))+simxlpnt_4(66,ii)+k_y2);
  y1cxl8[74*(ii-1)+65]+=siy28xlpnt_4(66,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(66,ii)=y1gas8[72*(ii-1)+65]+siy18pnt_4(66,1)*sicgaspnt_4(66,ii);
  f_44=sikmbal_4*simgaspnt_4(66,ii)/(fabs(siy28gaspnt_4(66,ii))+simgaspnt_4(66,ii)+eps);
  y1gas8[72*(ii-1)+65]+=siy28gaspnt_4(66,ii)*siy28balpnt_4(66)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10067       Internal processes in node: 67
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(67)*(kf1-sicsxlpnt_4(67));
 f_v=simvgpnt_4(67)*(kf1-sicsgaspnt_4(67));
 yspfpntc(70,67,&sidtt_4,&sipvpnt_4(67),&sippnt_4(67),&f_v,&f_w,&sicpvgpnt_4(67),
   &sicplpnt_4(67),&sitpnts_4(67),&sitvgpnt_4(67),&sitlpnt_4(67),&sihlpnt_4(67),
   &sihvpnts_4(67),&sihlpnts_4(67),&sihlpntsp_4(67),&sifipnt_4(67),&sixpnt_4(67),
   &sitpnt_ps_4(67),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[66],&y1mtmp[138],&y1mhvg8[66],
   &agmhvg8[225],&y1mhl8[66],&agmhl8[227],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(67,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(67)/sidtt_4)*sicplpnt_4(67)*
   sixpnt_4(67)*sicpvgpnt_4(67)/sicppnt_4(67);
 sifpnt_4(67,6)=f_3*(sitvgpnt_4(67)-sitlpnt_4(67));
 ysypntc(66,66,66,3,6,&y1mhvg8[66],&agmhvg8[225],&y1mhl8[66],&agmhl8[227],&agcxl8[227],
   &agcxvg8[225],y1gas8,&agmg8[225],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(67),&sihvgpnt_4(67),&sihlpnt_4(67),
   &sihvpnts_4(67),&sihlpnts_4(67),&sihlpntsp_4(67),&sicpvgpnt_4(67),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(67),
   &sicpvpnt_4(67),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[66]+=sidppnt_ti_4(67)*sivpnt_4(67)*sifipnt_4(67)*sicmppnt_4(67);
 y1mhl8[66]+=sidppnt_ti_4(67)*sivpnt_4(67)*(kf1-sifipnt_4(67));
 siy18hpnt_4(67,1)=y1mhvg8[66]+siy18pnt_4(67,1)*sihvgpnt_4(67);
 siy18hpnt_4(67,2)=y1mhl8[66]+siy18pnt_4(67,2)*sihlpnt_4(67);
 f_1=siy28hpnt_4(67,1)*sikhbal_4;
 y1mhvg8[66]+=f_1*sifipnt_4(67)/(sifipnt_4(67)+k_y2);
 agmhvg8[225]+=fabs(f_1)/sihvgpnt_4(67)+f_3/sicpvgpnt_4(67)*sidtt_4;
 f_1=siy28hpnt_4(67,2)*sikhbal_4;
 y1mhl8[66]+=f_1*(kf1-sixpnt_4(67))/(kf1-sixpnt_4(67)+k_y2);
 agmhl8[227]+=fabs(f_1)/(sitlpnt_4(67)*sicplpnt_4(67))+f_3/sicplpnt_4(67)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(67,ii)=y1cxl8[74*(ii-1)+66]+siy18pnt_4(67,2)*sicxlpnt_4(67,ii);
  f_44=sikmbal_4*simxlpnt_4(67,ii)/(fabs(siy28xlpnt_4(67,ii))+simxlpnt_4(67,ii)+k_y2);
  y1cxl8[74*(ii-1)+66]+=siy28xlpnt_4(67,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(67,ii)=y1gas8[72*(ii-1)+66]+siy18pnt_4(67,1)*sicgaspnt_4(67,ii);
  f_44=sikmbal_4*simgaspnt_4(67,ii)/(fabs(siy28gaspnt_4(67,ii))+simgaspnt_4(67,ii)+eps);
  y1gas8[72*(ii-1)+66]+=siy28gaspnt_4(67,ii)*siy28balpnt_4(67)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10068       Internal processes in node: 68
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(68)*(kf1-sicsxlpnt_4(68));
 f_v=simvgpnt_4(68)*(kf1-sicsgaspnt_4(68));
 yspfpntc(70,68,&sidtt_4,&sipvpnt_4(68),&sippnt_4(68),&f_v,&f_w,&sicpvgpnt_4(68),
   &sicplpnt_4(68),&sitpnts_4(68),&sitvgpnt_4(68),&sitlpnt_4(68),&sihlpnt_4(68),
   &sihvpnts_4(68),&sihlpnts_4(68),&sihlpntsp_4(68),&sifipnt_4(68),&sixpnt_4(68),
   &sitpnt_ps_4(68),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[67],&y1mtmp[139],&y1mhvg8[67],
   &agmhvg8[231],&y1mhl8[67],&agmhl8[235],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(68,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(68)/sidtt_4)*sicplpnt_4(68)*
   sixpnt_4(68)*sicpvgpnt_4(68)/sicppnt_4(68);
 sifpnt_4(68,6)=f_3*(sitvgpnt_4(68)-sitlpnt_4(68));
 ysypntc(67,67,67,3,6,&y1mhvg8[67],&agmhvg8[231],&y1mhl8[67],&agmhl8[235],&agcxl8[235],
   &agcxvg8[231],y1gas8,&agmg8[231],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(68),&sihvgpnt_4(68),&sihlpnt_4(68),
   &sihvpnts_4(68),&sihlpnts_4(68),&sihlpntsp_4(68),&sicpvgpnt_4(68),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(68),
   &sicpvpnt_4(68),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[67]+=sidppnt_ti_4(68)*sivpnt_4(68)*sifipnt_4(68)*sicmppnt_4(68);
 y1mhl8[67]+=sidppnt_ti_4(68)*sivpnt_4(68)*(kf1-sifipnt_4(68));
 siy18hpnt_4(68,1)=y1mhvg8[67]+siy18pnt_4(68,1)*sihvgpnt_4(68);
 siy18hpnt_4(68,2)=y1mhl8[67]+siy18pnt_4(68,2)*sihlpnt_4(68);
 f_1=siy28hpnt_4(68,1)*sikhbal_4;
 y1mhvg8[67]+=f_1*sifipnt_4(68)/(sifipnt_4(68)+k_y2);
 agmhvg8[231]+=fabs(f_1)/sihvgpnt_4(68)+f_3/sicpvgpnt_4(68)*sidtt_4;
 f_1=siy28hpnt_4(68,2)*sikhbal_4;
 y1mhl8[67]+=f_1*(kf1-sixpnt_4(68))/(kf1-sixpnt_4(68)+k_y2);
 agmhl8[235]+=fabs(f_1)/(sitlpnt_4(68)*sicplpnt_4(68))+f_3/sicplpnt_4(68)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(68,ii)=y1cxl8[74*(ii-1)+67]+siy18pnt_4(68,2)*sicxlpnt_4(68,ii);
  f_44=sikmbal_4*simxlpnt_4(68,ii)/(fabs(siy28xlpnt_4(68,ii))+simxlpnt_4(68,ii)+k_y2);
  y1cxl8[74*(ii-1)+67]+=siy28xlpnt_4(68,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(68,ii)=y1gas8[72*(ii-1)+67]+siy18pnt_4(68,1)*sicgaspnt_4(68,ii);
  f_44=sikmbal_4*simgaspnt_4(68,ii)/(fabs(siy28gaspnt_4(68,ii))+simgaspnt_4(68,ii)+eps);
  y1gas8[72*(ii-1)+67]+=siy28gaspnt_4(68,ii)*siy28balpnt_4(68)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10069       Internal processes in node: 69
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(69)*(kf1-sicsxlpnt_4(69));
 f_v=simvgpnt_4(69)*(kf1-sicsgaspnt_4(69));
 yspfpntc(70,69,&sidtt_4,&sipvpnt_4(69),&sippnt_4(69),&f_v,&f_w,&sicpvgpnt_4(69),
   &sicplpnt_4(69),&sitpnts_4(69),&sitvgpnt_4(69),&sitlpnt_4(69),&sihlpnt_4(69),
   &sihvpnts_4(69),&sihlpnts_4(69),&sihlpntsp_4(69),&sifipnt_4(69),&sixpnt_4(69),
   &sitpnt_ps_4(69),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[68],&y1mtmp[140],&y1mhvg8[68],
   &agmhvg8[236],&y1mhl8[68],&agmhl8[241],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(69,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(69)/sidtt_4)*sicplpnt_4(69)*
   sixpnt_4(69)*sicpvgpnt_4(69)/sicppnt_4(69);
 sifpnt_4(69,6)=f_3*(sitvgpnt_4(69)-sitlpnt_4(69));
 ysypntc(68,68,68,3,6,&y1mhvg8[68],&agmhvg8[236],&y1mhl8[68],&agmhl8[241],&agcxl8[241],
   &agcxvg8[236],y1gas8,&agmg8[236],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(69),&sihvgpnt_4(69),&sihlpnt_4(69),
   &sihvpnts_4(69),&sihlpnts_4(69),&sihlpntsp_4(69),&sicpvgpnt_4(69),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(69),
   &sicpvpnt_4(69),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[68]+=sidppnt_ti_4(69)*sivpnt_4(69)*sifipnt_4(69)*sicmppnt_4(69);
 y1mhl8[68]+=sidppnt_ti_4(69)*sivpnt_4(69)*(kf1-sifipnt_4(69));
 siy18hpnt_4(69,1)=y1mhvg8[68]+siy18pnt_4(69,1)*sihvgpnt_4(69);
 siy18hpnt_4(69,2)=y1mhl8[68]+siy18pnt_4(69,2)*sihlpnt_4(69);
 f_1=siy28hpnt_4(69,1)*sikhbal_4;
 y1mhvg8[68]+=f_1*sifipnt_4(69)/(sifipnt_4(69)+k_y2);
 agmhvg8[236]+=fabs(f_1)/sihvgpnt_4(69)+f_3/sicpvgpnt_4(69)*sidtt_4;
 f_1=siy28hpnt_4(69,2)*sikhbal_4;
 y1mhl8[68]+=f_1*(kf1-sixpnt_4(69))/(kf1-sixpnt_4(69)+k_y2);
 agmhl8[241]+=fabs(f_1)/(sitlpnt_4(69)*sicplpnt_4(69))+f_3/sicplpnt_4(69)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(69,ii)=y1cxl8[74*(ii-1)+68]+siy18pnt_4(69,2)*sicxlpnt_4(69,ii);
  f_44=sikmbal_4*simxlpnt_4(69,ii)/(fabs(siy28xlpnt_4(69,ii))+simxlpnt_4(69,ii)+k_y2);
  y1cxl8[74*(ii-1)+68]+=siy28xlpnt_4(69,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(69,ii)=y1gas8[72*(ii-1)+68]+siy18pnt_4(69,1)*sicgaspnt_4(69,ii);
  f_44=sikmbal_4*simgaspnt_4(69,ii)/(fabs(siy28gaspnt_4(69,ii))+simgaspnt_4(69,ii)+eps);
  y1gas8[72*(ii-1)+68]+=siy28gaspnt_4(69,ii)*siy28balpnt_4(69)*f_44/sidtt_4;
 }
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 //  Equation : 10070       Internal processes in node: 70
 //cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 f_w=simlpnt_4(70)*(kf1-sicsxlpnt_4(70));
 f_v=simvgpnt_4(70)*(kf1-sicsgaspnt_4(70));
 yspfpntc(70,70,&sidtt_4,&sipvpnt_4(70),&sippnt_4(70),&f_v,&f_w,&sicpvgpnt_4(70),
   &sicplpnt_4(70),&sitpnts_4(70),&sitvgpnt_4(70),&sitlpnt_4(70),&sihlpnt_4(70),
   &sihvpnts_4(70),&sihlpnts_4(70),&sihlpntsp_4(70),&sifipnt_4(70),&sixpnt_4(70),
   &sitpnt_ps_4(70),&sifpnt_4(1,1),&sidfpnt_4(1,1),&sikypnt_4(1),
   &sikfpnt_4(1,1),&sipfpnt_4(1,1),&y1mtmp[69],&y1mtmp[141],&y1mhvg8[69],
   &agmhvg8[239],&y1mhl8[69],&agmhl8[245],&sifinpnt_4(1,1));
 f_3=sikypnt_4(5)*sikfpnt_4(70,5);
 f_3=f_3/(kf1+f_3)*(simlpnt_4(70)/sidtt_4)*sicplpnt_4(70)*
   sixpnt_4(70)*sicpvgpnt_4(70)/sicppnt_4(70);
 sifpnt_4(70,6)=f_3*(sitvgpnt_4(70)-sitlpnt_4(70));
 ysypntc(69,69,69,3,6,&y1mhvg8[69],&agmhvg8[239],&y1mhl8[69],&agmhl8[245],&agcxl8[245],
   &agcxvg8[239],y1gas8,&agmg8[239],y1cxvg8,y1cxl8,&siy18pnt_4(1,1),&sifinpnt_4(1,1),
   &sifpnt_4(1,1),&sidfpnt_4(1,1),&sihvpntsp_4(70),&sihvgpnt_4(70),&sihlpnt_4(70),
   &sihvpnts_4(70),&sihlpnts_4(70),&sihlpntsp_4(70),&sicpvgpnt_4(70),&sicgaspnt_4(1,1),
   &sikcxliq_4(1),&sicxlpnt_4(1,1),&sicxvgpnt_4(1,1),&sidtt_4,&sihvpnt_4(70),
   &sicpvpnt_4(70),&f_w,&f_v,&kf0,&kf0,70,72,74);
 y1mhvg8[69]+=sidppnt_ti_4(70)*sivpnt_4(70)*sifipnt_4(70)*sicmppnt_4(70);
 y1mhl8[69]+=sidppnt_ti_4(70)*sivpnt_4(70)*(kf1-sifipnt_4(70));
 siy18hpnt_4(70,1)=y1mhvg8[69]+siy18pnt_4(70,1)*sihvgpnt_4(70);
 siy18hpnt_4(70,2)=y1mhl8[69]+siy18pnt_4(70,2)*sihlpnt_4(70);
 f_1=siy28hpnt_4(70,1)*sikhbal_4;
 y1mhvg8[69]+=f_1*sifipnt_4(70)/(sifipnt_4(70)+k_y2);
 agmhvg8[239]+=fabs(f_1)/sihvgpnt_4(70)+f_3/sicpvgpnt_4(70)*sidtt_4;
 f_1=siy28hpnt_4(70,2)*sikhbal_4;
 y1mhl8[69]+=f_1*(kf1-sixpnt_4(70))/(kf1-sixpnt_4(70)+k_y2);
 agmhl8[245]+=fabs(f_1)/(sitlpnt_4(70)*sicplpnt_4(70))+f_3/sicplpnt_4(70)*sidtt_4;
 for(ii=1;ii<=6;ii++) {
  siy18xlpnt_4(70,ii)=y1cxl8[74*(ii-1)+69]+siy18pnt_4(70,2)*sicxlpnt_4(70,ii);
  f_44=sikmbal_4*simxlpnt_4(70,ii)/(fabs(siy28xlpnt_4(70,ii))+simxlpnt_4(70,ii)+k_y2);
  y1cxl8[74*(ii-1)+69]+=siy28xlpnt_4(70,ii)*f_44/sidtt_4;
 }
 for(ii=1;ii<=3;ii++) {
  siy18gaspnt_4(70,ii)=y1gas8[72*(ii-1)+69]+siy18pnt_4(70,1)*sicgaspnt_4(70,ii);
  f_44=sikmbal_4*simgaspnt_4(70,ii)/(fabs(siy28gaspnt_4(70,ii))+simgaspnt_4(70,ii)+eps);
  y1gas8[72*(ii-1)+69]+=siy28gaspnt_4(70,ii)*siy28balpnt_4(70)*f_44/sidtt_4;
 }
}
//****************************************************
static void yspfpntc(int nmu,int i,double *dtt,double *pvpnt,double *ppnt,double *mvpnt,
    double *mwpnt,double *cpvgpnt,double *cplpnt,double *tpnts,double *tvgpnt,double *tlpnt,
    double *hlpnt,double *hvpnts,double *hlpnts,double *hlpntsp,double *fipnt,double *xpnt,
    double *tpnt_ps,double *fpnt,double *dfpnt,double *kypnt,double *kfpnt,
    double *pfpnt,double *y1mtmp,double *y1_fip,double *y1mhvg8,double *agmhvg8,
    double *y1mhl8,double *agmhl8,double *finpnt)
{
 double f_24,qsh,f_72,f_73,f_74,f_75,f_90,f_77,f_78,f_80,f_83,f_85,f_89,pv_p;
 static double kf0=0.0,kf1=1.0,eps=1.0e-8,dttmax=0.25,kf5=5.0,kfp05=0.05;
 pv_p=(*pvpnt)/(*ppnt);
 f_24=(*tpnt_ps)*pv_p;
 qsh=(*hvpnts)-(*hlpnts);
 fpnt[nmu*2+i-1]=fmax(kf0,fmin((*mwpnt)/(*dtt),fpnt[nmu*2+i-1]-
                 (*y1mtmp)*dfpnt[nmu*2+i-1]));
 fpnt[nmu*3+i-1]=fmax(kf0,fmin((*mvpnt)/(*dtt),fpnt[nmu*3+i-1]+
   dfpnt[nmu*7+i-1]*(*y1_fip)+(*y1mtmp)*dfpnt[nmu*3+i-1]*f_24));
 /********new parametrs ******/
 f_72=(*y1mhvg8)*(*dtt)/(*agmhvg8)/(*cpvgpnt);
 f_73=(*y1mhl8)*(*dtt)/(*agmhl8)/(*cplpnt);
 f_77=(*tpnts)+(*y1mtmp)*f_24*(*dtt);
 f_74=f_77-(*tvgpnt)-f_72;
 f_75=f_77-(*tlpnt)-f_73;
 f_90=fmin((*mvpnt),(*mwpnt));
 /********  temporary parameter cond flux from Tvg to Ts ******/
 f_80=fmax(kf0,(*cpvgpnt)*f_74/qsh*((*mvpnt)/dttmax+
      ((*agmhvg8)-(*mvpnt))/(*dtt)));
 f_89=kypnt[3]*kfpnt[nmu*3+i-1];
 f_85=fmin(f_80*(kf1+pv_p),f_89*(*mvpnt)/(kf1+f_89*dttmax));
 pfpnt[nmu*3+i-1]+=kfp05*(f_85/((*mvpnt)-f_85*dttmax+kf1)-pfpnt[nmu*3+i-1]);
 /********  temporary parameter heat flux from Tl to Ts *******/
 f_80=fabs((*cplpnt)*f_75*((*mwpnt)+((*agmhl8)-(*mwpnt))/(*dtt)));
 f_83=(*mwpnt)*(*fipnt)*(kf1-(*xpnt))*qsh;
 f_89=kypnt[1]*kfpnt[nmu+i-1]*kf5;
 f_80=fmin(f_80,f_89*f_83/(kf1+f_89*dttmax));
 pfpnt[nmu+i-1]+=kfp05*(f_80*pv_p/(kf5*(f_83-f_80*dttmax+kf1))-pfpnt[nmu+i-1]);
 /*******   temporary parameter heat flux from Tvg to Ts ******/
 f_80=fabs((*cpvgpnt)*f_74*((*mvpnt)+((*agmhvg8)-(*mvpnt))/(*dtt)));
 f_83=f_90*(*fipnt)*(kf1-(*xpnt))*qsh;
 f_89=kypnt[0]*kfpnt[i-1];
 f_80=fmin(f_80,f_89*f_83/(pv_p+f_89*dttmax));
 pfpnt[i-1]+=kfp05*(f_80*pv_p/(f_83-f_80*dttmax+kf1)-pfpnt[i-1]);
 /*******   temporary parameter boil flux from Tl to Ts *******/
 f_78=(*hlpnt)+(*cplpnt)*(f_73-(*tpnt_ps)*(*y1mtmp)*(*dtt))-(*hlpntsp);
 f_80=fmax(kf0,f_78 * ((*mwpnt)+((*agmhl8)-(*mwpnt))/(*dtt)))*(*fipnt)/qsh;
 f_83=fmax(kf0,(*mwpnt)*qsh+(*y1mhl8)*(*dtt))*(*fipnt)/qsh;
 f_89=kypnt[2]*kfpnt[nmu*2+i-1];
 f_80=fmin(f_80,f_89*f_83/(kf1+f_89*dttmax));
 pfpnt[nmu*2+i-1]+=kfp05*(f_80/(f_83-f_80*dttmax+kf1)-pfpnt[nmu*2+i-1]);
}
//****************************************************
static void ysypntc(int i,int i_1,int i_2,int kngas,int knimp,double *y1mhvg8,
 double *agmhvg8,double *y1mhl8,double *agmhl8, double *agcxl8, double *agcxvg8,
 double *y1gas8, double *agmg8, double *y1cxvg8,double *y1cxl8, double *y18pnt,
 double *finpnt, double *fpnt,  double *dfpnt,  double *hvpntsp,double *hvgpnt,
 double *hlpnt,  double *hvpnts,double *hlpnts, double *hlpntsp,double *cpvgpnt,
 double *cgaspnt,double *kcxliq,double *cxlpnt, double *cxvgpnt,double *dtt,
 double *hvpnt,  double *cpvpnt,double *ml,double *mv,double *fb,double *fc,
 int knp,int i81,int i82)
{
 int ii;
 double f_1,f_3,f_4,f_bc,qsh,qshp;
 static double kf0=0.0,kf1=1.0,eps=1.e-5;
 qshp=(*hvpntsp)-(*hlpntsp);
 qsh=(*hvpnts)-(*hlpnts);
 (*y1mhvg8)+=
    ((fpnt[knp*2+i]+(*fb))*(qshp+(*hlpnt)-(*hvpnt))
    +fpnt[knp*4+i]*((*hvpnts)-(*hvpnt))
    +fpnt[knp*3+i]*qsh
    -fpnt[i])*(*cpvgpnt)/(*cpvpnt)
    -fpnt[knp*5+i];
 (*y1mhl8)+=
    -fpnt[knp*2+i]*qshp
    -fpnt[knp*4+i]*((*hlpnts)-(*hlpnt))
    +(fpnt[knp*3+i]+(*fc))*((*hvpnt)-(*hlpnt)-qsh)
    -fpnt[knp+i]
    +fpnt[knp*5+i];
 f_bc=fpnt[knp*4+i]+(*fb)-(*fc);
 f_4=fmax(kf0,f_bc);
 f_3=fmin(kf0,f_bc);
 (*agmhvg8)+=(fpnt[knp*2+i]+f_4)*(*dtt)+dfpnt[i];
 if(fpnt[knp*3+i]>kf0) (*agmhvg8)+=dfpnt[knp*3+i]*qsh/(*cpvgpnt);
 (*agmhl8) +=(fpnt[knp*3+i]-f_3)*(*dtt)+dfpnt[knp+i];
 (*agcxl8) +=(fpnt[knp*3+i]-f_3)*(*dtt);
 (*agcxvg8)+=(fpnt[knp*2+i]+f_4)*(*dtt);
 (*agmg8)+=(fpnt[knp*2+i]+f_4-fmin(fpnt[knp*3+i]-f_bc,finpnt[i]))*(*dtt);
 for(ii=0;ii<kngas;ii++)
  y1gas8[i81*ii+i_1]-=(f_bc+fpnt[knp*2+i]-fpnt[knp*3+i])*cgaspnt[knp*ii+i];
 for(ii=0;ii<knimp;ii++) {
  y1cxvg8[i81*ii+i_1]+=(fpnt[knp*2+i]+f_4)*(cxlpnt[knp*ii+i]-cxvgpnt[knp*ii+i]);
  y1cxl8[i82*ii+i_2]+=(fpnt[knp*3+i]-f_3)*(cxvgpnt[knp*ii+i]-cxlpnt[knp*ii+i]);
 }
 finpnt[i]+=f_4+fpnt[knp*2+i];
 finpnt[knp+i]+=-f_3+fpnt[knp*3+i];
 finpnt[knp*2+i]+=fpnt[knp*2+i]+f_4;
 f_3=f_bc+fpnt[knp*2+i]-fpnt[knp*3+i];
 y18pnt[i]+=f_3;
 y18pnt[knp+i]+=-f_3;
}

/*program ssidhlp4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "ssidhlp4.h"
/*global sidvgpnt_t_4 */
/*global sidlpnt_t_4 */
/*global sidvgpnt_c_4 */
/*global sivpnt_4 */
/*global sifipnt_4 */
/*global sicplpnt_4 */
/*global sicgaspnt_4 */
/*global sicpvgpnt_4 */
/*global sicxlpnt_4 */
/*global sicxvgpnt_4 */
/*global sidtt_4 */
 void ssidhlp4(double *y1m8,double *y1gas8,double *y1mhvg8,
                double *y1mhl8,double *y1cxvg8,double *y1cxl8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Right part redefinition for pressure calculation in nodes
 cc  d(P)/d(t), d(Fi)/d(t), C, calculation after def. of new values:
 cc                d(C)/d(t), d(Hl)/d(t), d(Hvg)/d(t)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/

 int i,ii,jj;
 static double kf0=0.0,kf1=1.0,eps=1.0e-8;
 double f_70,f_78,f_5,f_1,f_2,v_in;

 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(1,ii)+=y1gas8[0+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(1,ii)<kf0) {
   y1gas8[0+72*(ii-1)]-=sicgaspnt_4(1,ii)/sidtt_4;
   sicgaspnt_4(1,ii)=kf0;
  }
  f_78+=sicgaspnt_4(1,ii);
 }
 f_1=sivpnt_4(1)*sifipnt_4(1);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(1,ii)/(f_78+eps);
  if(sicgaspnt_4(1,ii)>f_5) y1gas8[0+72*(ii-1)]-=(sicgaspnt_4(1,ii)-f_5)/sidtt_4;
  sicgaspnt_4(1,ii)=fmin(sicgaspnt_4(1,ii),f_5);
  y1m8[0]-=y1gas8[0+72*(ii-1)]*f_1*sidvgpnt_c_4(1,ii);
 }
 f_70=sidlpnt_t_4(1)*(sivpnt_4(1)-f_1)/sicplpnt_4(1)*y1mhl8[0];
 y1m8[0]-=f_1*sidvgpnt_t_4(1)*y1mhvg8[0]/sicpvgpnt_4(1)+f_70;
 y1m8[72]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(1,ii)=fmax(kf0,sicxvgpnt_4(1,ii)+y1cxvg8[0+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(1,ii)=fmax(kf0,sicxlpnt_4(1,ii)+y1cxl8[0+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(1,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(1,ii)=fmin(sicxlpnt_4(1,ii),sicxlpnt_4(1,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(2,ii)+=y1gas8[1+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(2,ii)<kf0) {
   y1gas8[1+72*(ii-1)]-=sicgaspnt_4(2,ii)/sidtt_4;
   sicgaspnt_4(2,ii)=kf0;
  }
  f_78+=sicgaspnt_4(2,ii);
 }
 f_1=sivpnt_4(2)*sifipnt_4(2);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(2,ii)/(f_78+eps);
  if(sicgaspnt_4(2,ii)>f_5) y1gas8[1+72*(ii-1)]-=(sicgaspnt_4(2,ii)-f_5)/sidtt_4;
  sicgaspnt_4(2,ii)=fmin(sicgaspnt_4(2,ii),f_5);
  y1m8[1]-=y1gas8[1+72*(ii-1)]*f_1*sidvgpnt_c_4(2,ii);
 }
 f_70=sidlpnt_t_4(2)*(sivpnt_4(2)-f_1)/sicplpnt_4(2)*y1mhl8[1];
 y1m8[1]-=f_1*sidvgpnt_t_4(2)*y1mhvg8[1]/sicpvgpnt_4(2)+f_70;
 y1m8[73]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(2,ii)=fmax(kf0,sicxvgpnt_4(2,ii)+y1cxvg8[1+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(2,ii)=fmax(kf0,sicxlpnt_4(2,ii)+y1cxl8[1+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(2,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(2,ii)=fmin(sicxlpnt_4(2,ii),sicxlpnt_4(2,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(3,ii)+=y1gas8[2+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(3,ii)<kf0) {
   y1gas8[2+72*(ii-1)]-=sicgaspnt_4(3,ii)/sidtt_4;
   sicgaspnt_4(3,ii)=kf0;
  }
  f_78+=sicgaspnt_4(3,ii);
 }
 f_1=sivpnt_4(3)*sifipnt_4(3);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(3,ii)/(f_78+eps);
  if(sicgaspnt_4(3,ii)>f_5) y1gas8[2+72*(ii-1)]-=(sicgaspnt_4(3,ii)-f_5)/sidtt_4;
  sicgaspnt_4(3,ii)=fmin(sicgaspnt_4(3,ii),f_5);
  y1m8[2]-=y1gas8[2+72*(ii-1)]*f_1*sidvgpnt_c_4(3,ii);
 }
 f_70=sidlpnt_t_4(3)*(sivpnt_4(3)-f_1)/sicplpnt_4(3)*y1mhl8[2];
 y1m8[2]-=f_1*sidvgpnt_t_4(3)*y1mhvg8[2]/sicpvgpnt_4(3)+f_70;
 y1m8[74]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(3,ii)=fmax(kf0,sicxvgpnt_4(3,ii)+y1cxvg8[2+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(3,ii)=fmax(kf0,sicxlpnt_4(3,ii)+y1cxl8[2+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(3,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(3,ii)=fmin(sicxlpnt_4(3,ii),sicxlpnt_4(3,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(4,ii)+=y1gas8[3+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(4,ii)<kf0) {
   y1gas8[3+72*(ii-1)]-=sicgaspnt_4(4,ii)/sidtt_4;
   sicgaspnt_4(4,ii)=kf0;
  }
  f_78+=sicgaspnt_4(4,ii);
 }
 f_1=sivpnt_4(4)*sifipnt_4(4);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(4,ii)/(f_78+eps);
  if(sicgaspnt_4(4,ii)>f_5) y1gas8[3+72*(ii-1)]-=(sicgaspnt_4(4,ii)-f_5)/sidtt_4;
  sicgaspnt_4(4,ii)=fmin(sicgaspnt_4(4,ii),f_5);
  y1m8[3]-=y1gas8[3+72*(ii-1)]*f_1*sidvgpnt_c_4(4,ii);
 }
 f_70=sidlpnt_t_4(4)*(sivpnt_4(4)-f_1)/sicplpnt_4(4)*y1mhl8[3];
 y1m8[3]-=f_1*sidvgpnt_t_4(4)*y1mhvg8[3]/sicpvgpnt_4(4)+f_70;
 y1m8[75]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(4,ii)=fmax(kf0,sicxvgpnt_4(4,ii)+y1cxvg8[3+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(4,ii)=fmax(kf0,sicxlpnt_4(4,ii)+y1cxl8[3+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(4,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(4,ii)=fmin(sicxlpnt_4(4,ii),sicxlpnt_4(4,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(5,ii)+=y1gas8[4+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(5,ii)<kf0) {
   y1gas8[4+72*(ii-1)]-=sicgaspnt_4(5,ii)/sidtt_4;
   sicgaspnt_4(5,ii)=kf0;
  }
  f_78+=sicgaspnt_4(5,ii);
 }
 f_1=sivpnt_4(5)*sifipnt_4(5);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(5,ii)/(f_78+eps);
  if(sicgaspnt_4(5,ii)>f_5) y1gas8[4+72*(ii-1)]-=(sicgaspnt_4(5,ii)-f_5)/sidtt_4;
  sicgaspnt_4(5,ii)=fmin(sicgaspnt_4(5,ii),f_5);
  y1m8[4]-=y1gas8[4+72*(ii-1)]*f_1*sidvgpnt_c_4(5,ii);
 }
 f_70=sidlpnt_t_4(5)*(sivpnt_4(5)-f_1)/sicplpnt_4(5)*y1mhl8[4];
 y1m8[4]-=f_1*sidvgpnt_t_4(5)*y1mhvg8[4]/sicpvgpnt_4(5)+f_70;
 y1m8[76]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(5,ii)=fmax(kf0,sicxvgpnt_4(5,ii)+y1cxvg8[4+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(5,ii)=fmax(kf0,sicxlpnt_4(5,ii)+y1cxl8[4+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(5,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(5,ii)=fmin(sicxlpnt_4(5,ii),sicxlpnt_4(5,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(6,ii)+=y1gas8[5+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(6,ii)<kf0) {
   y1gas8[5+72*(ii-1)]-=sicgaspnt_4(6,ii)/sidtt_4;
   sicgaspnt_4(6,ii)=kf0;
  }
  f_78+=sicgaspnt_4(6,ii);
 }
 f_1=sivpnt_4(6)*sifipnt_4(6);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(6,ii)/(f_78+eps);
  if(sicgaspnt_4(6,ii)>f_5) y1gas8[5+72*(ii-1)]-=(sicgaspnt_4(6,ii)-f_5)/sidtt_4;
  sicgaspnt_4(6,ii)=fmin(sicgaspnt_4(6,ii),f_5);
  y1m8[5]-=y1gas8[5+72*(ii-1)]*f_1*sidvgpnt_c_4(6,ii);
 }
 f_70=sidlpnt_t_4(6)*(sivpnt_4(6)-f_1)/sicplpnt_4(6)*y1mhl8[5];
 y1m8[5]-=f_1*sidvgpnt_t_4(6)*y1mhvg8[5]/sicpvgpnt_4(6)+f_70;
 y1m8[77]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(6,ii)=fmax(kf0,sicxvgpnt_4(6,ii)+y1cxvg8[5+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(6,ii)=fmax(kf0,sicxlpnt_4(6,ii)+y1cxl8[5+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(6,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(6,ii)=fmin(sicxlpnt_4(6,ii),sicxlpnt_4(6,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 7
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(7,ii)+=y1gas8[6+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(7,ii)<kf0) {
   y1gas8[6+72*(ii-1)]-=sicgaspnt_4(7,ii)/sidtt_4;
   sicgaspnt_4(7,ii)=kf0;
  }
  f_78+=sicgaspnt_4(7,ii);
 }
 f_1=sivpnt_4(7)*sifipnt_4(7);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(7,ii)/(f_78+eps);
  if(sicgaspnt_4(7,ii)>f_5) y1gas8[6+72*(ii-1)]-=(sicgaspnt_4(7,ii)-f_5)/sidtt_4;
  sicgaspnt_4(7,ii)=fmin(sicgaspnt_4(7,ii),f_5);
  y1m8[6]-=y1gas8[6+72*(ii-1)]*f_1*sidvgpnt_c_4(7,ii);
 }
 f_70=sidlpnt_t_4(7)*(sivpnt_4(7)-f_1)/sicplpnt_4(7)*y1mhl8[6];
 y1m8[6]-=f_1*sidvgpnt_t_4(7)*y1mhvg8[6]/sicpvgpnt_4(7)+f_70;
 y1m8[78]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(7,ii)=fmax(kf0,sicxvgpnt_4(7,ii)+y1cxvg8[6+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(7,ii)=fmax(kf0,sicxlpnt_4(7,ii)+y1cxl8[6+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(7,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(7,ii)=fmin(sicxlpnt_4(7,ii),sicxlpnt_4(7,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(8,ii)+=y1gas8[7+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(8,ii)<kf0) {
   y1gas8[7+72*(ii-1)]-=sicgaspnt_4(8,ii)/sidtt_4;
   sicgaspnt_4(8,ii)=kf0;
  }
  f_78+=sicgaspnt_4(8,ii);
 }
 f_1=sivpnt_4(8)*sifipnt_4(8);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(8,ii)/(f_78+eps);
  if(sicgaspnt_4(8,ii)>f_5) y1gas8[7+72*(ii-1)]-=(sicgaspnt_4(8,ii)-f_5)/sidtt_4;
  sicgaspnt_4(8,ii)=fmin(sicgaspnt_4(8,ii),f_5);
  y1m8[7]-=y1gas8[7+72*(ii-1)]*f_1*sidvgpnt_c_4(8,ii);
 }
 f_70=sidlpnt_t_4(8)*(sivpnt_4(8)-f_1)/sicplpnt_4(8)*y1mhl8[7];
 y1m8[7]-=f_1*sidvgpnt_t_4(8)*y1mhvg8[7]/sicpvgpnt_4(8)+f_70;
 y1m8[79]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(8,ii)=fmax(kf0,sicxvgpnt_4(8,ii)+y1cxvg8[7+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(8,ii)=fmax(kf0,sicxlpnt_4(8,ii)+y1cxl8[7+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(8,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(8,ii)=fmin(sicxlpnt_4(8,ii),sicxlpnt_4(8,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(9,ii)+=y1gas8[8+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(9,ii)<kf0) {
   y1gas8[8+72*(ii-1)]-=sicgaspnt_4(9,ii)/sidtt_4;
   sicgaspnt_4(9,ii)=kf0;
  }
  f_78+=sicgaspnt_4(9,ii);
 }
 f_1=sivpnt_4(9)*sifipnt_4(9);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(9,ii)/(f_78+eps);
  if(sicgaspnt_4(9,ii)>f_5) y1gas8[8+72*(ii-1)]-=(sicgaspnt_4(9,ii)-f_5)/sidtt_4;
  sicgaspnt_4(9,ii)=fmin(sicgaspnt_4(9,ii),f_5);
  y1m8[8]-=y1gas8[8+72*(ii-1)]*f_1*sidvgpnt_c_4(9,ii);
 }
 f_70=sidlpnt_t_4(9)*(sivpnt_4(9)-f_1)/sicplpnt_4(9)*y1mhl8[8];
 y1m8[8]-=f_1*sidvgpnt_t_4(9)*y1mhvg8[8]/sicpvgpnt_4(9)+f_70;
 y1m8[80]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(9,ii)=fmax(kf0,sicxvgpnt_4(9,ii)+y1cxvg8[8+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(9,ii)=fmax(kf0,sicxlpnt_4(9,ii)+y1cxl8[8+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(9,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(9,ii)=fmin(sicxlpnt_4(9,ii),sicxlpnt_4(9,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(10,ii)+=y1gas8[9+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(10,ii)<kf0) {
   y1gas8[9+72*(ii-1)]-=sicgaspnt_4(10,ii)/sidtt_4;
   sicgaspnt_4(10,ii)=kf0;
  }
  f_78+=sicgaspnt_4(10,ii);
 }
 f_1=sivpnt_4(10)*sifipnt_4(10);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(10,ii)/(f_78+eps);
  if(sicgaspnt_4(10,ii)>f_5) y1gas8[9+72*(ii-1)]-=(sicgaspnt_4(10,ii)-f_5)/sidtt_4;
  sicgaspnt_4(10,ii)=fmin(sicgaspnt_4(10,ii),f_5);
  y1m8[9]-=y1gas8[9+72*(ii-1)]*f_1*sidvgpnt_c_4(10,ii);
 }
 f_70=sidlpnt_t_4(10)*(sivpnt_4(10)-f_1)/sicplpnt_4(10)*y1mhl8[9];
 y1m8[9]-=f_1*sidvgpnt_t_4(10)*y1mhvg8[9]/sicpvgpnt_4(10)+f_70;
 y1m8[81]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(10,ii)=fmax(kf0,sicxvgpnt_4(10,ii)+y1cxvg8[9+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(10,ii)=fmax(kf0,sicxlpnt_4(10,ii)+y1cxl8[9+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(10,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(10,ii)=fmin(sicxlpnt_4(10,ii),sicxlpnt_4(10,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(11,ii)+=y1gas8[10+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(11,ii)<kf0) {
   y1gas8[10+72*(ii-1)]-=sicgaspnt_4(11,ii)/sidtt_4;
   sicgaspnt_4(11,ii)=kf0;
  }
  f_78+=sicgaspnt_4(11,ii);
 }
 f_1=sivpnt_4(11)*sifipnt_4(11);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(11,ii)/(f_78+eps);
  if(sicgaspnt_4(11,ii)>f_5) y1gas8[10+72*(ii-1)]-=(sicgaspnt_4(11,ii)-f_5)/sidtt_4;
  sicgaspnt_4(11,ii)=fmin(sicgaspnt_4(11,ii),f_5);
  y1m8[10]-=y1gas8[10+72*(ii-1)]*f_1*sidvgpnt_c_4(11,ii);
 }
 f_70=sidlpnt_t_4(11)*(sivpnt_4(11)-f_1)/sicplpnt_4(11)*y1mhl8[10];
 y1m8[10]-=f_1*sidvgpnt_t_4(11)*y1mhvg8[10]/sicpvgpnt_4(11)+f_70;
 y1m8[82]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(11,ii)=fmax(kf0,sicxvgpnt_4(11,ii)+y1cxvg8[10+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(11,ii)=fmax(kf0,sicxlpnt_4(11,ii)+y1cxl8[10+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(11,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(11,ii)=fmin(sicxlpnt_4(11,ii),sicxlpnt_4(11,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(12,ii)+=y1gas8[11+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(12,ii)<kf0) {
   y1gas8[11+72*(ii-1)]-=sicgaspnt_4(12,ii)/sidtt_4;
   sicgaspnt_4(12,ii)=kf0;
  }
  f_78+=sicgaspnt_4(12,ii);
 }
 f_1=sivpnt_4(12)*sifipnt_4(12);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(12,ii)/(f_78+eps);
  if(sicgaspnt_4(12,ii)>f_5) y1gas8[11+72*(ii-1)]-=(sicgaspnt_4(12,ii)-f_5)/sidtt_4;
  sicgaspnt_4(12,ii)=fmin(sicgaspnt_4(12,ii),f_5);
  y1m8[11]-=y1gas8[11+72*(ii-1)]*f_1*sidvgpnt_c_4(12,ii);
 }
 f_70=sidlpnt_t_4(12)*(sivpnt_4(12)-f_1)/sicplpnt_4(12)*y1mhl8[11];
 y1m8[11]-=f_1*sidvgpnt_t_4(12)*y1mhvg8[11]/sicpvgpnt_4(12)+f_70;
 y1m8[83]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(12,ii)=fmax(kf0,sicxvgpnt_4(12,ii)+y1cxvg8[11+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(12,ii)=fmax(kf0,sicxlpnt_4(12,ii)+y1cxl8[11+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(12,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(12,ii)=fmin(sicxlpnt_4(12,ii),sicxlpnt_4(12,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 13
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(13,ii)+=y1gas8[12+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(13,ii)<kf0) {
   y1gas8[12+72*(ii-1)]-=sicgaspnt_4(13,ii)/sidtt_4;
   sicgaspnt_4(13,ii)=kf0;
  }
  f_78+=sicgaspnt_4(13,ii);
 }
 f_1=sivpnt_4(13)*sifipnt_4(13);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(13,ii)/(f_78+eps);
  if(sicgaspnt_4(13,ii)>f_5) y1gas8[12+72*(ii-1)]-=(sicgaspnt_4(13,ii)-f_5)/sidtt_4;
  sicgaspnt_4(13,ii)=fmin(sicgaspnt_4(13,ii),f_5);
  y1m8[12]-=y1gas8[12+72*(ii-1)]*f_1*sidvgpnt_c_4(13,ii);
 }
 f_70=sidlpnt_t_4(13)*(sivpnt_4(13)-f_1)/sicplpnt_4(13)*y1mhl8[12];
 y1m8[12]-=f_1*sidvgpnt_t_4(13)*y1mhvg8[12]/sicpvgpnt_4(13)+f_70;
 y1m8[84]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(13,ii)=fmax(kf0,sicxvgpnt_4(13,ii)+y1cxvg8[12+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(13,ii)=fmax(kf0,sicxlpnt_4(13,ii)+y1cxl8[12+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(13,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(13,ii)=fmin(sicxlpnt_4(13,ii),sicxlpnt_4(13,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(14,ii)+=y1gas8[13+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(14,ii)<kf0) {
   y1gas8[13+72*(ii-1)]-=sicgaspnt_4(14,ii)/sidtt_4;
   sicgaspnt_4(14,ii)=kf0;
  }
  f_78+=sicgaspnt_4(14,ii);
 }
 f_1=sivpnt_4(14)*sifipnt_4(14);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(14,ii)/(f_78+eps);
  if(sicgaspnt_4(14,ii)>f_5) y1gas8[13+72*(ii-1)]-=(sicgaspnt_4(14,ii)-f_5)/sidtt_4;
  sicgaspnt_4(14,ii)=fmin(sicgaspnt_4(14,ii),f_5);
  y1m8[13]-=y1gas8[13+72*(ii-1)]*f_1*sidvgpnt_c_4(14,ii);
 }
 f_70=sidlpnt_t_4(14)*(sivpnt_4(14)-f_1)/sicplpnt_4(14)*y1mhl8[13];
 y1m8[13]-=f_1*sidvgpnt_t_4(14)*y1mhvg8[13]/sicpvgpnt_4(14)+f_70;
 y1m8[85]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(14,ii)=fmax(kf0,sicxvgpnt_4(14,ii)+y1cxvg8[13+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(14,ii)=fmax(kf0,sicxlpnt_4(14,ii)+y1cxl8[13+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(14,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(14,ii)=fmin(sicxlpnt_4(14,ii),sicxlpnt_4(14,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(15,ii)+=y1gas8[14+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(15,ii)<kf0) {
   y1gas8[14+72*(ii-1)]-=sicgaspnt_4(15,ii)/sidtt_4;
   sicgaspnt_4(15,ii)=kf0;
  }
  f_78+=sicgaspnt_4(15,ii);
 }
 f_1=sivpnt_4(15)*sifipnt_4(15);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(15,ii)/(f_78+eps);
  if(sicgaspnt_4(15,ii)>f_5) y1gas8[14+72*(ii-1)]-=(sicgaspnt_4(15,ii)-f_5)/sidtt_4;
  sicgaspnt_4(15,ii)=fmin(sicgaspnt_4(15,ii),f_5);
  y1m8[14]-=y1gas8[14+72*(ii-1)]*f_1*sidvgpnt_c_4(15,ii);
 }
 f_70=sidlpnt_t_4(15)*(sivpnt_4(15)-f_1)/sicplpnt_4(15)*y1mhl8[14];
 y1m8[14]-=f_1*sidvgpnt_t_4(15)*y1mhvg8[14]/sicpvgpnt_4(15)+f_70;
 y1m8[86]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(15,ii)=fmax(kf0,sicxvgpnt_4(15,ii)+y1cxvg8[14+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(15,ii)=fmax(kf0,sicxlpnt_4(15,ii)+y1cxl8[14+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(15,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(15,ii)=fmin(sicxlpnt_4(15,ii),sicxlpnt_4(15,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(16,ii)+=y1gas8[15+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(16,ii)<kf0) {
   y1gas8[15+72*(ii-1)]-=sicgaspnt_4(16,ii)/sidtt_4;
   sicgaspnt_4(16,ii)=kf0;
  }
  f_78+=sicgaspnt_4(16,ii);
 }
 f_1=sivpnt_4(16)*sifipnt_4(16);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(16,ii)/(f_78+eps);
  if(sicgaspnt_4(16,ii)>f_5) y1gas8[15+72*(ii-1)]-=(sicgaspnt_4(16,ii)-f_5)/sidtt_4;
  sicgaspnt_4(16,ii)=fmin(sicgaspnt_4(16,ii),f_5);
  y1m8[15]-=y1gas8[15+72*(ii-1)]*f_1*sidvgpnt_c_4(16,ii);
 }
 f_70=sidlpnt_t_4(16)*(sivpnt_4(16)-f_1)/sicplpnt_4(16)*y1mhl8[15];
 y1m8[15]-=f_1*sidvgpnt_t_4(16)*y1mhvg8[15]/sicpvgpnt_4(16)+f_70;
 y1m8[87]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(16,ii)=fmax(kf0,sicxvgpnt_4(16,ii)+y1cxvg8[15+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(16,ii)=fmax(kf0,sicxlpnt_4(16,ii)+y1cxl8[15+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(16,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(16,ii)=fmin(sicxlpnt_4(16,ii),sicxlpnt_4(16,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 17
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(17,ii)+=y1gas8[16+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(17,ii)<kf0) {
   y1gas8[16+72*(ii-1)]-=sicgaspnt_4(17,ii)/sidtt_4;
   sicgaspnt_4(17,ii)=kf0;
  }
  f_78+=sicgaspnt_4(17,ii);
 }
 f_1=sivpnt_4(17)*sifipnt_4(17);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(17,ii)/(f_78+eps);
  if(sicgaspnt_4(17,ii)>f_5) y1gas8[16+72*(ii-1)]-=(sicgaspnt_4(17,ii)-f_5)/sidtt_4;
  sicgaspnt_4(17,ii)=fmin(sicgaspnt_4(17,ii),f_5);
  y1m8[16]-=y1gas8[16+72*(ii-1)]*f_1*sidvgpnt_c_4(17,ii);
 }
 f_70=sidlpnt_t_4(17)*(sivpnt_4(17)-f_1)/sicplpnt_4(17)*y1mhl8[16];
 y1m8[16]-=f_1*sidvgpnt_t_4(17)*y1mhvg8[16]/sicpvgpnt_4(17)+f_70;
 y1m8[88]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(17,ii)=fmax(kf0,sicxvgpnt_4(17,ii)+y1cxvg8[16+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(17,ii)=fmax(kf0,sicxlpnt_4(17,ii)+y1cxl8[16+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(17,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(17,ii)=fmin(sicxlpnt_4(17,ii),sicxlpnt_4(17,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(18,ii)+=y1gas8[17+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(18,ii)<kf0) {
   y1gas8[17+72*(ii-1)]-=sicgaspnt_4(18,ii)/sidtt_4;
   sicgaspnt_4(18,ii)=kf0;
  }
  f_78+=sicgaspnt_4(18,ii);
 }
 f_1=sivpnt_4(18)*sifipnt_4(18);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(18,ii)/(f_78+eps);
  if(sicgaspnt_4(18,ii)>f_5) y1gas8[17+72*(ii-1)]-=(sicgaspnt_4(18,ii)-f_5)/sidtt_4;
  sicgaspnt_4(18,ii)=fmin(sicgaspnt_4(18,ii),f_5);
  y1m8[17]-=y1gas8[17+72*(ii-1)]*f_1*sidvgpnt_c_4(18,ii);
 }
 f_70=sidlpnt_t_4(18)*(sivpnt_4(18)-f_1)/sicplpnt_4(18)*y1mhl8[17];
 y1m8[17]-=f_1*sidvgpnt_t_4(18)*y1mhvg8[17]/sicpvgpnt_4(18)+f_70;
 y1m8[89]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(18,ii)=fmax(kf0,sicxvgpnt_4(18,ii)+y1cxvg8[17+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(18,ii)=fmax(kf0,sicxlpnt_4(18,ii)+y1cxl8[17+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(18,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(18,ii)=fmin(sicxlpnt_4(18,ii),sicxlpnt_4(18,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(19,ii)+=y1gas8[18+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(19,ii)<kf0) {
   y1gas8[18+72*(ii-1)]-=sicgaspnt_4(19,ii)/sidtt_4;
   sicgaspnt_4(19,ii)=kf0;
  }
  f_78+=sicgaspnt_4(19,ii);
 }
 f_1=sivpnt_4(19)*sifipnt_4(19);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(19,ii)/(f_78+eps);
  if(sicgaspnt_4(19,ii)>f_5) y1gas8[18+72*(ii-1)]-=(sicgaspnt_4(19,ii)-f_5)/sidtt_4;
  sicgaspnt_4(19,ii)=fmin(sicgaspnt_4(19,ii),f_5);
  y1m8[18]-=y1gas8[18+72*(ii-1)]*f_1*sidvgpnt_c_4(19,ii);
 }
 f_70=sidlpnt_t_4(19)*(sivpnt_4(19)-f_1)/sicplpnt_4(19)*y1mhl8[18];
 y1m8[18]-=f_1*sidvgpnt_t_4(19)*y1mhvg8[18]/sicpvgpnt_4(19)+f_70;
 y1m8[90]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(19,ii)=fmax(kf0,sicxvgpnt_4(19,ii)+y1cxvg8[18+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(19,ii)=fmax(kf0,sicxlpnt_4(19,ii)+y1cxl8[18+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(19,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(19,ii)=fmin(sicxlpnt_4(19,ii),sicxlpnt_4(19,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(20,ii)+=y1gas8[19+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(20,ii)<kf0) {
   y1gas8[19+72*(ii-1)]-=sicgaspnt_4(20,ii)/sidtt_4;
   sicgaspnt_4(20,ii)=kf0;
  }
  f_78+=sicgaspnt_4(20,ii);
 }
 f_1=sivpnt_4(20)*sifipnt_4(20);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(20,ii)/(f_78+eps);
  if(sicgaspnt_4(20,ii)>f_5) y1gas8[19+72*(ii-1)]-=(sicgaspnt_4(20,ii)-f_5)/sidtt_4;
  sicgaspnt_4(20,ii)=fmin(sicgaspnt_4(20,ii),f_5);
  y1m8[19]-=y1gas8[19+72*(ii-1)]*f_1*sidvgpnt_c_4(20,ii);
 }
 f_70=sidlpnt_t_4(20)*(sivpnt_4(20)-f_1)/sicplpnt_4(20)*y1mhl8[19];
 y1m8[19]-=f_1*sidvgpnt_t_4(20)*y1mhvg8[19]/sicpvgpnt_4(20)+f_70;
 y1m8[91]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(20,ii)=fmax(kf0,sicxvgpnt_4(20,ii)+y1cxvg8[19+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(20,ii)=fmax(kf0,sicxlpnt_4(20,ii)+y1cxl8[19+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(20,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(20,ii)=fmin(sicxlpnt_4(20,ii),sicxlpnt_4(20,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(21,ii)+=y1gas8[20+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(21,ii)<kf0) {
   y1gas8[20+72*(ii-1)]-=sicgaspnt_4(21,ii)/sidtt_4;
   sicgaspnt_4(21,ii)=kf0;
  }
  f_78+=sicgaspnt_4(21,ii);
 }
 f_1=sivpnt_4(21)*sifipnt_4(21);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(21,ii)/(f_78+eps);
  if(sicgaspnt_4(21,ii)>f_5) y1gas8[20+72*(ii-1)]-=(sicgaspnt_4(21,ii)-f_5)/sidtt_4;
  sicgaspnt_4(21,ii)=fmin(sicgaspnt_4(21,ii),f_5);
  y1m8[20]-=y1gas8[20+72*(ii-1)]*f_1*sidvgpnt_c_4(21,ii);
 }
 f_70=sidlpnt_t_4(21)*(sivpnt_4(21)-f_1)/sicplpnt_4(21)*y1mhl8[20];
 y1m8[20]-=f_1*sidvgpnt_t_4(21)*y1mhvg8[20]/sicpvgpnt_4(21)+f_70;
 y1m8[92]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(21,ii)=fmax(kf0,sicxvgpnt_4(21,ii)+y1cxvg8[20+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(21,ii)=fmax(kf0,sicxlpnt_4(21,ii)+y1cxl8[20+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(21,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(21,ii)=fmin(sicxlpnt_4(21,ii),sicxlpnt_4(21,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(22,ii)+=y1gas8[21+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(22,ii)<kf0) {
   y1gas8[21+72*(ii-1)]-=sicgaspnt_4(22,ii)/sidtt_4;
   sicgaspnt_4(22,ii)=kf0;
  }
  f_78+=sicgaspnt_4(22,ii);
 }
 f_1=sivpnt_4(22)*sifipnt_4(22);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(22,ii)/(f_78+eps);
  if(sicgaspnt_4(22,ii)>f_5) y1gas8[21+72*(ii-1)]-=(sicgaspnt_4(22,ii)-f_5)/sidtt_4;
  sicgaspnt_4(22,ii)=fmin(sicgaspnt_4(22,ii),f_5);
  y1m8[21]-=y1gas8[21+72*(ii-1)]*f_1*sidvgpnt_c_4(22,ii);
 }
 f_70=sidlpnt_t_4(22)*(sivpnt_4(22)-f_1)/sicplpnt_4(22)*y1mhl8[21];
 y1m8[21]-=f_1*sidvgpnt_t_4(22)*y1mhvg8[21]/sicpvgpnt_4(22)+f_70;
 y1m8[93]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(22,ii)=fmax(kf0,sicxvgpnt_4(22,ii)+y1cxvg8[21+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(22,ii)=fmax(kf0,sicxlpnt_4(22,ii)+y1cxl8[21+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(22,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(22,ii)=fmin(sicxlpnt_4(22,ii),sicxlpnt_4(22,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(23,ii)+=y1gas8[22+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(23,ii)<kf0) {
   y1gas8[22+72*(ii-1)]-=sicgaspnt_4(23,ii)/sidtt_4;
   sicgaspnt_4(23,ii)=kf0;
  }
  f_78+=sicgaspnt_4(23,ii);
 }
 f_1=sivpnt_4(23)*sifipnt_4(23);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(23,ii)/(f_78+eps);
  if(sicgaspnt_4(23,ii)>f_5) y1gas8[22+72*(ii-1)]-=(sicgaspnt_4(23,ii)-f_5)/sidtt_4;
  sicgaspnt_4(23,ii)=fmin(sicgaspnt_4(23,ii),f_5);
  y1m8[22]-=y1gas8[22+72*(ii-1)]*f_1*sidvgpnt_c_4(23,ii);
 }
 f_70=sidlpnt_t_4(23)*(sivpnt_4(23)-f_1)/sicplpnt_4(23)*y1mhl8[22];
 y1m8[22]-=f_1*sidvgpnt_t_4(23)*y1mhvg8[22]/sicpvgpnt_4(23)+f_70;
 y1m8[94]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(23,ii)=fmax(kf0,sicxvgpnt_4(23,ii)+y1cxvg8[22+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(23,ii)=fmax(kf0,sicxlpnt_4(23,ii)+y1cxl8[22+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(23,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(23,ii)=fmin(sicxlpnt_4(23,ii),sicxlpnt_4(23,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(24,ii)+=y1gas8[23+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(24,ii)<kf0) {
   y1gas8[23+72*(ii-1)]-=sicgaspnt_4(24,ii)/sidtt_4;
   sicgaspnt_4(24,ii)=kf0;
  }
  f_78+=sicgaspnt_4(24,ii);
 }
 f_1=sivpnt_4(24)*sifipnt_4(24);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(24,ii)/(f_78+eps);
  if(sicgaspnt_4(24,ii)>f_5) y1gas8[23+72*(ii-1)]-=(sicgaspnt_4(24,ii)-f_5)/sidtt_4;
  sicgaspnt_4(24,ii)=fmin(sicgaspnt_4(24,ii),f_5);
  y1m8[23]-=y1gas8[23+72*(ii-1)]*f_1*sidvgpnt_c_4(24,ii);
 }
 f_70=sidlpnt_t_4(24)*(sivpnt_4(24)-f_1)/sicplpnt_4(24)*y1mhl8[23];
 y1m8[23]-=f_1*sidvgpnt_t_4(24)*y1mhvg8[23]/sicpvgpnt_4(24)+f_70;
 y1m8[95]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(24,ii)=fmax(kf0,sicxvgpnt_4(24,ii)+y1cxvg8[23+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(24,ii)=fmax(kf0,sicxlpnt_4(24,ii)+y1cxl8[23+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(24,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(24,ii)=fmin(sicxlpnt_4(24,ii),sicxlpnt_4(24,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(25,ii)+=y1gas8[24+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(25,ii)<kf0) {
   y1gas8[24+72*(ii-1)]-=sicgaspnt_4(25,ii)/sidtt_4;
   sicgaspnt_4(25,ii)=kf0;
  }
  f_78+=sicgaspnt_4(25,ii);
 }
 f_1=sivpnt_4(25)*sifipnt_4(25);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(25,ii)/(f_78+eps);
  if(sicgaspnt_4(25,ii)>f_5) y1gas8[24+72*(ii-1)]-=(sicgaspnt_4(25,ii)-f_5)/sidtt_4;
  sicgaspnt_4(25,ii)=fmin(sicgaspnt_4(25,ii),f_5);
  y1m8[24]-=y1gas8[24+72*(ii-1)]*f_1*sidvgpnt_c_4(25,ii);
 }
 f_70=sidlpnt_t_4(25)*(sivpnt_4(25)-f_1)/sicplpnt_4(25)*y1mhl8[24];
 y1m8[24]-=f_1*sidvgpnt_t_4(25)*y1mhvg8[24]/sicpvgpnt_4(25)+f_70;
 y1m8[96]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(25,ii)=fmax(kf0,sicxvgpnt_4(25,ii)+y1cxvg8[24+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(25,ii)=fmax(kf0,sicxlpnt_4(25,ii)+y1cxl8[24+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(25,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(25,ii)=fmin(sicxlpnt_4(25,ii),sicxlpnt_4(25,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(26,ii)+=y1gas8[25+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(26,ii)<kf0) {
   y1gas8[25+72*(ii-1)]-=sicgaspnt_4(26,ii)/sidtt_4;
   sicgaspnt_4(26,ii)=kf0;
  }
  f_78+=sicgaspnt_4(26,ii);
 }
 f_1=sivpnt_4(26)*sifipnt_4(26);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(26,ii)/(f_78+eps);
  if(sicgaspnt_4(26,ii)>f_5) y1gas8[25+72*(ii-1)]-=(sicgaspnt_4(26,ii)-f_5)/sidtt_4;
  sicgaspnt_4(26,ii)=fmin(sicgaspnt_4(26,ii),f_5);
  y1m8[25]-=y1gas8[25+72*(ii-1)]*f_1*sidvgpnt_c_4(26,ii);
 }
 f_70=sidlpnt_t_4(26)*(sivpnt_4(26)-f_1)/sicplpnt_4(26)*y1mhl8[25];
 y1m8[25]-=f_1*sidvgpnt_t_4(26)*y1mhvg8[25]/sicpvgpnt_4(26)+f_70;
 y1m8[97]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(26,ii)=fmax(kf0,sicxvgpnt_4(26,ii)+y1cxvg8[25+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(26,ii)=fmax(kf0,sicxlpnt_4(26,ii)+y1cxl8[25+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(26,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(26,ii)=fmin(sicxlpnt_4(26,ii),sicxlpnt_4(26,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(27,ii)+=y1gas8[26+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(27,ii)<kf0) {
   y1gas8[26+72*(ii-1)]-=sicgaspnt_4(27,ii)/sidtt_4;
   sicgaspnt_4(27,ii)=kf0;
  }
  f_78+=sicgaspnt_4(27,ii);
 }
 f_1=sivpnt_4(27)*sifipnt_4(27);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(27,ii)/(f_78+eps);
  if(sicgaspnt_4(27,ii)>f_5) y1gas8[26+72*(ii-1)]-=(sicgaspnt_4(27,ii)-f_5)/sidtt_4;
  sicgaspnt_4(27,ii)=fmin(sicgaspnt_4(27,ii),f_5);
  y1m8[26]-=y1gas8[26+72*(ii-1)]*f_1*sidvgpnt_c_4(27,ii);
 }
 f_70=sidlpnt_t_4(27)*(sivpnt_4(27)-f_1)/sicplpnt_4(27)*y1mhl8[26];
 y1m8[26]-=f_1*sidvgpnt_t_4(27)*y1mhvg8[26]/sicpvgpnt_4(27)+f_70;
 y1m8[98]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(27,ii)=fmax(kf0,sicxvgpnt_4(27,ii)+y1cxvg8[26+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(27,ii)=fmax(kf0,sicxlpnt_4(27,ii)+y1cxl8[26+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(27,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(27,ii)=fmin(sicxlpnt_4(27,ii),sicxlpnt_4(27,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(28,ii)+=y1gas8[27+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(28,ii)<kf0) {
   y1gas8[27+72*(ii-1)]-=sicgaspnt_4(28,ii)/sidtt_4;
   sicgaspnt_4(28,ii)=kf0;
  }
  f_78+=sicgaspnt_4(28,ii);
 }
 f_1=sivpnt_4(28)*sifipnt_4(28);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(28,ii)/(f_78+eps);
  if(sicgaspnt_4(28,ii)>f_5) y1gas8[27+72*(ii-1)]-=(sicgaspnt_4(28,ii)-f_5)/sidtt_4;
  sicgaspnt_4(28,ii)=fmin(sicgaspnt_4(28,ii),f_5);
  y1m8[27]-=y1gas8[27+72*(ii-1)]*f_1*sidvgpnt_c_4(28,ii);
 }
 f_70=sidlpnt_t_4(28)*(sivpnt_4(28)-f_1)/sicplpnt_4(28)*y1mhl8[27];
 y1m8[27]-=f_1*sidvgpnt_t_4(28)*y1mhvg8[27]/sicpvgpnt_4(28)+f_70;
 y1m8[99]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(28,ii)=fmax(kf0,sicxvgpnt_4(28,ii)+y1cxvg8[27+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(28,ii)=fmax(kf0,sicxlpnt_4(28,ii)+y1cxl8[27+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(28,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(28,ii)=fmin(sicxlpnt_4(28,ii),sicxlpnt_4(28,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(29,ii)+=y1gas8[28+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(29,ii)<kf0) {
   y1gas8[28+72*(ii-1)]-=sicgaspnt_4(29,ii)/sidtt_4;
   sicgaspnt_4(29,ii)=kf0;
  }
  f_78+=sicgaspnt_4(29,ii);
 }
 f_1=sivpnt_4(29)*sifipnt_4(29);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(29,ii)/(f_78+eps);
  if(sicgaspnt_4(29,ii)>f_5) y1gas8[28+72*(ii-1)]-=(sicgaspnt_4(29,ii)-f_5)/sidtt_4;
  sicgaspnt_4(29,ii)=fmin(sicgaspnt_4(29,ii),f_5);
  y1m8[28]-=y1gas8[28+72*(ii-1)]*f_1*sidvgpnt_c_4(29,ii);
 }
 f_70=sidlpnt_t_4(29)*(sivpnt_4(29)-f_1)/sicplpnt_4(29)*y1mhl8[28];
 y1m8[28]-=f_1*sidvgpnt_t_4(29)*y1mhvg8[28]/sicpvgpnt_4(29)+f_70;
 y1m8[100]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(29,ii)=fmax(kf0,sicxvgpnt_4(29,ii)+y1cxvg8[28+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(29,ii)=fmax(kf0,sicxlpnt_4(29,ii)+y1cxl8[28+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(29,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(29,ii)=fmin(sicxlpnt_4(29,ii),sicxlpnt_4(29,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(30,ii)+=y1gas8[29+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(30,ii)<kf0) {
   y1gas8[29+72*(ii-1)]-=sicgaspnt_4(30,ii)/sidtt_4;
   sicgaspnt_4(30,ii)=kf0;
  }
  f_78+=sicgaspnt_4(30,ii);
 }
 f_1=sivpnt_4(30)*sifipnt_4(30);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(30,ii)/(f_78+eps);
  if(sicgaspnt_4(30,ii)>f_5) y1gas8[29+72*(ii-1)]-=(sicgaspnt_4(30,ii)-f_5)/sidtt_4;
  sicgaspnt_4(30,ii)=fmin(sicgaspnt_4(30,ii),f_5);
  y1m8[29]-=y1gas8[29+72*(ii-1)]*f_1*sidvgpnt_c_4(30,ii);
 }
 f_70=sidlpnt_t_4(30)*(sivpnt_4(30)-f_1)/sicplpnt_4(30)*y1mhl8[29];
 y1m8[29]-=f_1*sidvgpnt_t_4(30)*y1mhvg8[29]/sicpvgpnt_4(30)+f_70;
 y1m8[101]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(30,ii)=fmax(kf0,sicxvgpnt_4(30,ii)+y1cxvg8[29+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(30,ii)=fmax(kf0,sicxlpnt_4(30,ii)+y1cxl8[29+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(30,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(30,ii)=fmin(sicxlpnt_4(30,ii),sicxlpnt_4(30,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(31,ii)+=y1gas8[30+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(31,ii)<kf0) {
   y1gas8[30+72*(ii-1)]-=sicgaspnt_4(31,ii)/sidtt_4;
   sicgaspnt_4(31,ii)=kf0;
  }
  f_78+=sicgaspnt_4(31,ii);
 }
 f_1=sivpnt_4(31)*sifipnt_4(31);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(31,ii)/(f_78+eps);
  if(sicgaspnt_4(31,ii)>f_5) y1gas8[30+72*(ii-1)]-=(sicgaspnt_4(31,ii)-f_5)/sidtt_4;
  sicgaspnt_4(31,ii)=fmin(sicgaspnt_4(31,ii),f_5);
  y1m8[30]-=y1gas8[30+72*(ii-1)]*f_1*sidvgpnt_c_4(31,ii);
 }
 f_70=sidlpnt_t_4(31)*(sivpnt_4(31)-f_1)/sicplpnt_4(31)*y1mhl8[30];
 y1m8[30]-=f_1*sidvgpnt_t_4(31)*y1mhvg8[30]/sicpvgpnt_4(31)+f_70;
 y1m8[102]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(31,ii)=fmax(kf0,sicxvgpnt_4(31,ii)+y1cxvg8[30+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(31,ii)=fmax(kf0,sicxlpnt_4(31,ii)+y1cxl8[30+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(31,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(31,ii)=fmin(sicxlpnt_4(31,ii),sicxlpnt_4(31,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(32,ii)+=y1gas8[31+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(32,ii)<kf0) {
   y1gas8[31+72*(ii-1)]-=sicgaspnt_4(32,ii)/sidtt_4;
   sicgaspnt_4(32,ii)=kf0;
  }
  f_78+=sicgaspnt_4(32,ii);
 }
 f_1=sivpnt_4(32)*sifipnt_4(32);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(32,ii)/(f_78+eps);
  if(sicgaspnt_4(32,ii)>f_5) y1gas8[31+72*(ii-1)]-=(sicgaspnt_4(32,ii)-f_5)/sidtt_4;
  sicgaspnt_4(32,ii)=fmin(sicgaspnt_4(32,ii),f_5);
  y1m8[31]-=y1gas8[31+72*(ii-1)]*f_1*sidvgpnt_c_4(32,ii);
 }
 f_70=sidlpnt_t_4(32)*(sivpnt_4(32)-f_1)/sicplpnt_4(32)*y1mhl8[31];
 y1m8[31]-=f_1*sidvgpnt_t_4(32)*y1mhvg8[31]/sicpvgpnt_4(32)+f_70;
 y1m8[103]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(32,ii)=fmax(kf0,sicxvgpnt_4(32,ii)+y1cxvg8[31+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(32,ii)=fmax(kf0,sicxlpnt_4(32,ii)+y1cxl8[31+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(32,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(32,ii)=fmin(sicxlpnt_4(32,ii),sicxlpnt_4(32,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(33,ii)+=y1gas8[32+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(33,ii)<kf0) {
   y1gas8[32+72*(ii-1)]-=sicgaspnt_4(33,ii)/sidtt_4;
   sicgaspnt_4(33,ii)=kf0;
  }
  f_78+=sicgaspnt_4(33,ii);
 }
 f_1=sivpnt_4(33)*sifipnt_4(33);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(33,ii)/(f_78+eps);
  if(sicgaspnt_4(33,ii)>f_5) y1gas8[32+72*(ii-1)]-=(sicgaspnt_4(33,ii)-f_5)/sidtt_4;
  sicgaspnt_4(33,ii)=fmin(sicgaspnt_4(33,ii),f_5);
  y1m8[32]-=y1gas8[32+72*(ii-1)]*f_1*sidvgpnt_c_4(33,ii);
 }
 f_70=sidlpnt_t_4(33)*(sivpnt_4(33)-f_1)/sicplpnt_4(33)*y1mhl8[32];
 y1m8[32]-=f_1*sidvgpnt_t_4(33)*y1mhvg8[32]/sicpvgpnt_4(33)+f_70;
 y1m8[104]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(33,ii)=fmax(kf0,sicxvgpnt_4(33,ii)+y1cxvg8[32+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(33,ii)=fmax(kf0,sicxlpnt_4(33,ii)+y1cxl8[32+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(33,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(33,ii)=fmin(sicxlpnt_4(33,ii),sicxlpnt_4(33,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(34,ii)+=y1gas8[33+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(34,ii)<kf0) {
   y1gas8[33+72*(ii-1)]-=sicgaspnt_4(34,ii)/sidtt_4;
   sicgaspnt_4(34,ii)=kf0;
  }
  f_78+=sicgaspnt_4(34,ii);
 }
 f_1=sivpnt_4(34)*sifipnt_4(34);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(34,ii)/(f_78+eps);
  if(sicgaspnt_4(34,ii)>f_5) y1gas8[33+72*(ii-1)]-=(sicgaspnt_4(34,ii)-f_5)/sidtt_4;
  sicgaspnt_4(34,ii)=fmin(sicgaspnt_4(34,ii),f_5);
  y1m8[33]-=y1gas8[33+72*(ii-1)]*f_1*sidvgpnt_c_4(34,ii);
 }
 f_70=sidlpnt_t_4(34)*(sivpnt_4(34)-f_1)/sicplpnt_4(34)*y1mhl8[33];
 y1m8[33]-=f_1*sidvgpnt_t_4(34)*y1mhvg8[33]/sicpvgpnt_4(34)+f_70;
 y1m8[105]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(34,ii)=fmax(kf0,sicxvgpnt_4(34,ii)+y1cxvg8[33+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(34,ii)=fmax(kf0,sicxlpnt_4(34,ii)+y1cxl8[33+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(34,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(34,ii)=fmin(sicxlpnt_4(34,ii),sicxlpnt_4(34,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(35,ii)+=y1gas8[34+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(35,ii)<kf0) {
   y1gas8[34+72*(ii-1)]-=sicgaspnt_4(35,ii)/sidtt_4;
   sicgaspnt_4(35,ii)=kf0;
  }
  f_78+=sicgaspnt_4(35,ii);
 }
 f_1=sivpnt_4(35)*sifipnt_4(35);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(35,ii)/(f_78+eps);
  if(sicgaspnt_4(35,ii)>f_5) y1gas8[34+72*(ii-1)]-=(sicgaspnt_4(35,ii)-f_5)/sidtt_4;
  sicgaspnt_4(35,ii)=fmin(sicgaspnt_4(35,ii),f_5);
  y1m8[34]-=y1gas8[34+72*(ii-1)]*f_1*sidvgpnt_c_4(35,ii);
 }
 f_70=sidlpnt_t_4(35)*(sivpnt_4(35)-f_1)/sicplpnt_4(35)*y1mhl8[34];
 y1m8[34]-=f_1*sidvgpnt_t_4(35)*y1mhvg8[34]/sicpvgpnt_4(35)+f_70;
 y1m8[106]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(35,ii)=fmax(kf0,sicxvgpnt_4(35,ii)+y1cxvg8[34+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(35,ii)=fmax(kf0,sicxlpnt_4(35,ii)+y1cxl8[34+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(35,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(35,ii)=fmin(sicxlpnt_4(35,ii),sicxlpnt_4(35,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 36
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(36,ii)+=y1gas8[35+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(36,ii)<kf0) {
   y1gas8[35+72*(ii-1)]-=sicgaspnt_4(36,ii)/sidtt_4;
   sicgaspnt_4(36,ii)=kf0;
  }
  f_78+=sicgaspnt_4(36,ii);
 }
 f_1=sivpnt_4(36)*sifipnt_4(36);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(36,ii)/(f_78+eps);
  if(sicgaspnt_4(36,ii)>f_5) y1gas8[35+72*(ii-1)]-=(sicgaspnt_4(36,ii)-f_5)/sidtt_4;
  sicgaspnt_4(36,ii)=fmin(sicgaspnt_4(36,ii),f_5);
  y1m8[35]-=y1gas8[35+72*(ii-1)]*f_1*sidvgpnt_c_4(36,ii);
 }
 f_70=sidlpnt_t_4(36)*(sivpnt_4(36)-f_1)/sicplpnt_4(36)*y1mhl8[35];
 y1m8[35]-=f_1*sidvgpnt_t_4(36)*y1mhvg8[35]/sicpvgpnt_4(36)+f_70;
 y1m8[107]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(36,ii)=fmax(kf0,sicxvgpnt_4(36,ii)+y1cxvg8[35+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(36,ii)=fmax(kf0,sicxlpnt_4(36,ii)+y1cxl8[35+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(36,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(36,ii)=fmin(sicxlpnt_4(36,ii),sicxlpnt_4(36,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 37
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(37,ii)+=y1gas8[36+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(37,ii)<kf0) {
   y1gas8[36+72*(ii-1)]-=sicgaspnt_4(37,ii)/sidtt_4;
   sicgaspnt_4(37,ii)=kf0;
  }
  f_78+=sicgaspnt_4(37,ii);
 }
 f_1=sivpnt_4(37)*sifipnt_4(37);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(37,ii)/(f_78+eps);
  if(sicgaspnt_4(37,ii)>f_5) y1gas8[36+72*(ii-1)]-=(sicgaspnt_4(37,ii)-f_5)/sidtt_4;
  sicgaspnt_4(37,ii)=fmin(sicgaspnt_4(37,ii),f_5);
  y1m8[36]-=y1gas8[36+72*(ii-1)]*f_1*sidvgpnt_c_4(37,ii);
 }
 f_70=sidlpnt_t_4(37)*(sivpnt_4(37)-f_1)/sicplpnt_4(37)*y1mhl8[36];
 y1m8[36]-=f_1*sidvgpnt_t_4(37)*y1mhvg8[36]/sicpvgpnt_4(37)+f_70;
 y1m8[108]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(37,ii)=fmax(kf0,sicxvgpnt_4(37,ii)+y1cxvg8[36+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(37,ii)=fmax(kf0,sicxlpnt_4(37,ii)+y1cxl8[36+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(37,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(37,ii)=fmin(sicxlpnt_4(37,ii),sicxlpnt_4(37,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 38
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(38,ii)+=y1gas8[37+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(38,ii)<kf0) {
   y1gas8[37+72*(ii-1)]-=sicgaspnt_4(38,ii)/sidtt_4;
   sicgaspnt_4(38,ii)=kf0;
  }
  f_78+=sicgaspnt_4(38,ii);
 }
 f_1=sivpnt_4(38)*sifipnt_4(38);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(38,ii)/(f_78+eps);
  if(sicgaspnt_4(38,ii)>f_5) y1gas8[37+72*(ii-1)]-=(sicgaspnt_4(38,ii)-f_5)/sidtt_4;
  sicgaspnt_4(38,ii)=fmin(sicgaspnt_4(38,ii),f_5);
  y1m8[37]-=y1gas8[37+72*(ii-1)]*f_1*sidvgpnt_c_4(38,ii);
 }
 f_70=sidlpnt_t_4(38)*(sivpnt_4(38)-f_1)/sicplpnt_4(38)*y1mhl8[37];
 y1m8[37]-=f_1*sidvgpnt_t_4(38)*y1mhvg8[37]/sicpvgpnt_4(38)+f_70;
 y1m8[109]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(38,ii)=fmax(kf0,sicxvgpnt_4(38,ii)+y1cxvg8[37+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(38,ii)=fmax(kf0,sicxlpnt_4(38,ii)+y1cxl8[37+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(38,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(38,ii)=fmin(sicxlpnt_4(38,ii),sicxlpnt_4(38,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 39
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(39,ii)+=y1gas8[38+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(39,ii)<kf0) {
   y1gas8[38+72*(ii-1)]-=sicgaspnt_4(39,ii)/sidtt_4;
   sicgaspnt_4(39,ii)=kf0;
  }
  f_78+=sicgaspnt_4(39,ii);
 }
 f_1=sivpnt_4(39)*sifipnt_4(39);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(39,ii)/(f_78+eps);
  if(sicgaspnt_4(39,ii)>f_5) y1gas8[38+72*(ii-1)]-=(sicgaspnt_4(39,ii)-f_5)/sidtt_4;
  sicgaspnt_4(39,ii)=fmin(sicgaspnt_4(39,ii),f_5);
  y1m8[38]-=y1gas8[38+72*(ii-1)]*f_1*sidvgpnt_c_4(39,ii);
 }
 f_70=sidlpnt_t_4(39)*(sivpnt_4(39)-f_1)/sicplpnt_4(39)*y1mhl8[38];
 y1m8[38]-=f_1*sidvgpnt_t_4(39)*y1mhvg8[38]/sicpvgpnt_4(39)+f_70;
 y1m8[110]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(39,ii)=fmax(kf0,sicxvgpnt_4(39,ii)+y1cxvg8[38+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(39,ii)=fmax(kf0,sicxlpnt_4(39,ii)+y1cxl8[38+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(39,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(39,ii)=fmin(sicxlpnt_4(39,ii),sicxlpnt_4(39,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 40
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(40,ii)+=y1gas8[39+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(40,ii)<kf0) {
   y1gas8[39+72*(ii-1)]-=sicgaspnt_4(40,ii)/sidtt_4;
   sicgaspnt_4(40,ii)=kf0;
  }
  f_78+=sicgaspnt_4(40,ii);
 }
 f_1=sivpnt_4(40)*sifipnt_4(40);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(40,ii)/(f_78+eps);
  if(sicgaspnt_4(40,ii)>f_5) y1gas8[39+72*(ii-1)]-=(sicgaspnt_4(40,ii)-f_5)/sidtt_4;
  sicgaspnt_4(40,ii)=fmin(sicgaspnt_4(40,ii),f_5);
  y1m8[39]-=y1gas8[39+72*(ii-1)]*f_1*sidvgpnt_c_4(40,ii);
 }
 f_70=sidlpnt_t_4(40)*(sivpnt_4(40)-f_1)/sicplpnt_4(40)*y1mhl8[39];
 y1m8[39]-=f_1*sidvgpnt_t_4(40)*y1mhvg8[39]/sicpvgpnt_4(40)+f_70;
 y1m8[111]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(40,ii)=fmax(kf0,sicxvgpnt_4(40,ii)+y1cxvg8[39+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(40,ii)=fmax(kf0,sicxlpnt_4(40,ii)+y1cxl8[39+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(40,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(40,ii)=fmin(sicxlpnt_4(40,ii),sicxlpnt_4(40,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(41,ii)+=y1gas8[40+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(41,ii)<kf0) {
   y1gas8[40+72*(ii-1)]-=sicgaspnt_4(41,ii)/sidtt_4;
   sicgaspnt_4(41,ii)=kf0;
  }
  f_78+=sicgaspnt_4(41,ii);
 }
 f_1=sivpnt_4(41)*sifipnt_4(41);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(41,ii)/(f_78+eps);
  if(sicgaspnt_4(41,ii)>f_5) y1gas8[40+72*(ii-1)]-=(sicgaspnt_4(41,ii)-f_5)/sidtt_4;
  sicgaspnt_4(41,ii)=fmin(sicgaspnt_4(41,ii),f_5);
  y1m8[40]-=y1gas8[40+72*(ii-1)]*f_1*sidvgpnt_c_4(41,ii);
 }
 f_70=sidlpnt_t_4(41)*(sivpnt_4(41)-f_1)/sicplpnt_4(41)*y1mhl8[40];
 y1m8[40]-=f_1*sidvgpnt_t_4(41)*y1mhvg8[40]/sicpvgpnt_4(41)+f_70;
 y1m8[112]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(41,ii)=fmax(kf0,sicxvgpnt_4(41,ii)+y1cxvg8[40+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(41,ii)=fmax(kf0,sicxlpnt_4(41,ii)+y1cxl8[40+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(41,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(41,ii)=fmin(sicxlpnt_4(41,ii),sicxlpnt_4(41,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 42
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(42,ii)+=y1gas8[41+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(42,ii)<kf0) {
   y1gas8[41+72*(ii-1)]-=sicgaspnt_4(42,ii)/sidtt_4;
   sicgaspnt_4(42,ii)=kf0;
  }
  f_78+=sicgaspnt_4(42,ii);
 }
 f_1=sivpnt_4(42)*sifipnt_4(42);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(42,ii)/(f_78+eps);
  if(sicgaspnt_4(42,ii)>f_5) y1gas8[41+72*(ii-1)]-=(sicgaspnt_4(42,ii)-f_5)/sidtt_4;
  sicgaspnt_4(42,ii)=fmin(sicgaspnt_4(42,ii),f_5);
  y1m8[41]-=y1gas8[41+72*(ii-1)]*f_1*sidvgpnt_c_4(42,ii);
 }
 f_70=sidlpnt_t_4(42)*(sivpnt_4(42)-f_1)/sicplpnt_4(42)*y1mhl8[41];
 y1m8[41]-=f_1*sidvgpnt_t_4(42)*y1mhvg8[41]/sicpvgpnt_4(42)+f_70;
 y1m8[113]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(42,ii)=fmax(kf0,sicxvgpnt_4(42,ii)+y1cxvg8[41+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(42,ii)=fmax(kf0,sicxlpnt_4(42,ii)+y1cxl8[41+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(42,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(42,ii)=fmin(sicxlpnt_4(42,ii),sicxlpnt_4(42,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 43
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(43,ii)+=y1gas8[42+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(43,ii)<kf0) {
   y1gas8[42+72*(ii-1)]-=sicgaspnt_4(43,ii)/sidtt_4;
   sicgaspnt_4(43,ii)=kf0;
  }
  f_78+=sicgaspnt_4(43,ii);
 }
 f_1=sivpnt_4(43)*sifipnt_4(43);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(43,ii)/(f_78+eps);
  if(sicgaspnt_4(43,ii)>f_5) y1gas8[42+72*(ii-1)]-=(sicgaspnt_4(43,ii)-f_5)/sidtt_4;
  sicgaspnt_4(43,ii)=fmin(sicgaspnt_4(43,ii),f_5);
  y1m8[42]-=y1gas8[42+72*(ii-1)]*f_1*sidvgpnt_c_4(43,ii);
 }
 f_70=sidlpnt_t_4(43)*(sivpnt_4(43)-f_1)/sicplpnt_4(43)*y1mhl8[42];
 y1m8[42]-=f_1*sidvgpnt_t_4(43)*y1mhvg8[42]/sicpvgpnt_4(43)+f_70;
 y1m8[114]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(43,ii)=fmax(kf0,sicxvgpnt_4(43,ii)+y1cxvg8[42+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(43,ii)=fmax(kf0,sicxlpnt_4(43,ii)+y1cxl8[42+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(43,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(43,ii)=fmin(sicxlpnt_4(43,ii),sicxlpnt_4(43,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 44
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(44,ii)+=y1gas8[43+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(44,ii)<kf0) {
   y1gas8[43+72*(ii-1)]-=sicgaspnt_4(44,ii)/sidtt_4;
   sicgaspnt_4(44,ii)=kf0;
  }
  f_78+=sicgaspnt_4(44,ii);
 }
 f_1=sivpnt_4(44)*sifipnt_4(44);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(44,ii)/(f_78+eps);
  if(sicgaspnt_4(44,ii)>f_5) y1gas8[43+72*(ii-1)]-=(sicgaspnt_4(44,ii)-f_5)/sidtt_4;
  sicgaspnt_4(44,ii)=fmin(sicgaspnt_4(44,ii),f_5);
  y1m8[43]-=y1gas8[43+72*(ii-1)]*f_1*sidvgpnt_c_4(44,ii);
 }
 f_70=sidlpnt_t_4(44)*(sivpnt_4(44)-f_1)/sicplpnt_4(44)*y1mhl8[43];
 y1m8[43]-=f_1*sidvgpnt_t_4(44)*y1mhvg8[43]/sicpvgpnt_4(44)+f_70;
 y1m8[115]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(44,ii)=fmax(kf0,sicxvgpnt_4(44,ii)+y1cxvg8[43+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(44,ii)=fmax(kf0,sicxlpnt_4(44,ii)+y1cxl8[43+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(44,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(44,ii)=fmin(sicxlpnt_4(44,ii),sicxlpnt_4(44,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 45
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(45,ii)+=y1gas8[44+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(45,ii)<kf0) {
   y1gas8[44+72*(ii-1)]-=sicgaspnt_4(45,ii)/sidtt_4;
   sicgaspnt_4(45,ii)=kf0;
  }
  f_78+=sicgaspnt_4(45,ii);
 }
 f_1=sivpnt_4(45)*sifipnt_4(45);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(45,ii)/(f_78+eps);
  if(sicgaspnt_4(45,ii)>f_5) y1gas8[44+72*(ii-1)]-=(sicgaspnt_4(45,ii)-f_5)/sidtt_4;
  sicgaspnt_4(45,ii)=fmin(sicgaspnt_4(45,ii),f_5);
  y1m8[44]-=y1gas8[44+72*(ii-1)]*f_1*sidvgpnt_c_4(45,ii);
 }
 f_70=sidlpnt_t_4(45)*(sivpnt_4(45)-f_1)/sicplpnt_4(45)*y1mhl8[44];
 y1m8[44]-=f_1*sidvgpnt_t_4(45)*y1mhvg8[44]/sicpvgpnt_4(45)+f_70;
 y1m8[116]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(45,ii)=fmax(kf0,sicxvgpnt_4(45,ii)+y1cxvg8[44+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(45,ii)=fmax(kf0,sicxlpnt_4(45,ii)+y1cxl8[44+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(45,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(45,ii)=fmin(sicxlpnt_4(45,ii),sicxlpnt_4(45,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 46
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(46,ii)+=y1gas8[45+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(46,ii)<kf0) {
   y1gas8[45+72*(ii-1)]-=sicgaspnt_4(46,ii)/sidtt_4;
   sicgaspnt_4(46,ii)=kf0;
  }
  f_78+=sicgaspnt_4(46,ii);
 }
 f_1=sivpnt_4(46)*sifipnt_4(46);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(46,ii)/(f_78+eps);
  if(sicgaspnt_4(46,ii)>f_5) y1gas8[45+72*(ii-1)]-=(sicgaspnt_4(46,ii)-f_5)/sidtt_4;
  sicgaspnt_4(46,ii)=fmin(sicgaspnt_4(46,ii),f_5);
  y1m8[45]-=y1gas8[45+72*(ii-1)]*f_1*sidvgpnt_c_4(46,ii);
 }
 f_70=sidlpnt_t_4(46)*(sivpnt_4(46)-f_1)/sicplpnt_4(46)*y1mhl8[45];
 y1m8[45]-=f_1*sidvgpnt_t_4(46)*y1mhvg8[45]/sicpvgpnt_4(46)+f_70;
 y1m8[117]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(46,ii)=fmax(kf0,sicxvgpnt_4(46,ii)+y1cxvg8[45+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(46,ii)=fmax(kf0,sicxlpnt_4(46,ii)+y1cxl8[45+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(46,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(46,ii)=fmin(sicxlpnt_4(46,ii),sicxlpnt_4(46,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 47
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(47,ii)+=y1gas8[46+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(47,ii)<kf0) {
   y1gas8[46+72*(ii-1)]-=sicgaspnt_4(47,ii)/sidtt_4;
   sicgaspnt_4(47,ii)=kf0;
  }
  f_78+=sicgaspnt_4(47,ii);
 }
 f_1=sivpnt_4(47)*sifipnt_4(47);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(47,ii)/(f_78+eps);
  if(sicgaspnt_4(47,ii)>f_5) y1gas8[46+72*(ii-1)]-=(sicgaspnt_4(47,ii)-f_5)/sidtt_4;
  sicgaspnt_4(47,ii)=fmin(sicgaspnt_4(47,ii),f_5);
  y1m8[46]-=y1gas8[46+72*(ii-1)]*f_1*sidvgpnt_c_4(47,ii);
 }
 f_70=sidlpnt_t_4(47)*(sivpnt_4(47)-f_1)/sicplpnt_4(47)*y1mhl8[46];
 y1m8[46]-=f_1*sidvgpnt_t_4(47)*y1mhvg8[46]/sicpvgpnt_4(47)+f_70;
 y1m8[118]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(47,ii)=fmax(kf0,sicxvgpnt_4(47,ii)+y1cxvg8[46+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(47,ii)=fmax(kf0,sicxlpnt_4(47,ii)+y1cxl8[46+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(47,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(47,ii)=fmin(sicxlpnt_4(47,ii),sicxlpnt_4(47,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 48
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(48,ii)+=y1gas8[47+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(48,ii)<kf0) {
   y1gas8[47+72*(ii-1)]-=sicgaspnt_4(48,ii)/sidtt_4;
   sicgaspnt_4(48,ii)=kf0;
  }
  f_78+=sicgaspnt_4(48,ii);
 }
 f_1=sivpnt_4(48)*sifipnt_4(48);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(48,ii)/(f_78+eps);
  if(sicgaspnt_4(48,ii)>f_5) y1gas8[47+72*(ii-1)]-=(sicgaspnt_4(48,ii)-f_5)/sidtt_4;
  sicgaspnt_4(48,ii)=fmin(sicgaspnt_4(48,ii),f_5);
  y1m8[47]-=y1gas8[47+72*(ii-1)]*f_1*sidvgpnt_c_4(48,ii);
 }
 f_70=sidlpnt_t_4(48)*(sivpnt_4(48)-f_1)/sicplpnt_4(48)*y1mhl8[47];
 y1m8[47]-=f_1*sidvgpnt_t_4(48)*y1mhvg8[47]/sicpvgpnt_4(48)+f_70;
 y1m8[119]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(48,ii)=fmax(kf0,sicxvgpnt_4(48,ii)+y1cxvg8[47+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(48,ii)=fmax(kf0,sicxlpnt_4(48,ii)+y1cxl8[47+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(48,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(48,ii)=fmin(sicxlpnt_4(48,ii),sicxlpnt_4(48,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 49
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(49,ii)+=y1gas8[48+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(49,ii)<kf0) {
   y1gas8[48+72*(ii-1)]-=sicgaspnt_4(49,ii)/sidtt_4;
   sicgaspnt_4(49,ii)=kf0;
  }
  f_78+=sicgaspnt_4(49,ii);
 }
 f_1=sivpnt_4(49)*sifipnt_4(49);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(49,ii)/(f_78+eps);
  if(sicgaspnt_4(49,ii)>f_5) y1gas8[48+72*(ii-1)]-=(sicgaspnt_4(49,ii)-f_5)/sidtt_4;
  sicgaspnt_4(49,ii)=fmin(sicgaspnt_4(49,ii),f_5);
  y1m8[48]-=y1gas8[48+72*(ii-1)]*f_1*sidvgpnt_c_4(49,ii);
 }
 f_70=sidlpnt_t_4(49)*(sivpnt_4(49)-f_1)/sicplpnt_4(49)*y1mhl8[48];
 y1m8[48]-=f_1*sidvgpnt_t_4(49)*y1mhvg8[48]/sicpvgpnt_4(49)+f_70;
 y1m8[120]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(49,ii)=fmax(kf0,sicxvgpnt_4(49,ii)+y1cxvg8[48+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(49,ii)=fmax(kf0,sicxlpnt_4(49,ii)+y1cxl8[48+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(49,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(49,ii)=fmin(sicxlpnt_4(49,ii),sicxlpnt_4(49,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 50
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(50,ii)+=y1gas8[49+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(50,ii)<kf0) {
   y1gas8[49+72*(ii-1)]-=sicgaspnt_4(50,ii)/sidtt_4;
   sicgaspnt_4(50,ii)=kf0;
  }
  f_78+=sicgaspnt_4(50,ii);
 }
 f_1=sivpnt_4(50)*sifipnt_4(50);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(50,ii)/(f_78+eps);
  if(sicgaspnt_4(50,ii)>f_5) y1gas8[49+72*(ii-1)]-=(sicgaspnt_4(50,ii)-f_5)/sidtt_4;
  sicgaspnt_4(50,ii)=fmin(sicgaspnt_4(50,ii),f_5);
  y1m8[49]-=y1gas8[49+72*(ii-1)]*f_1*sidvgpnt_c_4(50,ii);
 }
 f_70=sidlpnt_t_4(50)*(sivpnt_4(50)-f_1)/sicplpnt_4(50)*y1mhl8[49];
 y1m8[49]-=f_1*sidvgpnt_t_4(50)*y1mhvg8[49]/sicpvgpnt_4(50)+f_70;
 y1m8[121]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(50,ii)=fmax(kf0,sicxvgpnt_4(50,ii)+y1cxvg8[49+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(50,ii)=fmax(kf0,sicxlpnt_4(50,ii)+y1cxl8[49+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(50,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(50,ii)=fmin(sicxlpnt_4(50,ii),sicxlpnt_4(50,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 51
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(51,ii)+=y1gas8[50+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(51,ii)<kf0) {
   y1gas8[50+72*(ii-1)]-=sicgaspnt_4(51,ii)/sidtt_4;
   sicgaspnt_4(51,ii)=kf0;
  }
  f_78+=sicgaspnt_4(51,ii);
 }
 f_1=sivpnt_4(51)*sifipnt_4(51);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(51,ii)/(f_78+eps);
  if(sicgaspnt_4(51,ii)>f_5) y1gas8[50+72*(ii-1)]-=(sicgaspnt_4(51,ii)-f_5)/sidtt_4;
  sicgaspnt_4(51,ii)=fmin(sicgaspnt_4(51,ii),f_5);
  y1m8[50]-=y1gas8[50+72*(ii-1)]*f_1*sidvgpnt_c_4(51,ii);
 }
 f_70=sidlpnt_t_4(51)*(sivpnt_4(51)-f_1)/sicplpnt_4(51)*y1mhl8[50];
 y1m8[50]-=f_1*sidvgpnt_t_4(51)*y1mhvg8[50]/sicpvgpnt_4(51)+f_70;
 y1m8[122]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(51,ii)=fmax(kf0,sicxvgpnt_4(51,ii)+y1cxvg8[50+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(51,ii)=fmax(kf0,sicxlpnt_4(51,ii)+y1cxl8[50+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(51,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(51,ii)=fmin(sicxlpnt_4(51,ii),sicxlpnt_4(51,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 52
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(52,ii)+=y1gas8[51+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(52,ii)<kf0) {
   y1gas8[51+72*(ii-1)]-=sicgaspnt_4(52,ii)/sidtt_4;
   sicgaspnt_4(52,ii)=kf0;
  }
  f_78+=sicgaspnt_4(52,ii);
 }
 f_1=sivpnt_4(52)*sifipnt_4(52);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(52,ii)/(f_78+eps);
  if(sicgaspnt_4(52,ii)>f_5) y1gas8[51+72*(ii-1)]-=(sicgaspnt_4(52,ii)-f_5)/sidtt_4;
  sicgaspnt_4(52,ii)=fmin(sicgaspnt_4(52,ii),f_5);
  y1m8[51]-=y1gas8[51+72*(ii-1)]*f_1*sidvgpnt_c_4(52,ii);
 }
 f_70=sidlpnt_t_4(52)*(sivpnt_4(52)-f_1)/sicplpnt_4(52)*y1mhl8[51];
 y1m8[51]-=f_1*sidvgpnt_t_4(52)*y1mhvg8[51]/sicpvgpnt_4(52)+f_70;
 y1m8[123]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(52,ii)=fmax(kf0,sicxvgpnt_4(52,ii)+y1cxvg8[51+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(52,ii)=fmax(kf0,sicxlpnt_4(52,ii)+y1cxl8[51+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(52,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(52,ii)=fmin(sicxlpnt_4(52,ii),sicxlpnt_4(52,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(53,ii)+=y1gas8[52+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(53,ii)<kf0) {
   y1gas8[52+72*(ii-1)]-=sicgaspnt_4(53,ii)/sidtt_4;
   sicgaspnt_4(53,ii)=kf0;
  }
  f_78+=sicgaspnt_4(53,ii);
 }
 f_1=sivpnt_4(53)*sifipnt_4(53);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(53,ii)/(f_78+eps);
  if(sicgaspnt_4(53,ii)>f_5) y1gas8[52+72*(ii-1)]-=(sicgaspnt_4(53,ii)-f_5)/sidtt_4;
  sicgaspnt_4(53,ii)=fmin(sicgaspnt_4(53,ii),f_5);
  y1m8[52]-=y1gas8[52+72*(ii-1)]*f_1*sidvgpnt_c_4(53,ii);
 }
 f_70=sidlpnt_t_4(53)*(sivpnt_4(53)-f_1)/sicplpnt_4(53)*y1mhl8[52];
 y1m8[52]-=f_1*sidvgpnt_t_4(53)*y1mhvg8[52]/sicpvgpnt_4(53)+f_70;
 y1m8[124]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(53,ii)=fmax(kf0,sicxvgpnt_4(53,ii)+y1cxvg8[52+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(53,ii)=fmax(kf0,sicxlpnt_4(53,ii)+y1cxl8[52+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(53,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(53,ii)=fmin(sicxlpnt_4(53,ii),sicxlpnt_4(53,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(54,ii)+=y1gas8[53+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(54,ii)<kf0) {
   y1gas8[53+72*(ii-1)]-=sicgaspnt_4(54,ii)/sidtt_4;
   sicgaspnt_4(54,ii)=kf0;
  }
  f_78+=sicgaspnt_4(54,ii);
 }
 f_1=sivpnt_4(54)*sifipnt_4(54);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(54,ii)/(f_78+eps);
  if(sicgaspnt_4(54,ii)>f_5) y1gas8[53+72*(ii-1)]-=(sicgaspnt_4(54,ii)-f_5)/sidtt_4;
  sicgaspnt_4(54,ii)=fmin(sicgaspnt_4(54,ii),f_5);
  y1m8[53]-=y1gas8[53+72*(ii-1)]*f_1*sidvgpnt_c_4(54,ii);
 }
 f_70=sidlpnt_t_4(54)*(sivpnt_4(54)-f_1)/sicplpnt_4(54)*y1mhl8[53];
 y1m8[53]-=f_1*sidvgpnt_t_4(54)*y1mhvg8[53]/sicpvgpnt_4(54)+f_70;
 y1m8[125]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(54,ii)=fmax(kf0,sicxvgpnt_4(54,ii)+y1cxvg8[53+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(54,ii)=fmax(kf0,sicxlpnt_4(54,ii)+y1cxl8[53+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(54,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(54,ii)=fmin(sicxlpnt_4(54,ii),sicxlpnt_4(54,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(55,ii)+=y1gas8[54+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(55,ii)<kf0) {
   y1gas8[54+72*(ii-1)]-=sicgaspnt_4(55,ii)/sidtt_4;
   sicgaspnt_4(55,ii)=kf0;
  }
  f_78+=sicgaspnt_4(55,ii);
 }
 f_1=sivpnt_4(55)*sifipnt_4(55);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(55,ii)/(f_78+eps);
  if(sicgaspnt_4(55,ii)>f_5) y1gas8[54+72*(ii-1)]-=(sicgaspnt_4(55,ii)-f_5)/sidtt_4;
  sicgaspnt_4(55,ii)=fmin(sicgaspnt_4(55,ii),f_5);
  y1m8[54]-=y1gas8[54+72*(ii-1)]*f_1*sidvgpnt_c_4(55,ii);
 }
 f_70=sidlpnt_t_4(55)*(sivpnt_4(55)-f_1)/sicplpnt_4(55)*y1mhl8[54];
 y1m8[54]-=f_1*sidvgpnt_t_4(55)*y1mhvg8[54]/sicpvgpnt_4(55)+f_70;
 y1m8[126]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(55,ii)=fmax(kf0,sicxvgpnt_4(55,ii)+y1cxvg8[54+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(55,ii)=fmax(kf0,sicxlpnt_4(55,ii)+y1cxl8[54+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(55,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(55,ii)=fmin(sicxlpnt_4(55,ii),sicxlpnt_4(55,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 56
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(56,ii)+=y1gas8[55+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(56,ii)<kf0) {
   y1gas8[55+72*(ii-1)]-=sicgaspnt_4(56,ii)/sidtt_4;
   sicgaspnt_4(56,ii)=kf0;
  }
  f_78+=sicgaspnt_4(56,ii);
 }
 f_1=sivpnt_4(56)*sifipnt_4(56);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(56,ii)/(f_78+eps);
  if(sicgaspnt_4(56,ii)>f_5) y1gas8[55+72*(ii-1)]-=(sicgaspnt_4(56,ii)-f_5)/sidtt_4;
  sicgaspnt_4(56,ii)=fmin(sicgaspnt_4(56,ii),f_5);
  y1m8[55]-=y1gas8[55+72*(ii-1)]*f_1*sidvgpnt_c_4(56,ii);
 }
 f_70=sidlpnt_t_4(56)*(sivpnt_4(56)-f_1)/sicplpnt_4(56)*y1mhl8[55];
 y1m8[55]-=f_1*sidvgpnt_t_4(56)*y1mhvg8[55]/sicpvgpnt_4(56)+f_70;
 y1m8[127]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(56,ii)=fmax(kf0,sicxvgpnt_4(56,ii)+y1cxvg8[55+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(56,ii)=fmax(kf0,sicxlpnt_4(56,ii)+y1cxl8[55+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(56,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(56,ii)=fmin(sicxlpnt_4(56,ii),sicxlpnt_4(56,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 57
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(57,ii)+=y1gas8[56+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(57,ii)<kf0) {
   y1gas8[56+72*(ii-1)]-=sicgaspnt_4(57,ii)/sidtt_4;
   sicgaspnt_4(57,ii)=kf0;
  }
  f_78+=sicgaspnt_4(57,ii);
 }
 f_1=sivpnt_4(57)*sifipnt_4(57);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(57,ii)/(f_78+eps);
  if(sicgaspnt_4(57,ii)>f_5) y1gas8[56+72*(ii-1)]-=(sicgaspnt_4(57,ii)-f_5)/sidtt_4;
  sicgaspnt_4(57,ii)=fmin(sicgaspnt_4(57,ii),f_5);
  y1m8[56]-=y1gas8[56+72*(ii-1)]*f_1*sidvgpnt_c_4(57,ii);
 }
 f_70=sidlpnt_t_4(57)*(sivpnt_4(57)-f_1)/sicplpnt_4(57)*y1mhl8[56];
 y1m8[56]-=f_1*sidvgpnt_t_4(57)*y1mhvg8[56]/sicpvgpnt_4(57)+f_70;
 y1m8[128]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(57,ii)=fmax(kf0,sicxvgpnt_4(57,ii)+y1cxvg8[56+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(57,ii)=fmax(kf0,sicxlpnt_4(57,ii)+y1cxl8[56+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(57,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(57,ii)=fmin(sicxlpnt_4(57,ii),sicxlpnt_4(57,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(58,ii)+=y1gas8[57+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(58,ii)<kf0) {
   y1gas8[57+72*(ii-1)]-=sicgaspnt_4(58,ii)/sidtt_4;
   sicgaspnt_4(58,ii)=kf0;
  }
  f_78+=sicgaspnt_4(58,ii);
 }
 f_1=sivpnt_4(58)*sifipnt_4(58);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(58,ii)/(f_78+eps);
  if(sicgaspnt_4(58,ii)>f_5) y1gas8[57+72*(ii-1)]-=(sicgaspnt_4(58,ii)-f_5)/sidtt_4;
  sicgaspnt_4(58,ii)=fmin(sicgaspnt_4(58,ii),f_5);
  y1m8[57]-=y1gas8[57+72*(ii-1)]*f_1*sidvgpnt_c_4(58,ii);
 }
 f_70=sidlpnt_t_4(58)*(sivpnt_4(58)-f_1)/sicplpnt_4(58)*y1mhl8[57];
 y1m8[57]-=f_1*sidvgpnt_t_4(58)*y1mhvg8[57]/sicpvgpnt_4(58)+f_70;
 y1m8[129]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(58,ii)=fmax(kf0,sicxvgpnt_4(58,ii)+y1cxvg8[57+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(58,ii)=fmax(kf0,sicxlpnt_4(58,ii)+y1cxl8[57+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(58,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(58,ii)=fmin(sicxlpnt_4(58,ii),sicxlpnt_4(58,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(59,ii)+=y1gas8[58+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(59,ii)<kf0) {
   y1gas8[58+72*(ii-1)]-=sicgaspnt_4(59,ii)/sidtt_4;
   sicgaspnt_4(59,ii)=kf0;
  }
  f_78+=sicgaspnt_4(59,ii);
 }
 f_1=sivpnt_4(59)*sifipnt_4(59);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(59,ii)/(f_78+eps);
  if(sicgaspnt_4(59,ii)>f_5) y1gas8[58+72*(ii-1)]-=(sicgaspnt_4(59,ii)-f_5)/sidtt_4;
  sicgaspnt_4(59,ii)=fmin(sicgaspnt_4(59,ii),f_5);
  y1m8[58]-=y1gas8[58+72*(ii-1)]*f_1*sidvgpnt_c_4(59,ii);
 }
 f_70=sidlpnt_t_4(59)*(sivpnt_4(59)-f_1)/sicplpnt_4(59)*y1mhl8[58];
 y1m8[58]-=f_1*sidvgpnt_t_4(59)*y1mhvg8[58]/sicpvgpnt_4(59)+f_70;
 y1m8[130]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(59,ii)=fmax(kf0,sicxvgpnt_4(59,ii)+y1cxvg8[58+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(59,ii)=fmax(kf0,sicxlpnt_4(59,ii)+y1cxl8[58+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(59,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(59,ii)=fmin(sicxlpnt_4(59,ii),sicxlpnt_4(59,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 60
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(60,ii)+=y1gas8[59+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(60,ii)<kf0) {
   y1gas8[59+72*(ii-1)]-=sicgaspnt_4(60,ii)/sidtt_4;
   sicgaspnt_4(60,ii)=kf0;
  }
  f_78+=sicgaspnt_4(60,ii);
 }
 f_1=sivpnt_4(60)*sifipnt_4(60);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(60,ii)/(f_78+eps);
  if(sicgaspnt_4(60,ii)>f_5) y1gas8[59+72*(ii-1)]-=(sicgaspnt_4(60,ii)-f_5)/sidtt_4;
  sicgaspnt_4(60,ii)=fmin(sicgaspnt_4(60,ii),f_5);
  y1m8[59]-=y1gas8[59+72*(ii-1)]*f_1*sidvgpnt_c_4(60,ii);
 }
 f_70=sidlpnt_t_4(60)*(sivpnt_4(60)-f_1)/sicplpnt_4(60)*y1mhl8[59];
 y1m8[59]-=f_1*sidvgpnt_t_4(60)*y1mhvg8[59]/sicpvgpnt_4(60)+f_70;
 y1m8[131]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(60,ii)=fmax(kf0,sicxvgpnt_4(60,ii)+y1cxvg8[59+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(60,ii)=fmax(kf0,sicxlpnt_4(60,ii)+y1cxl8[59+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(60,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(60,ii)=fmin(sicxlpnt_4(60,ii),sicxlpnt_4(60,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 61
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(61,ii)+=y1gas8[60+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(61,ii)<kf0) {
   y1gas8[60+72*(ii-1)]-=sicgaspnt_4(61,ii)/sidtt_4;
   sicgaspnt_4(61,ii)=kf0;
  }
  f_78+=sicgaspnt_4(61,ii);
 }
 f_1=sivpnt_4(61)*sifipnt_4(61);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(61,ii)/(f_78+eps);
  if(sicgaspnt_4(61,ii)>f_5) y1gas8[60+72*(ii-1)]-=(sicgaspnt_4(61,ii)-f_5)/sidtt_4;
  sicgaspnt_4(61,ii)=fmin(sicgaspnt_4(61,ii),f_5);
  y1m8[60]-=y1gas8[60+72*(ii-1)]*f_1*sidvgpnt_c_4(61,ii);
 }
 f_70=sidlpnt_t_4(61)*(sivpnt_4(61)-f_1)/sicplpnt_4(61)*y1mhl8[60];
 y1m8[60]-=f_1*sidvgpnt_t_4(61)*y1mhvg8[60]/sicpvgpnt_4(61)+f_70;
 y1m8[132]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(61,ii)=fmax(kf0,sicxvgpnt_4(61,ii)+y1cxvg8[60+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(61,ii)=fmax(kf0,sicxlpnt_4(61,ii)+y1cxl8[60+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(61,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(61,ii)=fmin(sicxlpnt_4(61,ii),sicxlpnt_4(61,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 62
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(62,ii)+=y1gas8[61+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(62,ii)<kf0) {
   y1gas8[61+72*(ii-1)]-=sicgaspnt_4(62,ii)/sidtt_4;
   sicgaspnt_4(62,ii)=kf0;
  }
  f_78+=sicgaspnt_4(62,ii);
 }
 f_1=sivpnt_4(62)*sifipnt_4(62);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(62,ii)/(f_78+eps);
  if(sicgaspnt_4(62,ii)>f_5) y1gas8[61+72*(ii-1)]-=(sicgaspnt_4(62,ii)-f_5)/sidtt_4;
  sicgaspnt_4(62,ii)=fmin(sicgaspnt_4(62,ii),f_5);
  y1m8[61]-=y1gas8[61+72*(ii-1)]*f_1*sidvgpnt_c_4(62,ii);
 }
 f_70=sidlpnt_t_4(62)*(sivpnt_4(62)-f_1)/sicplpnt_4(62)*y1mhl8[61];
 y1m8[61]-=f_1*sidvgpnt_t_4(62)*y1mhvg8[61]/sicpvgpnt_4(62)+f_70;
 y1m8[133]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(62,ii)=fmax(kf0,sicxvgpnt_4(62,ii)+y1cxvg8[61+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(62,ii)=fmax(kf0,sicxlpnt_4(62,ii)+y1cxl8[61+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(62,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(62,ii)=fmin(sicxlpnt_4(62,ii),sicxlpnt_4(62,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 63
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(63,ii)+=y1gas8[62+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(63,ii)<kf0) {
   y1gas8[62+72*(ii-1)]-=sicgaspnt_4(63,ii)/sidtt_4;
   sicgaspnt_4(63,ii)=kf0;
  }
  f_78+=sicgaspnt_4(63,ii);
 }
 f_1=sivpnt_4(63)*sifipnt_4(63);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(63,ii)/(f_78+eps);
  if(sicgaspnt_4(63,ii)>f_5) y1gas8[62+72*(ii-1)]-=(sicgaspnt_4(63,ii)-f_5)/sidtt_4;
  sicgaspnt_4(63,ii)=fmin(sicgaspnt_4(63,ii),f_5);
  y1m8[62]-=y1gas8[62+72*(ii-1)]*f_1*sidvgpnt_c_4(63,ii);
 }
 f_70=sidlpnt_t_4(63)*(sivpnt_4(63)-f_1)/sicplpnt_4(63)*y1mhl8[62];
 y1m8[62]-=f_1*sidvgpnt_t_4(63)*y1mhvg8[62]/sicpvgpnt_4(63)+f_70;
 y1m8[134]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(63,ii)=fmax(kf0,sicxvgpnt_4(63,ii)+y1cxvg8[62+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(63,ii)=fmax(kf0,sicxlpnt_4(63,ii)+y1cxl8[62+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(63,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(63,ii)=fmin(sicxlpnt_4(63,ii),sicxlpnt_4(63,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 64
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(64,ii)+=y1gas8[63+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(64,ii)<kf0) {
   y1gas8[63+72*(ii-1)]-=sicgaspnt_4(64,ii)/sidtt_4;
   sicgaspnt_4(64,ii)=kf0;
  }
  f_78+=sicgaspnt_4(64,ii);
 }
 f_1=sivpnt_4(64)*sifipnt_4(64);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(64,ii)/(f_78+eps);
  if(sicgaspnt_4(64,ii)>f_5) y1gas8[63+72*(ii-1)]-=(sicgaspnt_4(64,ii)-f_5)/sidtt_4;
  sicgaspnt_4(64,ii)=fmin(sicgaspnt_4(64,ii),f_5);
  y1m8[63]-=y1gas8[63+72*(ii-1)]*f_1*sidvgpnt_c_4(64,ii);
 }
 f_70=sidlpnt_t_4(64)*(sivpnt_4(64)-f_1)/sicplpnt_4(64)*y1mhl8[63];
 y1m8[63]-=f_1*sidvgpnt_t_4(64)*y1mhvg8[63]/sicpvgpnt_4(64)+f_70;
 y1m8[135]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(64,ii)=fmax(kf0,sicxvgpnt_4(64,ii)+y1cxvg8[63+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(64,ii)=fmax(kf0,sicxlpnt_4(64,ii)+y1cxl8[63+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(64,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(64,ii)=fmin(sicxlpnt_4(64,ii),sicxlpnt_4(64,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 65
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(65,ii)+=y1gas8[64+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(65,ii)<kf0) {
   y1gas8[64+72*(ii-1)]-=sicgaspnt_4(65,ii)/sidtt_4;
   sicgaspnt_4(65,ii)=kf0;
  }
  f_78+=sicgaspnt_4(65,ii);
 }
 f_1=sivpnt_4(65)*sifipnt_4(65);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(65,ii)/(f_78+eps);
  if(sicgaspnt_4(65,ii)>f_5) y1gas8[64+72*(ii-1)]-=(sicgaspnt_4(65,ii)-f_5)/sidtt_4;
  sicgaspnt_4(65,ii)=fmin(sicgaspnt_4(65,ii),f_5);
  y1m8[64]-=y1gas8[64+72*(ii-1)]*f_1*sidvgpnt_c_4(65,ii);
 }
 f_70=sidlpnt_t_4(65)*(sivpnt_4(65)-f_1)/sicplpnt_4(65)*y1mhl8[64];
 y1m8[64]-=f_1*sidvgpnt_t_4(65)*y1mhvg8[64]/sicpvgpnt_4(65)+f_70;
 y1m8[136]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(65,ii)=fmax(kf0,sicxvgpnt_4(65,ii)+y1cxvg8[64+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(65,ii)=fmax(kf0,sicxlpnt_4(65,ii)+y1cxl8[64+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(65,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(65,ii)=fmin(sicxlpnt_4(65,ii),sicxlpnt_4(65,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 66
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(66,ii)+=y1gas8[65+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(66,ii)<kf0) {
   y1gas8[65+72*(ii-1)]-=sicgaspnt_4(66,ii)/sidtt_4;
   sicgaspnt_4(66,ii)=kf0;
  }
  f_78+=sicgaspnt_4(66,ii);
 }
 f_1=sivpnt_4(66)*sifipnt_4(66);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(66,ii)/(f_78+eps);
  if(sicgaspnt_4(66,ii)>f_5) y1gas8[65+72*(ii-1)]-=(sicgaspnt_4(66,ii)-f_5)/sidtt_4;
  sicgaspnt_4(66,ii)=fmin(sicgaspnt_4(66,ii),f_5);
  y1m8[65]-=y1gas8[65+72*(ii-1)]*f_1*sidvgpnt_c_4(66,ii);
 }
 f_70=sidlpnt_t_4(66)*(sivpnt_4(66)-f_1)/sicplpnt_4(66)*y1mhl8[65];
 y1m8[65]-=f_1*sidvgpnt_t_4(66)*y1mhvg8[65]/sicpvgpnt_4(66)+f_70;
 y1m8[137]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(66,ii)=fmax(kf0,sicxvgpnt_4(66,ii)+y1cxvg8[65+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(66,ii)=fmax(kf0,sicxlpnt_4(66,ii)+y1cxl8[65+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(66,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(66,ii)=fmin(sicxlpnt_4(66,ii),sicxlpnt_4(66,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 67
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(67,ii)+=y1gas8[66+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(67,ii)<kf0) {
   y1gas8[66+72*(ii-1)]-=sicgaspnt_4(67,ii)/sidtt_4;
   sicgaspnt_4(67,ii)=kf0;
  }
  f_78+=sicgaspnt_4(67,ii);
 }
 f_1=sivpnt_4(67)*sifipnt_4(67);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(67,ii)/(f_78+eps);
  if(sicgaspnt_4(67,ii)>f_5) y1gas8[66+72*(ii-1)]-=(sicgaspnt_4(67,ii)-f_5)/sidtt_4;
  sicgaspnt_4(67,ii)=fmin(sicgaspnt_4(67,ii),f_5);
  y1m8[66]-=y1gas8[66+72*(ii-1)]*f_1*sidvgpnt_c_4(67,ii);
 }
 f_70=sidlpnt_t_4(67)*(sivpnt_4(67)-f_1)/sicplpnt_4(67)*y1mhl8[66];
 y1m8[66]-=f_1*sidvgpnt_t_4(67)*y1mhvg8[66]/sicpvgpnt_4(67)+f_70;
 y1m8[138]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(67,ii)=fmax(kf0,sicxvgpnt_4(67,ii)+y1cxvg8[66+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(67,ii)=fmax(kf0,sicxlpnt_4(67,ii)+y1cxl8[66+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(67,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(67,ii)=fmin(sicxlpnt_4(67,ii),sicxlpnt_4(67,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 68
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(68,ii)+=y1gas8[67+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(68,ii)<kf0) {
   y1gas8[67+72*(ii-1)]-=sicgaspnt_4(68,ii)/sidtt_4;
   sicgaspnt_4(68,ii)=kf0;
  }
  f_78+=sicgaspnt_4(68,ii);
 }
 f_1=sivpnt_4(68)*sifipnt_4(68);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(68,ii)/(f_78+eps);
  if(sicgaspnt_4(68,ii)>f_5) y1gas8[67+72*(ii-1)]-=(sicgaspnt_4(68,ii)-f_5)/sidtt_4;
  sicgaspnt_4(68,ii)=fmin(sicgaspnt_4(68,ii),f_5);
  y1m8[67]-=y1gas8[67+72*(ii-1)]*f_1*sidvgpnt_c_4(68,ii);
 }
 f_70=sidlpnt_t_4(68)*(sivpnt_4(68)-f_1)/sicplpnt_4(68)*y1mhl8[67];
 y1m8[67]-=f_1*sidvgpnt_t_4(68)*y1mhvg8[67]/sicpvgpnt_4(68)+f_70;
 y1m8[139]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(68,ii)=fmax(kf0,sicxvgpnt_4(68,ii)+y1cxvg8[67+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(68,ii)=fmax(kf0,sicxlpnt_4(68,ii)+y1cxl8[67+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(68,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(68,ii)=fmin(sicxlpnt_4(68,ii),sicxlpnt_4(68,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(69,ii)+=y1gas8[68+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(69,ii)<kf0) {
   y1gas8[68+72*(ii-1)]-=sicgaspnt_4(69,ii)/sidtt_4;
   sicgaspnt_4(69,ii)=kf0;
  }
  f_78+=sicgaspnt_4(69,ii);
 }
 f_1=sivpnt_4(69)*sifipnt_4(69);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(69,ii)/(f_78+eps);
  if(sicgaspnt_4(69,ii)>f_5) y1gas8[68+72*(ii-1)]-=(sicgaspnt_4(69,ii)-f_5)/sidtt_4;
  sicgaspnt_4(69,ii)=fmin(sicgaspnt_4(69,ii),f_5);
  y1m8[68]-=y1gas8[68+72*(ii-1)]*f_1*sidvgpnt_c_4(69,ii);
 }
 f_70=sidlpnt_t_4(69)*(sivpnt_4(69)-f_1)/sicplpnt_4(69)*y1mhl8[68];
 y1m8[68]-=f_1*sidvgpnt_t_4(69)*y1mhvg8[68]/sicpvgpnt_4(69)+f_70;
 y1m8[140]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(69,ii)=fmax(kf0,sicxvgpnt_4(69,ii)+y1cxvg8[68+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(69,ii)=fmax(kf0,sicxlpnt_4(69,ii)+y1cxl8[68+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(69,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(69,ii)=fmin(sicxlpnt_4(69,ii),sicxlpnt_4(69,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_4(70,ii)+=y1gas8[69+72*(ii-1)]*sidtt_4;
  if(sicgaspnt_4(70,ii)<kf0) {
   y1gas8[69+72*(ii-1)]-=sicgaspnt_4(70,ii)/sidtt_4;
   sicgaspnt_4(70,ii)=kf0;
  }
  f_78+=sicgaspnt_4(70,ii);
 }
 f_1=sivpnt_4(70)*sifipnt_4(70);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_4(70,ii)/(f_78+eps);
  if(sicgaspnt_4(70,ii)>f_5) y1gas8[69+72*(ii-1)]-=(sicgaspnt_4(70,ii)-f_5)/sidtt_4;
  sicgaspnt_4(70,ii)=fmin(sicgaspnt_4(70,ii),f_5);
  y1m8[69]-=y1gas8[69+72*(ii-1)]*f_1*sidvgpnt_c_4(70,ii);
 }
 f_70=sidlpnt_t_4(70)*(sivpnt_4(70)-f_1)/sicplpnt_4(70)*y1mhl8[69];
 y1m8[69]-=f_1*sidvgpnt_t_4(70)*y1mhvg8[69]/sicpvgpnt_4(70)+f_70;
 y1m8[141]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_4(70,ii)=fmax(kf0,sicxvgpnt_4(70,ii)+y1cxvg8[69+72*(ii-1)]*sidtt_4);
  sicxlpnt_4(70,ii)=fmax(kf0,sicxlpnt_4(70,ii)+y1cxl8[69+74*(ii-1)]*sidtt_4);
  f_78+=sicxlpnt_4(70,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_4(70,ii)=fmin(sicxlpnt_4(70,ii),sicxlpnt_4(70,ii)/(f_78+eps));
}

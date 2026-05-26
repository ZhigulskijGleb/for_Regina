/*program ssidhlp3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "ssidhlp3.h"
/*global sidvgpnt_t_3 */
/*global sidlpnt_t_3 */
/*global sidvgpnt_c_3 */
/*global sivpnt_3 */
/*global sifipnt_3 */
/*global sicplpnt_3 */
/*global sicgaspnt_3 */
/*global sicpvgpnt_3 */
/*global sicxlpnt_3 */
/*global sicxvgpnt_3 */
/*global sidtt_3 */
 void ssidhlp3(double *y1m8,double *y1gas8,double *y1mhvg8,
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
  sicgaspnt_3(1,ii)+=y1gas8[0+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(1,ii)<kf0) {
   y1gas8[0+219*(ii-1)]-=sicgaspnt_3(1,ii)/sidtt_3;
   sicgaspnt_3(1,ii)=kf0;
  }
  f_78+=sicgaspnt_3(1,ii);
 }
 f_1=sivpnt_3(1)*sifipnt_3(1);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(1,ii)/(f_78+eps);
  if(sicgaspnt_3(1,ii)>f_5) y1gas8[0+219*(ii-1)]-=(sicgaspnt_3(1,ii)-f_5)/sidtt_3;
  sicgaspnt_3(1,ii)=fmin(sicgaspnt_3(1,ii),f_5);
  y1m8[0]-=y1gas8[0+219*(ii-1)]*f_1*sidvgpnt_c_3(1,ii);
 }
 f_70=sidlpnt_t_3(1)*(sivpnt_3(1)-f_1)/sicplpnt_3(1)*y1mhl8[0];
 y1m8[0]-=f_1*sidvgpnt_t_3(1)*y1mhvg8[0]/sicpvgpnt_3(1)+f_70;
 y1m8[219]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(1,ii)=fmax(kf0,sicxvgpnt_3(1,ii)+y1cxvg8[0+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(1,ii)=fmax(kf0,sicxlpnt_3(1,ii)+y1cxl8[0+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(1,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(1,ii)=fmin(sicxlpnt_3(1,ii),sicxlpnt_3(1,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(2,ii)+=y1gas8[1+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(2,ii)<kf0) {
   y1gas8[1+219*(ii-1)]-=sicgaspnt_3(2,ii)/sidtt_3;
   sicgaspnt_3(2,ii)=kf0;
  }
  f_78+=sicgaspnt_3(2,ii);
 }
 f_1=sivpnt_3(2)*sifipnt_3(2);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(2,ii)/(f_78+eps);
  if(sicgaspnt_3(2,ii)>f_5) y1gas8[1+219*(ii-1)]-=(sicgaspnt_3(2,ii)-f_5)/sidtt_3;
  sicgaspnt_3(2,ii)=fmin(sicgaspnt_3(2,ii),f_5);
  y1m8[1]-=y1gas8[1+219*(ii-1)]*f_1*sidvgpnt_c_3(2,ii);
 }
 f_70=sidlpnt_t_3(2)*(sivpnt_3(2)-f_1)/sicplpnt_3(2)*y1mhl8[1];
 y1m8[1]-=f_1*sidvgpnt_t_3(2)*y1mhvg8[1]/sicpvgpnt_3(2)+f_70;
 y1m8[220]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(2,ii)=fmax(kf0,sicxvgpnt_3(2,ii)+y1cxvg8[1+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(2,ii)=fmax(kf0,sicxlpnt_3(2,ii)+y1cxl8[1+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(2,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(2,ii)=fmin(sicxlpnt_3(2,ii),sicxlpnt_3(2,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(3,ii)+=y1gas8[2+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(3,ii)<kf0) {
   y1gas8[2+219*(ii-1)]-=sicgaspnt_3(3,ii)/sidtt_3;
   sicgaspnt_3(3,ii)=kf0;
  }
  f_78+=sicgaspnt_3(3,ii);
 }
 f_1=sivpnt_3(3)*sifipnt_3(3);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(3,ii)/(f_78+eps);
  if(sicgaspnt_3(3,ii)>f_5) y1gas8[2+219*(ii-1)]-=(sicgaspnt_3(3,ii)-f_5)/sidtt_3;
  sicgaspnt_3(3,ii)=fmin(sicgaspnt_3(3,ii),f_5);
  y1m8[2]-=y1gas8[2+219*(ii-1)]*f_1*sidvgpnt_c_3(3,ii);
 }
 f_70=sidlpnt_t_3(3)*(sivpnt_3(3)-f_1)/sicplpnt_3(3)*y1mhl8[2];
 y1m8[2]-=f_1*sidvgpnt_t_3(3)*y1mhvg8[2]/sicpvgpnt_3(3)+f_70;
 y1m8[221]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(3,ii)=fmax(kf0,sicxvgpnt_3(3,ii)+y1cxvg8[2+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(3,ii)=fmax(kf0,sicxlpnt_3(3,ii)+y1cxl8[2+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(3,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(3,ii)=fmin(sicxlpnt_3(3,ii),sicxlpnt_3(3,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(4,ii)+=y1gas8[3+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(4,ii)<kf0) {
   y1gas8[3+219*(ii-1)]-=sicgaspnt_3(4,ii)/sidtt_3;
   sicgaspnt_3(4,ii)=kf0;
  }
  f_78+=sicgaspnt_3(4,ii);
 }
 f_1=sivpnt_3(4)*sifipnt_3(4);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(4,ii)/(f_78+eps);
  if(sicgaspnt_3(4,ii)>f_5) y1gas8[3+219*(ii-1)]-=(sicgaspnt_3(4,ii)-f_5)/sidtt_3;
  sicgaspnt_3(4,ii)=fmin(sicgaspnt_3(4,ii),f_5);
  y1m8[3]-=y1gas8[3+219*(ii-1)]*f_1*sidvgpnt_c_3(4,ii);
 }
 f_70=sidlpnt_t_3(4)*(sivpnt_3(4)-f_1)/sicplpnt_3(4)*y1mhl8[3];
 y1m8[3]-=f_1*sidvgpnt_t_3(4)*y1mhvg8[3]/sicpvgpnt_3(4)+f_70;
 y1m8[222]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(4,ii)=fmax(kf0,sicxvgpnt_3(4,ii)+y1cxvg8[3+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(4,ii)=fmax(kf0,sicxlpnt_3(4,ii)+y1cxl8[3+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(4,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(4,ii)=fmin(sicxlpnt_3(4,ii),sicxlpnt_3(4,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(5,ii)+=y1gas8[4+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(5,ii)<kf0) {
   y1gas8[4+219*(ii-1)]-=sicgaspnt_3(5,ii)/sidtt_3;
   sicgaspnt_3(5,ii)=kf0;
  }
  f_78+=sicgaspnt_3(5,ii);
 }
 f_1=sivpnt_3(5)*sifipnt_3(5);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(5,ii)/(f_78+eps);
  if(sicgaspnt_3(5,ii)>f_5) y1gas8[4+219*(ii-1)]-=(sicgaspnt_3(5,ii)-f_5)/sidtt_3;
  sicgaspnt_3(5,ii)=fmin(sicgaspnt_3(5,ii),f_5);
  y1m8[4]-=y1gas8[4+219*(ii-1)]*f_1*sidvgpnt_c_3(5,ii);
 }
 f_70=sidlpnt_t_3(5)*(sivpnt_3(5)-f_1)/sicplpnt_3(5)*y1mhl8[4];
 y1m8[4]-=f_1*sidvgpnt_t_3(5)*y1mhvg8[4]/sicpvgpnt_3(5)+f_70;
 y1m8[223]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(5,ii)=fmax(kf0,sicxvgpnt_3(5,ii)+y1cxvg8[4+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(5,ii)=fmax(kf0,sicxlpnt_3(5,ii)+y1cxl8[4+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(5,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(5,ii)=fmin(sicxlpnt_3(5,ii),sicxlpnt_3(5,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(6,ii)+=y1gas8[5+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(6,ii)<kf0) {
   y1gas8[5+219*(ii-1)]-=sicgaspnt_3(6,ii)/sidtt_3;
   sicgaspnt_3(6,ii)=kf0;
  }
  f_78+=sicgaspnt_3(6,ii);
 }
 f_1=sivpnt_3(6)*sifipnt_3(6);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(6,ii)/(f_78+eps);
  if(sicgaspnt_3(6,ii)>f_5) y1gas8[5+219*(ii-1)]-=(sicgaspnt_3(6,ii)-f_5)/sidtt_3;
  sicgaspnt_3(6,ii)=fmin(sicgaspnt_3(6,ii),f_5);
  y1m8[5]-=y1gas8[5+219*(ii-1)]*f_1*sidvgpnt_c_3(6,ii);
 }
 f_70=sidlpnt_t_3(6)*(sivpnt_3(6)-f_1)/sicplpnt_3(6)*y1mhl8[5];
 y1m8[5]-=f_1*sidvgpnt_t_3(6)*y1mhvg8[5]/sicpvgpnt_3(6)+f_70;
 y1m8[224]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(6,ii)=fmax(kf0,sicxvgpnt_3(6,ii)+y1cxvg8[5+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(6,ii)=fmax(kf0,sicxlpnt_3(6,ii)+y1cxl8[5+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(6,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(6,ii)=fmin(sicxlpnt_3(6,ii),sicxlpnt_3(6,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 7
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(7,ii)+=y1gas8[6+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(7,ii)<kf0) {
   y1gas8[6+219*(ii-1)]-=sicgaspnt_3(7,ii)/sidtt_3;
   sicgaspnt_3(7,ii)=kf0;
  }
  f_78+=sicgaspnt_3(7,ii);
 }
 f_1=sivpnt_3(7)*sifipnt_3(7);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(7,ii)/(f_78+eps);
  if(sicgaspnt_3(7,ii)>f_5) y1gas8[6+219*(ii-1)]-=(sicgaspnt_3(7,ii)-f_5)/sidtt_3;
  sicgaspnt_3(7,ii)=fmin(sicgaspnt_3(7,ii),f_5);
  y1m8[6]-=y1gas8[6+219*(ii-1)]*f_1*sidvgpnt_c_3(7,ii);
 }
 f_70=sidlpnt_t_3(7)*(sivpnt_3(7)-f_1)/sicplpnt_3(7)*y1mhl8[6];
 y1m8[6]-=f_1*sidvgpnt_t_3(7)*y1mhvg8[6]/sicpvgpnt_3(7)+f_70;
 y1m8[225]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(7,ii)=fmax(kf0,sicxvgpnt_3(7,ii)+y1cxvg8[6+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(7,ii)=fmax(kf0,sicxlpnt_3(7,ii)+y1cxl8[6+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(7,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(7,ii)=fmin(sicxlpnt_3(7,ii),sicxlpnt_3(7,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(8,ii)+=y1gas8[7+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(8,ii)<kf0) {
   y1gas8[7+219*(ii-1)]-=sicgaspnt_3(8,ii)/sidtt_3;
   sicgaspnt_3(8,ii)=kf0;
  }
  f_78+=sicgaspnt_3(8,ii);
 }
 f_1=sivpnt_3(8)*sifipnt_3(8);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(8,ii)/(f_78+eps);
  if(sicgaspnt_3(8,ii)>f_5) y1gas8[7+219*(ii-1)]-=(sicgaspnt_3(8,ii)-f_5)/sidtt_3;
  sicgaspnt_3(8,ii)=fmin(sicgaspnt_3(8,ii),f_5);
  y1m8[7]-=y1gas8[7+219*(ii-1)]*f_1*sidvgpnt_c_3(8,ii);
 }
 f_70=sidlpnt_t_3(8)*(sivpnt_3(8)-f_1)/sicplpnt_3(8)*y1mhl8[7];
 y1m8[7]-=f_1*sidvgpnt_t_3(8)*y1mhvg8[7]/sicpvgpnt_3(8)+f_70;
 y1m8[226]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(8,ii)=fmax(kf0,sicxvgpnt_3(8,ii)+y1cxvg8[7+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(8,ii)=fmax(kf0,sicxlpnt_3(8,ii)+y1cxl8[7+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(8,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(8,ii)=fmin(sicxlpnt_3(8,ii),sicxlpnt_3(8,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(9,ii)+=y1gas8[8+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(9,ii)<kf0) {
   y1gas8[8+219*(ii-1)]-=sicgaspnt_3(9,ii)/sidtt_3;
   sicgaspnt_3(9,ii)=kf0;
  }
  f_78+=sicgaspnt_3(9,ii);
 }
 f_1=sivpnt_3(9)*sifipnt_3(9);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(9,ii)/(f_78+eps);
  if(sicgaspnt_3(9,ii)>f_5) y1gas8[8+219*(ii-1)]-=(sicgaspnt_3(9,ii)-f_5)/sidtt_3;
  sicgaspnt_3(9,ii)=fmin(sicgaspnt_3(9,ii),f_5);
  y1m8[8]-=y1gas8[8+219*(ii-1)]*f_1*sidvgpnt_c_3(9,ii);
 }
 f_70=sidlpnt_t_3(9)*(sivpnt_3(9)-f_1)/sicplpnt_3(9)*y1mhl8[8];
 y1m8[8]-=f_1*sidvgpnt_t_3(9)*y1mhvg8[8]/sicpvgpnt_3(9)+f_70;
 y1m8[227]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(9,ii)=fmax(kf0,sicxvgpnt_3(9,ii)+y1cxvg8[8+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(9,ii)=fmax(kf0,sicxlpnt_3(9,ii)+y1cxl8[8+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(9,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(9,ii)=fmin(sicxlpnt_3(9,ii),sicxlpnt_3(9,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(10,ii)+=y1gas8[9+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(10,ii)<kf0) {
   y1gas8[9+219*(ii-1)]-=sicgaspnt_3(10,ii)/sidtt_3;
   sicgaspnt_3(10,ii)=kf0;
  }
  f_78+=sicgaspnt_3(10,ii);
 }
 f_1=sivpnt_3(10)*sifipnt_3(10);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(10,ii)/(f_78+eps);
  if(sicgaspnt_3(10,ii)>f_5) y1gas8[9+219*(ii-1)]-=(sicgaspnt_3(10,ii)-f_5)/sidtt_3;
  sicgaspnt_3(10,ii)=fmin(sicgaspnt_3(10,ii),f_5);
  y1m8[9]-=y1gas8[9+219*(ii-1)]*f_1*sidvgpnt_c_3(10,ii);
 }
 f_70=sidlpnt_t_3(10)*(sivpnt_3(10)-f_1)/sicplpnt_3(10)*y1mhl8[9];
 y1m8[9]-=f_1*sidvgpnt_t_3(10)*y1mhvg8[9]/sicpvgpnt_3(10)+f_70;
 y1m8[228]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(10,ii)=fmax(kf0,sicxvgpnt_3(10,ii)+y1cxvg8[9+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(10,ii)=fmax(kf0,sicxlpnt_3(10,ii)+y1cxl8[9+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(10,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(10,ii)=fmin(sicxlpnt_3(10,ii),sicxlpnt_3(10,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(11,ii)+=y1gas8[10+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(11,ii)<kf0) {
   y1gas8[10+219*(ii-1)]-=sicgaspnt_3(11,ii)/sidtt_3;
   sicgaspnt_3(11,ii)=kf0;
  }
  f_78+=sicgaspnt_3(11,ii);
 }
 f_1=sivpnt_3(11)*sifipnt_3(11);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(11,ii)/(f_78+eps);
  if(sicgaspnt_3(11,ii)>f_5) y1gas8[10+219*(ii-1)]-=(sicgaspnt_3(11,ii)-f_5)/sidtt_3;
  sicgaspnt_3(11,ii)=fmin(sicgaspnt_3(11,ii),f_5);
  y1m8[10]-=y1gas8[10+219*(ii-1)]*f_1*sidvgpnt_c_3(11,ii);
 }
 f_70=sidlpnt_t_3(11)*(sivpnt_3(11)-f_1)/sicplpnt_3(11)*y1mhl8[10];
 y1m8[10]-=f_1*sidvgpnt_t_3(11)*y1mhvg8[10]/sicpvgpnt_3(11)+f_70;
 y1m8[229]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(11,ii)=fmax(kf0,sicxvgpnt_3(11,ii)+y1cxvg8[10+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(11,ii)=fmax(kf0,sicxlpnt_3(11,ii)+y1cxl8[10+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(11,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(11,ii)=fmin(sicxlpnt_3(11,ii),sicxlpnt_3(11,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(12,ii)+=y1gas8[11+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(12,ii)<kf0) {
   y1gas8[11+219*(ii-1)]-=sicgaspnt_3(12,ii)/sidtt_3;
   sicgaspnt_3(12,ii)=kf0;
  }
  f_78+=sicgaspnt_3(12,ii);
 }
 f_1=sivpnt_3(12)*sifipnt_3(12);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(12,ii)/(f_78+eps);
  if(sicgaspnt_3(12,ii)>f_5) y1gas8[11+219*(ii-1)]-=(sicgaspnt_3(12,ii)-f_5)/sidtt_3;
  sicgaspnt_3(12,ii)=fmin(sicgaspnt_3(12,ii),f_5);
  y1m8[11]-=y1gas8[11+219*(ii-1)]*f_1*sidvgpnt_c_3(12,ii);
 }
 f_70=sidlpnt_t_3(12)*(sivpnt_3(12)-f_1)/sicplpnt_3(12)*y1mhl8[11];
 y1m8[11]-=f_1*sidvgpnt_t_3(12)*y1mhvg8[11]/sicpvgpnt_3(12)+f_70;
 y1m8[230]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(12,ii)=fmax(kf0,sicxvgpnt_3(12,ii)+y1cxvg8[11+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(12,ii)=fmax(kf0,sicxlpnt_3(12,ii)+y1cxl8[11+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(12,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(12,ii)=fmin(sicxlpnt_3(12,ii),sicxlpnt_3(12,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 13
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(13,ii)+=y1gas8[12+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(13,ii)<kf0) {
   y1gas8[12+219*(ii-1)]-=sicgaspnt_3(13,ii)/sidtt_3;
   sicgaspnt_3(13,ii)=kf0;
  }
  f_78+=sicgaspnt_3(13,ii);
 }
 f_1=sivpnt_3(13)*sifipnt_3(13);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(13,ii)/(f_78+eps);
  if(sicgaspnt_3(13,ii)>f_5) y1gas8[12+219*(ii-1)]-=(sicgaspnt_3(13,ii)-f_5)/sidtt_3;
  sicgaspnt_3(13,ii)=fmin(sicgaspnt_3(13,ii),f_5);
  y1m8[12]-=y1gas8[12+219*(ii-1)]*f_1*sidvgpnt_c_3(13,ii);
 }
 f_70=sidlpnt_t_3(13)*(sivpnt_3(13)-f_1)/sicplpnt_3(13)*y1mhl8[12];
 y1m8[12]-=f_1*sidvgpnt_t_3(13)*y1mhvg8[12]/sicpvgpnt_3(13)+f_70;
 y1m8[231]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(13,ii)=fmax(kf0,sicxvgpnt_3(13,ii)+y1cxvg8[12+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(13,ii)=fmax(kf0,sicxlpnt_3(13,ii)+y1cxl8[12+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(13,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(13,ii)=fmin(sicxlpnt_3(13,ii),sicxlpnt_3(13,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(14,ii)+=y1gas8[13+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(14,ii)<kf0) {
   y1gas8[13+219*(ii-1)]-=sicgaspnt_3(14,ii)/sidtt_3;
   sicgaspnt_3(14,ii)=kf0;
  }
  f_78+=sicgaspnt_3(14,ii);
 }
 f_1=sivpnt_3(14)*sifipnt_3(14);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(14,ii)/(f_78+eps);
  if(sicgaspnt_3(14,ii)>f_5) y1gas8[13+219*(ii-1)]-=(sicgaspnt_3(14,ii)-f_5)/sidtt_3;
  sicgaspnt_3(14,ii)=fmin(sicgaspnt_3(14,ii),f_5);
  y1m8[13]-=y1gas8[13+219*(ii-1)]*f_1*sidvgpnt_c_3(14,ii);
 }
 f_70=sidlpnt_t_3(14)*(sivpnt_3(14)-f_1)/sicplpnt_3(14)*y1mhl8[13];
 y1m8[13]-=f_1*sidvgpnt_t_3(14)*y1mhvg8[13]/sicpvgpnt_3(14)+f_70;
 y1m8[232]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(14,ii)=fmax(kf0,sicxvgpnt_3(14,ii)+y1cxvg8[13+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(14,ii)=fmax(kf0,sicxlpnt_3(14,ii)+y1cxl8[13+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(14,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(14,ii)=fmin(sicxlpnt_3(14,ii),sicxlpnt_3(14,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(15,ii)+=y1gas8[14+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(15,ii)<kf0) {
   y1gas8[14+219*(ii-1)]-=sicgaspnt_3(15,ii)/sidtt_3;
   sicgaspnt_3(15,ii)=kf0;
  }
  f_78+=sicgaspnt_3(15,ii);
 }
 f_1=sivpnt_3(15)*sifipnt_3(15);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(15,ii)/(f_78+eps);
  if(sicgaspnt_3(15,ii)>f_5) y1gas8[14+219*(ii-1)]-=(sicgaspnt_3(15,ii)-f_5)/sidtt_3;
  sicgaspnt_3(15,ii)=fmin(sicgaspnt_3(15,ii),f_5);
  y1m8[14]-=y1gas8[14+219*(ii-1)]*f_1*sidvgpnt_c_3(15,ii);
 }
 f_70=sidlpnt_t_3(15)*(sivpnt_3(15)-f_1)/sicplpnt_3(15)*y1mhl8[14];
 y1m8[14]-=f_1*sidvgpnt_t_3(15)*y1mhvg8[14]/sicpvgpnt_3(15)+f_70;
 y1m8[233]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(15,ii)=fmax(kf0,sicxvgpnt_3(15,ii)+y1cxvg8[14+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(15,ii)=fmax(kf0,sicxlpnt_3(15,ii)+y1cxl8[14+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(15,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(15,ii)=fmin(sicxlpnt_3(15,ii),sicxlpnt_3(15,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(16,ii)+=y1gas8[15+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(16,ii)<kf0) {
   y1gas8[15+219*(ii-1)]-=sicgaspnt_3(16,ii)/sidtt_3;
   sicgaspnt_3(16,ii)=kf0;
  }
  f_78+=sicgaspnt_3(16,ii);
 }
 f_1=sivpnt_3(16)*sifipnt_3(16);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(16,ii)/(f_78+eps);
  if(sicgaspnt_3(16,ii)>f_5) y1gas8[15+219*(ii-1)]-=(sicgaspnt_3(16,ii)-f_5)/sidtt_3;
  sicgaspnt_3(16,ii)=fmin(sicgaspnt_3(16,ii),f_5);
  y1m8[15]-=y1gas8[15+219*(ii-1)]*f_1*sidvgpnt_c_3(16,ii);
 }
 f_70=sidlpnt_t_3(16)*(sivpnt_3(16)-f_1)/sicplpnt_3(16)*y1mhl8[15];
 y1m8[15]-=f_1*sidvgpnt_t_3(16)*y1mhvg8[15]/sicpvgpnt_3(16)+f_70;
 y1m8[234]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(16,ii)=fmax(kf0,sicxvgpnt_3(16,ii)+y1cxvg8[15+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(16,ii)=fmax(kf0,sicxlpnt_3(16,ii)+y1cxl8[15+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(16,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(16,ii)=fmin(sicxlpnt_3(16,ii),sicxlpnt_3(16,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 17
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(17,ii)+=y1gas8[16+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(17,ii)<kf0) {
   y1gas8[16+219*(ii-1)]-=sicgaspnt_3(17,ii)/sidtt_3;
   sicgaspnt_3(17,ii)=kf0;
  }
  f_78+=sicgaspnt_3(17,ii);
 }
 f_1=sivpnt_3(17)*sifipnt_3(17);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(17,ii)/(f_78+eps);
  if(sicgaspnt_3(17,ii)>f_5) y1gas8[16+219*(ii-1)]-=(sicgaspnt_3(17,ii)-f_5)/sidtt_3;
  sicgaspnt_3(17,ii)=fmin(sicgaspnt_3(17,ii),f_5);
  y1m8[16]-=y1gas8[16+219*(ii-1)]*f_1*sidvgpnt_c_3(17,ii);
 }
 f_70=sidlpnt_t_3(17)*(sivpnt_3(17)-f_1)/sicplpnt_3(17)*y1mhl8[16];
 y1m8[16]-=f_1*sidvgpnt_t_3(17)*y1mhvg8[16]/sicpvgpnt_3(17)+f_70;
 y1m8[235]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(17,ii)=fmax(kf0,sicxvgpnt_3(17,ii)+y1cxvg8[16+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(17,ii)=fmax(kf0,sicxlpnt_3(17,ii)+y1cxl8[16+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(17,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(17,ii)=fmin(sicxlpnt_3(17,ii),sicxlpnt_3(17,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(18,ii)+=y1gas8[17+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(18,ii)<kf0) {
   y1gas8[17+219*(ii-1)]-=sicgaspnt_3(18,ii)/sidtt_3;
   sicgaspnt_3(18,ii)=kf0;
  }
  f_78+=sicgaspnt_3(18,ii);
 }
 f_1=sivpnt_3(18)*sifipnt_3(18);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(18,ii)/(f_78+eps);
  if(sicgaspnt_3(18,ii)>f_5) y1gas8[17+219*(ii-1)]-=(sicgaspnt_3(18,ii)-f_5)/sidtt_3;
  sicgaspnt_3(18,ii)=fmin(sicgaspnt_3(18,ii),f_5);
  y1m8[17]-=y1gas8[17+219*(ii-1)]*f_1*sidvgpnt_c_3(18,ii);
 }
 f_70=sidlpnt_t_3(18)*(sivpnt_3(18)-f_1)/sicplpnt_3(18)*y1mhl8[17];
 y1m8[17]-=f_1*sidvgpnt_t_3(18)*y1mhvg8[17]/sicpvgpnt_3(18)+f_70;
 y1m8[236]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(18,ii)=fmax(kf0,sicxvgpnt_3(18,ii)+y1cxvg8[17+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(18,ii)=fmax(kf0,sicxlpnt_3(18,ii)+y1cxl8[17+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(18,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(18,ii)=fmin(sicxlpnt_3(18,ii),sicxlpnt_3(18,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(19,ii)+=y1gas8[18+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(19,ii)<kf0) {
   y1gas8[18+219*(ii-1)]-=sicgaspnt_3(19,ii)/sidtt_3;
   sicgaspnt_3(19,ii)=kf0;
  }
  f_78+=sicgaspnt_3(19,ii);
 }
 f_1=sivpnt_3(19)*sifipnt_3(19);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(19,ii)/(f_78+eps);
  if(sicgaspnt_3(19,ii)>f_5) y1gas8[18+219*(ii-1)]-=(sicgaspnt_3(19,ii)-f_5)/sidtt_3;
  sicgaspnt_3(19,ii)=fmin(sicgaspnt_3(19,ii),f_5);
  y1m8[18]-=y1gas8[18+219*(ii-1)]*f_1*sidvgpnt_c_3(19,ii);
 }
 f_70=sidlpnt_t_3(19)*(sivpnt_3(19)-f_1)/sicplpnt_3(19)*y1mhl8[18];
 y1m8[18]-=f_1*sidvgpnt_t_3(19)*y1mhvg8[18]/sicpvgpnt_3(19)+f_70;
 y1m8[237]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(19,ii)=fmax(kf0,sicxvgpnt_3(19,ii)+y1cxvg8[18+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(19,ii)=fmax(kf0,sicxlpnt_3(19,ii)+y1cxl8[18+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(19,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(19,ii)=fmin(sicxlpnt_3(19,ii),sicxlpnt_3(19,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(20,ii)+=y1gas8[19+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(20,ii)<kf0) {
   y1gas8[19+219*(ii-1)]-=sicgaspnt_3(20,ii)/sidtt_3;
   sicgaspnt_3(20,ii)=kf0;
  }
  f_78+=sicgaspnt_3(20,ii);
 }
 f_1=sivpnt_3(20)*sifipnt_3(20);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(20,ii)/(f_78+eps);
  if(sicgaspnt_3(20,ii)>f_5) y1gas8[19+219*(ii-1)]-=(sicgaspnt_3(20,ii)-f_5)/sidtt_3;
  sicgaspnt_3(20,ii)=fmin(sicgaspnt_3(20,ii),f_5);
  y1m8[19]-=y1gas8[19+219*(ii-1)]*f_1*sidvgpnt_c_3(20,ii);
 }
 f_70=sidlpnt_t_3(20)*(sivpnt_3(20)-f_1)/sicplpnt_3(20)*y1mhl8[19];
 y1m8[19]-=f_1*sidvgpnt_t_3(20)*y1mhvg8[19]/sicpvgpnt_3(20)+f_70;
 y1m8[238]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(20,ii)=fmax(kf0,sicxvgpnt_3(20,ii)+y1cxvg8[19+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(20,ii)=fmax(kf0,sicxlpnt_3(20,ii)+y1cxl8[19+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(20,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(20,ii)=fmin(sicxlpnt_3(20,ii),sicxlpnt_3(20,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(21,ii)+=y1gas8[20+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(21,ii)<kf0) {
   y1gas8[20+219*(ii-1)]-=sicgaspnt_3(21,ii)/sidtt_3;
   sicgaspnt_3(21,ii)=kf0;
  }
  f_78+=sicgaspnt_3(21,ii);
 }
 f_1=sivpnt_3(21)*sifipnt_3(21);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(21,ii)/(f_78+eps);
  if(sicgaspnt_3(21,ii)>f_5) y1gas8[20+219*(ii-1)]-=(sicgaspnt_3(21,ii)-f_5)/sidtt_3;
  sicgaspnt_3(21,ii)=fmin(sicgaspnt_3(21,ii),f_5);
  y1m8[20]-=y1gas8[20+219*(ii-1)]*f_1*sidvgpnt_c_3(21,ii);
 }
 f_70=sidlpnt_t_3(21)*(sivpnt_3(21)-f_1)/sicplpnt_3(21)*y1mhl8[20];
 y1m8[20]-=f_1*sidvgpnt_t_3(21)*y1mhvg8[20]/sicpvgpnt_3(21)+f_70;
 y1m8[239]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(21,ii)=fmax(kf0,sicxvgpnt_3(21,ii)+y1cxvg8[20+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(21,ii)=fmax(kf0,sicxlpnt_3(21,ii)+y1cxl8[20+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(21,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(21,ii)=fmin(sicxlpnt_3(21,ii),sicxlpnt_3(21,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(22,ii)+=y1gas8[21+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(22,ii)<kf0) {
   y1gas8[21+219*(ii-1)]-=sicgaspnt_3(22,ii)/sidtt_3;
   sicgaspnt_3(22,ii)=kf0;
  }
  f_78+=sicgaspnt_3(22,ii);
 }
 f_1=sivpnt_3(22)*sifipnt_3(22);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(22,ii)/(f_78+eps);
  if(sicgaspnt_3(22,ii)>f_5) y1gas8[21+219*(ii-1)]-=(sicgaspnt_3(22,ii)-f_5)/sidtt_3;
  sicgaspnt_3(22,ii)=fmin(sicgaspnt_3(22,ii),f_5);
  y1m8[21]-=y1gas8[21+219*(ii-1)]*f_1*sidvgpnt_c_3(22,ii);
 }
 f_70=sidlpnt_t_3(22)*(sivpnt_3(22)-f_1)/sicplpnt_3(22)*y1mhl8[21];
 y1m8[21]-=f_1*sidvgpnt_t_3(22)*y1mhvg8[21]/sicpvgpnt_3(22)+f_70;
 y1m8[240]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(22,ii)=fmax(kf0,sicxvgpnt_3(22,ii)+y1cxvg8[21+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(22,ii)=fmax(kf0,sicxlpnt_3(22,ii)+y1cxl8[21+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(22,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(22,ii)=fmin(sicxlpnt_3(22,ii),sicxlpnt_3(22,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(23,ii)+=y1gas8[22+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(23,ii)<kf0) {
   y1gas8[22+219*(ii-1)]-=sicgaspnt_3(23,ii)/sidtt_3;
   sicgaspnt_3(23,ii)=kf0;
  }
  f_78+=sicgaspnt_3(23,ii);
 }
 f_1=sivpnt_3(23)*sifipnt_3(23);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(23,ii)/(f_78+eps);
  if(sicgaspnt_3(23,ii)>f_5) y1gas8[22+219*(ii-1)]-=(sicgaspnt_3(23,ii)-f_5)/sidtt_3;
  sicgaspnt_3(23,ii)=fmin(sicgaspnt_3(23,ii),f_5);
  y1m8[22]-=y1gas8[22+219*(ii-1)]*f_1*sidvgpnt_c_3(23,ii);
 }
 f_70=sidlpnt_t_3(23)*(sivpnt_3(23)-f_1)/sicplpnt_3(23)*y1mhl8[22];
 y1m8[22]-=f_1*sidvgpnt_t_3(23)*y1mhvg8[22]/sicpvgpnt_3(23)+f_70;
 y1m8[241]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(23,ii)=fmax(kf0,sicxvgpnt_3(23,ii)+y1cxvg8[22+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(23,ii)=fmax(kf0,sicxlpnt_3(23,ii)+y1cxl8[22+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(23,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(23,ii)=fmin(sicxlpnt_3(23,ii),sicxlpnt_3(23,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(24,ii)+=y1gas8[23+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(24,ii)<kf0) {
   y1gas8[23+219*(ii-1)]-=sicgaspnt_3(24,ii)/sidtt_3;
   sicgaspnt_3(24,ii)=kf0;
  }
  f_78+=sicgaspnt_3(24,ii);
 }
 f_1=sivpnt_3(24)*sifipnt_3(24);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(24,ii)/(f_78+eps);
  if(sicgaspnt_3(24,ii)>f_5) y1gas8[23+219*(ii-1)]-=(sicgaspnt_3(24,ii)-f_5)/sidtt_3;
  sicgaspnt_3(24,ii)=fmin(sicgaspnt_3(24,ii),f_5);
  y1m8[23]-=y1gas8[23+219*(ii-1)]*f_1*sidvgpnt_c_3(24,ii);
 }
 f_70=sidlpnt_t_3(24)*(sivpnt_3(24)-f_1)/sicplpnt_3(24)*y1mhl8[23];
 y1m8[23]-=f_1*sidvgpnt_t_3(24)*y1mhvg8[23]/sicpvgpnt_3(24)+f_70;
 y1m8[242]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(24,ii)=fmax(kf0,sicxvgpnt_3(24,ii)+y1cxvg8[23+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(24,ii)=fmax(kf0,sicxlpnt_3(24,ii)+y1cxl8[23+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(24,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(24,ii)=fmin(sicxlpnt_3(24,ii),sicxlpnt_3(24,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(25,ii)+=y1gas8[24+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(25,ii)<kf0) {
   y1gas8[24+219*(ii-1)]-=sicgaspnt_3(25,ii)/sidtt_3;
   sicgaspnt_3(25,ii)=kf0;
  }
  f_78+=sicgaspnt_3(25,ii);
 }
 f_1=sivpnt_3(25)*sifipnt_3(25);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(25,ii)/(f_78+eps);
  if(sicgaspnt_3(25,ii)>f_5) y1gas8[24+219*(ii-1)]-=(sicgaspnt_3(25,ii)-f_5)/sidtt_3;
  sicgaspnt_3(25,ii)=fmin(sicgaspnt_3(25,ii),f_5);
  y1m8[24]-=y1gas8[24+219*(ii-1)]*f_1*sidvgpnt_c_3(25,ii);
 }
 f_70=sidlpnt_t_3(25)*(sivpnt_3(25)-f_1)/sicplpnt_3(25)*y1mhl8[24];
 y1m8[24]-=f_1*sidvgpnt_t_3(25)*y1mhvg8[24]/sicpvgpnt_3(25)+f_70;
 y1m8[243]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(25,ii)=fmax(kf0,sicxvgpnt_3(25,ii)+y1cxvg8[24+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(25,ii)=fmax(kf0,sicxlpnt_3(25,ii)+y1cxl8[24+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(25,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(25,ii)=fmin(sicxlpnt_3(25,ii),sicxlpnt_3(25,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(26,ii)+=y1gas8[25+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(26,ii)<kf0) {
   y1gas8[25+219*(ii-1)]-=sicgaspnt_3(26,ii)/sidtt_3;
   sicgaspnt_3(26,ii)=kf0;
  }
  f_78+=sicgaspnt_3(26,ii);
 }
 f_1=sivpnt_3(26)*sifipnt_3(26);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(26,ii)/(f_78+eps);
  if(sicgaspnt_3(26,ii)>f_5) y1gas8[25+219*(ii-1)]-=(sicgaspnt_3(26,ii)-f_5)/sidtt_3;
  sicgaspnt_3(26,ii)=fmin(sicgaspnt_3(26,ii),f_5);
  y1m8[25]-=y1gas8[25+219*(ii-1)]*f_1*sidvgpnt_c_3(26,ii);
 }
 f_70=sidlpnt_t_3(26)*(sivpnt_3(26)-f_1)/sicplpnt_3(26)*y1mhl8[25];
 y1m8[25]-=f_1*sidvgpnt_t_3(26)*y1mhvg8[25]/sicpvgpnt_3(26)+f_70;
 y1m8[244]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(26,ii)=fmax(kf0,sicxvgpnt_3(26,ii)+y1cxvg8[25+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(26,ii)=fmax(kf0,sicxlpnt_3(26,ii)+y1cxl8[25+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(26,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(26,ii)=fmin(sicxlpnt_3(26,ii),sicxlpnt_3(26,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(27,ii)+=y1gas8[26+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(27,ii)<kf0) {
   y1gas8[26+219*(ii-1)]-=sicgaspnt_3(27,ii)/sidtt_3;
   sicgaspnt_3(27,ii)=kf0;
  }
  f_78+=sicgaspnt_3(27,ii);
 }
 f_1=sivpnt_3(27)*sifipnt_3(27);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(27,ii)/(f_78+eps);
  if(sicgaspnt_3(27,ii)>f_5) y1gas8[26+219*(ii-1)]-=(sicgaspnt_3(27,ii)-f_5)/sidtt_3;
  sicgaspnt_3(27,ii)=fmin(sicgaspnt_3(27,ii),f_5);
  y1m8[26]-=y1gas8[26+219*(ii-1)]*f_1*sidvgpnt_c_3(27,ii);
 }
 f_70=sidlpnt_t_3(27)*(sivpnt_3(27)-f_1)/sicplpnt_3(27)*y1mhl8[26];
 y1m8[26]-=f_1*sidvgpnt_t_3(27)*y1mhvg8[26]/sicpvgpnt_3(27)+f_70;
 y1m8[245]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(27,ii)=fmax(kf0,sicxvgpnt_3(27,ii)+y1cxvg8[26+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(27,ii)=fmax(kf0,sicxlpnt_3(27,ii)+y1cxl8[26+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(27,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(27,ii)=fmin(sicxlpnt_3(27,ii),sicxlpnt_3(27,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(28,ii)+=y1gas8[27+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(28,ii)<kf0) {
   y1gas8[27+219*(ii-1)]-=sicgaspnt_3(28,ii)/sidtt_3;
   sicgaspnt_3(28,ii)=kf0;
  }
  f_78+=sicgaspnt_3(28,ii);
 }
 f_1=sivpnt_3(28)*sifipnt_3(28);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(28,ii)/(f_78+eps);
  if(sicgaspnt_3(28,ii)>f_5) y1gas8[27+219*(ii-1)]-=(sicgaspnt_3(28,ii)-f_5)/sidtt_3;
  sicgaspnt_3(28,ii)=fmin(sicgaspnt_3(28,ii),f_5);
  y1m8[27]-=y1gas8[27+219*(ii-1)]*f_1*sidvgpnt_c_3(28,ii);
 }
 f_70=sidlpnt_t_3(28)*(sivpnt_3(28)-f_1)/sicplpnt_3(28)*y1mhl8[27];
 y1m8[27]-=f_1*sidvgpnt_t_3(28)*y1mhvg8[27]/sicpvgpnt_3(28)+f_70;
 y1m8[246]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(28,ii)=fmax(kf0,sicxvgpnt_3(28,ii)+y1cxvg8[27+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(28,ii)=fmax(kf0,sicxlpnt_3(28,ii)+y1cxl8[27+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(28,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(28,ii)=fmin(sicxlpnt_3(28,ii),sicxlpnt_3(28,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(29,ii)+=y1gas8[28+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(29,ii)<kf0) {
   y1gas8[28+219*(ii-1)]-=sicgaspnt_3(29,ii)/sidtt_3;
   sicgaspnt_3(29,ii)=kf0;
  }
  f_78+=sicgaspnt_3(29,ii);
 }
 f_1=sivpnt_3(29)*sifipnt_3(29);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(29,ii)/(f_78+eps);
  if(sicgaspnt_3(29,ii)>f_5) y1gas8[28+219*(ii-1)]-=(sicgaspnt_3(29,ii)-f_5)/sidtt_3;
  sicgaspnt_3(29,ii)=fmin(sicgaspnt_3(29,ii),f_5);
  y1m8[28]-=y1gas8[28+219*(ii-1)]*f_1*sidvgpnt_c_3(29,ii);
 }
 f_70=sidlpnt_t_3(29)*(sivpnt_3(29)-f_1)/sicplpnt_3(29)*y1mhl8[28];
 y1m8[28]-=f_1*sidvgpnt_t_3(29)*y1mhvg8[28]/sicpvgpnt_3(29)+f_70;
 y1m8[247]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(29,ii)=fmax(kf0,sicxvgpnt_3(29,ii)+y1cxvg8[28+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(29,ii)=fmax(kf0,sicxlpnt_3(29,ii)+y1cxl8[28+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(29,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(29,ii)=fmin(sicxlpnt_3(29,ii),sicxlpnt_3(29,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(30,ii)+=y1gas8[29+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(30,ii)<kf0) {
   y1gas8[29+219*(ii-1)]-=sicgaspnt_3(30,ii)/sidtt_3;
   sicgaspnt_3(30,ii)=kf0;
  }
  f_78+=sicgaspnt_3(30,ii);
 }
 f_1=sivpnt_3(30)*sifipnt_3(30);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(30,ii)/(f_78+eps);
  if(sicgaspnt_3(30,ii)>f_5) y1gas8[29+219*(ii-1)]-=(sicgaspnt_3(30,ii)-f_5)/sidtt_3;
  sicgaspnt_3(30,ii)=fmin(sicgaspnt_3(30,ii),f_5);
  y1m8[29]-=y1gas8[29+219*(ii-1)]*f_1*sidvgpnt_c_3(30,ii);
 }
 f_70=sidlpnt_t_3(30)*(sivpnt_3(30)-f_1)/sicplpnt_3(30)*y1mhl8[29];
 y1m8[29]-=f_1*sidvgpnt_t_3(30)*y1mhvg8[29]/sicpvgpnt_3(30)+f_70;
 y1m8[248]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(30,ii)=fmax(kf0,sicxvgpnt_3(30,ii)+y1cxvg8[29+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(30,ii)=fmax(kf0,sicxlpnt_3(30,ii)+y1cxl8[29+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(30,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(30,ii)=fmin(sicxlpnt_3(30,ii),sicxlpnt_3(30,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(31,ii)+=y1gas8[30+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(31,ii)<kf0) {
   y1gas8[30+219*(ii-1)]-=sicgaspnt_3(31,ii)/sidtt_3;
   sicgaspnt_3(31,ii)=kf0;
  }
  f_78+=sicgaspnt_3(31,ii);
 }
 f_1=sivpnt_3(31)*sifipnt_3(31);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(31,ii)/(f_78+eps);
  if(sicgaspnt_3(31,ii)>f_5) y1gas8[30+219*(ii-1)]-=(sicgaspnt_3(31,ii)-f_5)/sidtt_3;
  sicgaspnt_3(31,ii)=fmin(sicgaspnt_3(31,ii),f_5);
  y1m8[30]-=y1gas8[30+219*(ii-1)]*f_1*sidvgpnt_c_3(31,ii);
 }
 f_70=sidlpnt_t_3(31)*(sivpnt_3(31)-f_1)/sicplpnt_3(31)*y1mhl8[30];
 y1m8[30]-=f_1*sidvgpnt_t_3(31)*y1mhvg8[30]/sicpvgpnt_3(31)+f_70;
 y1m8[249]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(31,ii)=fmax(kf0,sicxvgpnt_3(31,ii)+y1cxvg8[30+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(31,ii)=fmax(kf0,sicxlpnt_3(31,ii)+y1cxl8[30+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(31,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(31,ii)=fmin(sicxlpnt_3(31,ii),sicxlpnt_3(31,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(32,ii)+=y1gas8[31+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(32,ii)<kf0) {
   y1gas8[31+219*(ii-1)]-=sicgaspnt_3(32,ii)/sidtt_3;
   sicgaspnt_3(32,ii)=kf0;
  }
  f_78+=sicgaspnt_3(32,ii);
 }
 f_1=sivpnt_3(32)*sifipnt_3(32);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(32,ii)/(f_78+eps);
  if(sicgaspnt_3(32,ii)>f_5) y1gas8[31+219*(ii-1)]-=(sicgaspnt_3(32,ii)-f_5)/sidtt_3;
  sicgaspnt_3(32,ii)=fmin(sicgaspnt_3(32,ii),f_5);
  y1m8[31]-=y1gas8[31+219*(ii-1)]*f_1*sidvgpnt_c_3(32,ii);
 }
 f_70=sidlpnt_t_3(32)*(sivpnt_3(32)-f_1)/sicplpnt_3(32)*y1mhl8[31];
 y1m8[31]-=f_1*sidvgpnt_t_3(32)*y1mhvg8[31]/sicpvgpnt_3(32)+f_70;
 y1m8[250]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(32,ii)=fmax(kf0,sicxvgpnt_3(32,ii)+y1cxvg8[31+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(32,ii)=fmax(kf0,sicxlpnt_3(32,ii)+y1cxl8[31+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(32,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(32,ii)=fmin(sicxlpnt_3(32,ii),sicxlpnt_3(32,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(33,ii)+=y1gas8[32+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(33,ii)<kf0) {
   y1gas8[32+219*(ii-1)]-=sicgaspnt_3(33,ii)/sidtt_3;
   sicgaspnt_3(33,ii)=kf0;
  }
  f_78+=sicgaspnt_3(33,ii);
 }
 f_1=sivpnt_3(33)*sifipnt_3(33);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(33,ii)/(f_78+eps);
  if(sicgaspnt_3(33,ii)>f_5) y1gas8[32+219*(ii-1)]-=(sicgaspnt_3(33,ii)-f_5)/sidtt_3;
  sicgaspnt_3(33,ii)=fmin(sicgaspnt_3(33,ii),f_5);
  y1m8[32]-=y1gas8[32+219*(ii-1)]*f_1*sidvgpnt_c_3(33,ii);
 }
 f_70=sidlpnt_t_3(33)*(sivpnt_3(33)-f_1)/sicplpnt_3(33)*y1mhl8[32];
 y1m8[32]-=f_1*sidvgpnt_t_3(33)*y1mhvg8[32]/sicpvgpnt_3(33)+f_70;
 y1m8[251]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(33,ii)=fmax(kf0,sicxvgpnt_3(33,ii)+y1cxvg8[32+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(33,ii)=fmax(kf0,sicxlpnt_3(33,ii)+y1cxl8[32+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(33,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(33,ii)=fmin(sicxlpnt_3(33,ii),sicxlpnt_3(33,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(34,ii)+=y1gas8[33+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(34,ii)<kf0) {
   y1gas8[33+219*(ii-1)]-=sicgaspnt_3(34,ii)/sidtt_3;
   sicgaspnt_3(34,ii)=kf0;
  }
  f_78+=sicgaspnt_3(34,ii);
 }
 f_1=sivpnt_3(34)*sifipnt_3(34);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(34,ii)/(f_78+eps);
  if(sicgaspnt_3(34,ii)>f_5) y1gas8[33+219*(ii-1)]-=(sicgaspnt_3(34,ii)-f_5)/sidtt_3;
  sicgaspnt_3(34,ii)=fmin(sicgaspnt_3(34,ii),f_5);
  y1m8[33]-=y1gas8[33+219*(ii-1)]*f_1*sidvgpnt_c_3(34,ii);
 }
 f_70=sidlpnt_t_3(34)*(sivpnt_3(34)-f_1)/sicplpnt_3(34)*y1mhl8[33];
 y1m8[33]-=f_1*sidvgpnt_t_3(34)*y1mhvg8[33]/sicpvgpnt_3(34)+f_70;
 y1m8[252]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(34,ii)=fmax(kf0,sicxvgpnt_3(34,ii)+y1cxvg8[33+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(34,ii)=fmax(kf0,sicxlpnt_3(34,ii)+y1cxl8[33+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(34,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(34,ii)=fmin(sicxlpnt_3(34,ii),sicxlpnt_3(34,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(35,ii)+=y1gas8[34+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(35,ii)<kf0) {
   y1gas8[34+219*(ii-1)]-=sicgaspnt_3(35,ii)/sidtt_3;
   sicgaspnt_3(35,ii)=kf0;
  }
  f_78+=sicgaspnt_3(35,ii);
 }
 f_1=sivpnt_3(35)*sifipnt_3(35);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(35,ii)/(f_78+eps);
  if(sicgaspnt_3(35,ii)>f_5) y1gas8[34+219*(ii-1)]-=(sicgaspnt_3(35,ii)-f_5)/sidtt_3;
  sicgaspnt_3(35,ii)=fmin(sicgaspnt_3(35,ii),f_5);
  y1m8[34]-=y1gas8[34+219*(ii-1)]*f_1*sidvgpnt_c_3(35,ii);
 }
 f_70=sidlpnt_t_3(35)*(sivpnt_3(35)-f_1)/sicplpnt_3(35)*y1mhl8[34];
 y1m8[34]-=f_1*sidvgpnt_t_3(35)*y1mhvg8[34]/sicpvgpnt_3(35)+f_70;
 y1m8[253]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(35,ii)=fmax(kf0,sicxvgpnt_3(35,ii)+y1cxvg8[34+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(35,ii)=fmax(kf0,sicxlpnt_3(35,ii)+y1cxl8[34+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(35,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(35,ii)=fmin(sicxlpnt_3(35,ii),sicxlpnt_3(35,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 36
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(36,ii)+=y1gas8[35+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(36,ii)<kf0) {
   y1gas8[35+219*(ii-1)]-=sicgaspnt_3(36,ii)/sidtt_3;
   sicgaspnt_3(36,ii)=kf0;
  }
  f_78+=sicgaspnt_3(36,ii);
 }
 f_1=sivpnt_3(36)*sifipnt_3(36);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(36,ii)/(f_78+eps);
  if(sicgaspnt_3(36,ii)>f_5) y1gas8[35+219*(ii-1)]-=(sicgaspnt_3(36,ii)-f_5)/sidtt_3;
  sicgaspnt_3(36,ii)=fmin(sicgaspnt_3(36,ii),f_5);
  y1m8[35]-=y1gas8[35+219*(ii-1)]*f_1*sidvgpnt_c_3(36,ii);
 }
 f_70=sidlpnt_t_3(36)*(sivpnt_3(36)-f_1)/sicplpnt_3(36)*y1mhl8[35];
 y1m8[35]-=f_1*sidvgpnt_t_3(36)*y1mhvg8[35]/sicpvgpnt_3(36)+f_70;
 y1m8[254]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(36,ii)=fmax(kf0,sicxvgpnt_3(36,ii)+y1cxvg8[35+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(36,ii)=fmax(kf0,sicxlpnt_3(36,ii)+y1cxl8[35+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(36,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(36,ii)=fmin(sicxlpnt_3(36,ii),sicxlpnt_3(36,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 37
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(37,ii)+=y1gas8[36+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(37,ii)<kf0) {
   y1gas8[36+219*(ii-1)]-=sicgaspnt_3(37,ii)/sidtt_3;
   sicgaspnt_3(37,ii)=kf0;
  }
  f_78+=sicgaspnt_3(37,ii);
 }
 f_1=sivpnt_3(37)*sifipnt_3(37);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(37,ii)/(f_78+eps);
  if(sicgaspnt_3(37,ii)>f_5) y1gas8[36+219*(ii-1)]-=(sicgaspnt_3(37,ii)-f_5)/sidtt_3;
  sicgaspnt_3(37,ii)=fmin(sicgaspnt_3(37,ii),f_5);
  y1m8[36]-=y1gas8[36+219*(ii-1)]*f_1*sidvgpnt_c_3(37,ii);
 }
 f_70=sidlpnt_t_3(37)*(sivpnt_3(37)-f_1)/sicplpnt_3(37)*y1mhl8[36];
 y1m8[36]-=f_1*sidvgpnt_t_3(37)*y1mhvg8[36]/sicpvgpnt_3(37)+f_70;
 y1m8[255]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(37,ii)=fmax(kf0,sicxvgpnt_3(37,ii)+y1cxvg8[36+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(37,ii)=fmax(kf0,sicxlpnt_3(37,ii)+y1cxl8[36+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(37,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(37,ii)=fmin(sicxlpnt_3(37,ii),sicxlpnt_3(37,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 38
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(38,ii)+=y1gas8[37+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(38,ii)<kf0) {
   y1gas8[37+219*(ii-1)]-=sicgaspnt_3(38,ii)/sidtt_3;
   sicgaspnt_3(38,ii)=kf0;
  }
  f_78+=sicgaspnt_3(38,ii);
 }
 f_1=sivpnt_3(38)*sifipnt_3(38);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(38,ii)/(f_78+eps);
  if(sicgaspnt_3(38,ii)>f_5) y1gas8[37+219*(ii-1)]-=(sicgaspnt_3(38,ii)-f_5)/sidtt_3;
  sicgaspnt_3(38,ii)=fmin(sicgaspnt_3(38,ii),f_5);
  y1m8[37]-=y1gas8[37+219*(ii-1)]*f_1*sidvgpnt_c_3(38,ii);
 }
 f_70=sidlpnt_t_3(38)*(sivpnt_3(38)-f_1)/sicplpnt_3(38)*y1mhl8[37];
 y1m8[37]-=f_1*sidvgpnt_t_3(38)*y1mhvg8[37]/sicpvgpnt_3(38)+f_70;
 y1m8[256]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(38,ii)=fmax(kf0,sicxvgpnt_3(38,ii)+y1cxvg8[37+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(38,ii)=fmax(kf0,sicxlpnt_3(38,ii)+y1cxl8[37+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(38,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(38,ii)=fmin(sicxlpnt_3(38,ii),sicxlpnt_3(38,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 39
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(39,ii)+=y1gas8[38+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(39,ii)<kf0) {
   y1gas8[38+219*(ii-1)]-=sicgaspnt_3(39,ii)/sidtt_3;
   sicgaspnt_3(39,ii)=kf0;
  }
  f_78+=sicgaspnt_3(39,ii);
 }
 f_1=sivpnt_3(39)*sifipnt_3(39);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(39,ii)/(f_78+eps);
  if(sicgaspnt_3(39,ii)>f_5) y1gas8[38+219*(ii-1)]-=(sicgaspnt_3(39,ii)-f_5)/sidtt_3;
  sicgaspnt_3(39,ii)=fmin(sicgaspnt_3(39,ii),f_5);
  y1m8[38]-=y1gas8[38+219*(ii-1)]*f_1*sidvgpnt_c_3(39,ii);
 }
 f_70=sidlpnt_t_3(39)*(sivpnt_3(39)-f_1)/sicplpnt_3(39)*y1mhl8[38];
 y1m8[38]-=f_1*sidvgpnt_t_3(39)*y1mhvg8[38]/sicpvgpnt_3(39)+f_70;
 y1m8[257]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(39,ii)=fmax(kf0,sicxvgpnt_3(39,ii)+y1cxvg8[38+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(39,ii)=fmax(kf0,sicxlpnt_3(39,ii)+y1cxl8[38+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(39,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(39,ii)=fmin(sicxlpnt_3(39,ii),sicxlpnt_3(39,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 40
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(40,ii)+=y1gas8[39+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(40,ii)<kf0) {
   y1gas8[39+219*(ii-1)]-=sicgaspnt_3(40,ii)/sidtt_3;
   sicgaspnt_3(40,ii)=kf0;
  }
  f_78+=sicgaspnt_3(40,ii);
 }
 f_1=sivpnt_3(40)*sifipnt_3(40);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(40,ii)/(f_78+eps);
  if(sicgaspnt_3(40,ii)>f_5) y1gas8[39+219*(ii-1)]-=(sicgaspnt_3(40,ii)-f_5)/sidtt_3;
  sicgaspnt_3(40,ii)=fmin(sicgaspnt_3(40,ii),f_5);
  y1m8[39]-=y1gas8[39+219*(ii-1)]*f_1*sidvgpnt_c_3(40,ii);
 }
 f_70=sidlpnt_t_3(40)*(sivpnt_3(40)-f_1)/sicplpnt_3(40)*y1mhl8[39];
 y1m8[39]-=f_1*sidvgpnt_t_3(40)*y1mhvg8[39]/sicpvgpnt_3(40)+f_70;
 y1m8[258]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(40,ii)=fmax(kf0,sicxvgpnt_3(40,ii)+y1cxvg8[39+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(40,ii)=fmax(kf0,sicxlpnt_3(40,ii)+y1cxl8[39+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(40,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(40,ii)=fmin(sicxlpnt_3(40,ii),sicxlpnt_3(40,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(41,ii)+=y1gas8[40+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(41,ii)<kf0) {
   y1gas8[40+219*(ii-1)]-=sicgaspnt_3(41,ii)/sidtt_3;
   sicgaspnt_3(41,ii)=kf0;
  }
  f_78+=sicgaspnt_3(41,ii);
 }
 f_1=sivpnt_3(41)*sifipnt_3(41);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(41,ii)/(f_78+eps);
  if(sicgaspnt_3(41,ii)>f_5) y1gas8[40+219*(ii-1)]-=(sicgaspnt_3(41,ii)-f_5)/sidtt_3;
  sicgaspnt_3(41,ii)=fmin(sicgaspnt_3(41,ii),f_5);
  y1m8[40]-=y1gas8[40+219*(ii-1)]*f_1*sidvgpnt_c_3(41,ii);
 }
 f_70=sidlpnt_t_3(41)*(sivpnt_3(41)-f_1)/sicplpnt_3(41)*y1mhl8[40];
 y1m8[40]-=f_1*sidvgpnt_t_3(41)*y1mhvg8[40]/sicpvgpnt_3(41)+f_70;
 y1m8[259]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(41,ii)=fmax(kf0,sicxvgpnt_3(41,ii)+y1cxvg8[40+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(41,ii)=fmax(kf0,sicxlpnt_3(41,ii)+y1cxl8[40+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(41,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(41,ii)=fmin(sicxlpnt_3(41,ii),sicxlpnt_3(41,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 42
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(42,ii)+=y1gas8[41+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(42,ii)<kf0) {
   y1gas8[41+219*(ii-1)]-=sicgaspnt_3(42,ii)/sidtt_3;
   sicgaspnt_3(42,ii)=kf0;
  }
  f_78+=sicgaspnt_3(42,ii);
 }
 f_1=sivpnt_3(42)*sifipnt_3(42);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(42,ii)/(f_78+eps);
  if(sicgaspnt_3(42,ii)>f_5) y1gas8[41+219*(ii-1)]-=(sicgaspnt_3(42,ii)-f_5)/sidtt_3;
  sicgaspnt_3(42,ii)=fmin(sicgaspnt_3(42,ii),f_5);
  y1m8[41]-=y1gas8[41+219*(ii-1)]*f_1*sidvgpnt_c_3(42,ii);
 }
 f_70=sidlpnt_t_3(42)*(sivpnt_3(42)-f_1)/sicplpnt_3(42)*y1mhl8[41];
 y1m8[41]-=f_1*sidvgpnt_t_3(42)*y1mhvg8[41]/sicpvgpnt_3(42)+f_70;
 y1m8[260]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(42,ii)=fmax(kf0,sicxvgpnt_3(42,ii)+y1cxvg8[41+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(42,ii)=fmax(kf0,sicxlpnt_3(42,ii)+y1cxl8[41+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(42,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(42,ii)=fmin(sicxlpnt_3(42,ii),sicxlpnt_3(42,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 43
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(43,ii)+=y1gas8[42+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(43,ii)<kf0) {
   y1gas8[42+219*(ii-1)]-=sicgaspnt_3(43,ii)/sidtt_3;
   sicgaspnt_3(43,ii)=kf0;
  }
  f_78+=sicgaspnt_3(43,ii);
 }
 f_1=sivpnt_3(43)*sifipnt_3(43);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(43,ii)/(f_78+eps);
  if(sicgaspnt_3(43,ii)>f_5) y1gas8[42+219*(ii-1)]-=(sicgaspnt_3(43,ii)-f_5)/sidtt_3;
  sicgaspnt_3(43,ii)=fmin(sicgaspnt_3(43,ii),f_5);
  y1m8[42]-=y1gas8[42+219*(ii-1)]*f_1*sidvgpnt_c_3(43,ii);
 }
 f_70=sidlpnt_t_3(43)*(sivpnt_3(43)-f_1)/sicplpnt_3(43)*y1mhl8[42];
 y1m8[42]-=f_1*sidvgpnt_t_3(43)*y1mhvg8[42]/sicpvgpnt_3(43)+f_70;
 y1m8[261]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(43,ii)=fmax(kf0,sicxvgpnt_3(43,ii)+y1cxvg8[42+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(43,ii)=fmax(kf0,sicxlpnt_3(43,ii)+y1cxl8[42+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(43,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(43,ii)=fmin(sicxlpnt_3(43,ii),sicxlpnt_3(43,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 44
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(44,ii)+=y1gas8[43+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(44,ii)<kf0) {
   y1gas8[43+219*(ii-1)]-=sicgaspnt_3(44,ii)/sidtt_3;
   sicgaspnt_3(44,ii)=kf0;
  }
  f_78+=sicgaspnt_3(44,ii);
 }
 f_1=sivpnt_3(44)*sifipnt_3(44);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(44,ii)/(f_78+eps);
  if(sicgaspnt_3(44,ii)>f_5) y1gas8[43+219*(ii-1)]-=(sicgaspnt_3(44,ii)-f_5)/sidtt_3;
  sicgaspnt_3(44,ii)=fmin(sicgaspnt_3(44,ii),f_5);
  y1m8[43]-=y1gas8[43+219*(ii-1)]*f_1*sidvgpnt_c_3(44,ii);
 }
 f_70=sidlpnt_t_3(44)*(sivpnt_3(44)-f_1)/sicplpnt_3(44)*y1mhl8[43];
 y1m8[43]-=f_1*sidvgpnt_t_3(44)*y1mhvg8[43]/sicpvgpnt_3(44)+f_70;
 y1m8[262]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(44,ii)=fmax(kf0,sicxvgpnt_3(44,ii)+y1cxvg8[43+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(44,ii)=fmax(kf0,sicxlpnt_3(44,ii)+y1cxl8[43+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(44,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(44,ii)=fmin(sicxlpnt_3(44,ii),sicxlpnt_3(44,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 45
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(45,ii)+=y1gas8[44+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(45,ii)<kf0) {
   y1gas8[44+219*(ii-1)]-=sicgaspnt_3(45,ii)/sidtt_3;
   sicgaspnt_3(45,ii)=kf0;
  }
  f_78+=sicgaspnt_3(45,ii);
 }
 f_1=sivpnt_3(45)*sifipnt_3(45);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(45,ii)/(f_78+eps);
  if(sicgaspnt_3(45,ii)>f_5) y1gas8[44+219*(ii-1)]-=(sicgaspnt_3(45,ii)-f_5)/sidtt_3;
  sicgaspnt_3(45,ii)=fmin(sicgaspnt_3(45,ii),f_5);
  y1m8[44]-=y1gas8[44+219*(ii-1)]*f_1*sidvgpnt_c_3(45,ii);
 }
 f_70=sidlpnt_t_3(45)*(sivpnt_3(45)-f_1)/sicplpnt_3(45)*y1mhl8[44];
 y1m8[44]-=f_1*sidvgpnt_t_3(45)*y1mhvg8[44]/sicpvgpnt_3(45)+f_70;
 y1m8[263]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(45,ii)=fmax(kf0,sicxvgpnt_3(45,ii)+y1cxvg8[44+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(45,ii)=fmax(kf0,sicxlpnt_3(45,ii)+y1cxl8[44+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(45,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(45,ii)=fmin(sicxlpnt_3(45,ii),sicxlpnt_3(45,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 46
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(46,ii)+=y1gas8[45+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(46,ii)<kf0) {
   y1gas8[45+219*(ii-1)]-=sicgaspnt_3(46,ii)/sidtt_3;
   sicgaspnt_3(46,ii)=kf0;
  }
  f_78+=sicgaspnt_3(46,ii);
 }
 f_1=sivpnt_3(46)*sifipnt_3(46);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(46,ii)/(f_78+eps);
  if(sicgaspnt_3(46,ii)>f_5) y1gas8[45+219*(ii-1)]-=(sicgaspnt_3(46,ii)-f_5)/sidtt_3;
  sicgaspnt_3(46,ii)=fmin(sicgaspnt_3(46,ii),f_5);
  y1m8[45]-=y1gas8[45+219*(ii-1)]*f_1*sidvgpnt_c_3(46,ii);
 }
 f_70=sidlpnt_t_3(46)*(sivpnt_3(46)-f_1)/sicplpnt_3(46)*y1mhl8[45];
 y1m8[45]-=f_1*sidvgpnt_t_3(46)*y1mhvg8[45]/sicpvgpnt_3(46)+f_70;
 y1m8[264]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(46,ii)=fmax(kf0,sicxvgpnt_3(46,ii)+y1cxvg8[45+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(46,ii)=fmax(kf0,sicxlpnt_3(46,ii)+y1cxl8[45+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(46,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(46,ii)=fmin(sicxlpnt_3(46,ii),sicxlpnt_3(46,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 47
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(47,ii)+=y1gas8[46+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(47,ii)<kf0) {
   y1gas8[46+219*(ii-1)]-=sicgaspnt_3(47,ii)/sidtt_3;
   sicgaspnt_3(47,ii)=kf0;
  }
  f_78+=sicgaspnt_3(47,ii);
 }
 f_1=sivpnt_3(47)*sifipnt_3(47);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(47,ii)/(f_78+eps);
  if(sicgaspnt_3(47,ii)>f_5) y1gas8[46+219*(ii-1)]-=(sicgaspnt_3(47,ii)-f_5)/sidtt_3;
  sicgaspnt_3(47,ii)=fmin(sicgaspnt_3(47,ii),f_5);
  y1m8[46]-=y1gas8[46+219*(ii-1)]*f_1*sidvgpnt_c_3(47,ii);
 }
 f_70=sidlpnt_t_3(47)*(sivpnt_3(47)-f_1)/sicplpnt_3(47)*y1mhl8[46];
 y1m8[46]-=f_1*sidvgpnt_t_3(47)*y1mhvg8[46]/sicpvgpnt_3(47)+f_70;
 y1m8[265]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(47,ii)=fmax(kf0,sicxvgpnt_3(47,ii)+y1cxvg8[46+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(47,ii)=fmax(kf0,sicxlpnt_3(47,ii)+y1cxl8[46+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(47,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(47,ii)=fmin(sicxlpnt_3(47,ii),sicxlpnt_3(47,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 48
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(48,ii)+=y1gas8[47+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(48,ii)<kf0) {
   y1gas8[47+219*(ii-1)]-=sicgaspnt_3(48,ii)/sidtt_3;
   sicgaspnt_3(48,ii)=kf0;
  }
  f_78+=sicgaspnt_3(48,ii);
 }
 f_1=sivpnt_3(48)*sifipnt_3(48);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(48,ii)/(f_78+eps);
  if(sicgaspnt_3(48,ii)>f_5) y1gas8[47+219*(ii-1)]-=(sicgaspnt_3(48,ii)-f_5)/sidtt_3;
  sicgaspnt_3(48,ii)=fmin(sicgaspnt_3(48,ii),f_5);
  y1m8[47]-=y1gas8[47+219*(ii-1)]*f_1*sidvgpnt_c_3(48,ii);
 }
 f_70=sidlpnt_t_3(48)*(sivpnt_3(48)-f_1)/sicplpnt_3(48)*y1mhl8[47];
 y1m8[47]-=f_1*sidvgpnt_t_3(48)*y1mhvg8[47]/sicpvgpnt_3(48)+f_70;
 y1m8[266]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(48,ii)=fmax(kf0,sicxvgpnt_3(48,ii)+y1cxvg8[47+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(48,ii)=fmax(kf0,sicxlpnt_3(48,ii)+y1cxl8[47+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(48,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(48,ii)=fmin(sicxlpnt_3(48,ii),sicxlpnt_3(48,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 49
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(49,ii)+=y1gas8[48+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(49,ii)<kf0) {
   y1gas8[48+219*(ii-1)]-=sicgaspnt_3(49,ii)/sidtt_3;
   sicgaspnt_3(49,ii)=kf0;
  }
  f_78+=sicgaspnt_3(49,ii);
 }
 f_1=sivpnt_3(49)*sifipnt_3(49);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(49,ii)/(f_78+eps);
  if(sicgaspnt_3(49,ii)>f_5) y1gas8[48+219*(ii-1)]-=(sicgaspnt_3(49,ii)-f_5)/sidtt_3;
  sicgaspnt_3(49,ii)=fmin(sicgaspnt_3(49,ii),f_5);
  y1m8[48]-=y1gas8[48+219*(ii-1)]*f_1*sidvgpnt_c_3(49,ii);
 }
 f_70=sidlpnt_t_3(49)*(sivpnt_3(49)-f_1)/sicplpnt_3(49)*y1mhl8[48];
 y1m8[48]-=f_1*sidvgpnt_t_3(49)*y1mhvg8[48]/sicpvgpnt_3(49)+f_70;
 y1m8[267]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(49,ii)=fmax(kf0,sicxvgpnt_3(49,ii)+y1cxvg8[48+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(49,ii)=fmax(kf0,sicxlpnt_3(49,ii)+y1cxl8[48+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(49,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(49,ii)=fmin(sicxlpnt_3(49,ii),sicxlpnt_3(49,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 50
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(50,ii)+=y1gas8[49+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(50,ii)<kf0) {
   y1gas8[49+219*(ii-1)]-=sicgaspnt_3(50,ii)/sidtt_3;
   sicgaspnt_3(50,ii)=kf0;
  }
  f_78+=sicgaspnt_3(50,ii);
 }
 f_1=sivpnt_3(50)*sifipnt_3(50);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(50,ii)/(f_78+eps);
  if(sicgaspnt_3(50,ii)>f_5) y1gas8[49+219*(ii-1)]-=(sicgaspnt_3(50,ii)-f_5)/sidtt_3;
  sicgaspnt_3(50,ii)=fmin(sicgaspnt_3(50,ii),f_5);
  y1m8[49]-=y1gas8[49+219*(ii-1)]*f_1*sidvgpnt_c_3(50,ii);
 }
 f_70=sidlpnt_t_3(50)*(sivpnt_3(50)-f_1)/sicplpnt_3(50)*y1mhl8[49];
 y1m8[49]-=f_1*sidvgpnt_t_3(50)*y1mhvg8[49]/sicpvgpnt_3(50)+f_70;
 y1m8[268]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(50,ii)=fmax(kf0,sicxvgpnt_3(50,ii)+y1cxvg8[49+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(50,ii)=fmax(kf0,sicxlpnt_3(50,ii)+y1cxl8[49+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(50,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(50,ii)=fmin(sicxlpnt_3(50,ii),sicxlpnt_3(50,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 51
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(51,ii)+=y1gas8[50+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(51,ii)<kf0) {
   y1gas8[50+219*(ii-1)]-=sicgaspnt_3(51,ii)/sidtt_3;
   sicgaspnt_3(51,ii)=kf0;
  }
  f_78+=sicgaspnt_3(51,ii);
 }
 f_1=sivpnt_3(51)*sifipnt_3(51);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(51,ii)/(f_78+eps);
  if(sicgaspnt_3(51,ii)>f_5) y1gas8[50+219*(ii-1)]-=(sicgaspnt_3(51,ii)-f_5)/sidtt_3;
  sicgaspnt_3(51,ii)=fmin(sicgaspnt_3(51,ii),f_5);
  y1m8[50]-=y1gas8[50+219*(ii-1)]*f_1*sidvgpnt_c_3(51,ii);
 }
 f_70=sidlpnt_t_3(51)*(sivpnt_3(51)-f_1)/sicplpnt_3(51)*y1mhl8[50];
 y1m8[50]-=f_1*sidvgpnt_t_3(51)*y1mhvg8[50]/sicpvgpnt_3(51)+f_70;
 y1m8[269]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(51,ii)=fmax(kf0,sicxvgpnt_3(51,ii)+y1cxvg8[50+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(51,ii)=fmax(kf0,sicxlpnt_3(51,ii)+y1cxl8[50+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(51,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(51,ii)=fmin(sicxlpnt_3(51,ii),sicxlpnt_3(51,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 52
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(52,ii)+=y1gas8[51+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(52,ii)<kf0) {
   y1gas8[51+219*(ii-1)]-=sicgaspnt_3(52,ii)/sidtt_3;
   sicgaspnt_3(52,ii)=kf0;
  }
  f_78+=sicgaspnt_3(52,ii);
 }
 f_1=sivpnt_3(52)*sifipnt_3(52);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(52,ii)/(f_78+eps);
  if(sicgaspnt_3(52,ii)>f_5) y1gas8[51+219*(ii-1)]-=(sicgaspnt_3(52,ii)-f_5)/sidtt_3;
  sicgaspnt_3(52,ii)=fmin(sicgaspnt_3(52,ii),f_5);
  y1m8[51]-=y1gas8[51+219*(ii-1)]*f_1*sidvgpnt_c_3(52,ii);
 }
 f_70=sidlpnt_t_3(52)*(sivpnt_3(52)-f_1)/sicplpnt_3(52)*y1mhl8[51];
 y1m8[51]-=f_1*sidvgpnt_t_3(52)*y1mhvg8[51]/sicpvgpnt_3(52)+f_70;
 y1m8[270]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(52,ii)=fmax(kf0,sicxvgpnt_3(52,ii)+y1cxvg8[51+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(52,ii)=fmax(kf0,sicxlpnt_3(52,ii)+y1cxl8[51+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(52,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(52,ii)=fmin(sicxlpnt_3(52,ii),sicxlpnt_3(52,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(53,ii)+=y1gas8[52+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(53,ii)<kf0) {
   y1gas8[52+219*(ii-1)]-=sicgaspnt_3(53,ii)/sidtt_3;
   sicgaspnt_3(53,ii)=kf0;
  }
  f_78+=sicgaspnt_3(53,ii);
 }
 f_1=sivpnt_3(53)*sifipnt_3(53);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(53,ii)/(f_78+eps);
  if(sicgaspnt_3(53,ii)>f_5) y1gas8[52+219*(ii-1)]-=(sicgaspnt_3(53,ii)-f_5)/sidtt_3;
  sicgaspnt_3(53,ii)=fmin(sicgaspnt_3(53,ii),f_5);
  y1m8[52]-=y1gas8[52+219*(ii-1)]*f_1*sidvgpnt_c_3(53,ii);
 }
 f_70=sidlpnt_t_3(53)*(sivpnt_3(53)-f_1)/sicplpnt_3(53)*y1mhl8[52];
 y1m8[52]-=f_1*sidvgpnt_t_3(53)*y1mhvg8[52]/sicpvgpnt_3(53)+f_70;
 y1m8[271]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(53,ii)=fmax(kf0,sicxvgpnt_3(53,ii)+y1cxvg8[52+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(53,ii)=fmax(kf0,sicxlpnt_3(53,ii)+y1cxl8[52+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(53,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(53,ii)=fmin(sicxlpnt_3(53,ii),sicxlpnt_3(53,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(54,ii)+=y1gas8[53+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(54,ii)<kf0) {
   y1gas8[53+219*(ii-1)]-=sicgaspnt_3(54,ii)/sidtt_3;
   sicgaspnt_3(54,ii)=kf0;
  }
  f_78+=sicgaspnt_3(54,ii);
 }
 f_1=sivpnt_3(54)*sifipnt_3(54);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(54,ii)/(f_78+eps);
  if(sicgaspnt_3(54,ii)>f_5) y1gas8[53+219*(ii-1)]-=(sicgaspnt_3(54,ii)-f_5)/sidtt_3;
  sicgaspnt_3(54,ii)=fmin(sicgaspnt_3(54,ii),f_5);
  y1m8[53]-=y1gas8[53+219*(ii-1)]*f_1*sidvgpnt_c_3(54,ii);
 }
 f_70=sidlpnt_t_3(54)*(sivpnt_3(54)-f_1)/sicplpnt_3(54)*y1mhl8[53];
 y1m8[53]-=f_1*sidvgpnt_t_3(54)*y1mhvg8[53]/sicpvgpnt_3(54)+f_70;
 y1m8[272]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(54,ii)=fmax(kf0,sicxvgpnt_3(54,ii)+y1cxvg8[53+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(54,ii)=fmax(kf0,sicxlpnt_3(54,ii)+y1cxl8[53+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(54,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(54,ii)=fmin(sicxlpnt_3(54,ii),sicxlpnt_3(54,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(55,ii)+=y1gas8[54+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(55,ii)<kf0) {
   y1gas8[54+219*(ii-1)]-=sicgaspnt_3(55,ii)/sidtt_3;
   sicgaspnt_3(55,ii)=kf0;
  }
  f_78+=sicgaspnt_3(55,ii);
 }
 f_1=sivpnt_3(55)*sifipnt_3(55);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(55,ii)/(f_78+eps);
  if(sicgaspnt_3(55,ii)>f_5) y1gas8[54+219*(ii-1)]-=(sicgaspnt_3(55,ii)-f_5)/sidtt_3;
  sicgaspnt_3(55,ii)=fmin(sicgaspnt_3(55,ii),f_5);
  y1m8[54]-=y1gas8[54+219*(ii-1)]*f_1*sidvgpnt_c_3(55,ii);
 }
 f_70=sidlpnt_t_3(55)*(sivpnt_3(55)-f_1)/sicplpnt_3(55)*y1mhl8[54];
 y1m8[54]-=f_1*sidvgpnt_t_3(55)*y1mhvg8[54]/sicpvgpnt_3(55)+f_70;
 y1m8[273]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(55,ii)=fmax(kf0,sicxvgpnt_3(55,ii)+y1cxvg8[54+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(55,ii)=fmax(kf0,sicxlpnt_3(55,ii)+y1cxl8[54+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(55,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(55,ii)=fmin(sicxlpnt_3(55,ii),sicxlpnt_3(55,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 56
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(56,ii)+=y1gas8[55+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(56,ii)<kf0) {
   y1gas8[55+219*(ii-1)]-=sicgaspnt_3(56,ii)/sidtt_3;
   sicgaspnt_3(56,ii)=kf0;
  }
  f_78+=sicgaspnt_3(56,ii);
 }
 f_1=sivpnt_3(56)*sifipnt_3(56);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(56,ii)/(f_78+eps);
  if(sicgaspnt_3(56,ii)>f_5) y1gas8[55+219*(ii-1)]-=(sicgaspnt_3(56,ii)-f_5)/sidtt_3;
  sicgaspnt_3(56,ii)=fmin(sicgaspnt_3(56,ii),f_5);
  y1m8[55]-=y1gas8[55+219*(ii-1)]*f_1*sidvgpnt_c_3(56,ii);
 }
 f_70=sidlpnt_t_3(56)*(sivpnt_3(56)-f_1)/sicplpnt_3(56)*y1mhl8[55];
 y1m8[55]-=f_1*sidvgpnt_t_3(56)*y1mhvg8[55]/sicpvgpnt_3(56)+f_70;
 y1m8[274]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(56,ii)=fmax(kf0,sicxvgpnt_3(56,ii)+y1cxvg8[55+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(56,ii)=fmax(kf0,sicxlpnt_3(56,ii)+y1cxl8[55+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(56,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(56,ii)=fmin(sicxlpnt_3(56,ii),sicxlpnt_3(56,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 57
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(57,ii)+=y1gas8[56+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(57,ii)<kf0) {
   y1gas8[56+219*(ii-1)]-=sicgaspnt_3(57,ii)/sidtt_3;
   sicgaspnt_3(57,ii)=kf0;
  }
  f_78+=sicgaspnt_3(57,ii);
 }
 f_1=sivpnt_3(57)*sifipnt_3(57);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(57,ii)/(f_78+eps);
  if(sicgaspnt_3(57,ii)>f_5) y1gas8[56+219*(ii-1)]-=(sicgaspnt_3(57,ii)-f_5)/sidtt_3;
  sicgaspnt_3(57,ii)=fmin(sicgaspnt_3(57,ii),f_5);
  y1m8[56]-=y1gas8[56+219*(ii-1)]*f_1*sidvgpnt_c_3(57,ii);
 }
 f_70=sidlpnt_t_3(57)*(sivpnt_3(57)-f_1)/sicplpnt_3(57)*y1mhl8[56];
 y1m8[56]-=f_1*sidvgpnt_t_3(57)*y1mhvg8[56]/sicpvgpnt_3(57)+f_70;
 y1m8[275]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(57,ii)=fmax(kf0,sicxvgpnt_3(57,ii)+y1cxvg8[56+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(57,ii)=fmax(kf0,sicxlpnt_3(57,ii)+y1cxl8[56+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(57,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(57,ii)=fmin(sicxlpnt_3(57,ii),sicxlpnt_3(57,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(58,ii)+=y1gas8[57+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(58,ii)<kf0) {
   y1gas8[57+219*(ii-1)]-=sicgaspnt_3(58,ii)/sidtt_3;
   sicgaspnt_3(58,ii)=kf0;
  }
  f_78+=sicgaspnt_3(58,ii);
 }
 f_1=sivpnt_3(58)*sifipnt_3(58);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(58,ii)/(f_78+eps);
  if(sicgaspnt_3(58,ii)>f_5) y1gas8[57+219*(ii-1)]-=(sicgaspnt_3(58,ii)-f_5)/sidtt_3;
  sicgaspnt_3(58,ii)=fmin(sicgaspnt_3(58,ii),f_5);
  y1m8[57]-=y1gas8[57+219*(ii-1)]*f_1*sidvgpnt_c_3(58,ii);
 }
 f_70=sidlpnt_t_3(58)*(sivpnt_3(58)-f_1)/sicplpnt_3(58)*y1mhl8[57];
 y1m8[57]-=f_1*sidvgpnt_t_3(58)*y1mhvg8[57]/sicpvgpnt_3(58)+f_70;
 y1m8[276]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(58,ii)=fmax(kf0,sicxvgpnt_3(58,ii)+y1cxvg8[57+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(58,ii)=fmax(kf0,sicxlpnt_3(58,ii)+y1cxl8[57+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(58,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(58,ii)=fmin(sicxlpnt_3(58,ii),sicxlpnt_3(58,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(59,ii)+=y1gas8[58+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(59,ii)<kf0) {
   y1gas8[58+219*(ii-1)]-=sicgaspnt_3(59,ii)/sidtt_3;
   sicgaspnt_3(59,ii)=kf0;
  }
  f_78+=sicgaspnt_3(59,ii);
 }
 f_1=sivpnt_3(59)*sifipnt_3(59);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(59,ii)/(f_78+eps);
  if(sicgaspnt_3(59,ii)>f_5) y1gas8[58+219*(ii-1)]-=(sicgaspnt_3(59,ii)-f_5)/sidtt_3;
  sicgaspnt_3(59,ii)=fmin(sicgaspnt_3(59,ii),f_5);
  y1m8[58]-=y1gas8[58+219*(ii-1)]*f_1*sidvgpnt_c_3(59,ii);
 }
 f_70=sidlpnt_t_3(59)*(sivpnt_3(59)-f_1)/sicplpnt_3(59)*y1mhl8[58];
 y1m8[58]-=f_1*sidvgpnt_t_3(59)*y1mhvg8[58]/sicpvgpnt_3(59)+f_70;
 y1m8[277]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(59,ii)=fmax(kf0,sicxvgpnt_3(59,ii)+y1cxvg8[58+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(59,ii)=fmax(kf0,sicxlpnt_3(59,ii)+y1cxl8[58+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(59,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(59,ii)=fmin(sicxlpnt_3(59,ii),sicxlpnt_3(59,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 60
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(60,ii)+=y1gas8[59+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(60,ii)<kf0) {
   y1gas8[59+219*(ii-1)]-=sicgaspnt_3(60,ii)/sidtt_3;
   sicgaspnt_3(60,ii)=kf0;
  }
  f_78+=sicgaspnt_3(60,ii);
 }
 f_1=sivpnt_3(60)*sifipnt_3(60);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(60,ii)/(f_78+eps);
  if(sicgaspnt_3(60,ii)>f_5) y1gas8[59+219*(ii-1)]-=(sicgaspnt_3(60,ii)-f_5)/sidtt_3;
  sicgaspnt_3(60,ii)=fmin(sicgaspnt_3(60,ii),f_5);
  y1m8[59]-=y1gas8[59+219*(ii-1)]*f_1*sidvgpnt_c_3(60,ii);
 }
 f_70=sidlpnt_t_3(60)*(sivpnt_3(60)-f_1)/sicplpnt_3(60)*y1mhl8[59];
 y1m8[59]-=f_1*sidvgpnt_t_3(60)*y1mhvg8[59]/sicpvgpnt_3(60)+f_70;
 y1m8[278]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(60,ii)=fmax(kf0,sicxvgpnt_3(60,ii)+y1cxvg8[59+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(60,ii)=fmax(kf0,sicxlpnt_3(60,ii)+y1cxl8[59+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(60,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(60,ii)=fmin(sicxlpnt_3(60,ii),sicxlpnt_3(60,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 61
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(61,ii)+=y1gas8[60+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(61,ii)<kf0) {
   y1gas8[60+219*(ii-1)]-=sicgaspnt_3(61,ii)/sidtt_3;
   sicgaspnt_3(61,ii)=kf0;
  }
  f_78+=sicgaspnt_3(61,ii);
 }
 f_1=sivpnt_3(61)*sifipnt_3(61);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(61,ii)/(f_78+eps);
  if(sicgaspnt_3(61,ii)>f_5) y1gas8[60+219*(ii-1)]-=(sicgaspnt_3(61,ii)-f_5)/sidtt_3;
  sicgaspnt_3(61,ii)=fmin(sicgaspnt_3(61,ii),f_5);
  y1m8[60]-=y1gas8[60+219*(ii-1)]*f_1*sidvgpnt_c_3(61,ii);
 }
 f_70=sidlpnt_t_3(61)*(sivpnt_3(61)-f_1)/sicplpnt_3(61)*y1mhl8[60];
 y1m8[60]-=f_1*sidvgpnt_t_3(61)*y1mhvg8[60]/sicpvgpnt_3(61)+f_70;
 y1m8[279]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(61,ii)=fmax(kf0,sicxvgpnt_3(61,ii)+y1cxvg8[60+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(61,ii)=fmax(kf0,sicxlpnt_3(61,ii)+y1cxl8[60+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(61,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(61,ii)=fmin(sicxlpnt_3(61,ii),sicxlpnt_3(61,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 62
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(62,ii)+=y1gas8[61+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(62,ii)<kf0) {
   y1gas8[61+219*(ii-1)]-=sicgaspnt_3(62,ii)/sidtt_3;
   sicgaspnt_3(62,ii)=kf0;
  }
  f_78+=sicgaspnt_3(62,ii);
 }
 f_1=sivpnt_3(62)*sifipnt_3(62);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(62,ii)/(f_78+eps);
  if(sicgaspnt_3(62,ii)>f_5) y1gas8[61+219*(ii-1)]-=(sicgaspnt_3(62,ii)-f_5)/sidtt_3;
  sicgaspnt_3(62,ii)=fmin(sicgaspnt_3(62,ii),f_5);
  y1m8[61]-=y1gas8[61+219*(ii-1)]*f_1*sidvgpnt_c_3(62,ii);
 }
 f_70=sidlpnt_t_3(62)*(sivpnt_3(62)-f_1)/sicplpnt_3(62)*y1mhl8[61];
 y1m8[61]-=f_1*sidvgpnt_t_3(62)*y1mhvg8[61]/sicpvgpnt_3(62)+f_70;
 y1m8[280]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(62,ii)=fmax(kf0,sicxvgpnt_3(62,ii)+y1cxvg8[61+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(62,ii)=fmax(kf0,sicxlpnt_3(62,ii)+y1cxl8[61+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(62,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(62,ii)=fmin(sicxlpnt_3(62,ii),sicxlpnt_3(62,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 63
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(63,ii)+=y1gas8[62+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(63,ii)<kf0) {
   y1gas8[62+219*(ii-1)]-=sicgaspnt_3(63,ii)/sidtt_3;
   sicgaspnt_3(63,ii)=kf0;
  }
  f_78+=sicgaspnt_3(63,ii);
 }
 f_1=sivpnt_3(63)*sifipnt_3(63);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(63,ii)/(f_78+eps);
  if(sicgaspnt_3(63,ii)>f_5) y1gas8[62+219*(ii-1)]-=(sicgaspnt_3(63,ii)-f_5)/sidtt_3;
  sicgaspnt_3(63,ii)=fmin(sicgaspnt_3(63,ii),f_5);
  y1m8[62]-=y1gas8[62+219*(ii-1)]*f_1*sidvgpnt_c_3(63,ii);
 }
 f_70=sidlpnt_t_3(63)*(sivpnt_3(63)-f_1)/sicplpnt_3(63)*y1mhl8[62];
 y1m8[62]-=f_1*sidvgpnt_t_3(63)*y1mhvg8[62]/sicpvgpnt_3(63)+f_70;
 y1m8[281]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(63,ii)=fmax(kf0,sicxvgpnt_3(63,ii)+y1cxvg8[62+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(63,ii)=fmax(kf0,sicxlpnt_3(63,ii)+y1cxl8[62+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(63,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(63,ii)=fmin(sicxlpnt_3(63,ii),sicxlpnt_3(63,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 64
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(64,ii)+=y1gas8[63+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(64,ii)<kf0) {
   y1gas8[63+219*(ii-1)]-=sicgaspnt_3(64,ii)/sidtt_3;
   sicgaspnt_3(64,ii)=kf0;
  }
  f_78+=sicgaspnt_3(64,ii);
 }
 f_1=sivpnt_3(64)*sifipnt_3(64);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(64,ii)/(f_78+eps);
  if(sicgaspnt_3(64,ii)>f_5) y1gas8[63+219*(ii-1)]-=(sicgaspnt_3(64,ii)-f_5)/sidtt_3;
  sicgaspnt_3(64,ii)=fmin(sicgaspnt_3(64,ii),f_5);
  y1m8[63]-=y1gas8[63+219*(ii-1)]*f_1*sidvgpnt_c_3(64,ii);
 }
 f_70=sidlpnt_t_3(64)*(sivpnt_3(64)-f_1)/sicplpnt_3(64)*y1mhl8[63];
 y1m8[63]-=f_1*sidvgpnt_t_3(64)*y1mhvg8[63]/sicpvgpnt_3(64)+f_70;
 y1m8[282]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(64,ii)=fmax(kf0,sicxvgpnt_3(64,ii)+y1cxvg8[63+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(64,ii)=fmax(kf0,sicxlpnt_3(64,ii)+y1cxl8[63+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(64,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(64,ii)=fmin(sicxlpnt_3(64,ii),sicxlpnt_3(64,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 65
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(65,ii)+=y1gas8[64+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(65,ii)<kf0) {
   y1gas8[64+219*(ii-1)]-=sicgaspnt_3(65,ii)/sidtt_3;
   sicgaspnt_3(65,ii)=kf0;
  }
  f_78+=sicgaspnt_3(65,ii);
 }
 f_1=sivpnt_3(65)*sifipnt_3(65);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(65,ii)/(f_78+eps);
  if(sicgaspnt_3(65,ii)>f_5) y1gas8[64+219*(ii-1)]-=(sicgaspnt_3(65,ii)-f_5)/sidtt_3;
  sicgaspnt_3(65,ii)=fmin(sicgaspnt_3(65,ii),f_5);
  y1m8[64]-=y1gas8[64+219*(ii-1)]*f_1*sidvgpnt_c_3(65,ii);
 }
 f_70=sidlpnt_t_3(65)*(sivpnt_3(65)-f_1)/sicplpnt_3(65)*y1mhl8[64];
 y1m8[64]-=f_1*sidvgpnt_t_3(65)*y1mhvg8[64]/sicpvgpnt_3(65)+f_70;
 y1m8[283]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(65,ii)=fmax(kf0,sicxvgpnt_3(65,ii)+y1cxvg8[64+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(65,ii)=fmax(kf0,sicxlpnt_3(65,ii)+y1cxl8[64+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(65,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(65,ii)=fmin(sicxlpnt_3(65,ii),sicxlpnt_3(65,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 66
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(66,ii)+=y1gas8[65+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(66,ii)<kf0) {
   y1gas8[65+219*(ii-1)]-=sicgaspnt_3(66,ii)/sidtt_3;
   sicgaspnt_3(66,ii)=kf0;
  }
  f_78+=sicgaspnt_3(66,ii);
 }
 f_1=sivpnt_3(66)*sifipnt_3(66);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(66,ii)/(f_78+eps);
  if(sicgaspnt_3(66,ii)>f_5) y1gas8[65+219*(ii-1)]-=(sicgaspnt_3(66,ii)-f_5)/sidtt_3;
  sicgaspnt_3(66,ii)=fmin(sicgaspnt_3(66,ii),f_5);
  y1m8[65]-=y1gas8[65+219*(ii-1)]*f_1*sidvgpnt_c_3(66,ii);
 }
 f_70=sidlpnt_t_3(66)*(sivpnt_3(66)-f_1)/sicplpnt_3(66)*y1mhl8[65];
 y1m8[65]-=f_1*sidvgpnt_t_3(66)*y1mhvg8[65]/sicpvgpnt_3(66)+f_70;
 y1m8[284]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(66,ii)=fmax(kf0,sicxvgpnt_3(66,ii)+y1cxvg8[65+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(66,ii)=fmax(kf0,sicxlpnt_3(66,ii)+y1cxl8[65+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(66,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(66,ii)=fmin(sicxlpnt_3(66,ii),sicxlpnt_3(66,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 67
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(67,ii)+=y1gas8[66+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(67,ii)<kf0) {
   y1gas8[66+219*(ii-1)]-=sicgaspnt_3(67,ii)/sidtt_3;
   sicgaspnt_3(67,ii)=kf0;
  }
  f_78+=sicgaspnt_3(67,ii);
 }
 f_1=sivpnt_3(67)*sifipnt_3(67);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(67,ii)/(f_78+eps);
  if(sicgaspnt_3(67,ii)>f_5) y1gas8[66+219*(ii-1)]-=(sicgaspnt_3(67,ii)-f_5)/sidtt_3;
  sicgaspnt_3(67,ii)=fmin(sicgaspnt_3(67,ii),f_5);
  y1m8[66]-=y1gas8[66+219*(ii-1)]*f_1*sidvgpnt_c_3(67,ii);
 }
 f_70=sidlpnt_t_3(67)*(sivpnt_3(67)-f_1)/sicplpnt_3(67)*y1mhl8[66];
 y1m8[66]-=f_1*sidvgpnt_t_3(67)*y1mhvg8[66]/sicpvgpnt_3(67)+f_70;
 y1m8[285]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(67,ii)=fmax(kf0,sicxvgpnt_3(67,ii)+y1cxvg8[66+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(67,ii)=fmax(kf0,sicxlpnt_3(67,ii)+y1cxl8[66+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(67,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(67,ii)=fmin(sicxlpnt_3(67,ii),sicxlpnt_3(67,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 68
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(68,ii)+=y1gas8[67+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(68,ii)<kf0) {
   y1gas8[67+219*(ii-1)]-=sicgaspnt_3(68,ii)/sidtt_3;
   sicgaspnt_3(68,ii)=kf0;
  }
  f_78+=sicgaspnt_3(68,ii);
 }
 f_1=sivpnt_3(68)*sifipnt_3(68);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(68,ii)/(f_78+eps);
  if(sicgaspnt_3(68,ii)>f_5) y1gas8[67+219*(ii-1)]-=(sicgaspnt_3(68,ii)-f_5)/sidtt_3;
  sicgaspnt_3(68,ii)=fmin(sicgaspnt_3(68,ii),f_5);
  y1m8[67]-=y1gas8[67+219*(ii-1)]*f_1*sidvgpnt_c_3(68,ii);
 }
 f_70=sidlpnt_t_3(68)*(sivpnt_3(68)-f_1)/sicplpnt_3(68)*y1mhl8[67];
 y1m8[67]-=f_1*sidvgpnt_t_3(68)*y1mhvg8[67]/sicpvgpnt_3(68)+f_70;
 y1m8[286]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(68,ii)=fmax(kf0,sicxvgpnt_3(68,ii)+y1cxvg8[67+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(68,ii)=fmax(kf0,sicxlpnt_3(68,ii)+y1cxl8[67+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(68,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(68,ii)=fmin(sicxlpnt_3(68,ii),sicxlpnt_3(68,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(69,ii)+=y1gas8[68+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(69,ii)<kf0) {
   y1gas8[68+219*(ii-1)]-=sicgaspnt_3(69,ii)/sidtt_3;
   sicgaspnt_3(69,ii)=kf0;
  }
  f_78+=sicgaspnt_3(69,ii);
 }
 f_1=sivpnt_3(69)*sifipnt_3(69);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(69,ii)/(f_78+eps);
  if(sicgaspnt_3(69,ii)>f_5) y1gas8[68+219*(ii-1)]-=(sicgaspnt_3(69,ii)-f_5)/sidtt_3;
  sicgaspnt_3(69,ii)=fmin(sicgaspnt_3(69,ii),f_5);
  y1m8[68]-=y1gas8[68+219*(ii-1)]*f_1*sidvgpnt_c_3(69,ii);
 }
 f_70=sidlpnt_t_3(69)*(sivpnt_3(69)-f_1)/sicplpnt_3(69)*y1mhl8[68];
 y1m8[68]-=f_1*sidvgpnt_t_3(69)*y1mhvg8[68]/sicpvgpnt_3(69)+f_70;
 y1m8[287]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(69,ii)=fmax(kf0,sicxvgpnt_3(69,ii)+y1cxvg8[68+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(69,ii)=fmax(kf0,sicxlpnt_3(69,ii)+y1cxl8[68+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(69,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(69,ii)=fmin(sicxlpnt_3(69,ii),sicxlpnt_3(69,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(70,ii)+=y1gas8[69+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(70,ii)<kf0) {
   y1gas8[69+219*(ii-1)]-=sicgaspnt_3(70,ii)/sidtt_3;
   sicgaspnt_3(70,ii)=kf0;
  }
  f_78+=sicgaspnt_3(70,ii);
 }
 f_1=sivpnt_3(70)*sifipnt_3(70);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(70,ii)/(f_78+eps);
  if(sicgaspnt_3(70,ii)>f_5) y1gas8[69+219*(ii-1)]-=(sicgaspnt_3(70,ii)-f_5)/sidtt_3;
  sicgaspnt_3(70,ii)=fmin(sicgaspnt_3(70,ii),f_5);
  y1m8[69]-=y1gas8[69+219*(ii-1)]*f_1*sidvgpnt_c_3(70,ii);
 }
 f_70=sidlpnt_t_3(70)*(sivpnt_3(70)-f_1)/sicplpnt_3(70)*y1mhl8[69];
 y1m8[69]-=f_1*sidvgpnt_t_3(70)*y1mhvg8[69]/sicpvgpnt_3(70)+f_70;
 y1m8[288]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(70,ii)=fmax(kf0,sicxvgpnt_3(70,ii)+y1cxvg8[69+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(70,ii)=fmax(kf0,sicxlpnt_3(70,ii)+y1cxl8[69+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(70,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(70,ii)=fmin(sicxlpnt_3(70,ii),sicxlpnt_3(70,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 71
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(71,ii)+=y1gas8[70+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(71,ii)<kf0) {
   y1gas8[70+219*(ii-1)]-=sicgaspnt_3(71,ii)/sidtt_3;
   sicgaspnt_3(71,ii)=kf0;
  }
  f_78+=sicgaspnt_3(71,ii);
 }
 f_1=sivpnt_3(71)*sifipnt_3(71);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(71,ii)/(f_78+eps);
  if(sicgaspnt_3(71,ii)>f_5) y1gas8[70+219*(ii-1)]-=(sicgaspnt_3(71,ii)-f_5)/sidtt_3;
  sicgaspnt_3(71,ii)=fmin(sicgaspnt_3(71,ii),f_5);
  y1m8[70]-=y1gas8[70+219*(ii-1)]*f_1*sidvgpnt_c_3(71,ii);
 }
 f_70=sidlpnt_t_3(71)*(sivpnt_3(71)-f_1)/sicplpnt_3(71)*y1mhl8[70];
 y1m8[70]-=f_1*sidvgpnt_t_3(71)*y1mhvg8[70]/sicpvgpnt_3(71)+f_70;
 y1m8[289]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(71,ii)=fmax(kf0,sicxvgpnt_3(71,ii)+y1cxvg8[70+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(71,ii)=fmax(kf0,sicxlpnt_3(71,ii)+y1cxl8[70+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(71,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(71,ii)=fmin(sicxlpnt_3(71,ii),sicxlpnt_3(71,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 72
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(72,ii)+=y1gas8[71+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(72,ii)<kf0) {
   y1gas8[71+219*(ii-1)]-=sicgaspnt_3(72,ii)/sidtt_3;
   sicgaspnt_3(72,ii)=kf0;
  }
  f_78+=sicgaspnt_3(72,ii);
 }
 f_1=sivpnt_3(72)*sifipnt_3(72);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(72,ii)/(f_78+eps);
  if(sicgaspnt_3(72,ii)>f_5) y1gas8[71+219*(ii-1)]-=(sicgaspnt_3(72,ii)-f_5)/sidtt_3;
  sicgaspnt_3(72,ii)=fmin(sicgaspnt_3(72,ii),f_5);
  y1m8[71]-=y1gas8[71+219*(ii-1)]*f_1*sidvgpnt_c_3(72,ii);
 }
 f_70=sidlpnt_t_3(72)*(sivpnt_3(72)-f_1)/sicplpnt_3(72)*y1mhl8[71];
 y1m8[71]-=f_1*sidvgpnt_t_3(72)*y1mhvg8[71]/sicpvgpnt_3(72)+f_70;
 y1m8[290]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(72,ii)=fmax(kf0,sicxvgpnt_3(72,ii)+y1cxvg8[71+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(72,ii)=fmax(kf0,sicxlpnt_3(72,ii)+y1cxl8[71+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(72,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(72,ii)=fmin(sicxlpnt_3(72,ii),sicxlpnt_3(72,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 73
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(73,ii)+=y1gas8[72+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(73,ii)<kf0) {
   y1gas8[72+219*(ii-1)]-=sicgaspnt_3(73,ii)/sidtt_3;
   sicgaspnt_3(73,ii)=kf0;
  }
  f_78+=sicgaspnt_3(73,ii);
 }
 f_1=sivpnt_3(73)*sifipnt_3(73);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(73,ii)/(f_78+eps);
  if(sicgaspnt_3(73,ii)>f_5) y1gas8[72+219*(ii-1)]-=(sicgaspnt_3(73,ii)-f_5)/sidtt_3;
  sicgaspnt_3(73,ii)=fmin(sicgaspnt_3(73,ii),f_5);
  y1m8[72]-=y1gas8[72+219*(ii-1)]*f_1*sidvgpnt_c_3(73,ii);
 }
 f_70=sidlpnt_t_3(73)*(sivpnt_3(73)-f_1)/sicplpnt_3(73)*y1mhl8[72];
 y1m8[72]-=f_1*sidvgpnt_t_3(73)*y1mhvg8[72]/sicpvgpnt_3(73)+f_70;
 y1m8[291]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(73,ii)=fmax(kf0,sicxvgpnt_3(73,ii)+y1cxvg8[72+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(73,ii)=fmax(kf0,sicxlpnt_3(73,ii)+y1cxl8[72+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(73,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(73,ii)=fmin(sicxlpnt_3(73,ii),sicxlpnt_3(73,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 74
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(74,ii)+=y1gas8[73+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(74,ii)<kf0) {
   y1gas8[73+219*(ii-1)]-=sicgaspnt_3(74,ii)/sidtt_3;
   sicgaspnt_3(74,ii)=kf0;
  }
  f_78+=sicgaspnt_3(74,ii);
 }
 f_1=sivpnt_3(74)*sifipnt_3(74);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(74,ii)/(f_78+eps);
  if(sicgaspnt_3(74,ii)>f_5) y1gas8[73+219*(ii-1)]-=(sicgaspnt_3(74,ii)-f_5)/sidtt_3;
  sicgaspnt_3(74,ii)=fmin(sicgaspnt_3(74,ii),f_5);
  y1m8[73]-=y1gas8[73+219*(ii-1)]*f_1*sidvgpnt_c_3(74,ii);
 }
 f_70=sidlpnt_t_3(74)*(sivpnt_3(74)-f_1)/sicplpnt_3(74)*y1mhl8[73];
 y1m8[73]-=f_1*sidvgpnt_t_3(74)*y1mhvg8[73]/sicpvgpnt_3(74)+f_70;
 y1m8[292]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(74,ii)=fmax(kf0,sicxvgpnt_3(74,ii)+y1cxvg8[73+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(74,ii)=fmax(kf0,sicxlpnt_3(74,ii)+y1cxl8[73+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(74,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(74,ii)=fmin(sicxlpnt_3(74,ii),sicxlpnt_3(74,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 75
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(75,ii)+=y1gas8[74+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(75,ii)<kf0) {
   y1gas8[74+219*(ii-1)]-=sicgaspnt_3(75,ii)/sidtt_3;
   sicgaspnt_3(75,ii)=kf0;
  }
  f_78+=sicgaspnt_3(75,ii);
 }
 f_1=sivpnt_3(75)*sifipnt_3(75);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(75,ii)/(f_78+eps);
  if(sicgaspnt_3(75,ii)>f_5) y1gas8[74+219*(ii-1)]-=(sicgaspnt_3(75,ii)-f_5)/sidtt_3;
  sicgaspnt_3(75,ii)=fmin(sicgaspnt_3(75,ii),f_5);
  y1m8[74]-=y1gas8[74+219*(ii-1)]*f_1*sidvgpnt_c_3(75,ii);
 }
 f_70=sidlpnt_t_3(75)*(sivpnt_3(75)-f_1)/sicplpnt_3(75)*y1mhl8[74];
 y1m8[74]-=f_1*sidvgpnt_t_3(75)*y1mhvg8[74]/sicpvgpnt_3(75)+f_70;
 y1m8[293]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(75,ii)=fmax(kf0,sicxvgpnt_3(75,ii)+y1cxvg8[74+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(75,ii)=fmax(kf0,sicxlpnt_3(75,ii)+y1cxl8[74+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(75,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(75,ii)=fmin(sicxlpnt_3(75,ii),sicxlpnt_3(75,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 76
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(76,ii)+=y1gas8[75+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(76,ii)<kf0) {
   y1gas8[75+219*(ii-1)]-=sicgaspnt_3(76,ii)/sidtt_3;
   sicgaspnt_3(76,ii)=kf0;
  }
  f_78+=sicgaspnt_3(76,ii);
 }
 f_1=sivpnt_3(76)*sifipnt_3(76);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(76,ii)/(f_78+eps);
  if(sicgaspnt_3(76,ii)>f_5) y1gas8[75+219*(ii-1)]-=(sicgaspnt_3(76,ii)-f_5)/sidtt_3;
  sicgaspnt_3(76,ii)=fmin(sicgaspnt_3(76,ii),f_5);
  y1m8[75]-=y1gas8[75+219*(ii-1)]*f_1*sidvgpnt_c_3(76,ii);
 }
 f_70=sidlpnt_t_3(76)*(sivpnt_3(76)-f_1)/sicplpnt_3(76)*y1mhl8[75];
 y1m8[75]-=f_1*sidvgpnt_t_3(76)*y1mhvg8[75]/sicpvgpnt_3(76)+f_70;
 y1m8[294]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(76,ii)=fmax(kf0,sicxvgpnt_3(76,ii)+y1cxvg8[75+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(76,ii)=fmax(kf0,sicxlpnt_3(76,ii)+y1cxl8[75+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(76,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(76,ii)=fmin(sicxlpnt_3(76,ii),sicxlpnt_3(76,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 77
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(77,ii)+=y1gas8[76+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(77,ii)<kf0) {
   y1gas8[76+219*(ii-1)]-=sicgaspnt_3(77,ii)/sidtt_3;
   sicgaspnt_3(77,ii)=kf0;
  }
  f_78+=sicgaspnt_3(77,ii);
 }
 f_1=sivpnt_3(77)*sifipnt_3(77);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(77,ii)/(f_78+eps);
  if(sicgaspnt_3(77,ii)>f_5) y1gas8[76+219*(ii-1)]-=(sicgaspnt_3(77,ii)-f_5)/sidtt_3;
  sicgaspnt_3(77,ii)=fmin(sicgaspnt_3(77,ii),f_5);
  y1m8[76]-=y1gas8[76+219*(ii-1)]*f_1*sidvgpnt_c_3(77,ii);
 }
 f_70=sidlpnt_t_3(77)*(sivpnt_3(77)-f_1)/sicplpnt_3(77)*y1mhl8[76];
 y1m8[76]-=f_1*sidvgpnt_t_3(77)*y1mhvg8[76]/sicpvgpnt_3(77)+f_70;
 y1m8[295]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(77,ii)=fmax(kf0,sicxvgpnt_3(77,ii)+y1cxvg8[76+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(77,ii)=fmax(kf0,sicxlpnt_3(77,ii)+y1cxl8[76+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(77,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(77,ii)=fmin(sicxlpnt_3(77,ii),sicxlpnt_3(77,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 78
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(78,ii)+=y1gas8[77+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(78,ii)<kf0) {
   y1gas8[77+219*(ii-1)]-=sicgaspnt_3(78,ii)/sidtt_3;
   sicgaspnt_3(78,ii)=kf0;
  }
  f_78+=sicgaspnt_3(78,ii);
 }
 f_1=sivpnt_3(78)*sifipnt_3(78);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(78,ii)/(f_78+eps);
  if(sicgaspnt_3(78,ii)>f_5) y1gas8[77+219*(ii-1)]-=(sicgaspnt_3(78,ii)-f_5)/sidtt_3;
  sicgaspnt_3(78,ii)=fmin(sicgaspnt_3(78,ii),f_5);
  y1m8[77]-=y1gas8[77+219*(ii-1)]*f_1*sidvgpnt_c_3(78,ii);
 }
 f_70=sidlpnt_t_3(78)*(sivpnt_3(78)-f_1)/sicplpnt_3(78)*y1mhl8[77];
 y1m8[77]-=f_1*sidvgpnt_t_3(78)*y1mhvg8[77]/sicpvgpnt_3(78)+f_70;
 y1m8[296]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(78,ii)=fmax(kf0,sicxvgpnt_3(78,ii)+y1cxvg8[77+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(78,ii)=fmax(kf0,sicxlpnt_3(78,ii)+y1cxl8[77+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(78,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(78,ii)=fmin(sicxlpnt_3(78,ii),sicxlpnt_3(78,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 79
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(79,ii)+=y1gas8[78+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(79,ii)<kf0) {
   y1gas8[78+219*(ii-1)]-=sicgaspnt_3(79,ii)/sidtt_3;
   sicgaspnt_3(79,ii)=kf0;
  }
  f_78+=sicgaspnt_3(79,ii);
 }
 f_1=sivpnt_3(79)*sifipnt_3(79);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(79,ii)/(f_78+eps);
  if(sicgaspnt_3(79,ii)>f_5) y1gas8[78+219*(ii-1)]-=(sicgaspnt_3(79,ii)-f_5)/sidtt_3;
  sicgaspnt_3(79,ii)=fmin(sicgaspnt_3(79,ii),f_5);
  y1m8[78]-=y1gas8[78+219*(ii-1)]*f_1*sidvgpnt_c_3(79,ii);
 }
 f_70=sidlpnt_t_3(79)*(sivpnt_3(79)-f_1)/sicplpnt_3(79)*y1mhl8[78];
 y1m8[78]-=f_1*sidvgpnt_t_3(79)*y1mhvg8[78]/sicpvgpnt_3(79)+f_70;
 y1m8[297]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(79,ii)=fmax(kf0,sicxvgpnt_3(79,ii)+y1cxvg8[78+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(79,ii)=fmax(kf0,sicxlpnt_3(79,ii)+y1cxl8[78+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(79,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(79,ii)=fmin(sicxlpnt_3(79,ii),sicxlpnt_3(79,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 80
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(80,ii)+=y1gas8[79+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(80,ii)<kf0) {
   y1gas8[79+219*(ii-1)]-=sicgaspnt_3(80,ii)/sidtt_3;
   sicgaspnt_3(80,ii)=kf0;
  }
  f_78+=sicgaspnt_3(80,ii);
 }
 f_1=sivpnt_3(80)*sifipnt_3(80);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(80,ii)/(f_78+eps);
  if(sicgaspnt_3(80,ii)>f_5) y1gas8[79+219*(ii-1)]-=(sicgaspnt_3(80,ii)-f_5)/sidtt_3;
  sicgaspnt_3(80,ii)=fmin(sicgaspnt_3(80,ii),f_5);
  y1m8[79]-=y1gas8[79+219*(ii-1)]*f_1*sidvgpnt_c_3(80,ii);
 }
 f_70=sidlpnt_t_3(80)*(sivpnt_3(80)-f_1)/sicplpnt_3(80)*y1mhl8[79];
 y1m8[79]-=f_1*sidvgpnt_t_3(80)*y1mhvg8[79]/sicpvgpnt_3(80)+f_70;
 y1m8[298]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(80,ii)=fmax(kf0,sicxvgpnt_3(80,ii)+y1cxvg8[79+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(80,ii)=fmax(kf0,sicxlpnt_3(80,ii)+y1cxl8[79+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(80,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(80,ii)=fmin(sicxlpnt_3(80,ii),sicxlpnt_3(80,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 81
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(81,ii)+=y1gas8[80+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(81,ii)<kf0) {
   y1gas8[80+219*(ii-1)]-=sicgaspnt_3(81,ii)/sidtt_3;
   sicgaspnt_3(81,ii)=kf0;
  }
  f_78+=sicgaspnt_3(81,ii);
 }
 f_1=sivpnt_3(81)*sifipnt_3(81);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(81,ii)/(f_78+eps);
  if(sicgaspnt_3(81,ii)>f_5) y1gas8[80+219*(ii-1)]-=(sicgaspnt_3(81,ii)-f_5)/sidtt_3;
  sicgaspnt_3(81,ii)=fmin(sicgaspnt_3(81,ii),f_5);
  y1m8[80]-=y1gas8[80+219*(ii-1)]*f_1*sidvgpnt_c_3(81,ii);
 }
 f_70=sidlpnt_t_3(81)*(sivpnt_3(81)-f_1)/sicplpnt_3(81)*y1mhl8[80];
 y1m8[80]-=f_1*sidvgpnt_t_3(81)*y1mhvg8[80]/sicpvgpnt_3(81)+f_70;
 y1m8[299]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(81,ii)=fmax(kf0,sicxvgpnt_3(81,ii)+y1cxvg8[80+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(81,ii)=fmax(kf0,sicxlpnt_3(81,ii)+y1cxl8[80+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(81,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(81,ii)=fmin(sicxlpnt_3(81,ii),sicxlpnt_3(81,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 82
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(82,ii)+=y1gas8[81+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(82,ii)<kf0) {
   y1gas8[81+219*(ii-1)]-=sicgaspnt_3(82,ii)/sidtt_3;
   sicgaspnt_3(82,ii)=kf0;
  }
  f_78+=sicgaspnt_3(82,ii);
 }
 f_1=sivpnt_3(82)*sifipnt_3(82);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(82,ii)/(f_78+eps);
  if(sicgaspnt_3(82,ii)>f_5) y1gas8[81+219*(ii-1)]-=(sicgaspnt_3(82,ii)-f_5)/sidtt_3;
  sicgaspnt_3(82,ii)=fmin(sicgaspnt_3(82,ii),f_5);
  y1m8[81]-=y1gas8[81+219*(ii-1)]*f_1*sidvgpnt_c_3(82,ii);
 }
 f_70=sidlpnt_t_3(82)*(sivpnt_3(82)-f_1)/sicplpnt_3(82)*y1mhl8[81];
 y1m8[81]-=f_1*sidvgpnt_t_3(82)*y1mhvg8[81]/sicpvgpnt_3(82)+f_70;
 y1m8[300]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(82,ii)=fmax(kf0,sicxvgpnt_3(82,ii)+y1cxvg8[81+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(82,ii)=fmax(kf0,sicxlpnt_3(82,ii)+y1cxl8[81+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(82,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(82,ii)=fmin(sicxlpnt_3(82,ii),sicxlpnt_3(82,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 83
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(83,ii)+=y1gas8[82+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(83,ii)<kf0) {
   y1gas8[82+219*(ii-1)]-=sicgaspnt_3(83,ii)/sidtt_3;
   sicgaspnt_3(83,ii)=kf0;
  }
  f_78+=sicgaspnt_3(83,ii);
 }
 f_1=sivpnt_3(83)*sifipnt_3(83);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(83,ii)/(f_78+eps);
  if(sicgaspnt_3(83,ii)>f_5) y1gas8[82+219*(ii-1)]-=(sicgaspnt_3(83,ii)-f_5)/sidtt_3;
  sicgaspnt_3(83,ii)=fmin(sicgaspnt_3(83,ii),f_5);
  y1m8[82]-=y1gas8[82+219*(ii-1)]*f_1*sidvgpnt_c_3(83,ii);
 }
 f_70=sidlpnt_t_3(83)*(sivpnt_3(83)-f_1)/sicplpnt_3(83)*y1mhl8[82];
 y1m8[82]-=f_1*sidvgpnt_t_3(83)*y1mhvg8[82]/sicpvgpnt_3(83)+f_70;
 y1m8[301]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(83,ii)=fmax(kf0,sicxvgpnt_3(83,ii)+y1cxvg8[82+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(83,ii)=fmax(kf0,sicxlpnt_3(83,ii)+y1cxl8[82+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(83,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(83,ii)=fmin(sicxlpnt_3(83,ii),sicxlpnt_3(83,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 84
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(84,ii)+=y1gas8[83+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(84,ii)<kf0) {
   y1gas8[83+219*(ii-1)]-=sicgaspnt_3(84,ii)/sidtt_3;
   sicgaspnt_3(84,ii)=kf0;
  }
  f_78+=sicgaspnt_3(84,ii);
 }
 f_1=sivpnt_3(84)*sifipnt_3(84);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(84,ii)/(f_78+eps);
  if(sicgaspnt_3(84,ii)>f_5) y1gas8[83+219*(ii-1)]-=(sicgaspnt_3(84,ii)-f_5)/sidtt_3;
  sicgaspnt_3(84,ii)=fmin(sicgaspnt_3(84,ii),f_5);
  y1m8[83]-=y1gas8[83+219*(ii-1)]*f_1*sidvgpnt_c_3(84,ii);
 }
 f_70=sidlpnt_t_3(84)*(sivpnt_3(84)-f_1)/sicplpnt_3(84)*y1mhl8[83];
 y1m8[83]-=f_1*sidvgpnt_t_3(84)*y1mhvg8[83]/sicpvgpnt_3(84)+f_70;
 y1m8[302]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(84,ii)=fmax(kf0,sicxvgpnt_3(84,ii)+y1cxvg8[83+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(84,ii)=fmax(kf0,sicxlpnt_3(84,ii)+y1cxl8[83+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(84,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(84,ii)=fmin(sicxlpnt_3(84,ii),sicxlpnt_3(84,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 85
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(85,ii)+=y1gas8[84+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(85,ii)<kf0) {
   y1gas8[84+219*(ii-1)]-=sicgaspnt_3(85,ii)/sidtt_3;
   sicgaspnt_3(85,ii)=kf0;
  }
  f_78+=sicgaspnt_3(85,ii);
 }
 f_1=sivpnt_3(85)*sifipnt_3(85);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(85,ii)/(f_78+eps);
  if(sicgaspnt_3(85,ii)>f_5) y1gas8[84+219*(ii-1)]-=(sicgaspnt_3(85,ii)-f_5)/sidtt_3;
  sicgaspnt_3(85,ii)=fmin(sicgaspnt_3(85,ii),f_5);
  y1m8[84]-=y1gas8[84+219*(ii-1)]*f_1*sidvgpnt_c_3(85,ii);
 }
 f_70=sidlpnt_t_3(85)*(sivpnt_3(85)-f_1)/sicplpnt_3(85)*y1mhl8[84];
 y1m8[84]-=f_1*sidvgpnt_t_3(85)*y1mhvg8[84]/sicpvgpnt_3(85)+f_70;
 y1m8[303]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(85,ii)=fmax(kf0,sicxvgpnt_3(85,ii)+y1cxvg8[84+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(85,ii)=fmax(kf0,sicxlpnt_3(85,ii)+y1cxl8[84+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(85,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(85,ii)=fmin(sicxlpnt_3(85,ii),sicxlpnt_3(85,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 86
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(86,ii)+=y1gas8[85+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(86,ii)<kf0) {
   y1gas8[85+219*(ii-1)]-=sicgaspnt_3(86,ii)/sidtt_3;
   sicgaspnt_3(86,ii)=kf0;
  }
  f_78+=sicgaspnt_3(86,ii);
 }
 f_1=sivpnt_3(86)*sifipnt_3(86);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(86,ii)/(f_78+eps);
  if(sicgaspnt_3(86,ii)>f_5) y1gas8[85+219*(ii-1)]-=(sicgaspnt_3(86,ii)-f_5)/sidtt_3;
  sicgaspnt_3(86,ii)=fmin(sicgaspnt_3(86,ii),f_5);
  y1m8[85]-=y1gas8[85+219*(ii-1)]*f_1*sidvgpnt_c_3(86,ii);
 }
 f_70=sidlpnt_t_3(86)*(sivpnt_3(86)-f_1)/sicplpnt_3(86)*y1mhl8[85];
 y1m8[85]-=f_1*sidvgpnt_t_3(86)*y1mhvg8[85]/sicpvgpnt_3(86)+f_70;
 y1m8[304]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(86,ii)=fmax(kf0,sicxvgpnt_3(86,ii)+y1cxvg8[85+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(86,ii)=fmax(kf0,sicxlpnt_3(86,ii)+y1cxl8[85+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(86,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(86,ii)=fmin(sicxlpnt_3(86,ii),sicxlpnt_3(86,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 87
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(87,ii)+=y1gas8[86+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(87,ii)<kf0) {
   y1gas8[86+219*(ii-1)]-=sicgaspnt_3(87,ii)/sidtt_3;
   sicgaspnt_3(87,ii)=kf0;
  }
  f_78+=sicgaspnt_3(87,ii);
 }
 f_1=sivpnt_3(87)*sifipnt_3(87);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(87,ii)/(f_78+eps);
  if(sicgaspnt_3(87,ii)>f_5) y1gas8[86+219*(ii-1)]-=(sicgaspnt_3(87,ii)-f_5)/sidtt_3;
  sicgaspnt_3(87,ii)=fmin(sicgaspnt_3(87,ii),f_5);
  y1m8[86]-=y1gas8[86+219*(ii-1)]*f_1*sidvgpnt_c_3(87,ii);
 }
 f_70=sidlpnt_t_3(87)*(sivpnt_3(87)-f_1)/sicplpnt_3(87)*y1mhl8[86];
 y1m8[86]-=f_1*sidvgpnt_t_3(87)*y1mhvg8[86]/sicpvgpnt_3(87)+f_70;
 y1m8[305]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(87,ii)=fmax(kf0,sicxvgpnt_3(87,ii)+y1cxvg8[86+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(87,ii)=fmax(kf0,sicxlpnt_3(87,ii)+y1cxl8[86+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(87,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(87,ii)=fmin(sicxlpnt_3(87,ii),sicxlpnt_3(87,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 88
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(88,ii)+=y1gas8[87+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(88,ii)<kf0) {
   y1gas8[87+219*(ii-1)]-=sicgaspnt_3(88,ii)/sidtt_3;
   sicgaspnt_3(88,ii)=kf0;
  }
  f_78+=sicgaspnt_3(88,ii);
 }
 f_1=sivpnt_3(88)*sifipnt_3(88);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(88,ii)/(f_78+eps);
  if(sicgaspnt_3(88,ii)>f_5) y1gas8[87+219*(ii-1)]-=(sicgaspnt_3(88,ii)-f_5)/sidtt_3;
  sicgaspnt_3(88,ii)=fmin(sicgaspnt_3(88,ii),f_5);
  y1m8[87]-=y1gas8[87+219*(ii-1)]*f_1*sidvgpnt_c_3(88,ii);
 }
 f_70=sidlpnt_t_3(88)*(sivpnt_3(88)-f_1)/sicplpnt_3(88)*y1mhl8[87];
 y1m8[87]-=f_1*sidvgpnt_t_3(88)*y1mhvg8[87]/sicpvgpnt_3(88)+f_70;
 y1m8[306]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(88,ii)=fmax(kf0,sicxvgpnt_3(88,ii)+y1cxvg8[87+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(88,ii)=fmax(kf0,sicxlpnt_3(88,ii)+y1cxl8[87+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(88,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(88,ii)=fmin(sicxlpnt_3(88,ii),sicxlpnt_3(88,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 89
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(89,ii)+=y1gas8[88+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(89,ii)<kf0) {
   y1gas8[88+219*(ii-1)]-=sicgaspnt_3(89,ii)/sidtt_3;
   sicgaspnt_3(89,ii)=kf0;
  }
  f_78+=sicgaspnt_3(89,ii);
 }
 f_1=sivpnt_3(89)*sifipnt_3(89);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(89,ii)/(f_78+eps);
  if(sicgaspnt_3(89,ii)>f_5) y1gas8[88+219*(ii-1)]-=(sicgaspnt_3(89,ii)-f_5)/sidtt_3;
  sicgaspnt_3(89,ii)=fmin(sicgaspnt_3(89,ii),f_5);
  y1m8[88]-=y1gas8[88+219*(ii-1)]*f_1*sidvgpnt_c_3(89,ii);
 }
 f_70=sidlpnt_t_3(89)*(sivpnt_3(89)-f_1)/sicplpnt_3(89)*y1mhl8[88];
 y1m8[88]-=f_1*sidvgpnt_t_3(89)*y1mhvg8[88]/sicpvgpnt_3(89)+f_70;
 y1m8[307]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(89,ii)=fmax(kf0,sicxvgpnt_3(89,ii)+y1cxvg8[88+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(89,ii)=fmax(kf0,sicxlpnt_3(89,ii)+y1cxl8[88+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(89,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(89,ii)=fmin(sicxlpnt_3(89,ii),sicxlpnt_3(89,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 90
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(90,ii)+=y1gas8[89+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(90,ii)<kf0) {
   y1gas8[89+219*(ii-1)]-=sicgaspnt_3(90,ii)/sidtt_3;
   sicgaspnt_3(90,ii)=kf0;
  }
  f_78+=sicgaspnt_3(90,ii);
 }
 f_1=sivpnt_3(90)*sifipnt_3(90);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(90,ii)/(f_78+eps);
  if(sicgaspnt_3(90,ii)>f_5) y1gas8[89+219*(ii-1)]-=(sicgaspnt_3(90,ii)-f_5)/sidtt_3;
  sicgaspnt_3(90,ii)=fmin(sicgaspnt_3(90,ii),f_5);
  y1m8[89]-=y1gas8[89+219*(ii-1)]*f_1*sidvgpnt_c_3(90,ii);
 }
 f_70=sidlpnt_t_3(90)*(sivpnt_3(90)-f_1)/sicplpnt_3(90)*y1mhl8[89];
 y1m8[89]-=f_1*sidvgpnt_t_3(90)*y1mhvg8[89]/sicpvgpnt_3(90)+f_70;
 y1m8[308]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(90,ii)=fmax(kf0,sicxvgpnt_3(90,ii)+y1cxvg8[89+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(90,ii)=fmax(kf0,sicxlpnt_3(90,ii)+y1cxl8[89+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(90,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(90,ii)=fmin(sicxlpnt_3(90,ii),sicxlpnt_3(90,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 91
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(91,ii)+=y1gas8[90+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(91,ii)<kf0) {
   y1gas8[90+219*(ii-1)]-=sicgaspnt_3(91,ii)/sidtt_3;
   sicgaspnt_3(91,ii)=kf0;
  }
  f_78+=sicgaspnt_3(91,ii);
 }
 f_1=sivpnt_3(91)*sifipnt_3(91);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(91,ii)/(f_78+eps);
  if(sicgaspnt_3(91,ii)>f_5) y1gas8[90+219*(ii-1)]-=(sicgaspnt_3(91,ii)-f_5)/sidtt_3;
  sicgaspnt_3(91,ii)=fmin(sicgaspnt_3(91,ii),f_5);
  y1m8[90]-=y1gas8[90+219*(ii-1)]*f_1*sidvgpnt_c_3(91,ii);
 }
 f_70=sidlpnt_t_3(91)*(sivpnt_3(91)-f_1)/sicplpnt_3(91)*y1mhl8[90];
 y1m8[90]-=f_1*sidvgpnt_t_3(91)*y1mhvg8[90]/sicpvgpnt_3(91)+f_70;
 y1m8[309]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(91,ii)=fmax(kf0,sicxvgpnt_3(91,ii)+y1cxvg8[90+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(91,ii)=fmax(kf0,sicxlpnt_3(91,ii)+y1cxl8[90+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(91,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(91,ii)=fmin(sicxlpnt_3(91,ii),sicxlpnt_3(91,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 92
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(92,ii)+=y1gas8[91+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(92,ii)<kf0) {
   y1gas8[91+219*(ii-1)]-=sicgaspnt_3(92,ii)/sidtt_3;
   sicgaspnt_3(92,ii)=kf0;
  }
  f_78+=sicgaspnt_3(92,ii);
 }
 f_1=sivpnt_3(92)*sifipnt_3(92);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(92,ii)/(f_78+eps);
  if(sicgaspnt_3(92,ii)>f_5) y1gas8[91+219*(ii-1)]-=(sicgaspnt_3(92,ii)-f_5)/sidtt_3;
  sicgaspnt_3(92,ii)=fmin(sicgaspnt_3(92,ii),f_5);
  y1m8[91]-=y1gas8[91+219*(ii-1)]*f_1*sidvgpnt_c_3(92,ii);
 }
 f_70=sidlpnt_t_3(92)*(sivpnt_3(92)-f_1)/sicplpnt_3(92)*y1mhl8[91];
 y1m8[91]-=f_1*sidvgpnt_t_3(92)*y1mhvg8[91]/sicpvgpnt_3(92)+f_70;
 y1m8[310]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(92,ii)=fmax(kf0,sicxvgpnt_3(92,ii)+y1cxvg8[91+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(92,ii)=fmax(kf0,sicxlpnt_3(92,ii)+y1cxl8[91+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(92,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(92,ii)=fmin(sicxlpnt_3(92,ii),sicxlpnt_3(92,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 93
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(93,ii)+=y1gas8[92+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(93,ii)<kf0) {
   y1gas8[92+219*(ii-1)]-=sicgaspnt_3(93,ii)/sidtt_3;
   sicgaspnt_3(93,ii)=kf0;
  }
  f_78+=sicgaspnt_3(93,ii);
 }
 f_1=sivpnt_3(93)*sifipnt_3(93);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(93,ii)/(f_78+eps);
  if(sicgaspnt_3(93,ii)>f_5) y1gas8[92+219*(ii-1)]-=(sicgaspnt_3(93,ii)-f_5)/sidtt_3;
  sicgaspnt_3(93,ii)=fmin(sicgaspnt_3(93,ii),f_5);
  y1m8[92]-=y1gas8[92+219*(ii-1)]*f_1*sidvgpnt_c_3(93,ii);
 }
 f_70=sidlpnt_t_3(93)*(sivpnt_3(93)-f_1)/sicplpnt_3(93)*y1mhl8[92];
 y1m8[92]-=f_1*sidvgpnt_t_3(93)*y1mhvg8[92]/sicpvgpnt_3(93)+f_70;
 y1m8[311]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(93,ii)=fmax(kf0,sicxvgpnt_3(93,ii)+y1cxvg8[92+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(93,ii)=fmax(kf0,sicxlpnt_3(93,ii)+y1cxl8[92+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(93,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(93,ii)=fmin(sicxlpnt_3(93,ii),sicxlpnt_3(93,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 94
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(94,ii)+=y1gas8[93+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(94,ii)<kf0) {
   y1gas8[93+219*(ii-1)]-=sicgaspnt_3(94,ii)/sidtt_3;
   sicgaspnt_3(94,ii)=kf0;
  }
  f_78+=sicgaspnt_3(94,ii);
 }
 f_1=sivpnt_3(94)*sifipnt_3(94);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(94,ii)/(f_78+eps);
  if(sicgaspnt_3(94,ii)>f_5) y1gas8[93+219*(ii-1)]-=(sicgaspnt_3(94,ii)-f_5)/sidtt_3;
  sicgaspnt_3(94,ii)=fmin(sicgaspnt_3(94,ii),f_5);
  y1m8[93]-=y1gas8[93+219*(ii-1)]*f_1*sidvgpnt_c_3(94,ii);
 }
 f_70=sidlpnt_t_3(94)*(sivpnt_3(94)-f_1)/sicplpnt_3(94)*y1mhl8[93];
 y1m8[93]-=f_1*sidvgpnt_t_3(94)*y1mhvg8[93]/sicpvgpnt_3(94)+f_70;
 y1m8[312]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(94,ii)=fmax(kf0,sicxvgpnt_3(94,ii)+y1cxvg8[93+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(94,ii)=fmax(kf0,sicxlpnt_3(94,ii)+y1cxl8[93+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(94,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(94,ii)=fmin(sicxlpnt_3(94,ii),sicxlpnt_3(94,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 95
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(95,ii)+=y1gas8[94+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(95,ii)<kf0) {
   y1gas8[94+219*(ii-1)]-=sicgaspnt_3(95,ii)/sidtt_3;
   sicgaspnt_3(95,ii)=kf0;
  }
  f_78+=sicgaspnt_3(95,ii);
 }
 f_1=sivpnt_3(95)*sifipnt_3(95);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(95,ii)/(f_78+eps);
  if(sicgaspnt_3(95,ii)>f_5) y1gas8[94+219*(ii-1)]-=(sicgaspnt_3(95,ii)-f_5)/sidtt_3;
  sicgaspnt_3(95,ii)=fmin(sicgaspnt_3(95,ii),f_5);
  y1m8[94]-=y1gas8[94+219*(ii-1)]*f_1*sidvgpnt_c_3(95,ii);
 }
 f_70=sidlpnt_t_3(95)*(sivpnt_3(95)-f_1)/sicplpnt_3(95)*y1mhl8[94];
 y1m8[94]-=f_1*sidvgpnt_t_3(95)*y1mhvg8[94]/sicpvgpnt_3(95)+f_70;
 y1m8[313]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(95,ii)=fmax(kf0,sicxvgpnt_3(95,ii)+y1cxvg8[94+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(95,ii)=fmax(kf0,sicxlpnt_3(95,ii)+y1cxl8[94+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(95,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(95,ii)=fmin(sicxlpnt_3(95,ii),sicxlpnt_3(95,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 96
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(96,ii)+=y1gas8[95+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(96,ii)<kf0) {
   y1gas8[95+219*(ii-1)]-=sicgaspnt_3(96,ii)/sidtt_3;
   sicgaspnt_3(96,ii)=kf0;
  }
  f_78+=sicgaspnt_3(96,ii);
 }
 f_1=sivpnt_3(96)*sifipnt_3(96);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(96,ii)/(f_78+eps);
  if(sicgaspnt_3(96,ii)>f_5) y1gas8[95+219*(ii-1)]-=(sicgaspnt_3(96,ii)-f_5)/sidtt_3;
  sicgaspnt_3(96,ii)=fmin(sicgaspnt_3(96,ii),f_5);
  y1m8[95]-=y1gas8[95+219*(ii-1)]*f_1*sidvgpnt_c_3(96,ii);
 }
 f_70=sidlpnt_t_3(96)*(sivpnt_3(96)-f_1)/sicplpnt_3(96)*y1mhl8[95];
 y1m8[95]-=f_1*sidvgpnt_t_3(96)*y1mhvg8[95]/sicpvgpnt_3(96)+f_70;
 y1m8[314]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(96,ii)=fmax(kf0,sicxvgpnt_3(96,ii)+y1cxvg8[95+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(96,ii)=fmax(kf0,sicxlpnt_3(96,ii)+y1cxl8[95+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(96,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(96,ii)=fmin(sicxlpnt_3(96,ii),sicxlpnt_3(96,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 97
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(97,ii)+=y1gas8[96+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(97,ii)<kf0) {
   y1gas8[96+219*(ii-1)]-=sicgaspnt_3(97,ii)/sidtt_3;
   sicgaspnt_3(97,ii)=kf0;
  }
  f_78+=sicgaspnt_3(97,ii);
 }
 f_1=sivpnt_3(97)*sifipnt_3(97);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(97,ii)/(f_78+eps);
  if(sicgaspnt_3(97,ii)>f_5) y1gas8[96+219*(ii-1)]-=(sicgaspnt_3(97,ii)-f_5)/sidtt_3;
  sicgaspnt_3(97,ii)=fmin(sicgaspnt_3(97,ii),f_5);
  y1m8[96]-=y1gas8[96+219*(ii-1)]*f_1*sidvgpnt_c_3(97,ii);
 }
 f_70=sidlpnt_t_3(97)*(sivpnt_3(97)-f_1)/sicplpnt_3(97)*y1mhl8[96];
 y1m8[96]-=f_1*sidvgpnt_t_3(97)*y1mhvg8[96]/sicpvgpnt_3(97)+f_70;
 y1m8[315]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(97,ii)=fmax(kf0,sicxvgpnt_3(97,ii)+y1cxvg8[96+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(97,ii)=fmax(kf0,sicxlpnt_3(97,ii)+y1cxl8[96+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(97,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(97,ii)=fmin(sicxlpnt_3(97,ii),sicxlpnt_3(97,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 98
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(98,ii)+=y1gas8[97+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(98,ii)<kf0) {
   y1gas8[97+219*(ii-1)]-=sicgaspnt_3(98,ii)/sidtt_3;
   sicgaspnt_3(98,ii)=kf0;
  }
  f_78+=sicgaspnt_3(98,ii);
 }
 f_1=sivpnt_3(98)*sifipnt_3(98);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(98,ii)/(f_78+eps);
  if(sicgaspnt_3(98,ii)>f_5) y1gas8[97+219*(ii-1)]-=(sicgaspnt_3(98,ii)-f_5)/sidtt_3;
  sicgaspnt_3(98,ii)=fmin(sicgaspnt_3(98,ii),f_5);
  y1m8[97]-=y1gas8[97+219*(ii-1)]*f_1*sidvgpnt_c_3(98,ii);
 }
 f_70=sidlpnt_t_3(98)*(sivpnt_3(98)-f_1)/sicplpnt_3(98)*y1mhl8[97];
 y1m8[97]-=f_1*sidvgpnt_t_3(98)*y1mhvg8[97]/sicpvgpnt_3(98)+f_70;
 y1m8[316]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(98,ii)=fmax(kf0,sicxvgpnt_3(98,ii)+y1cxvg8[97+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(98,ii)=fmax(kf0,sicxlpnt_3(98,ii)+y1cxl8[97+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(98,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(98,ii)=fmin(sicxlpnt_3(98,ii),sicxlpnt_3(98,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 99
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(99,ii)+=y1gas8[98+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(99,ii)<kf0) {
   y1gas8[98+219*(ii-1)]-=sicgaspnt_3(99,ii)/sidtt_3;
   sicgaspnt_3(99,ii)=kf0;
  }
  f_78+=sicgaspnt_3(99,ii);
 }
 f_1=sivpnt_3(99)*sifipnt_3(99);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(99,ii)/(f_78+eps);
  if(sicgaspnt_3(99,ii)>f_5) y1gas8[98+219*(ii-1)]-=(sicgaspnt_3(99,ii)-f_5)/sidtt_3;
  sicgaspnt_3(99,ii)=fmin(sicgaspnt_3(99,ii),f_5);
  y1m8[98]-=y1gas8[98+219*(ii-1)]*f_1*sidvgpnt_c_3(99,ii);
 }
 f_70=sidlpnt_t_3(99)*(sivpnt_3(99)-f_1)/sicplpnt_3(99)*y1mhl8[98];
 y1m8[98]-=f_1*sidvgpnt_t_3(99)*y1mhvg8[98]/sicpvgpnt_3(99)+f_70;
 y1m8[317]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(99,ii)=fmax(kf0,sicxvgpnt_3(99,ii)+y1cxvg8[98+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(99,ii)=fmax(kf0,sicxlpnt_3(99,ii)+y1cxl8[98+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(99,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(99,ii)=fmin(sicxlpnt_3(99,ii),sicxlpnt_3(99,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 100
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(100,ii)+=y1gas8[99+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(100,ii)<kf0) {
   y1gas8[99+219*(ii-1)]-=sicgaspnt_3(100,ii)/sidtt_3;
   sicgaspnt_3(100,ii)=kf0;
  }
  f_78+=sicgaspnt_3(100,ii);
 }
 f_1=sivpnt_3(100)*sifipnt_3(100);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(100,ii)/(f_78+eps);
  if(sicgaspnt_3(100,ii)>f_5) y1gas8[99+219*(ii-1)]-=(sicgaspnt_3(100,ii)-f_5)/sidtt_3;
  sicgaspnt_3(100,ii)=fmin(sicgaspnt_3(100,ii),f_5);
  y1m8[99]-=y1gas8[99+219*(ii-1)]*f_1*sidvgpnt_c_3(100,ii);
 }
 f_70=sidlpnt_t_3(100)*(sivpnt_3(100)-f_1)/sicplpnt_3(100)*y1mhl8[99];
 y1m8[99]-=f_1*sidvgpnt_t_3(100)*y1mhvg8[99]/sicpvgpnt_3(100)+f_70;
 y1m8[318]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(100,ii)=fmax(kf0,sicxvgpnt_3(100,ii)+y1cxvg8[99+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(100,ii)=fmax(kf0,sicxlpnt_3(100,ii)+y1cxl8[99+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(100,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(100,ii)=fmin(sicxlpnt_3(100,ii),sicxlpnt_3(100,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 101
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(101,ii)+=y1gas8[100+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(101,ii)<kf0) {
   y1gas8[100+219*(ii-1)]-=sicgaspnt_3(101,ii)/sidtt_3;
   sicgaspnt_3(101,ii)=kf0;
  }
  f_78+=sicgaspnt_3(101,ii);
 }
 f_1=sivpnt_3(101)*sifipnt_3(101);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(101,ii)/(f_78+eps);
  if(sicgaspnt_3(101,ii)>f_5) y1gas8[100+219*(ii-1)]-=(sicgaspnt_3(101,ii)-f_5)/sidtt_3;
  sicgaspnt_3(101,ii)=fmin(sicgaspnt_3(101,ii),f_5);
  y1m8[100]-=y1gas8[100+219*(ii-1)]*f_1*sidvgpnt_c_3(101,ii);
 }
 f_70=sidlpnt_t_3(101)*(sivpnt_3(101)-f_1)/sicplpnt_3(101)*y1mhl8[100];
 y1m8[100]-=f_1*sidvgpnt_t_3(101)*y1mhvg8[100]/sicpvgpnt_3(101)+f_70;
 y1m8[319]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(101,ii)=fmax(kf0,sicxvgpnt_3(101,ii)+y1cxvg8[100+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(101,ii)=fmax(kf0,sicxlpnt_3(101,ii)+y1cxl8[100+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(101,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(101,ii)=fmin(sicxlpnt_3(101,ii),sicxlpnt_3(101,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 102
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(102,ii)+=y1gas8[101+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(102,ii)<kf0) {
   y1gas8[101+219*(ii-1)]-=sicgaspnt_3(102,ii)/sidtt_3;
   sicgaspnt_3(102,ii)=kf0;
  }
  f_78+=sicgaspnt_3(102,ii);
 }
 f_1=sivpnt_3(102)*sifipnt_3(102);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(102,ii)/(f_78+eps);
  if(sicgaspnt_3(102,ii)>f_5) y1gas8[101+219*(ii-1)]-=(sicgaspnt_3(102,ii)-f_5)/sidtt_3;
  sicgaspnt_3(102,ii)=fmin(sicgaspnt_3(102,ii),f_5);
  y1m8[101]-=y1gas8[101+219*(ii-1)]*f_1*sidvgpnt_c_3(102,ii);
 }
 f_70=sidlpnt_t_3(102)*(sivpnt_3(102)-f_1)/sicplpnt_3(102)*y1mhl8[101];
 y1m8[101]-=f_1*sidvgpnt_t_3(102)*y1mhvg8[101]/sicpvgpnt_3(102)+f_70;
 y1m8[320]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(102,ii)=fmax(kf0,sicxvgpnt_3(102,ii)+y1cxvg8[101+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(102,ii)=fmax(kf0,sicxlpnt_3(102,ii)+y1cxl8[101+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(102,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(102,ii)=fmin(sicxlpnt_3(102,ii),sicxlpnt_3(102,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 103
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(103,ii)+=y1gas8[102+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(103,ii)<kf0) {
   y1gas8[102+219*(ii-1)]-=sicgaspnt_3(103,ii)/sidtt_3;
   sicgaspnt_3(103,ii)=kf0;
  }
  f_78+=sicgaspnt_3(103,ii);
 }
 f_1=sivpnt_3(103)*sifipnt_3(103);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(103,ii)/(f_78+eps);
  if(sicgaspnt_3(103,ii)>f_5) y1gas8[102+219*(ii-1)]-=(sicgaspnt_3(103,ii)-f_5)/sidtt_3;
  sicgaspnt_3(103,ii)=fmin(sicgaspnt_3(103,ii),f_5);
  y1m8[102]-=y1gas8[102+219*(ii-1)]*f_1*sidvgpnt_c_3(103,ii);
 }
 f_70=sidlpnt_t_3(103)*(sivpnt_3(103)-f_1)/sicplpnt_3(103)*y1mhl8[102];
 y1m8[102]-=f_1*sidvgpnt_t_3(103)*y1mhvg8[102]/sicpvgpnt_3(103)+f_70;
 y1m8[321]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(103,ii)=fmax(kf0,sicxvgpnt_3(103,ii)+y1cxvg8[102+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(103,ii)=fmax(kf0,sicxlpnt_3(103,ii)+y1cxl8[102+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(103,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(103,ii)=fmin(sicxlpnt_3(103,ii),sicxlpnt_3(103,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 104
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(104,ii)+=y1gas8[103+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(104,ii)<kf0) {
   y1gas8[103+219*(ii-1)]-=sicgaspnt_3(104,ii)/sidtt_3;
   sicgaspnt_3(104,ii)=kf0;
  }
  f_78+=sicgaspnt_3(104,ii);
 }
 f_1=sivpnt_3(104)*sifipnt_3(104);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(104,ii)/(f_78+eps);
  if(sicgaspnt_3(104,ii)>f_5) y1gas8[103+219*(ii-1)]-=(sicgaspnt_3(104,ii)-f_5)/sidtt_3;
  sicgaspnt_3(104,ii)=fmin(sicgaspnt_3(104,ii),f_5);
  y1m8[103]-=y1gas8[103+219*(ii-1)]*f_1*sidvgpnt_c_3(104,ii);
 }
 f_70=sidlpnt_t_3(104)*(sivpnt_3(104)-f_1)/sicplpnt_3(104)*y1mhl8[103];
 y1m8[103]-=f_1*sidvgpnt_t_3(104)*y1mhvg8[103]/sicpvgpnt_3(104)+f_70;
 y1m8[322]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(104,ii)=fmax(kf0,sicxvgpnt_3(104,ii)+y1cxvg8[103+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(104,ii)=fmax(kf0,sicxlpnt_3(104,ii)+y1cxl8[103+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(104,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(104,ii)=fmin(sicxlpnt_3(104,ii),sicxlpnt_3(104,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 105
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(105,ii)+=y1gas8[104+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(105,ii)<kf0) {
   y1gas8[104+219*(ii-1)]-=sicgaspnt_3(105,ii)/sidtt_3;
   sicgaspnt_3(105,ii)=kf0;
  }
  f_78+=sicgaspnt_3(105,ii);
 }
 f_1=sivpnt_3(105)*sifipnt_3(105);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(105,ii)/(f_78+eps);
  if(sicgaspnt_3(105,ii)>f_5) y1gas8[104+219*(ii-1)]-=(sicgaspnt_3(105,ii)-f_5)/sidtt_3;
  sicgaspnt_3(105,ii)=fmin(sicgaspnt_3(105,ii),f_5);
  y1m8[104]-=y1gas8[104+219*(ii-1)]*f_1*sidvgpnt_c_3(105,ii);
 }
 f_70=sidlpnt_t_3(105)*(sivpnt_3(105)-f_1)/sicplpnt_3(105)*y1mhl8[104];
 y1m8[104]-=f_1*sidvgpnt_t_3(105)*y1mhvg8[104]/sicpvgpnt_3(105)+f_70;
 y1m8[323]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(105,ii)=fmax(kf0,sicxvgpnt_3(105,ii)+y1cxvg8[104+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(105,ii)=fmax(kf0,sicxlpnt_3(105,ii)+y1cxl8[104+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(105,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(105,ii)=fmin(sicxlpnt_3(105,ii),sicxlpnt_3(105,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 106
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(106,ii)+=y1gas8[105+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(106,ii)<kf0) {
   y1gas8[105+219*(ii-1)]-=sicgaspnt_3(106,ii)/sidtt_3;
   sicgaspnt_3(106,ii)=kf0;
  }
  f_78+=sicgaspnt_3(106,ii);
 }
 f_1=sivpnt_3(106)*sifipnt_3(106);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(106,ii)/(f_78+eps);
  if(sicgaspnt_3(106,ii)>f_5) y1gas8[105+219*(ii-1)]-=(sicgaspnt_3(106,ii)-f_5)/sidtt_3;
  sicgaspnt_3(106,ii)=fmin(sicgaspnt_3(106,ii),f_5);
  y1m8[105]-=y1gas8[105+219*(ii-1)]*f_1*sidvgpnt_c_3(106,ii);
 }
 f_70=sidlpnt_t_3(106)*(sivpnt_3(106)-f_1)/sicplpnt_3(106)*y1mhl8[105];
 y1m8[105]-=f_1*sidvgpnt_t_3(106)*y1mhvg8[105]/sicpvgpnt_3(106)+f_70;
 y1m8[324]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(106,ii)=fmax(kf0,sicxvgpnt_3(106,ii)+y1cxvg8[105+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(106,ii)=fmax(kf0,sicxlpnt_3(106,ii)+y1cxl8[105+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(106,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(106,ii)=fmin(sicxlpnt_3(106,ii),sicxlpnt_3(106,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 107
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(107,ii)+=y1gas8[106+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(107,ii)<kf0) {
   y1gas8[106+219*(ii-1)]-=sicgaspnt_3(107,ii)/sidtt_3;
   sicgaspnt_3(107,ii)=kf0;
  }
  f_78+=sicgaspnt_3(107,ii);
 }
 f_1=sivpnt_3(107)*sifipnt_3(107);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(107,ii)/(f_78+eps);
  if(sicgaspnt_3(107,ii)>f_5) y1gas8[106+219*(ii-1)]-=(sicgaspnt_3(107,ii)-f_5)/sidtt_3;
  sicgaspnt_3(107,ii)=fmin(sicgaspnt_3(107,ii),f_5);
  y1m8[106]-=y1gas8[106+219*(ii-1)]*f_1*sidvgpnt_c_3(107,ii);
 }
 f_70=sidlpnt_t_3(107)*(sivpnt_3(107)-f_1)/sicplpnt_3(107)*y1mhl8[106];
 y1m8[106]-=f_1*sidvgpnt_t_3(107)*y1mhvg8[106]/sicpvgpnt_3(107)+f_70;
 y1m8[325]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(107,ii)=fmax(kf0,sicxvgpnt_3(107,ii)+y1cxvg8[106+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(107,ii)=fmax(kf0,sicxlpnt_3(107,ii)+y1cxl8[106+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(107,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(107,ii)=fmin(sicxlpnt_3(107,ii),sicxlpnt_3(107,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 108
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(108,ii)+=y1gas8[107+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(108,ii)<kf0) {
   y1gas8[107+219*(ii-1)]-=sicgaspnt_3(108,ii)/sidtt_3;
   sicgaspnt_3(108,ii)=kf0;
  }
  f_78+=sicgaspnt_3(108,ii);
 }
 f_1=sivpnt_3(108)*sifipnt_3(108);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(108,ii)/(f_78+eps);
  if(sicgaspnt_3(108,ii)>f_5) y1gas8[107+219*(ii-1)]-=(sicgaspnt_3(108,ii)-f_5)/sidtt_3;
  sicgaspnt_3(108,ii)=fmin(sicgaspnt_3(108,ii),f_5);
  y1m8[107]-=y1gas8[107+219*(ii-1)]*f_1*sidvgpnt_c_3(108,ii);
 }
 f_70=sidlpnt_t_3(108)*(sivpnt_3(108)-f_1)/sicplpnt_3(108)*y1mhl8[107];
 y1m8[107]-=f_1*sidvgpnt_t_3(108)*y1mhvg8[107]/sicpvgpnt_3(108)+f_70;
 y1m8[326]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(108,ii)=fmax(kf0,sicxvgpnt_3(108,ii)+y1cxvg8[107+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(108,ii)=fmax(kf0,sicxlpnt_3(108,ii)+y1cxl8[107+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(108,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(108,ii)=fmin(sicxlpnt_3(108,ii),sicxlpnt_3(108,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 109
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(109,ii)+=y1gas8[108+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(109,ii)<kf0) {
   y1gas8[108+219*(ii-1)]-=sicgaspnt_3(109,ii)/sidtt_3;
   sicgaspnt_3(109,ii)=kf0;
  }
  f_78+=sicgaspnt_3(109,ii);
 }
 f_1=sivpnt_3(109)*sifipnt_3(109);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(109,ii)/(f_78+eps);
  if(sicgaspnt_3(109,ii)>f_5) y1gas8[108+219*(ii-1)]-=(sicgaspnt_3(109,ii)-f_5)/sidtt_3;
  sicgaspnt_3(109,ii)=fmin(sicgaspnt_3(109,ii),f_5);
  y1m8[108]-=y1gas8[108+219*(ii-1)]*f_1*sidvgpnt_c_3(109,ii);
 }
 f_70=sidlpnt_t_3(109)*(sivpnt_3(109)-f_1)/sicplpnt_3(109)*y1mhl8[108];
 y1m8[108]-=f_1*sidvgpnt_t_3(109)*y1mhvg8[108]/sicpvgpnt_3(109)+f_70;
 y1m8[327]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(109,ii)=fmax(kf0,sicxvgpnt_3(109,ii)+y1cxvg8[108+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(109,ii)=fmax(kf0,sicxlpnt_3(109,ii)+y1cxl8[108+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(109,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(109,ii)=fmin(sicxlpnt_3(109,ii),sicxlpnt_3(109,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 110
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(110,ii)+=y1gas8[109+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(110,ii)<kf0) {
   y1gas8[109+219*(ii-1)]-=sicgaspnt_3(110,ii)/sidtt_3;
   sicgaspnt_3(110,ii)=kf0;
  }
  f_78+=sicgaspnt_3(110,ii);
 }
 f_1=sivpnt_3(110)*sifipnt_3(110);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(110,ii)/(f_78+eps);
  if(sicgaspnt_3(110,ii)>f_5) y1gas8[109+219*(ii-1)]-=(sicgaspnt_3(110,ii)-f_5)/sidtt_3;
  sicgaspnt_3(110,ii)=fmin(sicgaspnt_3(110,ii),f_5);
  y1m8[109]-=y1gas8[109+219*(ii-1)]*f_1*sidvgpnt_c_3(110,ii);
 }
 f_70=sidlpnt_t_3(110)*(sivpnt_3(110)-f_1)/sicplpnt_3(110)*y1mhl8[109];
 y1m8[109]-=f_1*sidvgpnt_t_3(110)*y1mhvg8[109]/sicpvgpnt_3(110)+f_70;
 y1m8[328]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(110,ii)=fmax(kf0,sicxvgpnt_3(110,ii)+y1cxvg8[109+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(110,ii)=fmax(kf0,sicxlpnt_3(110,ii)+y1cxl8[109+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(110,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(110,ii)=fmin(sicxlpnt_3(110,ii),sicxlpnt_3(110,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 111
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(111,ii)+=y1gas8[110+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(111,ii)<kf0) {
   y1gas8[110+219*(ii-1)]-=sicgaspnt_3(111,ii)/sidtt_3;
   sicgaspnt_3(111,ii)=kf0;
  }
  f_78+=sicgaspnt_3(111,ii);
 }
 f_1=sivpnt_3(111)*sifipnt_3(111);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(111,ii)/(f_78+eps);
  if(sicgaspnt_3(111,ii)>f_5) y1gas8[110+219*(ii-1)]-=(sicgaspnt_3(111,ii)-f_5)/sidtt_3;
  sicgaspnt_3(111,ii)=fmin(sicgaspnt_3(111,ii),f_5);
  y1m8[110]-=y1gas8[110+219*(ii-1)]*f_1*sidvgpnt_c_3(111,ii);
 }
 f_70=sidlpnt_t_3(111)*(sivpnt_3(111)-f_1)/sicplpnt_3(111)*y1mhl8[110];
 y1m8[110]-=f_1*sidvgpnt_t_3(111)*y1mhvg8[110]/sicpvgpnt_3(111)+f_70;
 y1m8[329]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(111,ii)=fmax(kf0,sicxvgpnt_3(111,ii)+y1cxvg8[110+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(111,ii)=fmax(kf0,sicxlpnt_3(111,ii)+y1cxl8[110+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(111,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(111,ii)=fmin(sicxlpnt_3(111,ii),sicxlpnt_3(111,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 112
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(112,ii)+=y1gas8[111+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(112,ii)<kf0) {
   y1gas8[111+219*(ii-1)]-=sicgaspnt_3(112,ii)/sidtt_3;
   sicgaspnt_3(112,ii)=kf0;
  }
  f_78+=sicgaspnt_3(112,ii);
 }
 f_1=sivpnt_3(112)*sifipnt_3(112);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(112,ii)/(f_78+eps);
  if(sicgaspnt_3(112,ii)>f_5) y1gas8[111+219*(ii-1)]-=(sicgaspnt_3(112,ii)-f_5)/sidtt_3;
  sicgaspnt_3(112,ii)=fmin(sicgaspnt_3(112,ii),f_5);
  y1m8[111]-=y1gas8[111+219*(ii-1)]*f_1*sidvgpnt_c_3(112,ii);
 }
 f_70=sidlpnt_t_3(112)*(sivpnt_3(112)-f_1)/sicplpnt_3(112)*y1mhl8[111];
 y1m8[111]-=f_1*sidvgpnt_t_3(112)*y1mhvg8[111]/sicpvgpnt_3(112)+f_70;
 y1m8[330]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(112,ii)=fmax(kf0,sicxvgpnt_3(112,ii)+y1cxvg8[111+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(112,ii)=fmax(kf0,sicxlpnt_3(112,ii)+y1cxl8[111+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(112,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(112,ii)=fmin(sicxlpnt_3(112,ii),sicxlpnt_3(112,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 113
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(113,ii)+=y1gas8[112+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(113,ii)<kf0) {
   y1gas8[112+219*(ii-1)]-=sicgaspnt_3(113,ii)/sidtt_3;
   sicgaspnt_3(113,ii)=kf0;
  }
  f_78+=sicgaspnt_3(113,ii);
 }
 f_1=sivpnt_3(113)*sifipnt_3(113);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(113,ii)/(f_78+eps);
  if(sicgaspnt_3(113,ii)>f_5) y1gas8[112+219*(ii-1)]-=(sicgaspnt_3(113,ii)-f_5)/sidtt_3;
  sicgaspnt_3(113,ii)=fmin(sicgaspnt_3(113,ii),f_5);
  y1m8[112]-=y1gas8[112+219*(ii-1)]*f_1*sidvgpnt_c_3(113,ii);
 }
 f_70=sidlpnt_t_3(113)*(sivpnt_3(113)-f_1)/sicplpnt_3(113)*y1mhl8[112];
 y1m8[112]-=f_1*sidvgpnt_t_3(113)*y1mhvg8[112]/sicpvgpnt_3(113)+f_70;
 y1m8[331]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(113,ii)=fmax(kf0,sicxvgpnt_3(113,ii)+y1cxvg8[112+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(113,ii)=fmax(kf0,sicxlpnt_3(113,ii)+y1cxl8[112+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(113,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(113,ii)=fmin(sicxlpnt_3(113,ii),sicxlpnt_3(113,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 114
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(114,ii)+=y1gas8[113+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(114,ii)<kf0) {
   y1gas8[113+219*(ii-1)]-=sicgaspnt_3(114,ii)/sidtt_3;
   sicgaspnt_3(114,ii)=kf0;
  }
  f_78+=sicgaspnt_3(114,ii);
 }
 f_1=sivpnt_3(114)*sifipnt_3(114);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(114,ii)/(f_78+eps);
  if(sicgaspnt_3(114,ii)>f_5) y1gas8[113+219*(ii-1)]-=(sicgaspnt_3(114,ii)-f_5)/sidtt_3;
  sicgaspnt_3(114,ii)=fmin(sicgaspnt_3(114,ii),f_5);
  y1m8[113]-=y1gas8[113+219*(ii-1)]*f_1*sidvgpnt_c_3(114,ii);
 }
 f_70=sidlpnt_t_3(114)*(sivpnt_3(114)-f_1)/sicplpnt_3(114)*y1mhl8[113];
 y1m8[113]-=f_1*sidvgpnt_t_3(114)*y1mhvg8[113]/sicpvgpnt_3(114)+f_70;
 y1m8[332]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(114,ii)=fmax(kf0,sicxvgpnt_3(114,ii)+y1cxvg8[113+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(114,ii)=fmax(kf0,sicxlpnt_3(114,ii)+y1cxl8[113+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(114,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(114,ii)=fmin(sicxlpnt_3(114,ii),sicxlpnt_3(114,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 115
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(115,ii)+=y1gas8[114+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(115,ii)<kf0) {
   y1gas8[114+219*(ii-1)]-=sicgaspnt_3(115,ii)/sidtt_3;
   sicgaspnt_3(115,ii)=kf0;
  }
  f_78+=sicgaspnt_3(115,ii);
 }
 f_1=sivpnt_3(115)*sifipnt_3(115);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(115,ii)/(f_78+eps);
  if(sicgaspnt_3(115,ii)>f_5) y1gas8[114+219*(ii-1)]-=(sicgaspnt_3(115,ii)-f_5)/sidtt_3;
  sicgaspnt_3(115,ii)=fmin(sicgaspnt_3(115,ii),f_5);
  y1m8[114]-=y1gas8[114+219*(ii-1)]*f_1*sidvgpnt_c_3(115,ii);
 }
 f_70=sidlpnt_t_3(115)*(sivpnt_3(115)-f_1)/sicplpnt_3(115)*y1mhl8[114];
 y1m8[114]-=f_1*sidvgpnt_t_3(115)*y1mhvg8[114]/sicpvgpnt_3(115)+f_70;
 y1m8[333]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(115,ii)=fmax(kf0,sicxvgpnt_3(115,ii)+y1cxvg8[114+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(115,ii)=fmax(kf0,sicxlpnt_3(115,ii)+y1cxl8[114+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(115,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(115,ii)=fmin(sicxlpnt_3(115,ii),sicxlpnt_3(115,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 116
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(116,ii)+=y1gas8[115+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(116,ii)<kf0) {
   y1gas8[115+219*(ii-1)]-=sicgaspnt_3(116,ii)/sidtt_3;
   sicgaspnt_3(116,ii)=kf0;
  }
  f_78+=sicgaspnt_3(116,ii);
 }
 f_1=sivpnt_3(116)*sifipnt_3(116);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(116,ii)/(f_78+eps);
  if(sicgaspnt_3(116,ii)>f_5) y1gas8[115+219*(ii-1)]-=(sicgaspnt_3(116,ii)-f_5)/sidtt_3;
  sicgaspnt_3(116,ii)=fmin(sicgaspnt_3(116,ii),f_5);
  y1m8[115]-=y1gas8[115+219*(ii-1)]*f_1*sidvgpnt_c_3(116,ii);
 }
 f_70=sidlpnt_t_3(116)*(sivpnt_3(116)-f_1)/sicplpnt_3(116)*y1mhl8[115];
 y1m8[115]-=f_1*sidvgpnt_t_3(116)*y1mhvg8[115]/sicpvgpnt_3(116)+f_70;
 y1m8[334]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(116,ii)=fmax(kf0,sicxvgpnt_3(116,ii)+y1cxvg8[115+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(116,ii)=fmax(kf0,sicxlpnt_3(116,ii)+y1cxl8[115+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(116,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(116,ii)=fmin(sicxlpnt_3(116,ii),sicxlpnt_3(116,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 117
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(117,ii)+=y1gas8[116+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(117,ii)<kf0) {
   y1gas8[116+219*(ii-1)]-=sicgaspnt_3(117,ii)/sidtt_3;
   sicgaspnt_3(117,ii)=kf0;
  }
  f_78+=sicgaspnt_3(117,ii);
 }
 f_1=sivpnt_3(117)*sifipnt_3(117);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(117,ii)/(f_78+eps);
  if(sicgaspnt_3(117,ii)>f_5) y1gas8[116+219*(ii-1)]-=(sicgaspnt_3(117,ii)-f_5)/sidtt_3;
  sicgaspnt_3(117,ii)=fmin(sicgaspnt_3(117,ii),f_5);
  y1m8[116]-=y1gas8[116+219*(ii-1)]*f_1*sidvgpnt_c_3(117,ii);
 }
 f_70=sidlpnt_t_3(117)*(sivpnt_3(117)-f_1)/sicplpnt_3(117)*y1mhl8[116];
 y1m8[116]-=f_1*sidvgpnt_t_3(117)*y1mhvg8[116]/sicpvgpnt_3(117)+f_70;
 y1m8[335]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(117,ii)=fmax(kf0,sicxvgpnt_3(117,ii)+y1cxvg8[116+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(117,ii)=fmax(kf0,sicxlpnt_3(117,ii)+y1cxl8[116+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(117,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(117,ii)=fmin(sicxlpnt_3(117,ii),sicxlpnt_3(117,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 118
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(118,ii)+=y1gas8[117+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(118,ii)<kf0) {
   y1gas8[117+219*(ii-1)]-=sicgaspnt_3(118,ii)/sidtt_3;
   sicgaspnt_3(118,ii)=kf0;
  }
  f_78+=sicgaspnt_3(118,ii);
 }
 f_1=sivpnt_3(118)*sifipnt_3(118);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(118,ii)/(f_78+eps);
  if(sicgaspnt_3(118,ii)>f_5) y1gas8[117+219*(ii-1)]-=(sicgaspnt_3(118,ii)-f_5)/sidtt_3;
  sicgaspnt_3(118,ii)=fmin(sicgaspnt_3(118,ii),f_5);
  y1m8[117]-=y1gas8[117+219*(ii-1)]*f_1*sidvgpnt_c_3(118,ii);
 }
 f_70=sidlpnt_t_3(118)*(sivpnt_3(118)-f_1)/sicplpnt_3(118)*y1mhl8[117];
 y1m8[117]-=f_1*sidvgpnt_t_3(118)*y1mhvg8[117]/sicpvgpnt_3(118)+f_70;
 y1m8[336]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(118,ii)=fmax(kf0,sicxvgpnt_3(118,ii)+y1cxvg8[117+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(118,ii)=fmax(kf0,sicxlpnt_3(118,ii)+y1cxl8[117+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(118,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(118,ii)=fmin(sicxlpnt_3(118,ii),sicxlpnt_3(118,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 119
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(119,ii)+=y1gas8[118+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(119,ii)<kf0) {
   y1gas8[118+219*(ii-1)]-=sicgaspnt_3(119,ii)/sidtt_3;
   sicgaspnt_3(119,ii)=kf0;
  }
  f_78+=sicgaspnt_3(119,ii);
 }
 f_1=sivpnt_3(119)*sifipnt_3(119);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(119,ii)/(f_78+eps);
  if(sicgaspnt_3(119,ii)>f_5) y1gas8[118+219*(ii-1)]-=(sicgaspnt_3(119,ii)-f_5)/sidtt_3;
  sicgaspnt_3(119,ii)=fmin(sicgaspnt_3(119,ii),f_5);
  y1m8[118]-=y1gas8[118+219*(ii-1)]*f_1*sidvgpnt_c_3(119,ii);
 }
 f_70=sidlpnt_t_3(119)*(sivpnt_3(119)-f_1)/sicplpnt_3(119)*y1mhl8[118];
 y1m8[118]-=f_1*sidvgpnt_t_3(119)*y1mhvg8[118]/sicpvgpnt_3(119)+f_70;
 y1m8[337]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(119,ii)=fmax(kf0,sicxvgpnt_3(119,ii)+y1cxvg8[118+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(119,ii)=fmax(kf0,sicxlpnt_3(119,ii)+y1cxl8[118+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(119,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(119,ii)=fmin(sicxlpnt_3(119,ii),sicxlpnt_3(119,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 120
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(120,ii)+=y1gas8[119+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(120,ii)<kf0) {
   y1gas8[119+219*(ii-1)]-=sicgaspnt_3(120,ii)/sidtt_3;
   sicgaspnt_3(120,ii)=kf0;
  }
  f_78+=sicgaspnt_3(120,ii);
 }
 f_1=sivpnt_3(120)*sifipnt_3(120);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(120,ii)/(f_78+eps);
  if(sicgaspnt_3(120,ii)>f_5) y1gas8[119+219*(ii-1)]-=(sicgaspnt_3(120,ii)-f_5)/sidtt_3;
  sicgaspnt_3(120,ii)=fmin(sicgaspnt_3(120,ii),f_5);
  y1m8[119]-=y1gas8[119+219*(ii-1)]*f_1*sidvgpnt_c_3(120,ii);
 }
 f_70=sidlpnt_t_3(120)*(sivpnt_3(120)-f_1)/sicplpnt_3(120)*y1mhl8[119];
 y1m8[119]-=f_1*sidvgpnt_t_3(120)*y1mhvg8[119]/sicpvgpnt_3(120)+f_70;
 y1m8[338]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(120,ii)=fmax(kf0,sicxvgpnt_3(120,ii)+y1cxvg8[119+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(120,ii)=fmax(kf0,sicxlpnt_3(120,ii)+y1cxl8[119+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(120,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(120,ii)=fmin(sicxlpnt_3(120,ii),sicxlpnt_3(120,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 121
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(121,ii)+=y1gas8[120+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(121,ii)<kf0) {
   y1gas8[120+219*(ii-1)]-=sicgaspnt_3(121,ii)/sidtt_3;
   sicgaspnt_3(121,ii)=kf0;
  }
  f_78+=sicgaspnt_3(121,ii);
 }
 f_1=sivpnt_3(121)*sifipnt_3(121);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(121,ii)/(f_78+eps);
  if(sicgaspnt_3(121,ii)>f_5) y1gas8[120+219*(ii-1)]-=(sicgaspnt_3(121,ii)-f_5)/sidtt_3;
  sicgaspnt_3(121,ii)=fmin(sicgaspnt_3(121,ii),f_5);
  y1m8[120]-=y1gas8[120+219*(ii-1)]*f_1*sidvgpnt_c_3(121,ii);
 }
 f_70=sidlpnt_t_3(121)*(sivpnt_3(121)-f_1)/sicplpnt_3(121)*y1mhl8[120];
 y1m8[120]-=f_1*sidvgpnt_t_3(121)*y1mhvg8[120]/sicpvgpnt_3(121)+f_70;
 y1m8[339]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(121,ii)=fmax(kf0,sicxvgpnt_3(121,ii)+y1cxvg8[120+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(121,ii)=fmax(kf0,sicxlpnt_3(121,ii)+y1cxl8[120+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(121,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(121,ii)=fmin(sicxlpnt_3(121,ii),sicxlpnt_3(121,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 122
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(122,ii)+=y1gas8[121+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(122,ii)<kf0) {
   y1gas8[121+219*(ii-1)]-=sicgaspnt_3(122,ii)/sidtt_3;
   sicgaspnt_3(122,ii)=kf0;
  }
  f_78+=sicgaspnt_3(122,ii);
 }
 f_1=sivpnt_3(122)*sifipnt_3(122);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(122,ii)/(f_78+eps);
  if(sicgaspnt_3(122,ii)>f_5) y1gas8[121+219*(ii-1)]-=(sicgaspnt_3(122,ii)-f_5)/sidtt_3;
  sicgaspnt_3(122,ii)=fmin(sicgaspnt_3(122,ii),f_5);
  y1m8[121]-=y1gas8[121+219*(ii-1)]*f_1*sidvgpnt_c_3(122,ii);
 }
 f_70=sidlpnt_t_3(122)*(sivpnt_3(122)-f_1)/sicplpnt_3(122)*y1mhl8[121];
 y1m8[121]-=f_1*sidvgpnt_t_3(122)*y1mhvg8[121]/sicpvgpnt_3(122)+f_70;
 y1m8[340]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(122,ii)=fmax(kf0,sicxvgpnt_3(122,ii)+y1cxvg8[121+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(122,ii)=fmax(kf0,sicxlpnt_3(122,ii)+y1cxl8[121+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(122,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(122,ii)=fmin(sicxlpnt_3(122,ii),sicxlpnt_3(122,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 123
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(123,ii)+=y1gas8[122+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(123,ii)<kf0) {
   y1gas8[122+219*(ii-1)]-=sicgaspnt_3(123,ii)/sidtt_3;
   sicgaspnt_3(123,ii)=kf0;
  }
  f_78+=sicgaspnt_3(123,ii);
 }
 f_1=sivpnt_3(123)*sifipnt_3(123);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(123,ii)/(f_78+eps);
  if(sicgaspnt_3(123,ii)>f_5) y1gas8[122+219*(ii-1)]-=(sicgaspnt_3(123,ii)-f_5)/sidtt_3;
  sicgaspnt_3(123,ii)=fmin(sicgaspnt_3(123,ii),f_5);
  y1m8[122]-=y1gas8[122+219*(ii-1)]*f_1*sidvgpnt_c_3(123,ii);
 }
 f_70=sidlpnt_t_3(123)*(sivpnt_3(123)-f_1)/sicplpnt_3(123)*y1mhl8[122];
 y1m8[122]-=f_1*sidvgpnt_t_3(123)*y1mhvg8[122]/sicpvgpnt_3(123)+f_70;
 y1m8[341]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(123,ii)=fmax(kf0,sicxvgpnt_3(123,ii)+y1cxvg8[122+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(123,ii)=fmax(kf0,sicxlpnt_3(123,ii)+y1cxl8[122+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(123,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(123,ii)=fmin(sicxlpnt_3(123,ii),sicxlpnt_3(123,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 124
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(124,ii)+=y1gas8[123+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(124,ii)<kf0) {
   y1gas8[123+219*(ii-1)]-=sicgaspnt_3(124,ii)/sidtt_3;
   sicgaspnt_3(124,ii)=kf0;
  }
  f_78+=sicgaspnt_3(124,ii);
 }
 f_1=sivpnt_3(124)*sifipnt_3(124);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(124,ii)/(f_78+eps);
  if(sicgaspnt_3(124,ii)>f_5) y1gas8[123+219*(ii-1)]-=(sicgaspnt_3(124,ii)-f_5)/sidtt_3;
  sicgaspnt_3(124,ii)=fmin(sicgaspnt_3(124,ii),f_5);
  y1m8[123]-=y1gas8[123+219*(ii-1)]*f_1*sidvgpnt_c_3(124,ii);
 }
 f_70=sidlpnt_t_3(124)*(sivpnt_3(124)-f_1)/sicplpnt_3(124)*y1mhl8[123];
 y1m8[123]-=f_1*sidvgpnt_t_3(124)*y1mhvg8[123]/sicpvgpnt_3(124)+f_70;
 y1m8[342]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(124,ii)=fmax(kf0,sicxvgpnt_3(124,ii)+y1cxvg8[123+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(124,ii)=fmax(kf0,sicxlpnt_3(124,ii)+y1cxl8[123+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(124,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(124,ii)=fmin(sicxlpnt_3(124,ii),sicxlpnt_3(124,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 125
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(125,ii)+=y1gas8[124+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(125,ii)<kf0) {
   y1gas8[124+219*(ii-1)]-=sicgaspnt_3(125,ii)/sidtt_3;
   sicgaspnt_3(125,ii)=kf0;
  }
  f_78+=sicgaspnt_3(125,ii);
 }
 f_1=sivpnt_3(125)*sifipnt_3(125);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(125,ii)/(f_78+eps);
  if(sicgaspnt_3(125,ii)>f_5) y1gas8[124+219*(ii-1)]-=(sicgaspnt_3(125,ii)-f_5)/sidtt_3;
  sicgaspnt_3(125,ii)=fmin(sicgaspnt_3(125,ii),f_5);
  y1m8[124]-=y1gas8[124+219*(ii-1)]*f_1*sidvgpnt_c_3(125,ii);
 }
 f_70=sidlpnt_t_3(125)*(sivpnt_3(125)-f_1)/sicplpnt_3(125)*y1mhl8[124];
 y1m8[124]-=f_1*sidvgpnt_t_3(125)*y1mhvg8[124]/sicpvgpnt_3(125)+f_70;
 y1m8[343]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(125,ii)=fmax(kf0,sicxvgpnt_3(125,ii)+y1cxvg8[124+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(125,ii)=fmax(kf0,sicxlpnt_3(125,ii)+y1cxl8[124+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(125,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(125,ii)=fmin(sicxlpnt_3(125,ii),sicxlpnt_3(125,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 126
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(126,ii)+=y1gas8[125+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(126,ii)<kf0) {
   y1gas8[125+219*(ii-1)]-=sicgaspnt_3(126,ii)/sidtt_3;
   sicgaspnt_3(126,ii)=kf0;
  }
  f_78+=sicgaspnt_3(126,ii);
 }
 f_1=sivpnt_3(126)*sifipnt_3(126);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(126,ii)/(f_78+eps);
  if(sicgaspnt_3(126,ii)>f_5) y1gas8[125+219*(ii-1)]-=(sicgaspnt_3(126,ii)-f_5)/sidtt_3;
  sicgaspnt_3(126,ii)=fmin(sicgaspnt_3(126,ii),f_5);
  y1m8[125]-=y1gas8[125+219*(ii-1)]*f_1*sidvgpnt_c_3(126,ii);
 }
 f_70=sidlpnt_t_3(126)*(sivpnt_3(126)-f_1)/sicplpnt_3(126)*y1mhl8[125];
 y1m8[125]-=f_1*sidvgpnt_t_3(126)*y1mhvg8[125]/sicpvgpnt_3(126)+f_70;
 y1m8[344]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(126,ii)=fmax(kf0,sicxvgpnt_3(126,ii)+y1cxvg8[125+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(126,ii)=fmax(kf0,sicxlpnt_3(126,ii)+y1cxl8[125+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(126,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(126,ii)=fmin(sicxlpnt_3(126,ii),sicxlpnt_3(126,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 127
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(127,ii)+=y1gas8[126+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(127,ii)<kf0) {
   y1gas8[126+219*(ii-1)]-=sicgaspnt_3(127,ii)/sidtt_3;
   sicgaspnt_3(127,ii)=kf0;
  }
  f_78+=sicgaspnt_3(127,ii);
 }
 f_1=sivpnt_3(127)*sifipnt_3(127);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(127,ii)/(f_78+eps);
  if(sicgaspnt_3(127,ii)>f_5) y1gas8[126+219*(ii-1)]-=(sicgaspnt_3(127,ii)-f_5)/sidtt_3;
  sicgaspnt_3(127,ii)=fmin(sicgaspnt_3(127,ii),f_5);
  y1m8[126]-=y1gas8[126+219*(ii-1)]*f_1*sidvgpnt_c_3(127,ii);
 }
 f_70=sidlpnt_t_3(127)*(sivpnt_3(127)-f_1)/sicplpnt_3(127)*y1mhl8[126];
 y1m8[126]-=f_1*sidvgpnt_t_3(127)*y1mhvg8[126]/sicpvgpnt_3(127)+f_70;
 y1m8[345]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(127,ii)=fmax(kf0,sicxvgpnt_3(127,ii)+y1cxvg8[126+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(127,ii)=fmax(kf0,sicxlpnt_3(127,ii)+y1cxl8[126+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(127,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(127,ii)=fmin(sicxlpnt_3(127,ii),sicxlpnt_3(127,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 128
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(128,ii)+=y1gas8[127+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(128,ii)<kf0) {
   y1gas8[127+219*(ii-1)]-=sicgaspnt_3(128,ii)/sidtt_3;
   sicgaspnt_3(128,ii)=kf0;
  }
  f_78+=sicgaspnt_3(128,ii);
 }
 f_1=sivpnt_3(128)*sifipnt_3(128);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(128,ii)/(f_78+eps);
  if(sicgaspnt_3(128,ii)>f_5) y1gas8[127+219*(ii-1)]-=(sicgaspnt_3(128,ii)-f_5)/sidtt_3;
  sicgaspnt_3(128,ii)=fmin(sicgaspnt_3(128,ii),f_5);
  y1m8[127]-=y1gas8[127+219*(ii-1)]*f_1*sidvgpnt_c_3(128,ii);
 }
 f_70=sidlpnt_t_3(128)*(sivpnt_3(128)-f_1)/sicplpnt_3(128)*y1mhl8[127];
 y1m8[127]-=f_1*sidvgpnt_t_3(128)*y1mhvg8[127]/sicpvgpnt_3(128)+f_70;
 y1m8[346]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(128,ii)=fmax(kf0,sicxvgpnt_3(128,ii)+y1cxvg8[127+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(128,ii)=fmax(kf0,sicxlpnt_3(128,ii)+y1cxl8[127+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(128,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(128,ii)=fmin(sicxlpnt_3(128,ii),sicxlpnt_3(128,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 129
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(129,ii)+=y1gas8[128+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(129,ii)<kf0) {
   y1gas8[128+219*(ii-1)]-=sicgaspnt_3(129,ii)/sidtt_3;
   sicgaspnt_3(129,ii)=kf0;
  }
  f_78+=sicgaspnt_3(129,ii);
 }
 f_1=sivpnt_3(129)*sifipnt_3(129);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(129,ii)/(f_78+eps);
  if(sicgaspnt_3(129,ii)>f_5) y1gas8[128+219*(ii-1)]-=(sicgaspnt_3(129,ii)-f_5)/sidtt_3;
  sicgaspnt_3(129,ii)=fmin(sicgaspnt_3(129,ii),f_5);
  y1m8[128]-=y1gas8[128+219*(ii-1)]*f_1*sidvgpnt_c_3(129,ii);
 }
 f_70=sidlpnt_t_3(129)*(sivpnt_3(129)-f_1)/sicplpnt_3(129)*y1mhl8[128];
 y1m8[128]-=f_1*sidvgpnt_t_3(129)*y1mhvg8[128]/sicpvgpnt_3(129)+f_70;
 y1m8[347]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(129,ii)=fmax(kf0,sicxvgpnt_3(129,ii)+y1cxvg8[128+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(129,ii)=fmax(kf0,sicxlpnt_3(129,ii)+y1cxl8[128+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(129,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(129,ii)=fmin(sicxlpnt_3(129,ii),sicxlpnt_3(129,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 130
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(130,ii)+=y1gas8[129+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(130,ii)<kf0) {
   y1gas8[129+219*(ii-1)]-=sicgaspnt_3(130,ii)/sidtt_3;
   sicgaspnt_3(130,ii)=kf0;
  }
  f_78+=sicgaspnt_3(130,ii);
 }
 f_1=sivpnt_3(130)*sifipnt_3(130);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(130,ii)/(f_78+eps);
  if(sicgaspnt_3(130,ii)>f_5) y1gas8[129+219*(ii-1)]-=(sicgaspnt_3(130,ii)-f_5)/sidtt_3;
  sicgaspnt_3(130,ii)=fmin(sicgaspnt_3(130,ii),f_5);
  y1m8[129]-=y1gas8[129+219*(ii-1)]*f_1*sidvgpnt_c_3(130,ii);
 }
 f_70=sidlpnt_t_3(130)*(sivpnt_3(130)-f_1)/sicplpnt_3(130)*y1mhl8[129];
 y1m8[129]-=f_1*sidvgpnt_t_3(130)*y1mhvg8[129]/sicpvgpnt_3(130)+f_70;
 y1m8[348]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(130,ii)=fmax(kf0,sicxvgpnt_3(130,ii)+y1cxvg8[129+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(130,ii)=fmax(kf0,sicxlpnt_3(130,ii)+y1cxl8[129+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(130,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(130,ii)=fmin(sicxlpnt_3(130,ii),sicxlpnt_3(130,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 131
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(131,ii)+=y1gas8[130+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(131,ii)<kf0) {
   y1gas8[130+219*(ii-1)]-=sicgaspnt_3(131,ii)/sidtt_3;
   sicgaspnt_3(131,ii)=kf0;
  }
  f_78+=sicgaspnt_3(131,ii);
 }
 f_1=sivpnt_3(131)*sifipnt_3(131);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(131,ii)/(f_78+eps);
  if(sicgaspnt_3(131,ii)>f_5) y1gas8[130+219*(ii-1)]-=(sicgaspnt_3(131,ii)-f_5)/sidtt_3;
  sicgaspnt_3(131,ii)=fmin(sicgaspnt_3(131,ii),f_5);
  y1m8[130]-=y1gas8[130+219*(ii-1)]*f_1*sidvgpnt_c_3(131,ii);
 }
 f_70=sidlpnt_t_3(131)*(sivpnt_3(131)-f_1)/sicplpnt_3(131)*y1mhl8[130];
 y1m8[130]-=f_1*sidvgpnt_t_3(131)*y1mhvg8[130]/sicpvgpnt_3(131)+f_70;
 y1m8[349]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(131,ii)=fmax(kf0,sicxvgpnt_3(131,ii)+y1cxvg8[130+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(131,ii)=fmax(kf0,sicxlpnt_3(131,ii)+y1cxl8[130+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(131,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(131,ii)=fmin(sicxlpnt_3(131,ii),sicxlpnt_3(131,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 132
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(132,ii)+=y1gas8[131+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(132,ii)<kf0) {
   y1gas8[131+219*(ii-1)]-=sicgaspnt_3(132,ii)/sidtt_3;
   sicgaspnt_3(132,ii)=kf0;
  }
  f_78+=sicgaspnt_3(132,ii);
 }
 f_1=sivpnt_3(132)*sifipnt_3(132);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(132,ii)/(f_78+eps);
  if(sicgaspnt_3(132,ii)>f_5) y1gas8[131+219*(ii-1)]-=(sicgaspnt_3(132,ii)-f_5)/sidtt_3;
  sicgaspnt_3(132,ii)=fmin(sicgaspnt_3(132,ii),f_5);
  y1m8[131]-=y1gas8[131+219*(ii-1)]*f_1*sidvgpnt_c_3(132,ii);
 }
 f_70=sidlpnt_t_3(132)*(sivpnt_3(132)-f_1)/sicplpnt_3(132)*y1mhl8[131];
 y1m8[131]-=f_1*sidvgpnt_t_3(132)*y1mhvg8[131]/sicpvgpnt_3(132)+f_70;
 y1m8[350]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(132,ii)=fmax(kf0,sicxvgpnt_3(132,ii)+y1cxvg8[131+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(132,ii)=fmax(kf0,sicxlpnt_3(132,ii)+y1cxl8[131+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(132,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(132,ii)=fmin(sicxlpnt_3(132,ii),sicxlpnt_3(132,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 133
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(133,ii)+=y1gas8[132+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(133,ii)<kf0) {
   y1gas8[132+219*(ii-1)]-=sicgaspnt_3(133,ii)/sidtt_3;
   sicgaspnt_3(133,ii)=kf0;
  }
  f_78+=sicgaspnt_3(133,ii);
 }
 f_1=sivpnt_3(133)*sifipnt_3(133);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(133,ii)/(f_78+eps);
  if(sicgaspnt_3(133,ii)>f_5) y1gas8[132+219*(ii-1)]-=(sicgaspnt_3(133,ii)-f_5)/sidtt_3;
  sicgaspnt_3(133,ii)=fmin(sicgaspnt_3(133,ii),f_5);
  y1m8[132]-=y1gas8[132+219*(ii-1)]*f_1*sidvgpnt_c_3(133,ii);
 }
 f_70=sidlpnt_t_3(133)*(sivpnt_3(133)-f_1)/sicplpnt_3(133)*y1mhl8[132];
 y1m8[132]-=f_1*sidvgpnt_t_3(133)*y1mhvg8[132]/sicpvgpnt_3(133)+f_70;
 y1m8[351]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(133,ii)=fmax(kf0,sicxvgpnt_3(133,ii)+y1cxvg8[132+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(133,ii)=fmax(kf0,sicxlpnt_3(133,ii)+y1cxl8[132+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(133,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(133,ii)=fmin(sicxlpnt_3(133,ii),sicxlpnt_3(133,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 134
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(134,ii)+=y1gas8[133+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(134,ii)<kf0) {
   y1gas8[133+219*(ii-1)]-=sicgaspnt_3(134,ii)/sidtt_3;
   sicgaspnt_3(134,ii)=kf0;
  }
  f_78+=sicgaspnt_3(134,ii);
 }
 f_1=sivpnt_3(134)*sifipnt_3(134);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(134,ii)/(f_78+eps);
  if(sicgaspnt_3(134,ii)>f_5) y1gas8[133+219*(ii-1)]-=(sicgaspnt_3(134,ii)-f_5)/sidtt_3;
  sicgaspnt_3(134,ii)=fmin(sicgaspnt_3(134,ii),f_5);
  y1m8[133]-=y1gas8[133+219*(ii-1)]*f_1*sidvgpnt_c_3(134,ii);
 }
 f_70=sidlpnt_t_3(134)*(sivpnt_3(134)-f_1)/sicplpnt_3(134)*y1mhl8[133];
 y1m8[133]-=f_1*sidvgpnt_t_3(134)*y1mhvg8[133]/sicpvgpnt_3(134)+f_70;
 y1m8[352]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(134,ii)=fmax(kf0,sicxvgpnt_3(134,ii)+y1cxvg8[133+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(134,ii)=fmax(kf0,sicxlpnt_3(134,ii)+y1cxl8[133+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(134,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(134,ii)=fmin(sicxlpnt_3(134,ii),sicxlpnt_3(134,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 135
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(135,ii)+=y1gas8[134+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(135,ii)<kf0) {
   y1gas8[134+219*(ii-1)]-=sicgaspnt_3(135,ii)/sidtt_3;
   sicgaspnt_3(135,ii)=kf0;
  }
  f_78+=sicgaspnt_3(135,ii);
 }
 f_1=sivpnt_3(135)*sifipnt_3(135);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(135,ii)/(f_78+eps);
  if(sicgaspnt_3(135,ii)>f_5) y1gas8[134+219*(ii-1)]-=(sicgaspnt_3(135,ii)-f_5)/sidtt_3;
  sicgaspnt_3(135,ii)=fmin(sicgaspnt_3(135,ii),f_5);
  y1m8[134]-=y1gas8[134+219*(ii-1)]*f_1*sidvgpnt_c_3(135,ii);
 }
 f_70=sidlpnt_t_3(135)*(sivpnt_3(135)-f_1)/sicplpnt_3(135)*y1mhl8[134];
 y1m8[134]-=f_1*sidvgpnt_t_3(135)*y1mhvg8[134]/sicpvgpnt_3(135)+f_70;
 y1m8[353]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(135,ii)=fmax(kf0,sicxvgpnt_3(135,ii)+y1cxvg8[134+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(135,ii)=fmax(kf0,sicxlpnt_3(135,ii)+y1cxl8[134+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(135,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(135,ii)=fmin(sicxlpnt_3(135,ii),sicxlpnt_3(135,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 136
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(136,ii)+=y1gas8[135+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(136,ii)<kf0) {
   y1gas8[135+219*(ii-1)]-=sicgaspnt_3(136,ii)/sidtt_3;
   sicgaspnt_3(136,ii)=kf0;
  }
  f_78+=sicgaspnt_3(136,ii);
 }
 f_1=sivpnt_3(136)*sifipnt_3(136);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(136,ii)/(f_78+eps);
  if(sicgaspnt_3(136,ii)>f_5) y1gas8[135+219*(ii-1)]-=(sicgaspnt_3(136,ii)-f_5)/sidtt_3;
  sicgaspnt_3(136,ii)=fmin(sicgaspnt_3(136,ii),f_5);
  y1m8[135]-=y1gas8[135+219*(ii-1)]*f_1*sidvgpnt_c_3(136,ii);
 }
 f_70=sidlpnt_t_3(136)*(sivpnt_3(136)-f_1)/sicplpnt_3(136)*y1mhl8[135];
 y1m8[135]-=f_1*sidvgpnt_t_3(136)*y1mhvg8[135]/sicpvgpnt_3(136)+f_70;
 y1m8[354]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(136,ii)=fmax(kf0,sicxvgpnt_3(136,ii)+y1cxvg8[135+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(136,ii)=fmax(kf0,sicxlpnt_3(136,ii)+y1cxl8[135+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(136,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(136,ii)=fmin(sicxlpnt_3(136,ii),sicxlpnt_3(136,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 137
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(137,ii)+=y1gas8[136+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(137,ii)<kf0) {
   y1gas8[136+219*(ii-1)]-=sicgaspnt_3(137,ii)/sidtt_3;
   sicgaspnt_3(137,ii)=kf0;
  }
  f_78+=sicgaspnt_3(137,ii);
 }
 f_1=sivpnt_3(137)*sifipnt_3(137);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(137,ii)/(f_78+eps);
  if(sicgaspnt_3(137,ii)>f_5) y1gas8[136+219*(ii-1)]-=(sicgaspnt_3(137,ii)-f_5)/sidtt_3;
  sicgaspnt_3(137,ii)=fmin(sicgaspnt_3(137,ii),f_5);
  y1m8[136]-=y1gas8[136+219*(ii-1)]*f_1*sidvgpnt_c_3(137,ii);
 }
 f_70=sidlpnt_t_3(137)*(sivpnt_3(137)-f_1)/sicplpnt_3(137)*y1mhl8[136];
 y1m8[136]-=f_1*sidvgpnt_t_3(137)*y1mhvg8[136]/sicpvgpnt_3(137)+f_70;
 y1m8[355]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(137,ii)=fmax(kf0,sicxvgpnt_3(137,ii)+y1cxvg8[136+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(137,ii)=fmax(kf0,sicxlpnt_3(137,ii)+y1cxl8[136+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(137,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(137,ii)=fmin(sicxlpnt_3(137,ii),sicxlpnt_3(137,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 138
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(138,ii)+=y1gas8[137+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(138,ii)<kf0) {
   y1gas8[137+219*(ii-1)]-=sicgaspnt_3(138,ii)/sidtt_3;
   sicgaspnt_3(138,ii)=kf0;
  }
  f_78+=sicgaspnt_3(138,ii);
 }
 f_1=sivpnt_3(138)*sifipnt_3(138);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(138,ii)/(f_78+eps);
  if(sicgaspnt_3(138,ii)>f_5) y1gas8[137+219*(ii-1)]-=(sicgaspnt_3(138,ii)-f_5)/sidtt_3;
  sicgaspnt_3(138,ii)=fmin(sicgaspnt_3(138,ii),f_5);
  y1m8[137]-=y1gas8[137+219*(ii-1)]*f_1*sidvgpnt_c_3(138,ii);
 }
 f_70=sidlpnt_t_3(138)*(sivpnt_3(138)-f_1)/sicplpnt_3(138)*y1mhl8[137];
 y1m8[137]-=f_1*sidvgpnt_t_3(138)*y1mhvg8[137]/sicpvgpnt_3(138)+f_70;
 y1m8[356]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(138,ii)=fmax(kf0,sicxvgpnt_3(138,ii)+y1cxvg8[137+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(138,ii)=fmax(kf0,sicxlpnt_3(138,ii)+y1cxl8[137+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(138,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(138,ii)=fmin(sicxlpnt_3(138,ii),sicxlpnt_3(138,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 139
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(139,ii)+=y1gas8[138+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(139,ii)<kf0) {
   y1gas8[138+219*(ii-1)]-=sicgaspnt_3(139,ii)/sidtt_3;
   sicgaspnt_3(139,ii)=kf0;
  }
  f_78+=sicgaspnt_3(139,ii);
 }
 f_1=sivpnt_3(139)*sifipnt_3(139);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(139,ii)/(f_78+eps);
  if(sicgaspnt_3(139,ii)>f_5) y1gas8[138+219*(ii-1)]-=(sicgaspnt_3(139,ii)-f_5)/sidtt_3;
  sicgaspnt_3(139,ii)=fmin(sicgaspnt_3(139,ii),f_5);
  y1m8[138]-=y1gas8[138+219*(ii-1)]*f_1*sidvgpnt_c_3(139,ii);
 }
 f_70=sidlpnt_t_3(139)*(sivpnt_3(139)-f_1)/sicplpnt_3(139)*y1mhl8[138];
 y1m8[138]-=f_1*sidvgpnt_t_3(139)*y1mhvg8[138]/sicpvgpnt_3(139)+f_70;
 y1m8[357]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(139,ii)=fmax(kf0,sicxvgpnt_3(139,ii)+y1cxvg8[138+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(139,ii)=fmax(kf0,sicxlpnt_3(139,ii)+y1cxl8[138+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(139,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(139,ii)=fmin(sicxlpnt_3(139,ii),sicxlpnt_3(139,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 140
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(140,ii)+=y1gas8[139+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(140,ii)<kf0) {
   y1gas8[139+219*(ii-1)]-=sicgaspnt_3(140,ii)/sidtt_3;
   sicgaspnt_3(140,ii)=kf0;
  }
  f_78+=sicgaspnt_3(140,ii);
 }
 f_1=sivpnt_3(140)*sifipnt_3(140);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(140,ii)/(f_78+eps);
  if(sicgaspnt_3(140,ii)>f_5) y1gas8[139+219*(ii-1)]-=(sicgaspnt_3(140,ii)-f_5)/sidtt_3;
  sicgaspnt_3(140,ii)=fmin(sicgaspnt_3(140,ii),f_5);
  y1m8[139]-=y1gas8[139+219*(ii-1)]*f_1*sidvgpnt_c_3(140,ii);
 }
 f_70=sidlpnt_t_3(140)*(sivpnt_3(140)-f_1)/sicplpnt_3(140)*y1mhl8[139];
 y1m8[139]-=f_1*sidvgpnt_t_3(140)*y1mhvg8[139]/sicpvgpnt_3(140)+f_70;
 y1m8[358]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(140,ii)=fmax(kf0,sicxvgpnt_3(140,ii)+y1cxvg8[139+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(140,ii)=fmax(kf0,sicxlpnt_3(140,ii)+y1cxl8[139+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(140,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(140,ii)=fmin(sicxlpnt_3(140,ii),sicxlpnt_3(140,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 141
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(141,ii)+=y1gas8[140+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(141,ii)<kf0) {
   y1gas8[140+219*(ii-1)]-=sicgaspnt_3(141,ii)/sidtt_3;
   sicgaspnt_3(141,ii)=kf0;
  }
  f_78+=sicgaspnt_3(141,ii);
 }
 f_1=sivpnt_3(141)*sifipnt_3(141);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(141,ii)/(f_78+eps);
  if(sicgaspnt_3(141,ii)>f_5) y1gas8[140+219*(ii-1)]-=(sicgaspnt_3(141,ii)-f_5)/sidtt_3;
  sicgaspnt_3(141,ii)=fmin(sicgaspnt_3(141,ii),f_5);
  y1m8[140]-=y1gas8[140+219*(ii-1)]*f_1*sidvgpnt_c_3(141,ii);
 }
 f_70=sidlpnt_t_3(141)*(sivpnt_3(141)-f_1)/sicplpnt_3(141)*y1mhl8[140];
 y1m8[140]-=f_1*sidvgpnt_t_3(141)*y1mhvg8[140]/sicpvgpnt_3(141)+f_70;
 y1m8[359]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(141,ii)=fmax(kf0,sicxvgpnt_3(141,ii)+y1cxvg8[140+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(141,ii)=fmax(kf0,sicxlpnt_3(141,ii)+y1cxl8[140+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(141,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(141,ii)=fmin(sicxlpnt_3(141,ii),sicxlpnt_3(141,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 142
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(142,ii)+=y1gas8[141+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(142,ii)<kf0) {
   y1gas8[141+219*(ii-1)]-=sicgaspnt_3(142,ii)/sidtt_3;
   sicgaspnt_3(142,ii)=kf0;
  }
  f_78+=sicgaspnt_3(142,ii);
 }
 f_1=sivpnt_3(142)*sifipnt_3(142);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(142,ii)/(f_78+eps);
  if(sicgaspnt_3(142,ii)>f_5) y1gas8[141+219*(ii-1)]-=(sicgaspnt_3(142,ii)-f_5)/sidtt_3;
  sicgaspnt_3(142,ii)=fmin(sicgaspnt_3(142,ii),f_5);
  y1m8[141]-=y1gas8[141+219*(ii-1)]*f_1*sidvgpnt_c_3(142,ii);
 }
 f_70=sidlpnt_t_3(142)*(sivpnt_3(142)-f_1)/sicplpnt_3(142)*y1mhl8[141];
 y1m8[141]-=f_1*sidvgpnt_t_3(142)*y1mhvg8[141]/sicpvgpnt_3(142)+f_70;
 y1m8[360]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(142,ii)=fmax(kf0,sicxvgpnt_3(142,ii)+y1cxvg8[141+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(142,ii)=fmax(kf0,sicxlpnt_3(142,ii)+y1cxl8[141+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(142,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(142,ii)=fmin(sicxlpnt_3(142,ii),sicxlpnt_3(142,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 143
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(143,ii)+=y1gas8[142+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(143,ii)<kf0) {
   y1gas8[142+219*(ii-1)]-=sicgaspnt_3(143,ii)/sidtt_3;
   sicgaspnt_3(143,ii)=kf0;
  }
  f_78+=sicgaspnt_3(143,ii);
 }
 f_1=sivpnt_3(143)*sifipnt_3(143);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(143,ii)/(f_78+eps);
  if(sicgaspnt_3(143,ii)>f_5) y1gas8[142+219*(ii-1)]-=(sicgaspnt_3(143,ii)-f_5)/sidtt_3;
  sicgaspnt_3(143,ii)=fmin(sicgaspnt_3(143,ii),f_5);
  y1m8[142]-=y1gas8[142+219*(ii-1)]*f_1*sidvgpnt_c_3(143,ii);
 }
 f_70=sidlpnt_t_3(143)*(sivpnt_3(143)-f_1)/sicplpnt_3(143)*y1mhl8[142];
 y1m8[142]-=f_1*sidvgpnt_t_3(143)*y1mhvg8[142]/sicpvgpnt_3(143)+f_70;
 y1m8[361]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(143,ii)=fmax(kf0,sicxvgpnt_3(143,ii)+y1cxvg8[142+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(143,ii)=fmax(kf0,sicxlpnt_3(143,ii)+y1cxl8[142+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(143,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(143,ii)=fmin(sicxlpnt_3(143,ii),sicxlpnt_3(143,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 144
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(144,ii)+=y1gas8[143+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(144,ii)<kf0) {
   y1gas8[143+219*(ii-1)]-=sicgaspnt_3(144,ii)/sidtt_3;
   sicgaspnt_3(144,ii)=kf0;
  }
  f_78+=sicgaspnt_3(144,ii);
 }
 f_1=sivpnt_3(144)*sifipnt_3(144);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(144,ii)/(f_78+eps);
  if(sicgaspnt_3(144,ii)>f_5) y1gas8[143+219*(ii-1)]-=(sicgaspnt_3(144,ii)-f_5)/sidtt_3;
  sicgaspnt_3(144,ii)=fmin(sicgaspnt_3(144,ii),f_5);
  y1m8[143]-=y1gas8[143+219*(ii-1)]*f_1*sidvgpnt_c_3(144,ii);
 }
 f_70=sidlpnt_t_3(144)*(sivpnt_3(144)-f_1)/sicplpnt_3(144)*y1mhl8[143];
 y1m8[143]-=f_1*sidvgpnt_t_3(144)*y1mhvg8[143]/sicpvgpnt_3(144)+f_70;
 y1m8[362]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(144,ii)=fmax(kf0,sicxvgpnt_3(144,ii)+y1cxvg8[143+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(144,ii)=fmax(kf0,sicxlpnt_3(144,ii)+y1cxl8[143+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(144,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(144,ii)=fmin(sicxlpnt_3(144,ii),sicxlpnt_3(144,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 145
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(145,ii)+=y1gas8[144+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(145,ii)<kf0) {
   y1gas8[144+219*(ii-1)]-=sicgaspnt_3(145,ii)/sidtt_3;
   sicgaspnt_3(145,ii)=kf0;
  }
  f_78+=sicgaspnt_3(145,ii);
 }
 f_1=sivpnt_3(145)*sifipnt_3(145);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(145,ii)/(f_78+eps);
  if(sicgaspnt_3(145,ii)>f_5) y1gas8[144+219*(ii-1)]-=(sicgaspnt_3(145,ii)-f_5)/sidtt_3;
  sicgaspnt_3(145,ii)=fmin(sicgaspnt_3(145,ii),f_5);
  y1m8[144]-=y1gas8[144+219*(ii-1)]*f_1*sidvgpnt_c_3(145,ii);
 }
 f_70=sidlpnt_t_3(145)*(sivpnt_3(145)-f_1)/sicplpnt_3(145)*y1mhl8[144];
 y1m8[144]-=f_1*sidvgpnt_t_3(145)*y1mhvg8[144]/sicpvgpnt_3(145)+f_70;
 y1m8[363]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(145,ii)=fmax(kf0,sicxvgpnt_3(145,ii)+y1cxvg8[144+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(145,ii)=fmax(kf0,sicxlpnt_3(145,ii)+y1cxl8[144+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(145,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(145,ii)=fmin(sicxlpnt_3(145,ii),sicxlpnt_3(145,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 146
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(146,ii)+=y1gas8[145+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(146,ii)<kf0) {
   y1gas8[145+219*(ii-1)]-=sicgaspnt_3(146,ii)/sidtt_3;
   sicgaspnt_3(146,ii)=kf0;
  }
  f_78+=sicgaspnt_3(146,ii);
 }
 f_1=sivpnt_3(146)*sifipnt_3(146);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(146,ii)/(f_78+eps);
  if(sicgaspnt_3(146,ii)>f_5) y1gas8[145+219*(ii-1)]-=(sicgaspnt_3(146,ii)-f_5)/sidtt_3;
  sicgaspnt_3(146,ii)=fmin(sicgaspnt_3(146,ii),f_5);
  y1m8[145]-=y1gas8[145+219*(ii-1)]*f_1*sidvgpnt_c_3(146,ii);
 }
 f_70=sidlpnt_t_3(146)*(sivpnt_3(146)-f_1)/sicplpnt_3(146)*y1mhl8[145];
 y1m8[145]-=f_1*sidvgpnt_t_3(146)*y1mhvg8[145]/sicpvgpnt_3(146)+f_70;
 y1m8[364]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(146,ii)=fmax(kf0,sicxvgpnt_3(146,ii)+y1cxvg8[145+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(146,ii)=fmax(kf0,sicxlpnt_3(146,ii)+y1cxl8[145+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(146,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(146,ii)=fmin(sicxlpnt_3(146,ii),sicxlpnt_3(146,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 147
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(147,ii)+=y1gas8[146+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(147,ii)<kf0) {
   y1gas8[146+219*(ii-1)]-=sicgaspnt_3(147,ii)/sidtt_3;
   sicgaspnt_3(147,ii)=kf0;
  }
  f_78+=sicgaspnt_3(147,ii);
 }
 f_1=sivpnt_3(147)*sifipnt_3(147);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(147,ii)/(f_78+eps);
  if(sicgaspnt_3(147,ii)>f_5) y1gas8[146+219*(ii-1)]-=(sicgaspnt_3(147,ii)-f_5)/sidtt_3;
  sicgaspnt_3(147,ii)=fmin(sicgaspnt_3(147,ii),f_5);
  y1m8[146]-=y1gas8[146+219*(ii-1)]*f_1*sidvgpnt_c_3(147,ii);
 }
 f_70=sidlpnt_t_3(147)*(sivpnt_3(147)-f_1)/sicplpnt_3(147)*y1mhl8[146];
 y1m8[146]-=f_1*sidvgpnt_t_3(147)*y1mhvg8[146]/sicpvgpnt_3(147)+f_70;
 y1m8[365]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(147,ii)=fmax(kf0,sicxvgpnt_3(147,ii)+y1cxvg8[146+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(147,ii)=fmax(kf0,sicxlpnt_3(147,ii)+y1cxl8[146+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(147,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(147,ii)=fmin(sicxlpnt_3(147,ii),sicxlpnt_3(147,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 148
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(148,ii)+=y1gas8[147+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(148,ii)<kf0) {
   y1gas8[147+219*(ii-1)]-=sicgaspnt_3(148,ii)/sidtt_3;
   sicgaspnt_3(148,ii)=kf0;
  }
  f_78+=sicgaspnt_3(148,ii);
 }
 f_1=sivpnt_3(148)*sifipnt_3(148);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(148,ii)/(f_78+eps);
  if(sicgaspnt_3(148,ii)>f_5) y1gas8[147+219*(ii-1)]-=(sicgaspnt_3(148,ii)-f_5)/sidtt_3;
  sicgaspnt_3(148,ii)=fmin(sicgaspnt_3(148,ii),f_5);
  y1m8[147]-=y1gas8[147+219*(ii-1)]*f_1*sidvgpnt_c_3(148,ii);
 }
 f_70=sidlpnt_t_3(148)*(sivpnt_3(148)-f_1)/sicplpnt_3(148)*y1mhl8[147];
 y1m8[147]-=f_1*sidvgpnt_t_3(148)*y1mhvg8[147]/sicpvgpnt_3(148)+f_70;
 y1m8[366]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(148,ii)=fmax(kf0,sicxvgpnt_3(148,ii)+y1cxvg8[147+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(148,ii)=fmax(kf0,sicxlpnt_3(148,ii)+y1cxl8[147+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(148,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(148,ii)=fmin(sicxlpnt_3(148,ii),sicxlpnt_3(148,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 149
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(149,ii)+=y1gas8[148+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(149,ii)<kf0) {
   y1gas8[148+219*(ii-1)]-=sicgaspnt_3(149,ii)/sidtt_3;
   sicgaspnt_3(149,ii)=kf0;
  }
  f_78+=sicgaspnt_3(149,ii);
 }
 f_1=sivpnt_3(149)*sifipnt_3(149);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(149,ii)/(f_78+eps);
  if(sicgaspnt_3(149,ii)>f_5) y1gas8[148+219*(ii-1)]-=(sicgaspnt_3(149,ii)-f_5)/sidtt_3;
  sicgaspnt_3(149,ii)=fmin(sicgaspnt_3(149,ii),f_5);
  y1m8[148]-=y1gas8[148+219*(ii-1)]*f_1*sidvgpnt_c_3(149,ii);
 }
 f_70=sidlpnt_t_3(149)*(sivpnt_3(149)-f_1)/sicplpnt_3(149)*y1mhl8[148];
 y1m8[148]-=f_1*sidvgpnt_t_3(149)*y1mhvg8[148]/sicpvgpnt_3(149)+f_70;
 y1m8[367]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(149,ii)=fmax(kf0,sicxvgpnt_3(149,ii)+y1cxvg8[148+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(149,ii)=fmax(kf0,sicxlpnt_3(149,ii)+y1cxl8[148+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(149,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(149,ii)=fmin(sicxlpnt_3(149,ii),sicxlpnt_3(149,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 150
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(150,ii)+=y1gas8[149+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(150,ii)<kf0) {
   y1gas8[149+219*(ii-1)]-=sicgaspnt_3(150,ii)/sidtt_3;
   sicgaspnt_3(150,ii)=kf0;
  }
  f_78+=sicgaspnt_3(150,ii);
 }
 f_1=sivpnt_3(150)*sifipnt_3(150);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(150,ii)/(f_78+eps);
  if(sicgaspnt_3(150,ii)>f_5) y1gas8[149+219*(ii-1)]-=(sicgaspnt_3(150,ii)-f_5)/sidtt_3;
  sicgaspnt_3(150,ii)=fmin(sicgaspnt_3(150,ii),f_5);
  y1m8[149]-=y1gas8[149+219*(ii-1)]*f_1*sidvgpnt_c_3(150,ii);
 }
 f_70=sidlpnt_t_3(150)*(sivpnt_3(150)-f_1)/sicplpnt_3(150)*y1mhl8[149];
 y1m8[149]-=f_1*sidvgpnt_t_3(150)*y1mhvg8[149]/sicpvgpnt_3(150)+f_70;
 y1m8[368]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(150,ii)=fmax(kf0,sicxvgpnt_3(150,ii)+y1cxvg8[149+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(150,ii)=fmax(kf0,sicxlpnt_3(150,ii)+y1cxl8[149+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(150,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(150,ii)=fmin(sicxlpnt_3(150,ii),sicxlpnt_3(150,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 151
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(151,ii)+=y1gas8[150+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(151,ii)<kf0) {
   y1gas8[150+219*(ii-1)]-=sicgaspnt_3(151,ii)/sidtt_3;
   sicgaspnt_3(151,ii)=kf0;
  }
  f_78+=sicgaspnt_3(151,ii);
 }
 f_1=sivpnt_3(151)*sifipnt_3(151);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(151,ii)/(f_78+eps);
  if(sicgaspnt_3(151,ii)>f_5) y1gas8[150+219*(ii-1)]-=(sicgaspnt_3(151,ii)-f_5)/sidtt_3;
  sicgaspnt_3(151,ii)=fmin(sicgaspnt_3(151,ii),f_5);
  y1m8[150]-=y1gas8[150+219*(ii-1)]*f_1*sidvgpnt_c_3(151,ii);
 }
 f_70=sidlpnt_t_3(151)*(sivpnt_3(151)-f_1)/sicplpnt_3(151)*y1mhl8[150];
 y1m8[150]-=f_1*sidvgpnt_t_3(151)*y1mhvg8[150]/sicpvgpnt_3(151)+f_70;
 y1m8[369]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(151,ii)=fmax(kf0,sicxvgpnt_3(151,ii)+y1cxvg8[150+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(151,ii)=fmax(kf0,sicxlpnt_3(151,ii)+y1cxl8[150+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(151,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(151,ii)=fmin(sicxlpnt_3(151,ii),sicxlpnt_3(151,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 152
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(152,ii)+=y1gas8[151+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(152,ii)<kf0) {
   y1gas8[151+219*(ii-1)]-=sicgaspnt_3(152,ii)/sidtt_3;
   sicgaspnt_3(152,ii)=kf0;
  }
  f_78+=sicgaspnt_3(152,ii);
 }
 f_1=sivpnt_3(152)*sifipnt_3(152);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(152,ii)/(f_78+eps);
  if(sicgaspnt_3(152,ii)>f_5) y1gas8[151+219*(ii-1)]-=(sicgaspnt_3(152,ii)-f_5)/sidtt_3;
  sicgaspnt_3(152,ii)=fmin(sicgaspnt_3(152,ii),f_5);
  y1m8[151]-=y1gas8[151+219*(ii-1)]*f_1*sidvgpnt_c_3(152,ii);
 }
 f_70=sidlpnt_t_3(152)*(sivpnt_3(152)-f_1)/sicplpnt_3(152)*y1mhl8[151];
 y1m8[151]-=f_1*sidvgpnt_t_3(152)*y1mhvg8[151]/sicpvgpnt_3(152)+f_70;
 y1m8[370]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(152,ii)=fmax(kf0,sicxvgpnt_3(152,ii)+y1cxvg8[151+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(152,ii)=fmax(kf0,sicxlpnt_3(152,ii)+y1cxl8[151+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(152,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(152,ii)=fmin(sicxlpnt_3(152,ii),sicxlpnt_3(152,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 153
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(153,ii)+=y1gas8[152+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(153,ii)<kf0) {
   y1gas8[152+219*(ii-1)]-=sicgaspnt_3(153,ii)/sidtt_3;
   sicgaspnt_3(153,ii)=kf0;
  }
  f_78+=sicgaspnt_3(153,ii);
 }
 f_1=sivpnt_3(153)*sifipnt_3(153);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(153,ii)/(f_78+eps);
  if(sicgaspnt_3(153,ii)>f_5) y1gas8[152+219*(ii-1)]-=(sicgaspnt_3(153,ii)-f_5)/sidtt_3;
  sicgaspnt_3(153,ii)=fmin(sicgaspnt_3(153,ii),f_5);
  y1m8[152]-=y1gas8[152+219*(ii-1)]*f_1*sidvgpnt_c_3(153,ii);
 }
 f_70=sidlpnt_t_3(153)*(sivpnt_3(153)-f_1)/sicplpnt_3(153)*y1mhl8[152];
 y1m8[152]-=f_1*sidvgpnt_t_3(153)*y1mhvg8[152]/sicpvgpnt_3(153)+f_70;
 y1m8[371]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(153,ii)=fmax(kf0,sicxvgpnt_3(153,ii)+y1cxvg8[152+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(153,ii)=fmax(kf0,sicxlpnt_3(153,ii)+y1cxl8[152+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(153,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(153,ii)=fmin(sicxlpnt_3(153,ii),sicxlpnt_3(153,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 154
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(154,ii)+=y1gas8[153+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(154,ii)<kf0) {
   y1gas8[153+219*(ii-1)]-=sicgaspnt_3(154,ii)/sidtt_3;
   sicgaspnt_3(154,ii)=kf0;
  }
  f_78+=sicgaspnt_3(154,ii);
 }
 f_1=sivpnt_3(154)*sifipnt_3(154);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(154,ii)/(f_78+eps);
  if(sicgaspnt_3(154,ii)>f_5) y1gas8[153+219*(ii-1)]-=(sicgaspnt_3(154,ii)-f_5)/sidtt_3;
  sicgaspnt_3(154,ii)=fmin(sicgaspnt_3(154,ii),f_5);
  y1m8[153]-=y1gas8[153+219*(ii-1)]*f_1*sidvgpnt_c_3(154,ii);
 }
 f_70=sidlpnt_t_3(154)*(sivpnt_3(154)-f_1)/sicplpnt_3(154)*y1mhl8[153];
 y1m8[153]-=f_1*sidvgpnt_t_3(154)*y1mhvg8[153]/sicpvgpnt_3(154)+f_70;
 y1m8[372]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(154,ii)=fmax(kf0,sicxvgpnt_3(154,ii)+y1cxvg8[153+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(154,ii)=fmax(kf0,sicxlpnt_3(154,ii)+y1cxl8[153+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(154,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(154,ii)=fmin(sicxlpnt_3(154,ii),sicxlpnt_3(154,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 155
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(155,ii)+=y1gas8[154+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(155,ii)<kf0) {
   y1gas8[154+219*(ii-1)]-=sicgaspnt_3(155,ii)/sidtt_3;
   sicgaspnt_3(155,ii)=kf0;
  }
  f_78+=sicgaspnt_3(155,ii);
 }
 f_1=sivpnt_3(155)*sifipnt_3(155);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(155,ii)/(f_78+eps);
  if(sicgaspnt_3(155,ii)>f_5) y1gas8[154+219*(ii-1)]-=(sicgaspnt_3(155,ii)-f_5)/sidtt_3;
  sicgaspnt_3(155,ii)=fmin(sicgaspnt_3(155,ii),f_5);
  y1m8[154]-=y1gas8[154+219*(ii-1)]*f_1*sidvgpnt_c_3(155,ii);
 }
 f_70=sidlpnt_t_3(155)*(sivpnt_3(155)-f_1)/sicplpnt_3(155)*y1mhl8[154];
 y1m8[154]-=f_1*sidvgpnt_t_3(155)*y1mhvg8[154]/sicpvgpnt_3(155)+f_70;
 y1m8[373]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(155,ii)=fmax(kf0,sicxvgpnt_3(155,ii)+y1cxvg8[154+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(155,ii)=fmax(kf0,sicxlpnt_3(155,ii)+y1cxl8[154+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(155,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(155,ii)=fmin(sicxlpnt_3(155,ii),sicxlpnt_3(155,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 156
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(156,ii)+=y1gas8[155+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(156,ii)<kf0) {
   y1gas8[155+219*(ii-1)]-=sicgaspnt_3(156,ii)/sidtt_3;
   sicgaspnt_3(156,ii)=kf0;
  }
  f_78+=sicgaspnt_3(156,ii);
 }
 f_1=sivpnt_3(156)*sifipnt_3(156);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(156,ii)/(f_78+eps);
  if(sicgaspnt_3(156,ii)>f_5) y1gas8[155+219*(ii-1)]-=(sicgaspnt_3(156,ii)-f_5)/sidtt_3;
  sicgaspnt_3(156,ii)=fmin(sicgaspnt_3(156,ii),f_5);
  y1m8[155]-=y1gas8[155+219*(ii-1)]*f_1*sidvgpnt_c_3(156,ii);
 }
 f_70=sidlpnt_t_3(156)*(sivpnt_3(156)-f_1)/sicplpnt_3(156)*y1mhl8[155];
 y1m8[155]-=f_1*sidvgpnt_t_3(156)*y1mhvg8[155]/sicpvgpnt_3(156)+f_70;
 y1m8[374]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(156,ii)=fmax(kf0,sicxvgpnt_3(156,ii)+y1cxvg8[155+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(156,ii)=fmax(kf0,sicxlpnt_3(156,ii)+y1cxl8[155+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(156,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(156,ii)=fmin(sicxlpnt_3(156,ii),sicxlpnt_3(156,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 157
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(157,ii)+=y1gas8[156+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(157,ii)<kf0) {
   y1gas8[156+219*(ii-1)]-=sicgaspnt_3(157,ii)/sidtt_3;
   sicgaspnt_3(157,ii)=kf0;
  }
  f_78+=sicgaspnt_3(157,ii);
 }
 f_1=sivpnt_3(157)*sifipnt_3(157);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(157,ii)/(f_78+eps);
  if(sicgaspnt_3(157,ii)>f_5) y1gas8[156+219*(ii-1)]-=(sicgaspnt_3(157,ii)-f_5)/sidtt_3;
  sicgaspnt_3(157,ii)=fmin(sicgaspnt_3(157,ii),f_5);
  y1m8[156]-=y1gas8[156+219*(ii-1)]*f_1*sidvgpnt_c_3(157,ii);
 }
 f_70=sidlpnt_t_3(157)*(sivpnt_3(157)-f_1)/sicplpnt_3(157)*y1mhl8[156];
 y1m8[156]-=f_1*sidvgpnt_t_3(157)*y1mhvg8[156]/sicpvgpnt_3(157)+f_70;
 y1m8[375]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(157,ii)=fmax(kf0,sicxvgpnt_3(157,ii)+y1cxvg8[156+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(157,ii)=fmax(kf0,sicxlpnt_3(157,ii)+y1cxl8[156+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(157,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(157,ii)=fmin(sicxlpnt_3(157,ii),sicxlpnt_3(157,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 158
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(158,ii)+=y1gas8[157+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(158,ii)<kf0) {
   y1gas8[157+219*(ii-1)]-=sicgaspnt_3(158,ii)/sidtt_3;
   sicgaspnt_3(158,ii)=kf0;
  }
  f_78+=sicgaspnt_3(158,ii);
 }
 f_1=sivpnt_3(158)*sifipnt_3(158);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(158,ii)/(f_78+eps);
  if(sicgaspnt_3(158,ii)>f_5) y1gas8[157+219*(ii-1)]-=(sicgaspnt_3(158,ii)-f_5)/sidtt_3;
  sicgaspnt_3(158,ii)=fmin(sicgaspnt_3(158,ii),f_5);
  y1m8[157]-=y1gas8[157+219*(ii-1)]*f_1*sidvgpnt_c_3(158,ii);
 }
 f_70=sidlpnt_t_3(158)*(sivpnt_3(158)-f_1)/sicplpnt_3(158)*y1mhl8[157];
 y1m8[157]-=f_1*sidvgpnt_t_3(158)*y1mhvg8[157]/sicpvgpnt_3(158)+f_70;
 y1m8[376]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(158,ii)=fmax(kf0,sicxvgpnt_3(158,ii)+y1cxvg8[157+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(158,ii)=fmax(kf0,sicxlpnt_3(158,ii)+y1cxl8[157+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(158,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(158,ii)=fmin(sicxlpnt_3(158,ii),sicxlpnt_3(158,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 159
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(159,ii)+=y1gas8[158+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(159,ii)<kf0) {
   y1gas8[158+219*(ii-1)]-=sicgaspnt_3(159,ii)/sidtt_3;
   sicgaspnt_3(159,ii)=kf0;
  }
  f_78+=sicgaspnt_3(159,ii);
 }
 f_1=sivpnt_3(159)*sifipnt_3(159);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(159,ii)/(f_78+eps);
  if(sicgaspnt_3(159,ii)>f_5) y1gas8[158+219*(ii-1)]-=(sicgaspnt_3(159,ii)-f_5)/sidtt_3;
  sicgaspnt_3(159,ii)=fmin(sicgaspnt_3(159,ii),f_5);
  y1m8[158]-=y1gas8[158+219*(ii-1)]*f_1*sidvgpnt_c_3(159,ii);
 }
 f_70=sidlpnt_t_3(159)*(sivpnt_3(159)-f_1)/sicplpnt_3(159)*y1mhl8[158];
 y1m8[158]-=f_1*sidvgpnt_t_3(159)*y1mhvg8[158]/sicpvgpnt_3(159)+f_70;
 y1m8[377]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(159,ii)=fmax(kf0,sicxvgpnt_3(159,ii)+y1cxvg8[158+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(159,ii)=fmax(kf0,sicxlpnt_3(159,ii)+y1cxl8[158+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(159,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(159,ii)=fmin(sicxlpnt_3(159,ii),sicxlpnt_3(159,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 160
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(160,ii)+=y1gas8[159+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(160,ii)<kf0) {
   y1gas8[159+219*(ii-1)]-=sicgaspnt_3(160,ii)/sidtt_3;
   sicgaspnt_3(160,ii)=kf0;
  }
  f_78+=sicgaspnt_3(160,ii);
 }
 f_1=sivpnt_3(160)*sifipnt_3(160);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(160,ii)/(f_78+eps);
  if(sicgaspnt_3(160,ii)>f_5) y1gas8[159+219*(ii-1)]-=(sicgaspnt_3(160,ii)-f_5)/sidtt_3;
  sicgaspnt_3(160,ii)=fmin(sicgaspnt_3(160,ii),f_5);
  y1m8[159]-=y1gas8[159+219*(ii-1)]*f_1*sidvgpnt_c_3(160,ii);
 }
 f_70=sidlpnt_t_3(160)*(sivpnt_3(160)-f_1)/sicplpnt_3(160)*y1mhl8[159];
 y1m8[159]-=f_1*sidvgpnt_t_3(160)*y1mhvg8[159]/sicpvgpnt_3(160)+f_70;
 y1m8[378]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(160,ii)=fmax(kf0,sicxvgpnt_3(160,ii)+y1cxvg8[159+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(160,ii)=fmax(kf0,sicxlpnt_3(160,ii)+y1cxl8[159+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(160,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(160,ii)=fmin(sicxlpnt_3(160,ii),sicxlpnt_3(160,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 161
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(161,ii)+=y1gas8[160+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(161,ii)<kf0) {
   y1gas8[160+219*(ii-1)]-=sicgaspnt_3(161,ii)/sidtt_3;
   sicgaspnt_3(161,ii)=kf0;
  }
  f_78+=sicgaspnt_3(161,ii);
 }
 f_1=sivpnt_3(161)*sifipnt_3(161);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(161,ii)/(f_78+eps);
  if(sicgaspnt_3(161,ii)>f_5) y1gas8[160+219*(ii-1)]-=(sicgaspnt_3(161,ii)-f_5)/sidtt_3;
  sicgaspnt_3(161,ii)=fmin(sicgaspnt_3(161,ii),f_5);
  y1m8[160]-=y1gas8[160+219*(ii-1)]*f_1*sidvgpnt_c_3(161,ii);
 }
 f_70=sidlpnt_t_3(161)*(sivpnt_3(161)-f_1)/sicplpnt_3(161)*y1mhl8[160];
 y1m8[160]-=f_1*sidvgpnt_t_3(161)*y1mhvg8[160]/sicpvgpnt_3(161)+f_70;
 y1m8[379]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(161,ii)=fmax(kf0,sicxvgpnt_3(161,ii)+y1cxvg8[160+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(161,ii)=fmax(kf0,sicxlpnt_3(161,ii)+y1cxl8[160+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(161,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(161,ii)=fmin(sicxlpnt_3(161,ii),sicxlpnt_3(161,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 162
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(162,ii)+=y1gas8[161+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(162,ii)<kf0) {
   y1gas8[161+219*(ii-1)]-=sicgaspnt_3(162,ii)/sidtt_3;
   sicgaspnt_3(162,ii)=kf0;
  }
  f_78+=sicgaspnt_3(162,ii);
 }
 f_1=sivpnt_3(162)*sifipnt_3(162);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(162,ii)/(f_78+eps);
  if(sicgaspnt_3(162,ii)>f_5) y1gas8[161+219*(ii-1)]-=(sicgaspnt_3(162,ii)-f_5)/sidtt_3;
  sicgaspnt_3(162,ii)=fmin(sicgaspnt_3(162,ii),f_5);
  y1m8[161]-=y1gas8[161+219*(ii-1)]*f_1*sidvgpnt_c_3(162,ii);
 }
 f_70=sidlpnt_t_3(162)*(sivpnt_3(162)-f_1)/sicplpnt_3(162)*y1mhl8[161];
 y1m8[161]-=f_1*sidvgpnt_t_3(162)*y1mhvg8[161]/sicpvgpnt_3(162)+f_70;
 y1m8[380]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(162,ii)=fmax(kf0,sicxvgpnt_3(162,ii)+y1cxvg8[161+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(162,ii)=fmax(kf0,sicxlpnt_3(162,ii)+y1cxl8[161+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(162,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(162,ii)=fmin(sicxlpnt_3(162,ii),sicxlpnt_3(162,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 163
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(163,ii)+=y1gas8[162+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(163,ii)<kf0) {
   y1gas8[162+219*(ii-1)]-=sicgaspnt_3(163,ii)/sidtt_3;
   sicgaspnt_3(163,ii)=kf0;
  }
  f_78+=sicgaspnt_3(163,ii);
 }
 f_1=sivpnt_3(163)*sifipnt_3(163);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(163,ii)/(f_78+eps);
  if(sicgaspnt_3(163,ii)>f_5) y1gas8[162+219*(ii-1)]-=(sicgaspnt_3(163,ii)-f_5)/sidtt_3;
  sicgaspnt_3(163,ii)=fmin(sicgaspnt_3(163,ii),f_5);
  y1m8[162]-=y1gas8[162+219*(ii-1)]*f_1*sidvgpnt_c_3(163,ii);
 }
 f_70=sidlpnt_t_3(163)*(sivpnt_3(163)-f_1)/sicplpnt_3(163)*y1mhl8[162];
 y1m8[162]-=f_1*sidvgpnt_t_3(163)*y1mhvg8[162]/sicpvgpnt_3(163)+f_70;
 y1m8[381]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(163,ii)=fmax(kf0,sicxvgpnt_3(163,ii)+y1cxvg8[162+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(163,ii)=fmax(kf0,sicxlpnt_3(163,ii)+y1cxl8[162+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(163,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(163,ii)=fmin(sicxlpnt_3(163,ii),sicxlpnt_3(163,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 164
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(164,ii)+=y1gas8[163+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(164,ii)<kf0) {
   y1gas8[163+219*(ii-1)]-=sicgaspnt_3(164,ii)/sidtt_3;
   sicgaspnt_3(164,ii)=kf0;
  }
  f_78+=sicgaspnt_3(164,ii);
 }
 f_1=sivpnt_3(164)*sifipnt_3(164);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(164,ii)/(f_78+eps);
  if(sicgaspnt_3(164,ii)>f_5) y1gas8[163+219*(ii-1)]-=(sicgaspnt_3(164,ii)-f_5)/sidtt_3;
  sicgaspnt_3(164,ii)=fmin(sicgaspnt_3(164,ii),f_5);
  y1m8[163]-=y1gas8[163+219*(ii-1)]*f_1*sidvgpnt_c_3(164,ii);
 }
 f_70=sidlpnt_t_3(164)*(sivpnt_3(164)-f_1)/sicplpnt_3(164)*y1mhl8[163];
 y1m8[163]-=f_1*sidvgpnt_t_3(164)*y1mhvg8[163]/sicpvgpnt_3(164)+f_70;
 y1m8[382]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(164,ii)=fmax(kf0,sicxvgpnt_3(164,ii)+y1cxvg8[163+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(164,ii)=fmax(kf0,sicxlpnt_3(164,ii)+y1cxl8[163+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(164,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(164,ii)=fmin(sicxlpnt_3(164,ii),sicxlpnt_3(164,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 165
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(165,ii)+=y1gas8[164+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(165,ii)<kf0) {
   y1gas8[164+219*(ii-1)]-=sicgaspnt_3(165,ii)/sidtt_3;
   sicgaspnt_3(165,ii)=kf0;
  }
  f_78+=sicgaspnt_3(165,ii);
 }
 f_1=sivpnt_3(165)*sifipnt_3(165);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(165,ii)/(f_78+eps);
  if(sicgaspnt_3(165,ii)>f_5) y1gas8[164+219*(ii-1)]-=(sicgaspnt_3(165,ii)-f_5)/sidtt_3;
  sicgaspnt_3(165,ii)=fmin(sicgaspnt_3(165,ii),f_5);
  y1m8[164]-=y1gas8[164+219*(ii-1)]*f_1*sidvgpnt_c_3(165,ii);
 }
 f_70=sidlpnt_t_3(165)*(sivpnt_3(165)-f_1)/sicplpnt_3(165)*y1mhl8[164];
 y1m8[164]-=f_1*sidvgpnt_t_3(165)*y1mhvg8[164]/sicpvgpnt_3(165)+f_70;
 y1m8[383]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(165,ii)=fmax(kf0,sicxvgpnt_3(165,ii)+y1cxvg8[164+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(165,ii)=fmax(kf0,sicxlpnt_3(165,ii)+y1cxl8[164+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(165,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(165,ii)=fmin(sicxlpnt_3(165,ii),sicxlpnt_3(165,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 166
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(166,ii)+=y1gas8[165+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(166,ii)<kf0) {
   y1gas8[165+219*(ii-1)]-=sicgaspnt_3(166,ii)/sidtt_3;
   sicgaspnt_3(166,ii)=kf0;
  }
  f_78+=sicgaspnt_3(166,ii);
 }
 f_1=sivpnt_3(166)*sifipnt_3(166);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(166,ii)/(f_78+eps);
  if(sicgaspnt_3(166,ii)>f_5) y1gas8[165+219*(ii-1)]-=(sicgaspnt_3(166,ii)-f_5)/sidtt_3;
  sicgaspnt_3(166,ii)=fmin(sicgaspnt_3(166,ii),f_5);
  y1m8[165]-=y1gas8[165+219*(ii-1)]*f_1*sidvgpnt_c_3(166,ii);
 }
 f_70=sidlpnt_t_3(166)*(sivpnt_3(166)-f_1)/sicplpnt_3(166)*y1mhl8[165];
 y1m8[165]-=f_1*sidvgpnt_t_3(166)*y1mhvg8[165]/sicpvgpnt_3(166)+f_70;
 y1m8[384]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(166,ii)=fmax(kf0,sicxvgpnt_3(166,ii)+y1cxvg8[165+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(166,ii)=fmax(kf0,sicxlpnt_3(166,ii)+y1cxl8[165+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(166,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(166,ii)=fmin(sicxlpnt_3(166,ii),sicxlpnt_3(166,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 167
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(167,ii)+=y1gas8[166+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(167,ii)<kf0) {
   y1gas8[166+219*(ii-1)]-=sicgaspnt_3(167,ii)/sidtt_3;
   sicgaspnt_3(167,ii)=kf0;
  }
  f_78+=sicgaspnt_3(167,ii);
 }
 f_1=sivpnt_3(167)*sifipnt_3(167);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(167,ii)/(f_78+eps);
  if(sicgaspnt_3(167,ii)>f_5) y1gas8[166+219*(ii-1)]-=(sicgaspnt_3(167,ii)-f_5)/sidtt_3;
  sicgaspnt_3(167,ii)=fmin(sicgaspnt_3(167,ii),f_5);
  y1m8[166]-=y1gas8[166+219*(ii-1)]*f_1*sidvgpnt_c_3(167,ii);
 }
 f_70=sidlpnt_t_3(167)*(sivpnt_3(167)-f_1)/sicplpnt_3(167)*y1mhl8[166];
 y1m8[166]-=f_1*sidvgpnt_t_3(167)*y1mhvg8[166]/sicpvgpnt_3(167)+f_70;
 y1m8[385]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(167,ii)=fmax(kf0,sicxvgpnt_3(167,ii)+y1cxvg8[166+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(167,ii)=fmax(kf0,sicxlpnt_3(167,ii)+y1cxl8[166+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(167,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(167,ii)=fmin(sicxlpnt_3(167,ii),sicxlpnt_3(167,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 168
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(168,ii)+=y1gas8[167+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(168,ii)<kf0) {
   y1gas8[167+219*(ii-1)]-=sicgaspnt_3(168,ii)/sidtt_3;
   sicgaspnt_3(168,ii)=kf0;
  }
  f_78+=sicgaspnt_3(168,ii);
 }
 f_1=sivpnt_3(168)*sifipnt_3(168);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(168,ii)/(f_78+eps);
  if(sicgaspnt_3(168,ii)>f_5) y1gas8[167+219*(ii-1)]-=(sicgaspnt_3(168,ii)-f_5)/sidtt_3;
  sicgaspnt_3(168,ii)=fmin(sicgaspnt_3(168,ii),f_5);
  y1m8[167]-=y1gas8[167+219*(ii-1)]*f_1*sidvgpnt_c_3(168,ii);
 }
 f_70=sidlpnt_t_3(168)*(sivpnt_3(168)-f_1)/sicplpnt_3(168)*y1mhl8[167];
 y1m8[167]-=f_1*sidvgpnt_t_3(168)*y1mhvg8[167]/sicpvgpnt_3(168)+f_70;
 y1m8[386]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(168,ii)=fmax(kf0,sicxvgpnt_3(168,ii)+y1cxvg8[167+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(168,ii)=fmax(kf0,sicxlpnt_3(168,ii)+y1cxl8[167+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(168,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(168,ii)=fmin(sicxlpnt_3(168,ii),sicxlpnt_3(168,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 169
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(169,ii)+=y1gas8[168+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(169,ii)<kf0) {
   y1gas8[168+219*(ii-1)]-=sicgaspnt_3(169,ii)/sidtt_3;
   sicgaspnt_3(169,ii)=kf0;
  }
  f_78+=sicgaspnt_3(169,ii);
 }
 f_1=sivpnt_3(169)*sifipnt_3(169);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(169,ii)/(f_78+eps);
  if(sicgaspnt_3(169,ii)>f_5) y1gas8[168+219*(ii-1)]-=(sicgaspnt_3(169,ii)-f_5)/sidtt_3;
  sicgaspnt_3(169,ii)=fmin(sicgaspnt_3(169,ii),f_5);
  y1m8[168]-=y1gas8[168+219*(ii-1)]*f_1*sidvgpnt_c_3(169,ii);
 }
 f_70=sidlpnt_t_3(169)*(sivpnt_3(169)-f_1)/sicplpnt_3(169)*y1mhl8[168];
 y1m8[168]-=f_1*sidvgpnt_t_3(169)*y1mhvg8[168]/sicpvgpnt_3(169)+f_70;
 y1m8[387]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(169,ii)=fmax(kf0,sicxvgpnt_3(169,ii)+y1cxvg8[168+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(169,ii)=fmax(kf0,sicxlpnt_3(169,ii)+y1cxl8[168+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(169,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(169,ii)=fmin(sicxlpnt_3(169,ii),sicxlpnt_3(169,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 170
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(170,ii)+=y1gas8[169+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(170,ii)<kf0) {
   y1gas8[169+219*(ii-1)]-=sicgaspnt_3(170,ii)/sidtt_3;
   sicgaspnt_3(170,ii)=kf0;
  }
  f_78+=sicgaspnt_3(170,ii);
 }
 f_1=sivpnt_3(170)*sifipnt_3(170);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(170,ii)/(f_78+eps);
  if(sicgaspnt_3(170,ii)>f_5) y1gas8[169+219*(ii-1)]-=(sicgaspnt_3(170,ii)-f_5)/sidtt_3;
  sicgaspnt_3(170,ii)=fmin(sicgaspnt_3(170,ii),f_5);
  y1m8[169]-=y1gas8[169+219*(ii-1)]*f_1*sidvgpnt_c_3(170,ii);
 }
 f_70=sidlpnt_t_3(170)*(sivpnt_3(170)-f_1)/sicplpnt_3(170)*y1mhl8[169];
 y1m8[169]-=f_1*sidvgpnt_t_3(170)*y1mhvg8[169]/sicpvgpnt_3(170)+f_70;
 y1m8[388]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(170,ii)=fmax(kf0,sicxvgpnt_3(170,ii)+y1cxvg8[169+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(170,ii)=fmax(kf0,sicxlpnt_3(170,ii)+y1cxl8[169+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(170,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(170,ii)=fmin(sicxlpnt_3(170,ii),sicxlpnt_3(170,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 171
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(171,ii)+=y1gas8[170+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(171,ii)<kf0) {
   y1gas8[170+219*(ii-1)]-=sicgaspnt_3(171,ii)/sidtt_3;
   sicgaspnt_3(171,ii)=kf0;
  }
  f_78+=sicgaspnt_3(171,ii);
 }
 f_1=sivpnt_3(171)*sifipnt_3(171);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(171,ii)/(f_78+eps);
  if(sicgaspnt_3(171,ii)>f_5) y1gas8[170+219*(ii-1)]-=(sicgaspnt_3(171,ii)-f_5)/sidtt_3;
  sicgaspnt_3(171,ii)=fmin(sicgaspnt_3(171,ii),f_5);
  y1m8[170]-=y1gas8[170+219*(ii-1)]*f_1*sidvgpnt_c_3(171,ii);
 }
 f_70=sidlpnt_t_3(171)*(sivpnt_3(171)-f_1)/sicplpnt_3(171)*y1mhl8[170];
 y1m8[170]-=f_1*sidvgpnt_t_3(171)*y1mhvg8[170]/sicpvgpnt_3(171)+f_70;
 y1m8[389]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(171,ii)=fmax(kf0,sicxvgpnt_3(171,ii)+y1cxvg8[170+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(171,ii)=fmax(kf0,sicxlpnt_3(171,ii)+y1cxl8[170+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(171,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(171,ii)=fmin(sicxlpnt_3(171,ii),sicxlpnt_3(171,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 172
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(172,ii)+=y1gas8[171+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(172,ii)<kf0) {
   y1gas8[171+219*(ii-1)]-=sicgaspnt_3(172,ii)/sidtt_3;
   sicgaspnt_3(172,ii)=kf0;
  }
  f_78+=sicgaspnt_3(172,ii);
 }
 f_1=sivpnt_3(172)*sifipnt_3(172);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(172,ii)/(f_78+eps);
  if(sicgaspnt_3(172,ii)>f_5) y1gas8[171+219*(ii-1)]-=(sicgaspnt_3(172,ii)-f_5)/sidtt_3;
  sicgaspnt_3(172,ii)=fmin(sicgaspnt_3(172,ii),f_5);
  y1m8[171]-=y1gas8[171+219*(ii-1)]*f_1*sidvgpnt_c_3(172,ii);
 }
 f_70=sidlpnt_t_3(172)*(sivpnt_3(172)-f_1)/sicplpnt_3(172)*y1mhl8[171];
 y1m8[171]-=f_1*sidvgpnt_t_3(172)*y1mhvg8[171]/sicpvgpnt_3(172)+f_70;
 y1m8[390]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(172,ii)=fmax(kf0,sicxvgpnt_3(172,ii)+y1cxvg8[171+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(172,ii)=fmax(kf0,sicxlpnt_3(172,ii)+y1cxl8[171+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(172,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(172,ii)=fmin(sicxlpnt_3(172,ii),sicxlpnt_3(172,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 173
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(173,ii)+=y1gas8[172+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(173,ii)<kf0) {
   y1gas8[172+219*(ii-1)]-=sicgaspnt_3(173,ii)/sidtt_3;
   sicgaspnt_3(173,ii)=kf0;
  }
  f_78+=sicgaspnt_3(173,ii);
 }
 f_1=sivpnt_3(173)*sifipnt_3(173);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(173,ii)/(f_78+eps);
  if(sicgaspnt_3(173,ii)>f_5) y1gas8[172+219*(ii-1)]-=(sicgaspnt_3(173,ii)-f_5)/sidtt_3;
  sicgaspnt_3(173,ii)=fmin(sicgaspnt_3(173,ii),f_5);
  y1m8[172]-=y1gas8[172+219*(ii-1)]*f_1*sidvgpnt_c_3(173,ii);
 }
 f_70=sidlpnt_t_3(173)*(sivpnt_3(173)-f_1)/sicplpnt_3(173)*y1mhl8[172];
 y1m8[172]-=f_1*sidvgpnt_t_3(173)*y1mhvg8[172]/sicpvgpnt_3(173)+f_70;
 y1m8[391]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(173,ii)=fmax(kf0,sicxvgpnt_3(173,ii)+y1cxvg8[172+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(173,ii)=fmax(kf0,sicxlpnt_3(173,ii)+y1cxl8[172+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(173,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(173,ii)=fmin(sicxlpnt_3(173,ii),sicxlpnt_3(173,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 174
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(174,ii)+=y1gas8[173+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(174,ii)<kf0) {
   y1gas8[173+219*(ii-1)]-=sicgaspnt_3(174,ii)/sidtt_3;
   sicgaspnt_3(174,ii)=kf0;
  }
  f_78+=sicgaspnt_3(174,ii);
 }
 f_1=sivpnt_3(174)*sifipnt_3(174);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(174,ii)/(f_78+eps);
  if(sicgaspnt_3(174,ii)>f_5) y1gas8[173+219*(ii-1)]-=(sicgaspnt_3(174,ii)-f_5)/sidtt_3;
  sicgaspnt_3(174,ii)=fmin(sicgaspnt_3(174,ii),f_5);
  y1m8[173]-=y1gas8[173+219*(ii-1)]*f_1*sidvgpnt_c_3(174,ii);
 }
 f_70=sidlpnt_t_3(174)*(sivpnt_3(174)-f_1)/sicplpnt_3(174)*y1mhl8[173];
 y1m8[173]-=f_1*sidvgpnt_t_3(174)*y1mhvg8[173]/sicpvgpnt_3(174)+f_70;
 y1m8[392]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(174,ii)=fmax(kf0,sicxvgpnt_3(174,ii)+y1cxvg8[173+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(174,ii)=fmax(kf0,sicxlpnt_3(174,ii)+y1cxl8[173+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(174,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(174,ii)=fmin(sicxlpnt_3(174,ii),sicxlpnt_3(174,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 175
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(175,ii)+=y1gas8[174+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(175,ii)<kf0) {
   y1gas8[174+219*(ii-1)]-=sicgaspnt_3(175,ii)/sidtt_3;
   sicgaspnt_3(175,ii)=kf0;
  }
  f_78+=sicgaspnt_3(175,ii);
 }
 f_1=sivpnt_3(175)*sifipnt_3(175);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(175,ii)/(f_78+eps);
  if(sicgaspnt_3(175,ii)>f_5) y1gas8[174+219*(ii-1)]-=(sicgaspnt_3(175,ii)-f_5)/sidtt_3;
  sicgaspnt_3(175,ii)=fmin(sicgaspnt_3(175,ii),f_5);
  y1m8[174]-=y1gas8[174+219*(ii-1)]*f_1*sidvgpnt_c_3(175,ii);
 }
 f_70=sidlpnt_t_3(175)*(sivpnt_3(175)-f_1)/sicplpnt_3(175)*y1mhl8[174];
 y1m8[174]-=f_1*sidvgpnt_t_3(175)*y1mhvg8[174]/sicpvgpnt_3(175)+f_70;
 y1m8[393]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(175,ii)=fmax(kf0,sicxvgpnt_3(175,ii)+y1cxvg8[174+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(175,ii)=fmax(kf0,sicxlpnt_3(175,ii)+y1cxl8[174+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(175,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(175,ii)=fmin(sicxlpnt_3(175,ii),sicxlpnt_3(175,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 176
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(176,ii)+=y1gas8[175+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(176,ii)<kf0) {
   y1gas8[175+219*(ii-1)]-=sicgaspnt_3(176,ii)/sidtt_3;
   sicgaspnt_3(176,ii)=kf0;
  }
  f_78+=sicgaspnt_3(176,ii);
 }
 f_1=sivpnt_3(176)*sifipnt_3(176);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(176,ii)/(f_78+eps);
  if(sicgaspnt_3(176,ii)>f_5) y1gas8[175+219*(ii-1)]-=(sicgaspnt_3(176,ii)-f_5)/sidtt_3;
  sicgaspnt_3(176,ii)=fmin(sicgaspnt_3(176,ii),f_5);
  y1m8[175]-=y1gas8[175+219*(ii-1)]*f_1*sidvgpnt_c_3(176,ii);
 }
 f_70=sidlpnt_t_3(176)*(sivpnt_3(176)-f_1)/sicplpnt_3(176)*y1mhl8[175];
 y1m8[175]-=f_1*sidvgpnt_t_3(176)*y1mhvg8[175]/sicpvgpnt_3(176)+f_70;
 y1m8[394]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(176,ii)=fmax(kf0,sicxvgpnt_3(176,ii)+y1cxvg8[175+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(176,ii)=fmax(kf0,sicxlpnt_3(176,ii)+y1cxl8[175+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(176,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(176,ii)=fmin(sicxlpnt_3(176,ii),sicxlpnt_3(176,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 177
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(177,ii)+=y1gas8[176+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(177,ii)<kf0) {
   y1gas8[176+219*(ii-1)]-=sicgaspnt_3(177,ii)/sidtt_3;
   sicgaspnt_3(177,ii)=kf0;
  }
  f_78+=sicgaspnt_3(177,ii);
 }
 f_1=sivpnt_3(177)*sifipnt_3(177);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(177,ii)/(f_78+eps);
  if(sicgaspnt_3(177,ii)>f_5) y1gas8[176+219*(ii-1)]-=(sicgaspnt_3(177,ii)-f_5)/sidtt_3;
  sicgaspnt_3(177,ii)=fmin(sicgaspnt_3(177,ii),f_5);
  y1m8[176]-=y1gas8[176+219*(ii-1)]*f_1*sidvgpnt_c_3(177,ii);
 }
 f_70=sidlpnt_t_3(177)*(sivpnt_3(177)-f_1)/sicplpnt_3(177)*y1mhl8[176];
 y1m8[176]-=f_1*sidvgpnt_t_3(177)*y1mhvg8[176]/sicpvgpnt_3(177)+f_70;
 y1m8[395]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(177,ii)=fmax(kf0,sicxvgpnt_3(177,ii)+y1cxvg8[176+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(177,ii)=fmax(kf0,sicxlpnt_3(177,ii)+y1cxl8[176+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(177,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(177,ii)=fmin(sicxlpnt_3(177,ii),sicxlpnt_3(177,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 178
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(178,ii)+=y1gas8[177+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(178,ii)<kf0) {
   y1gas8[177+219*(ii-1)]-=sicgaspnt_3(178,ii)/sidtt_3;
   sicgaspnt_3(178,ii)=kf0;
  }
  f_78+=sicgaspnt_3(178,ii);
 }
 f_1=sivpnt_3(178)*sifipnt_3(178);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(178,ii)/(f_78+eps);
  if(sicgaspnt_3(178,ii)>f_5) y1gas8[177+219*(ii-1)]-=(sicgaspnt_3(178,ii)-f_5)/sidtt_3;
  sicgaspnt_3(178,ii)=fmin(sicgaspnt_3(178,ii),f_5);
  y1m8[177]-=y1gas8[177+219*(ii-1)]*f_1*sidvgpnt_c_3(178,ii);
 }
 f_70=sidlpnt_t_3(178)*(sivpnt_3(178)-f_1)/sicplpnt_3(178)*y1mhl8[177];
 y1m8[177]-=f_1*sidvgpnt_t_3(178)*y1mhvg8[177]/sicpvgpnt_3(178)+f_70;
 y1m8[396]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(178,ii)=fmax(kf0,sicxvgpnt_3(178,ii)+y1cxvg8[177+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(178,ii)=fmax(kf0,sicxlpnt_3(178,ii)+y1cxl8[177+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(178,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(178,ii)=fmin(sicxlpnt_3(178,ii),sicxlpnt_3(178,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 179
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(179,ii)+=y1gas8[178+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(179,ii)<kf0) {
   y1gas8[178+219*(ii-1)]-=sicgaspnt_3(179,ii)/sidtt_3;
   sicgaspnt_3(179,ii)=kf0;
  }
  f_78+=sicgaspnt_3(179,ii);
 }
 f_1=sivpnt_3(179)*sifipnt_3(179);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(179,ii)/(f_78+eps);
  if(sicgaspnt_3(179,ii)>f_5) y1gas8[178+219*(ii-1)]-=(sicgaspnt_3(179,ii)-f_5)/sidtt_3;
  sicgaspnt_3(179,ii)=fmin(sicgaspnt_3(179,ii),f_5);
  y1m8[178]-=y1gas8[178+219*(ii-1)]*f_1*sidvgpnt_c_3(179,ii);
 }
 f_70=sidlpnt_t_3(179)*(sivpnt_3(179)-f_1)/sicplpnt_3(179)*y1mhl8[178];
 y1m8[178]-=f_1*sidvgpnt_t_3(179)*y1mhvg8[178]/sicpvgpnt_3(179)+f_70;
 y1m8[397]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(179,ii)=fmax(kf0,sicxvgpnt_3(179,ii)+y1cxvg8[178+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(179,ii)=fmax(kf0,sicxlpnt_3(179,ii)+y1cxl8[178+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(179,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(179,ii)=fmin(sicxlpnt_3(179,ii),sicxlpnt_3(179,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 180
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(180,ii)+=y1gas8[179+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(180,ii)<kf0) {
   y1gas8[179+219*(ii-1)]-=sicgaspnt_3(180,ii)/sidtt_3;
   sicgaspnt_3(180,ii)=kf0;
  }
  f_78+=sicgaspnt_3(180,ii);
 }
 f_1=sivpnt_3(180)*sifipnt_3(180);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(180,ii)/(f_78+eps);
  if(sicgaspnt_3(180,ii)>f_5) y1gas8[179+219*(ii-1)]-=(sicgaspnt_3(180,ii)-f_5)/sidtt_3;
  sicgaspnt_3(180,ii)=fmin(sicgaspnt_3(180,ii),f_5);
  y1m8[179]-=y1gas8[179+219*(ii-1)]*f_1*sidvgpnt_c_3(180,ii);
 }
 f_70=sidlpnt_t_3(180)*(sivpnt_3(180)-f_1)/sicplpnt_3(180)*y1mhl8[179];
 y1m8[179]-=f_1*sidvgpnt_t_3(180)*y1mhvg8[179]/sicpvgpnt_3(180)+f_70;
 y1m8[398]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(180,ii)=fmax(kf0,sicxvgpnt_3(180,ii)+y1cxvg8[179+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(180,ii)=fmax(kf0,sicxlpnt_3(180,ii)+y1cxl8[179+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(180,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(180,ii)=fmin(sicxlpnt_3(180,ii),sicxlpnt_3(180,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 181
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(181,ii)+=y1gas8[180+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(181,ii)<kf0) {
   y1gas8[180+219*(ii-1)]-=sicgaspnt_3(181,ii)/sidtt_3;
   sicgaspnt_3(181,ii)=kf0;
  }
  f_78+=sicgaspnt_3(181,ii);
 }
 f_1=sivpnt_3(181)*sifipnt_3(181);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(181,ii)/(f_78+eps);
  if(sicgaspnt_3(181,ii)>f_5) y1gas8[180+219*(ii-1)]-=(sicgaspnt_3(181,ii)-f_5)/sidtt_3;
  sicgaspnt_3(181,ii)=fmin(sicgaspnt_3(181,ii),f_5);
  y1m8[180]-=y1gas8[180+219*(ii-1)]*f_1*sidvgpnt_c_3(181,ii);
 }
 f_70=sidlpnt_t_3(181)*(sivpnt_3(181)-f_1)/sicplpnt_3(181)*y1mhl8[180];
 y1m8[180]-=f_1*sidvgpnt_t_3(181)*y1mhvg8[180]/sicpvgpnt_3(181)+f_70;
 y1m8[399]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(181,ii)=fmax(kf0,sicxvgpnt_3(181,ii)+y1cxvg8[180+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(181,ii)=fmax(kf0,sicxlpnt_3(181,ii)+y1cxl8[180+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(181,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(181,ii)=fmin(sicxlpnt_3(181,ii),sicxlpnt_3(181,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 182
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(182,ii)+=y1gas8[181+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(182,ii)<kf0) {
   y1gas8[181+219*(ii-1)]-=sicgaspnt_3(182,ii)/sidtt_3;
   sicgaspnt_3(182,ii)=kf0;
  }
  f_78+=sicgaspnt_3(182,ii);
 }
 f_1=sivpnt_3(182)*sifipnt_3(182);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(182,ii)/(f_78+eps);
  if(sicgaspnt_3(182,ii)>f_5) y1gas8[181+219*(ii-1)]-=(sicgaspnt_3(182,ii)-f_5)/sidtt_3;
  sicgaspnt_3(182,ii)=fmin(sicgaspnt_3(182,ii),f_5);
  y1m8[181]-=y1gas8[181+219*(ii-1)]*f_1*sidvgpnt_c_3(182,ii);
 }
 f_70=sidlpnt_t_3(182)*(sivpnt_3(182)-f_1)/sicplpnt_3(182)*y1mhl8[181];
 y1m8[181]-=f_1*sidvgpnt_t_3(182)*y1mhvg8[181]/sicpvgpnt_3(182)+f_70;
 y1m8[400]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(182,ii)=fmax(kf0,sicxvgpnt_3(182,ii)+y1cxvg8[181+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(182,ii)=fmax(kf0,sicxlpnt_3(182,ii)+y1cxl8[181+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(182,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(182,ii)=fmin(sicxlpnt_3(182,ii),sicxlpnt_3(182,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 183
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(183,ii)+=y1gas8[182+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(183,ii)<kf0) {
   y1gas8[182+219*(ii-1)]-=sicgaspnt_3(183,ii)/sidtt_3;
   sicgaspnt_3(183,ii)=kf0;
  }
  f_78+=sicgaspnt_3(183,ii);
 }
 f_1=sivpnt_3(183)*sifipnt_3(183);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(183,ii)/(f_78+eps);
  if(sicgaspnt_3(183,ii)>f_5) y1gas8[182+219*(ii-1)]-=(sicgaspnt_3(183,ii)-f_5)/sidtt_3;
  sicgaspnt_3(183,ii)=fmin(sicgaspnt_3(183,ii),f_5);
  y1m8[182]-=y1gas8[182+219*(ii-1)]*f_1*sidvgpnt_c_3(183,ii);
 }
 f_70=sidlpnt_t_3(183)*(sivpnt_3(183)-f_1)/sicplpnt_3(183)*y1mhl8[182];
 y1m8[182]-=f_1*sidvgpnt_t_3(183)*y1mhvg8[182]/sicpvgpnt_3(183)+f_70;
 y1m8[401]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(183,ii)=fmax(kf0,sicxvgpnt_3(183,ii)+y1cxvg8[182+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(183,ii)=fmax(kf0,sicxlpnt_3(183,ii)+y1cxl8[182+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(183,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(183,ii)=fmin(sicxlpnt_3(183,ii),sicxlpnt_3(183,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 184
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(184,ii)+=y1gas8[183+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(184,ii)<kf0) {
   y1gas8[183+219*(ii-1)]-=sicgaspnt_3(184,ii)/sidtt_3;
   sicgaspnt_3(184,ii)=kf0;
  }
  f_78+=sicgaspnt_3(184,ii);
 }
 f_1=sivpnt_3(184)*sifipnt_3(184);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(184,ii)/(f_78+eps);
  if(sicgaspnt_3(184,ii)>f_5) y1gas8[183+219*(ii-1)]-=(sicgaspnt_3(184,ii)-f_5)/sidtt_3;
  sicgaspnt_3(184,ii)=fmin(sicgaspnt_3(184,ii),f_5);
  y1m8[183]-=y1gas8[183+219*(ii-1)]*f_1*sidvgpnt_c_3(184,ii);
 }
 f_70=sidlpnt_t_3(184)*(sivpnt_3(184)-f_1)/sicplpnt_3(184)*y1mhl8[183];
 y1m8[183]-=f_1*sidvgpnt_t_3(184)*y1mhvg8[183]/sicpvgpnt_3(184)+f_70;
 y1m8[402]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(184,ii)=fmax(kf0,sicxvgpnt_3(184,ii)+y1cxvg8[183+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(184,ii)=fmax(kf0,sicxlpnt_3(184,ii)+y1cxl8[183+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(184,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(184,ii)=fmin(sicxlpnt_3(184,ii),sicxlpnt_3(184,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 185
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(185,ii)+=y1gas8[184+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(185,ii)<kf0) {
   y1gas8[184+219*(ii-1)]-=sicgaspnt_3(185,ii)/sidtt_3;
   sicgaspnt_3(185,ii)=kf0;
  }
  f_78+=sicgaspnt_3(185,ii);
 }
 f_1=sivpnt_3(185)*sifipnt_3(185);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(185,ii)/(f_78+eps);
  if(sicgaspnt_3(185,ii)>f_5) y1gas8[184+219*(ii-1)]-=(sicgaspnt_3(185,ii)-f_5)/sidtt_3;
  sicgaspnt_3(185,ii)=fmin(sicgaspnt_3(185,ii),f_5);
  y1m8[184]-=y1gas8[184+219*(ii-1)]*f_1*sidvgpnt_c_3(185,ii);
 }
 f_70=sidlpnt_t_3(185)*(sivpnt_3(185)-f_1)/sicplpnt_3(185)*y1mhl8[184];
 y1m8[184]-=f_1*sidvgpnt_t_3(185)*y1mhvg8[184]/sicpvgpnt_3(185)+f_70;
 y1m8[403]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(185,ii)=fmax(kf0,sicxvgpnt_3(185,ii)+y1cxvg8[184+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(185,ii)=fmax(kf0,sicxlpnt_3(185,ii)+y1cxl8[184+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(185,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(185,ii)=fmin(sicxlpnt_3(185,ii),sicxlpnt_3(185,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 186
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(186,ii)+=y1gas8[185+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(186,ii)<kf0) {
   y1gas8[185+219*(ii-1)]-=sicgaspnt_3(186,ii)/sidtt_3;
   sicgaspnt_3(186,ii)=kf0;
  }
  f_78+=sicgaspnt_3(186,ii);
 }
 f_1=sivpnt_3(186)*sifipnt_3(186);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(186,ii)/(f_78+eps);
  if(sicgaspnt_3(186,ii)>f_5) y1gas8[185+219*(ii-1)]-=(sicgaspnt_3(186,ii)-f_5)/sidtt_3;
  sicgaspnt_3(186,ii)=fmin(sicgaspnt_3(186,ii),f_5);
  y1m8[185]-=y1gas8[185+219*(ii-1)]*f_1*sidvgpnt_c_3(186,ii);
 }
 f_70=sidlpnt_t_3(186)*(sivpnt_3(186)-f_1)/sicplpnt_3(186)*y1mhl8[185];
 y1m8[185]-=f_1*sidvgpnt_t_3(186)*y1mhvg8[185]/sicpvgpnt_3(186)+f_70;
 y1m8[404]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(186,ii)=fmax(kf0,sicxvgpnt_3(186,ii)+y1cxvg8[185+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(186,ii)=fmax(kf0,sicxlpnt_3(186,ii)+y1cxl8[185+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(186,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(186,ii)=fmin(sicxlpnt_3(186,ii),sicxlpnt_3(186,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 187
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(187,ii)+=y1gas8[186+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(187,ii)<kf0) {
   y1gas8[186+219*(ii-1)]-=sicgaspnt_3(187,ii)/sidtt_3;
   sicgaspnt_3(187,ii)=kf0;
  }
  f_78+=sicgaspnt_3(187,ii);
 }
 f_1=sivpnt_3(187)*sifipnt_3(187);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(187,ii)/(f_78+eps);
  if(sicgaspnt_3(187,ii)>f_5) y1gas8[186+219*(ii-1)]-=(sicgaspnt_3(187,ii)-f_5)/sidtt_3;
  sicgaspnt_3(187,ii)=fmin(sicgaspnt_3(187,ii),f_5);
  y1m8[186]-=y1gas8[186+219*(ii-1)]*f_1*sidvgpnt_c_3(187,ii);
 }
 f_70=sidlpnt_t_3(187)*(sivpnt_3(187)-f_1)/sicplpnt_3(187)*y1mhl8[186];
 y1m8[186]-=f_1*sidvgpnt_t_3(187)*y1mhvg8[186]/sicpvgpnt_3(187)+f_70;
 y1m8[405]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(187,ii)=fmax(kf0,sicxvgpnt_3(187,ii)+y1cxvg8[186+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(187,ii)=fmax(kf0,sicxlpnt_3(187,ii)+y1cxl8[186+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(187,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(187,ii)=fmin(sicxlpnt_3(187,ii),sicxlpnt_3(187,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 188
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(188,ii)+=y1gas8[187+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(188,ii)<kf0) {
   y1gas8[187+219*(ii-1)]-=sicgaspnt_3(188,ii)/sidtt_3;
   sicgaspnt_3(188,ii)=kf0;
  }
  f_78+=sicgaspnt_3(188,ii);
 }
 f_1=sivpnt_3(188)*sifipnt_3(188);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(188,ii)/(f_78+eps);
  if(sicgaspnt_3(188,ii)>f_5) y1gas8[187+219*(ii-1)]-=(sicgaspnt_3(188,ii)-f_5)/sidtt_3;
  sicgaspnt_3(188,ii)=fmin(sicgaspnt_3(188,ii),f_5);
  y1m8[187]-=y1gas8[187+219*(ii-1)]*f_1*sidvgpnt_c_3(188,ii);
 }
 f_70=sidlpnt_t_3(188)*(sivpnt_3(188)-f_1)/sicplpnt_3(188)*y1mhl8[187];
 y1m8[187]-=f_1*sidvgpnt_t_3(188)*y1mhvg8[187]/sicpvgpnt_3(188)+f_70;
 y1m8[406]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(188,ii)=fmax(kf0,sicxvgpnt_3(188,ii)+y1cxvg8[187+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(188,ii)=fmax(kf0,sicxlpnt_3(188,ii)+y1cxl8[187+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(188,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(188,ii)=fmin(sicxlpnt_3(188,ii),sicxlpnt_3(188,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 189
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(189,ii)+=y1gas8[188+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(189,ii)<kf0) {
   y1gas8[188+219*(ii-1)]-=sicgaspnt_3(189,ii)/sidtt_3;
   sicgaspnt_3(189,ii)=kf0;
  }
  f_78+=sicgaspnt_3(189,ii);
 }
 f_1=sivpnt_3(189)*sifipnt_3(189);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(189,ii)/(f_78+eps);
  if(sicgaspnt_3(189,ii)>f_5) y1gas8[188+219*(ii-1)]-=(sicgaspnt_3(189,ii)-f_5)/sidtt_3;
  sicgaspnt_3(189,ii)=fmin(sicgaspnt_3(189,ii),f_5);
  y1m8[188]-=y1gas8[188+219*(ii-1)]*f_1*sidvgpnt_c_3(189,ii);
 }
 f_70=sidlpnt_t_3(189)*(sivpnt_3(189)-f_1)/sicplpnt_3(189)*y1mhl8[188];
 y1m8[188]-=f_1*sidvgpnt_t_3(189)*y1mhvg8[188]/sicpvgpnt_3(189)+f_70;
 y1m8[407]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(189,ii)=fmax(kf0,sicxvgpnt_3(189,ii)+y1cxvg8[188+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(189,ii)=fmax(kf0,sicxlpnt_3(189,ii)+y1cxl8[188+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(189,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(189,ii)=fmin(sicxlpnt_3(189,ii),sicxlpnt_3(189,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 190
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(190,ii)+=y1gas8[189+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(190,ii)<kf0) {
   y1gas8[189+219*(ii-1)]-=sicgaspnt_3(190,ii)/sidtt_3;
   sicgaspnt_3(190,ii)=kf0;
  }
  f_78+=sicgaspnt_3(190,ii);
 }
 f_1=sivpnt_3(190)*sifipnt_3(190);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(190,ii)/(f_78+eps);
  if(sicgaspnt_3(190,ii)>f_5) y1gas8[189+219*(ii-1)]-=(sicgaspnt_3(190,ii)-f_5)/sidtt_3;
  sicgaspnt_3(190,ii)=fmin(sicgaspnt_3(190,ii),f_5);
  y1m8[189]-=y1gas8[189+219*(ii-1)]*f_1*sidvgpnt_c_3(190,ii);
 }
 f_70=sidlpnt_t_3(190)*(sivpnt_3(190)-f_1)/sicplpnt_3(190)*y1mhl8[189];
 y1m8[189]-=f_1*sidvgpnt_t_3(190)*y1mhvg8[189]/sicpvgpnt_3(190)+f_70;
 y1m8[408]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(190,ii)=fmax(kf0,sicxvgpnt_3(190,ii)+y1cxvg8[189+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(190,ii)=fmax(kf0,sicxlpnt_3(190,ii)+y1cxl8[189+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(190,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(190,ii)=fmin(sicxlpnt_3(190,ii),sicxlpnt_3(190,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 191
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(191,ii)+=y1gas8[190+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(191,ii)<kf0) {
   y1gas8[190+219*(ii-1)]-=sicgaspnt_3(191,ii)/sidtt_3;
   sicgaspnt_3(191,ii)=kf0;
  }
  f_78+=sicgaspnt_3(191,ii);
 }
 f_1=sivpnt_3(191)*sifipnt_3(191);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(191,ii)/(f_78+eps);
  if(sicgaspnt_3(191,ii)>f_5) y1gas8[190+219*(ii-1)]-=(sicgaspnt_3(191,ii)-f_5)/sidtt_3;
  sicgaspnt_3(191,ii)=fmin(sicgaspnt_3(191,ii),f_5);
  y1m8[190]-=y1gas8[190+219*(ii-1)]*f_1*sidvgpnt_c_3(191,ii);
 }
 f_70=sidlpnt_t_3(191)*(sivpnt_3(191)-f_1)/sicplpnt_3(191)*y1mhl8[190];
 y1m8[190]-=f_1*sidvgpnt_t_3(191)*y1mhvg8[190]/sicpvgpnt_3(191)+f_70;
 y1m8[409]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(191,ii)=fmax(kf0,sicxvgpnt_3(191,ii)+y1cxvg8[190+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(191,ii)=fmax(kf0,sicxlpnt_3(191,ii)+y1cxl8[190+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(191,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(191,ii)=fmin(sicxlpnt_3(191,ii),sicxlpnt_3(191,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 192
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(192,ii)+=y1gas8[191+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(192,ii)<kf0) {
   y1gas8[191+219*(ii-1)]-=sicgaspnt_3(192,ii)/sidtt_3;
   sicgaspnt_3(192,ii)=kf0;
  }
  f_78+=sicgaspnt_3(192,ii);
 }
 f_1=sivpnt_3(192)*sifipnt_3(192);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(192,ii)/(f_78+eps);
  if(sicgaspnt_3(192,ii)>f_5) y1gas8[191+219*(ii-1)]-=(sicgaspnt_3(192,ii)-f_5)/sidtt_3;
  sicgaspnt_3(192,ii)=fmin(sicgaspnt_3(192,ii),f_5);
  y1m8[191]-=y1gas8[191+219*(ii-1)]*f_1*sidvgpnt_c_3(192,ii);
 }
 f_70=sidlpnt_t_3(192)*(sivpnt_3(192)-f_1)/sicplpnt_3(192)*y1mhl8[191];
 y1m8[191]-=f_1*sidvgpnt_t_3(192)*y1mhvg8[191]/sicpvgpnt_3(192)+f_70;
 y1m8[410]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(192,ii)=fmax(kf0,sicxvgpnt_3(192,ii)+y1cxvg8[191+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(192,ii)=fmax(kf0,sicxlpnt_3(192,ii)+y1cxl8[191+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(192,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(192,ii)=fmin(sicxlpnt_3(192,ii),sicxlpnt_3(192,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 193
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(193,ii)+=y1gas8[192+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(193,ii)<kf0) {
   y1gas8[192+219*(ii-1)]-=sicgaspnt_3(193,ii)/sidtt_3;
   sicgaspnt_3(193,ii)=kf0;
  }
  f_78+=sicgaspnt_3(193,ii);
 }
 f_1=sivpnt_3(193)*sifipnt_3(193);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(193,ii)/(f_78+eps);
  if(sicgaspnt_3(193,ii)>f_5) y1gas8[192+219*(ii-1)]-=(sicgaspnt_3(193,ii)-f_5)/sidtt_3;
  sicgaspnt_3(193,ii)=fmin(sicgaspnt_3(193,ii),f_5);
  y1m8[192]-=y1gas8[192+219*(ii-1)]*f_1*sidvgpnt_c_3(193,ii);
 }
 f_70=sidlpnt_t_3(193)*(sivpnt_3(193)-f_1)/sicplpnt_3(193)*y1mhl8[192];
 y1m8[192]-=f_1*sidvgpnt_t_3(193)*y1mhvg8[192]/sicpvgpnt_3(193)+f_70;
 y1m8[411]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(193,ii)=fmax(kf0,sicxvgpnt_3(193,ii)+y1cxvg8[192+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(193,ii)=fmax(kf0,sicxlpnt_3(193,ii)+y1cxl8[192+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(193,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(193,ii)=fmin(sicxlpnt_3(193,ii),sicxlpnt_3(193,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 194
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(194,ii)+=y1gas8[193+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(194,ii)<kf0) {
   y1gas8[193+219*(ii-1)]-=sicgaspnt_3(194,ii)/sidtt_3;
   sicgaspnt_3(194,ii)=kf0;
  }
  f_78+=sicgaspnt_3(194,ii);
 }
 f_1=sivpnt_3(194)*sifipnt_3(194);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(194,ii)/(f_78+eps);
  if(sicgaspnt_3(194,ii)>f_5) y1gas8[193+219*(ii-1)]-=(sicgaspnt_3(194,ii)-f_5)/sidtt_3;
  sicgaspnt_3(194,ii)=fmin(sicgaspnt_3(194,ii),f_5);
  y1m8[193]-=y1gas8[193+219*(ii-1)]*f_1*sidvgpnt_c_3(194,ii);
 }
 f_70=sidlpnt_t_3(194)*(sivpnt_3(194)-f_1)/sicplpnt_3(194)*y1mhl8[193];
 y1m8[193]-=f_1*sidvgpnt_t_3(194)*y1mhvg8[193]/sicpvgpnt_3(194)+f_70;
 y1m8[412]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(194,ii)=fmax(kf0,sicxvgpnt_3(194,ii)+y1cxvg8[193+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(194,ii)=fmax(kf0,sicxlpnt_3(194,ii)+y1cxl8[193+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(194,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(194,ii)=fmin(sicxlpnt_3(194,ii),sicxlpnt_3(194,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 195
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(195,ii)+=y1gas8[194+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(195,ii)<kf0) {
   y1gas8[194+219*(ii-1)]-=sicgaspnt_3(195,ii)/sidtt_3;
   sicgaspnt_3(195,ii)=kf0;
  }
  f_78+=sicgaspnt_3(195,ii);
 }
 f_1=sivpnt_3(195)*sifipnt_3(195);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(195,ii)/(f_78+eps);
  if(sicgaspnt_3(195,ii)>f_5) y1gas8[194+219*(ii-1)]-=(sicgaspnt_3(195,ii)-f_5)/sidtt_3;
  sicgaspnt_3(195,ii)=fmin(sicgaspnt_3(195,ii),f_5);
  y1m8[194]-=y1gas8[194+219*(ii-1)]*f_1*sidvgpnt_c_3(195,ii);
 }
 f_70=sidlpnt_t_3(195)*(sivpnt_3(195)-f_1)/sicplpnt_3(195)*y1mhl8[194];
 y1m8[194]-=f_1*sidvgpnt_t_3(195)*y1mhvg8[194]/sicpvgpnt_3(195)+f_70;
 y1m8[413]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(195,ii)=fmax(kf0,sicxvgpnt_3(195,ii)+y1cxvg8[194+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(195,ii)=fmax(kf0,sicxlpnt_3(195,ii)+y1cxl8[194+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(195,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(195,ii)=fmin(sicxlpnt_3(195,ii),sicxlpnt_3(195,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 196
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(196,ii)+=y1gas8[195+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(196,ii)<kf0) {
   y1gas8[195+219*(ii-1)]-=sicgaspnt_3(196,ii)/sidtt_3;
   sicgaspnt_3(196,ii)=kf0;
  }
  f_78+=sicgaspnt_3(196,ii);
 }
 f_1=sivpnt_3(196)*sifipnt_3(196);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(196,ii)/(f_78+eps);
  if(sicgaspnt_3(196,ii)>f_5) y1gas8[195+219*(ii-1)]-=(sicgaspnt_3(196,ii)-f_5)/sidtt_3;
  sicgaspnt_3(196,ii)=fmin(sicgaspnt_3(196,ii),f_5);
  y1m8[195]-=y1gas8[195+219*(ii-1)]*f_1*sidvgpnt_c_3(196,ii);
 }
 f_70=sidlpnt_t_3(196)*(sivpnt_3(196)-f_1)/sicplpnt_3(196)*y1mhl8[195];
 y1m8[195]-=f_1*sidvgpnt_t_3(196)*y1mhvg8[195]/sicpvgpnt_3(196)+f_70;
 y1m8[414]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(196,ii)=fmax(kf0,sicxvgpnt_3(196,ii)+y1cxvg8[195+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(196,ii)=fmax(kf0,sicxlpnt_3(196,ii)+y1cxl8[195+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(196,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(196,ii)=fmin(sicxlpnt_3(196,ii),sicxlpnt_3(196,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 197
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(197,ii)+=y1gas8[196+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(197,ii)<kf0) {
   y1gas8[196+219*(ii-1)]-=sicgaspnt_3(197,ii)/sidtt_3;
   sicgaspnt_3(197,ii)=kf0;
  }
  f_78+=sicgaspnt_3(197,ii);
 }
 f_1=sivpnt_3(197)*sifipnt_3(197);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(197,ii)/(f_78+eps);
  if(sicgaspnt_3(197,ii)>f_5) y1gas8[196+219*(ii-1)]-=(sicgaspnt_3(197,ii)-f_5)/sidtt_3;
  sicgaspnt_3(197,ii)=fmin(sicgaspnt_3(197,ii),f_5);
  y1m8[196]-=y1gas8[196+219*(ii-1)]*f_1*sidvgpnt_c_3(197,ii);
 }
 f_70=sidlpnt_t_3(197)*(sivpnt_3(197)-f_1)/sicplpnt_3(197)*y1mhl8[196];
 y1m8[196]-=f_1*sidvgpnt_t_3(197)*y1mhvg8[196]/sicpvgpnt_3(197)+f_70;
 y1m8[415]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(197,ii)=fmax(kf0,sicxvgpnt_3(197,ii)+y1cxvg8[196+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(197,ii)=fmax(kf0,sicxlpnt_3(197,ii)+y1cxl8[196+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(197,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(197,ii)=fmin(sicxlpnt_3(197,ii),sicxlpnt_3(197,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 198
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(198,ii)+=y1gas8[197+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(198,ii)<kf0) {
   y1gas8[197+219*(ii-1)]-=sicgaspnt_3(198,ii)/sidtt_3;
   sicgaspnt_3(198,ii)=kf0;
  }
  f_78+=sicgaspnt_3(198,ii);
 }
 f_1=sivpnt_3(198)*sifipnt_3(198);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(198,ii)/(f_78+eps);
  if(sicgaspnt_3(198,ii)>f_5) y1gas8[197+219*(ii-1)]-=(sicgaspnt_3(198,ii)-f_5)/sidtt_3;
  sicgaspnt_3(198,ii)=fmin(sicgaspnt_3(198,ii),f_5);
  y1m8[197]-=y1gas8[197+219*(ii-1)]*f_1*sidvgpnt_c_3(198,ii);
 }
 f_70=sidlpnt_t_3(198)*(sivpnt_3(198)-f_1)/sicplpnt_3(198)*y1mhl8[197];
 y1m8[197]-=f_1*sidvgpnt_t_3(198)*y1mhvg8[197]/sicpvgpnt_3(198)+f_70;
 y1m8[416]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(198,ii)=fmax(kf0,sicxvgpnt_3(198,ii)+y1cxvg8[197+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(198,ii)=fmax(kf0,sicxlpnt_3(198,ii)+y1cxl8[197+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(198,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(198,ii)=fmin(sicxlpnt_3(198,ii),sicxlpnt_3(198,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 199
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(199,ii)+=y1gas8[198+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(199,ii)<kf0) {
   y1gas8[198+219*(ii-1)]-=sicgaspnt_3(199,ii)/sidtt_3;
   sicgaspnt_3(199,ii)=kf0;
  }
  f_78+=sicgaspnt_3(199,ii);
 }
 f_1=sivpnt_3(199)*sifipnt_3(199);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(199,ii)/(f_78+eps);
  if(sicgaspnt_3(199,ii)>f_5) y1gas8[198+219*(ii-1)]-=(sicgaspnt_3(199,ii)-f_5)/sidtt_3;
  sicgaspnt_3(199,ii)=fmin(sicgaspnt_3(199,ii),f_5);
  y1m8[198]-=y1gas8[198+219*(ii-1)]*f_1*sidvgpnt_c_3(199,ii);
 }
 f_70=sidlpnt_t_3(199)*(sivpnt_3(199)-f_1)/sicplpnt_3(199)*y1mhl8[198];
 y1m8[198]-=f_1*sidvgpnt_t_3(199)*y1mhvg8[198]/sicpvgpnt_3(199)+f_70;
 y1m8[417]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(199,ii)=fmax(kf0,sicxvgpnt_3(199,ii)+y1cxvg8[198+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(199,ii)=fmax(kf0,sicxlpnt_3(199,ii)+y1cxl8[198+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(199,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(199,ii)=fmin(sicxlpnt_3(199,ii),sicxlpnt_3(199,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 200
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(200,ii)+=y1gas8[199+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(200,ii)<kf0) {
   y1gas8[199+219*(ii-1)]-=sicgaspnt_3(200,ii)/sidtt_3;
   sicgaspnt_3(200,ii)=kf0;
  }
  f_78+=sicgaspnt_3(200,ii);
 }
 f_1=sivpnt_3(200)*sifipnt_3(200);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(200,ii)/(f_78+eps);
  if(sicgaspnt_3(200,ii)>f_5) y1gas8[199+219*(ii-1)]-=(sicgaspnt_3(200,ii)-f_5)/sidtt_3;
  sicgaspnt_3(200,ii)=fmin(sicgaspnt_3(200,ii),f_5);
  y1m8[199]-=y1gas8[199+219*(ii-1)]*f_1*sidvgpnt_c_3(200,ii);
 }
 f_70=sidlpnt_t_3(200)*(sivpnt_3(200)-f_1)/sicplpnt_3(200)*y1mhl8[199];
 y1m8[199]-=f_1*sidvgpnt_t_3(200)*y1mhvg8[199]/sicpvgpnt_3(200)+f_70;
 y1m8[418]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(200,ii)=fmax(kf0,sicxvgpnt_3(200,ii)+y1cxvg8[199+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(200,ii)=fmax(kf0,sicxlpnt_3(200,ii)+y1cxl8[199+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(200,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(200,ii)=fmin(sicxlpnt_3(200,ii),sicxlpnt_3(200,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 201
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(201,ii)+=y1gas8[200+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(201,ii)<kf0) {
   y1gas8[200+219*(ii-1)]-=sicgaspnt_3(201,ii)/sidtt_3;
   sicgaspnt_3(201,ii)=kf0;
  }
  f_78+=sicgaspnt_3(201,ii);
 }
 f_1=sivpnt_3(201)*sifipnt_3(201);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(201,ii)/(f_78+eps);
  if(sicgaspnt_3(201,ii)>f_5) y1gas8[200+219*(ii-1)]-=(sicgaspnt_3(201,ii)-f_5)/sidtt_3;
  sicgaspnt_3(201,ii)=fmin(sicgaspnt_3(201,ii),f_5);
  y1m8[200]-=y1gas8[200+219*(ii-1)]*f_1*sidvgpnt_c_3(201,ii);
 }
 f_70=sidlpnt_t_3(201)*(sivpnt_3(201)-f_1)/sicplpnt_3(201)*y1mhl8[200];
 y1m8[200]-=f_1*sidvgpnt_t_3(201)*y1mhvg8[200]/sicpvgpnt_3(201)+f_70;
 y1m8[419]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(201,ii)=fmax(kf0,sicxvgpnt_3(201,ii)+y1cxvg8[200+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(201,ii)=fmax(kf0,sicxlpnt_3(201,ii)+y1cxl8[200+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(201,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(201,ii)=fmin(sicxlpnt_3(201,ii),sicxlpnt_3(201,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 202
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(202,ii)+=y1gas8[201+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(202,ii)<kf0) {
   y1gas8[201+219*(ii-1)]-=sicgaspnt_3(202,ii)/sidtt_3;
   sicgaspnt_3(202,ii)=kf0;
  }
  f_78+=sicgaspnt_3(202,ii);
 }
 f_1=sivpnt_3(202)*sifipnt_3(202);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(202,ii)/(f_78+eps);
  if(sicgaspnt_3(202,ii)>f_5) y1gas8[201+219*(ii-1)]-=(sicgaspnt_3(202,ii)-f_5)/sidtt_3;
  sicgaspnt_3(202,ii)=fmin(sicgaspnt_3(202,ii),f_5);
  y1m8[201]-=y1gas8[201+219*(ii-1)]*f_1*sidvgpnt_c_3(202,ii);
 }
 f_70=sidlpnt_t_3(202)*(sivpnt_3(202)-f_1)/sicplpnt_3(202)*y1mhl8[201];
 y1m8[201]-=f_1*sidvgpnt_t_3(202)*y1mhvg8[201]/sicpvgpnt_3(202)+f_70;
 y1m8[420]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(202,ii)=fmax(kf0,sicxvgpnt_3(202,ii)+y1cxvg8[201+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(202,ii)=fmax(kf0,sicxlpnt_3(202,ii)+y1cxl8[201+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(202,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(202,ii)=fmin(sicxlpnt_3(202,ii),sicxlpnt_3(202,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 203
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(203,ii)+=y1gas8[202+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(203,ii)<kf0) {
   y1gas8[202+219*(ii-1)]-=sicgaspnt_3(203,ii)/sidtt_3;
   sicgaspnt_3(203,ii)=kf0;
  }
  f_78+=sicgaspnt_3(203,ii);
 }
 f_1=sivpnt_3(203)*sifipnt_3(203);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(203,ii)/(f_78+eps);
  if(sicgaspnt_3(203,ii)>f_5) y1gas8[202+219*(ii-1)]-=(sicgaspnt_3(203,ii)-f_5)/sidtt_3;
  sicgaspnt_3(203,ii)=fmin(sicgaspnt_3(203,ii),f_5);
  y1m8[202]-=y1gas8[202+219*(ii-1)]*f_1*sidvgpnt_c_3(203,ii);
 }
 f_70=sidlpnt_t_3(203)*(sivpnt_3(203)-f_1)/sicplpnt_3(203)*y1mhl8[202];
 y1m8[202]-=f_1*sidvgpnt_t_3(203)*y1mhvg8[202]/sicpvgpnt_3(203)+f_70;
 y1m8[421]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(203,ii)=fmax(kf0,sicxvgpnt_3(203,ii)+y1cxvg8[202+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(203,ii)=fmax(kf0,sicxlpnt_3(203,ii)+y1cxl8[202+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(203,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(203,ii)=fmin(sicxlpnt_3(203,ii),sicxlpnt_3(203,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 204
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(204,ii)+=y1gas8[203+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(204,ii)<kf0) {
   y1gas8[203+219*(ii-1)]-=sicgaspnt_3(204,ii)/sidtt_3;
   sicgaspnt_3(204,ii)=kf0;
  }
  f_78+=sicgaspnt_3(204,ii);
 }
 f_1=sivpnt_3(204)*sifipnt_3(204);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(204,ii)/(f_78+eps);
  if(sicgaspnt_3(204,ii)>f_5) y1gas8[203+219*(ii-1)]-=(sicgaspnt_3(204,ii)-f_5)/sidtt_3;
  sicgaspnt_3(204,ii)=fmin(sicgaspnt_3(204,ii),f_5);
  y1m8[203]-=y1gas8[203+219*(ii-1)]*f_1*sidvgpnt_c_3(204,ii);
 }
 f_70=sidlpnt_t_3(204)*(sivpnt_3(204)-f_1)/sicplpnt_3(204)*y1mhl8[203];
 y1m8[203]-=f_1*sidvgpnt_t_3(204)*y1mhvg8[203]/sicpvgpnt_3(204)+f_70;
 y1m8[422]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(204,ii)=fmax(kf0,sicxvgpnt_3(204,ii)+y1cxvg8[203+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(204,ii)=fmax(kf0,sicxlpnt_3(204,ii)+y1cxl8[203+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(204,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(204,ii)=fmin(sicxlpnt_3(204,ii),sicxlpnt_3(204,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 205
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(205,ii)+=y1gas8[204+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(205,ii)<kf0) {
   y1gas8[204+219*(ii-1)]-=sicgaspnt_3(205,ii)/sidtt_3;
   sicgaspnt_3(205,ii)=kf0;
  }
  f_78+=sicgaspnt_3(205,ii);
 }
 f_1=sivpnt_3(205)*sifipnt_3(205);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(205,ii)/(f_78+eps);
  if(sicgaspnt_3(205,ii)>f_5) y1gas8[204+219*(ii-1)]-=(sicgaspnt_3(205,ii)-f_5)/sidtt_3;
  sicgaspnt_3(205,ii)=fmin(sicgaspnt_3(205,ii),f_5);
  y1m8[204]-=y1gas8[204+219*(ii-1)]*f_1*sidvgpnt_c_3(205,ii);
 }
 f_70=sidlpnt_t_3(205)*(sivpnt_3(205)-f_1)/sicplpnt_3(205)*y1mhl8[204];
 y1m8[204]-=f_1*sidvgpnt_t_3(205)*y1mhvg8[204]/sicpvgpnt_3(205)+f_70;
 y1m8[423]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(205,ii)=fmax(kf0,sicxvgpnt_3(205,ii)+y1cxvg8[204+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(205,ii)=fmax(kf0,sicxlpnt_3(205,ii)+y1cxl8[204+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(205,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(205,ii)=fmin(sicxlpnt_3(205,ii),sicxlpnt_3(205,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 206
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(206,ii)+=y1gas8[205+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(206,ii)<kf0) {
   y1gas8[205+219*(ii-1)]-=sicgaspnt_3(206,ii)/sidtt_3;
   sicgaspnt_3(206,ii)=kf0;
  }
  f_78+=sicgaspnt_3(206,ii);
 }
 f_1=sivpnt_3(206)*sifipnt_3(206);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(206,ii)/(f_78+eps);
  if(sicgaspnt_3(206,ii)>f_5) y1gas8[205+219*(ii-1)]-=(sicgaspnt_3(206,ii)-f_5)/sidtt_3;
  sicgaspnt_3(206,ii)=fmin(sicgaspnt_3(206,ii),f_5);
  y1m8[205]-=y1gas8[205+219*(ii-1)]*f_1*sidvgpnt_c_3(206,ii);
 }
 f_70=sidlpnt_t_3(206)*(sivpnt_3(206)-f_1)/sicplpnt_3(206)*y1mhl8[205];
 y1m8[205]-=f_1*sidvgpnt_t_3(206)*y1mhvg8[205]/sicpvgpnt_3(206)+f_70;
 y1m8[424]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(206,ii)=fmax(kf0,sicxvgpnt_3(206,ii)+y1cxvg8[205+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(206,ii)=fmax(kf0,sicxlpnt_3(206,ii)+y1cxl8[205+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(206,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(206,ii)=fmin(sicxlpnt_3(206,ii),sicxlpnt_3(206,ii)/(f_78+eps));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  node # 207
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_78=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgaspnt_3(207,ii)+=y1gas8[206+219*(ii-1)]*sidtt_3;
  if(sicgaspnt_3(207,ii)<kf0) {
   y1gas8[206+219*(ii-1)]-=sicgaspnt_3(207,ii)/sidtt_3;
   sicgaspnt_3(207,ii)=kf0;
  }
  f_78+=sicgaspnt_3(207,ii);
 }
 f_1=sivpnt_3(207)*sifipnt_3(207);
 for(ii=1;ii<=3;ii++) {
  f_5=sicgaspnt_3(207,ii)/(f_78+eps);
  if(sicgaspnt_3(207,ii)>f_5) y1gas8[206+219*(ii-1)]-=(sicgaspnt_3(207,ii)-f_5)/sidtt_3;
  sicgaspnt_3(207,ii)=fmin(sicgaspnt_3(207,ii),f_5);
  y1m8[206]-=y1gas8[206+219*(ii-1)]*f_1*sidvgpnt_c_3(207,ii);
 }
 f_70=sidlpnt_t_3(207)*(sivpnt_3(207)-f_1)/sicplpnt_3(207)*y1mhl8[206];
 y1m8[206]-=f_1*sidvgpnt_t_3(207)*y1mhvg8[206]/sicpvgpnt_3(207)+f_70;
 y1m8[425]-=f_70;
 f_78=kf0;
 for(ii=1;ii<=6;ii++) {
  sicxvgpnt_3(207,ii)=fmax(kf0,sicxvgpnt_3(207,ii)+y1cxvg8[206+219*(ii-1)]*sidtt_3);
  sicxlpnt_3(207,ii)=fmax(kf0,sicxlpnt_3(207,ii)+y1cxl8[206+231*(ii-1)]*sidtt_3);
  f_78+=sicxlpnt_3(207,ii);
 }
 for(ii=1;ii<=6;ii++)
  sicxlpnt_3(207,ii)=fmin(sicxlpnt_3(207,ii),sicxlpnt_3(207,ii)/(f_78+eps));
}

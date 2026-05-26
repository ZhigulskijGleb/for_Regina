/*program ssidhlv3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "ssidhlv3.h"
/*global sidvgvol_t_3 */
/*global sidvgvol_c_3 */
/*global sidlvol_t_3 */
/*global sidlvolne_t_3 */
/*global sivvol_3 */
/*global sifivol_3 */
/*global sifilvolne_3 */
/*global sicplvol_3 */
/*global sicplvolne_3 */
/*global sicgasvol_3 */
/*global sicpvgvol_3 */
/*global sicxlvol_3 */
/*global sicxvgvol_3 */
/*global sicxlvolne_3 */
/*global sidtt_3 */
 void ssidhlv3(double *y1m8,double *y1gas8,double *y1mhvg8,
               double *y1mhl8,double *y1cxvg8,double *y1cxl8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Right part redefinition for pressure calculation in tanks
 cc  d(P)/d(t), d(Fi)/d(t), C, calculation after def. of new values:
 cc                d(C)/d(t), d(Hl)/d(t), d(Hvg)/d(t)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/

 int i,j;
 static double kf0=0.0,kf1=1.0,eps=1.0e-8;
 double f_70,f_71,f_78,f_5,f_1,f_2;

 for(i=1;i<=12;i++) {
  f_1=sivvol_3(i)*sifivol_3(i);
  f_2=sivvol_3(i)*(kf1-sifivol_3(i)-sifilvolne_3(i));
  f_78=kf0;
  for(j=1;j<=3;j++) {
   sicgasvol_3(i,j)+=y1gas8[206+i+219*(j-1)]*sidtt_3;
   if(sicgasvol_3(i,j)<kf0) {
    y1gas8[206+i+219*(j-1)]-=sicgasvol_3(i,j)/sidtt_3;
    sicgasvol_3(i,j)=kf0;
   }
   f_78+=sicgasvol_3(i,j);
  }
  for(j=1;j<=3;j++) {
   f_5=sicgasvol_3(i,j)/(f_78+eps);
   if(sicgasvol_3(i,j)>f_5) y1gas8[206+i+219*(j-1)]-=(sicgasvol_3(i,j)-f_5)/sidtt_3;
   sicgasvol_3(i,j)=fmin(sicgasvol_3(i,j),f_5);
   y1m8[206+i]-=y1gas8[206+i+219*(j-1)]*f_1*sidvgvol_c_3(i,j);
  }
  f_70=sidlvol_t_3(i)*f_2/sicplvol_3(i)*y1mhl8[206+i];
  f_71=sidlvolne_t_3(i)*sivvol_3(i)*sifilvolne_3(i)/sicplvolne_3(i)*y1mhl8[218+i];
  y1m8[206+i]-=sidvgvol_t_3(i)*f_1*y1mhvg8[206+i]/sicpvgvol_3(i)+f_70+f_71;
  y1m8[425+i]-=f_70+f_71;
  y1m8[437+i]-=f_71;
  f_78=kf0;
  for(j=1;j<=6;j++) {
   sicxvgvol_3(i,j)=fmax(kf0,sicxvgvol_3(i,j)+y1cxvg8[206+i+219*(j-1)]*sidtt_3);
   sicxlvol_3(i,j)=fmax(kf0,sicxlvol_3(i,j)+y1cxl8[206+i+231*(j-1)]*sidtt_3);
   sicxlvolne_3(i,j)=fmax(kf0,sicxlvolne_3(i,j)+y1cxl8[218+i+231*(j-1)]*sidtt_3);
   f_78+=sicxlvolne_3(i,j);
  }
  for(j=1;j<=6;j++)
   sicxlvolne_3(i,j)=fmin(sicxlvolne_3(i,j),sicxlvolne_3(i,j)/(f_78+eps));
 }
}

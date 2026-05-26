/*program ssidhlv4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "ssidhlv4.h"
/*global sidvgvol_t_4 */
/*global sidvgvol_c_4 */
/*global sidlvol_t_4 */
/*global sidlvolne_t_4 */
/*global sivvol_4 */
/*global sifivol_4 */
/*global sifilvolne_4 */
/*global sicplvol_4 */
/*global sicplvolne_4 */
/*global sicgasvol_4 */
/*global sicpvgvol_4 */
/*global sicxlvol_4 */
/*global sicxvgvol_4 */
/*global sicxlvolne_4 */
/*global sidtt_4 */
 void ssidhlv4(double *y1m8,double *y1gas8,double *y1mhvg8,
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

 for(i=1;i<=2;i++) {
  f_1=sivvol_4(i)*sifivol_4(i);
  f_2=sivvol_4(i)*(kf1-sifivol_4(i)-sifilvolne_4(i));
  f_78=kf0;
  for(j=1;j<=3;j++) {
   sicgasvol_4(i,j)+=y1gas8[69+i+72*(j-1)]*sidtt_4;
   if(sicgasvol_4(i,j)<kf0) {
    y1gas8[69+i+72*(j-1)]-=sicgasvol_4(i,j)/sidtt_4;
    sicgasvol_4(i,j)=kf0;
   }
   f_78+=sicgasvol_4(i,j);
  }
  for(j=1;j<=3;j++) {
   f_5=sicgasvol_4(i,j)/(f_78+eps);
   if(sicgasvol_4(i,j)>f_5) y1gas8[69+i+72*(j-1)]-=(sicgasvol_4(i,j)-f_5)/sidtt_4;
   sicgasvol_4(i,j)=fmin(sicgasvol_4(i,j),f_5);
   y1m8[69+i]-=y1gas8[69+i+72*(j-1)]*f_1*sidvgvol_c_4(i,j);
  }
  f_70=sidlvol_t_4(i)*f_2/sicplvol_4(i)*y1mhl8[69+i];
  f_71=sidlvolne_t_4(i)*sivvol_4(i)*sifilvolne_4(i)/sicplvolne_4(i)*y1mhl8[71+i];
  y1m8[69+i]-=sidvgvol_t_4(i)*f_1*y1mhvg8[69+i]/sicpvgvol_4(i)+f_70+f_71;
  y1m8[141+i]-=f_70+f_71;
  y1m8[143+i]-=f_71;
  f_78=kf0;
  for(j=1;j<=6;j++) {
   sicxvgvol_4(i,j)=fmax(kf0,sicxvgvol_4(i,j)+y1cxvg8[69+i+72*(j-1)]*sidtt_4);
   sicxlvol_4(i,j)=fmax(kf0,sicxlvol_4(i,j)+y1cxl8[69+i+74*(j-1)]*sidtt_4);
   sicxlvolne_4(i,j)=fmax(kf0,sicxlvolne_4(i,j)+y1cxl8[71+i+74*(j-1)]*sidtt_4);
   f_78+=sicxlvolne_4(i,j);
  }
  for(j=1;j<=6;j++)
   sicxlvolne_4(i,j)=fmin(sicxlvolne_4(i,j),sicxlvolne_4(i,j)/(f_78+eps));
 }
}

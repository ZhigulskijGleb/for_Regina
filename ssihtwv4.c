/*program ssihtwv4 */
/*module ysirtt1c */
/*module ysirt41c */
/*module yswas4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihtwv4.h"
/*global sitmvol1_4 */
/*global sitwavol1_4 */
/*global sislvol1_4 */
/*global sitmvol2_4 */
/*global sitwavol2_4 */
/*global sislvol2_4 */
/*global siztank_4 */
/*global sipvol_4 */
/*global sivvol_4 */
/*global silvolne_4 */
/*global sitlvolne_4 */
/*global sicsgasvol_4 */
/*global sitambvol_4 */
/*global sidlvolne_t_4 */
/*global sidvgvol_t_4 */
/*global sidlvol_4 */
/*global sidvgvol_4 */
/*global sikalfvol_4 */
/*global sitvols_4 */
/*global sitvolsp_4 */
/*global siqshvol_4 */
/*global sitlvol_4 */
/*global sitvgvol_4 */
/*global sitfivol_4 */
/*global sitmvolup_4 */
/*global sitmvolne_4 */
/*global sicplvol_4 */
/*global sicplvolne_4 */
/*global sicpvgvol_4 */
/*global sifivgvol_4 */
/*global sikmcvol_4 */
/*global sialfcvol_4 */
/*global sidtt_4 */
static void ystmhv0c(double *,double *,double *,
    double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,
    double *,double *,double *);
 void ssihtwv4(double *y1mhvg8,double *y1mhl8,double *agmhvg8,double *agmhl8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of heat heat flux to tanks wall
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ii,ij;
 double f_1,f_2,f_3,f_4,f_30,nup,ndw;
 static double kf1=1.0,kfp333333=0.333333,kf6=6.0,kf6p5=6.5,
               eps=1.e-8,kfp5=0.5,kf0=0.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001  Tank number: 1 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_4(1)=kf0; sitmvolne_4(1)=kf0;
 f_2=siztank_4(1)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol1_4(ii),&sikmcvol_4(1),&sikalfvol_4(1,1),&sikalfvol_4(1,2),
   &sitambvol_4(1),&sikalfvol_4(1,3),&sidtt_4,&sitmvol1_4(ii),&f_3,&f_2,
   &silvolne_4(1),&sitfivol_4(1),&sitvgvol_4(1),&sitlvol_4(1),&sitlvolne_4(1),
   &sifivgvol_4(1),&y1mhvg8[70],&y1mhl8[70],&y1mhl8[72],&agmhvg8[243],&agmhl8[249],
   &agmhl8[265],&sicpvgvol_4(1),&sicplvol_4(1),&sicplvolne_4(1),&f_30);
  f_3+=f_2;
  sitmvolup_4(1)+=f_2*(kf1-f_30+eps)*sitmvol1_4(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_4(1)+=f_2*(f_30+eps)*sitmvol1_4(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_4(1)/=nup;
 sitmvolne_4(1)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_4(1)/siztank_4(1)));
 sitwavol1_4=sitmvolne_4(1)*f_30+sitmvolup_4(1)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002  Tank number: 2 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_4(2)=kf0; sitmvolne_4(2)=kf0;
 f_2=siztank_4(2)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol2_4(ii),&sikmcvol_4(2),&sikalfvol_4(2,1),&sikalfvol_4(2,2),
   &sitambvol_4(2),&sikalfvol_4(2,3),&sidtt_4,&sitmvol2_4(ii),&f_3,&f_2,
   &silvolne_4(2),&sitfivol_4(2),&sitvgvol_4(2),&sitlvol_4(2),&sitlvolne_4(2),
   &sifivgvol_4(2),&y1mhvg8[71],&y1mhl8[71],&y1mhl8[73],&agmhvg8[249],&agmhl8[257],
   &agmhl8[273],&sicpvgvol_4(2),&sicplvol_4(2),&sicplvolne_4(2),&f_30);
  f_3+=f_2;
  sitmvolup_4(2)+=f_2*(kf1-f_30+eps)*sitmvol2_4(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_4(2)+=f_2*(f_30+eps)*sitmvol2_4(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_4(2)/=nup;
 sitmvolne_4(2)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_4(2)/siztank_4(2)));
 sitwavol2_4=sitmvolne_4(2)*f_30+sitmvolup_4(2)*(kf1-f_30);
}
//****************************************************
static void ystmhv0c(double *hexs,double *kmc,double *alfup,double *alfdw,
     double *tamb,double *alfa,double *dtt,double *tmpp,double *zll,
     double *dz,double *lv,double *tfiv,double *tvgv,double *tlv,
     double *tlne,double *fivg,double *yhvg,double *yhl,double *yhlne,
     double *aghvg,double *aghl,double *aghlne,double *cpvg,double *cpl,
 	 double *cplne,double *f_30)
{
 double f_1,f_2;
 static double kf1=1.0,kf0=0.0;
 (*f_30)=fmax(kf0,fmin(kf1,((*lv)-(*zll))/(*dz)));
 f_1=(*alfdw)*(*f_30);
 f_2=(*alfup)*(kf1-(*f_30));
 (*tmpp)=((*kmc)*(*tmpp)+((*alfa)*(*tamb)+f_1*(*tlne)+
  f_2*(*tfiv))*(*dtt))/((*kmc)+((*alfa)+f_1+f_2)*(*dtt));
 f_1=(*alfdw)*(*hexs)*(*f_30);
 (*yhlne)+=f_1*((*tmpp)-(*tlne));
 (*aghlne)+=f_1*(*dtt)/(*cplne);
 f_1=(*alfup)*(*hexs)*(*fivg)*(kf1-(*f_30));
 (*yhvg)+=f_1*((*tmpp)-(*tvgv));
 (*aghvg)+=f_1*(*dtt)/(*cpvg);
 f_1=(*alfup)*(*hexs)*(kf1-(*fivg))*(kf1-(*f_30));
 (*yhl) +=f_1*((*tmpp)-(*tlv));
 (*aghl)+=f_1*(*dtt)/(*cpl);
}

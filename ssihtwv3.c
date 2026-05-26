/*program ssihtwv3 */
/*module ysirtt1c */
/*module ysirt41c */
/*module yswas4c */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihtwv3.h"
/*global sitmvol1_3 */
/*global sitwavol1_3 */
/*global sislvol1_3 */
/*global sitmvol2_3 */
/*global sitwavol2_3 */
/*global sislvol2_3 */
/*global sitmvol3_3 */
/*global sitwavol3_3 */
/*global sislvol3_3 */
/*global sitmvol4_3 */
/*global sitwavol4_3 */
/*global sislvol4_3 */
/*global sitmvol5_3 */
/*global sitwavol5_3 */
/*global sislvol5_3 */
/*global sitmvol6_3 */
/*global sitwavol6_3 */
/*global sislvol6_3 */
/*global sitmvol7_3 */
/*global sitwavol7_3 */
/*global sislvol7_3 */
/*global sitmvol8_3 */
/*global sitwavol8_3 */
/*global sislvol8_3 */
/*global sitmvol9_3 */
/*global sitwavol9_3 */
/*global sislvol9_3 */
/*global sitmvol10_3 */
/*global sitwavol10_3 */
/*global sislvol10_3 */
/*global sitmvol11_3 */
/*global sitwavol11_3 */
/*global sislvol11_3 */
/*global sitmvol12_3 */
/*global sitwavol12_3 */
/*global sislvol12_3 */
/*global siztank_3 */
/*global sipvol_3 */
/*global sivvol_3 */
/*global silvolne_3 */
/*global sitlvolne_3 */
/*global sicsgasvol_3 */
/*global sitambvol_3 */
/*global sidlvolne_t_3 */
/*global sidvgvol_t_3 */
/*global sidlvol_3 */
/*global sidvgvol_3 */
/*global sikalfvol_3 */
/*global sitvols_3 */
/*global sitvolsp_3 */
/*global siqshvol_3 */
/*global sitlvol_3 */
/*global sitvgvol_3 */
/*global sitfivol_3 */
/*global sitmvolup_3 */
/*global sitmvolne_3 */
/*global sicplvol_3 */
/*global sicplvolne_3 */
/*global sicpvgvol_3 */
/*global sifivgvol_3 */
/*global sikmcvol_3 */
/*global sialfcvol_3 */
/*global sidtt_3 */
static void ystmhv0c(double *,double *,double *,
    double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,
    double *,double *,double *,double *,double *,
    double *,double *,double *);
 void ssihtwv3(double *y1mhvg8,double *y1mhl8,double *agmhvg8,double *agmhl8)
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
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(1)=kf0; sitmvolne_3(1)=kf0;
 f_2=siztank_3(1)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol1_3(ii),&sikmcvol_3(1),&sikalfvol_3(1,1),&sikalfvol_3(1,2),
   &sitambvol_3(1),&sikalfvol_3(1,3),&sidtt_3,&sitmvol1_3(ii),&f_3,&f_2,
   &silvolne_3(1),&sitfivol_3(1),&sitvgvol_3(1),&sitlvol_3(1),&sitlvolne_3(1),
   &sifivgvol_3(1),&y1mhvg8[207],&y1mhl8[207],&y1mhl8[219],&agmhvg8[706],&agmhl8[736],
   &agmhl8[799],&sicpvgvol_3(1),&sicplvol_3(1),&sicplvolne_3(1),&f_30);
  f_3+=f_2;
  sitmvolup_3(1)+=f_2*(kf1-f_30+eps)*sitmvol1_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(1)+=f_2*(f_30+eps)*sitmvol1_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(1)/=nup;
 sitmvolne_3(1)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(1)/siztank_3(1)));
 sitwavol1_3=sitmvolne_3(1)*f_30+sitmvolup_3(1)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002  Tank number: 2 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(2)=kf0; sitmvolne_3(2)=kf0;
 f_2=siztank_3(2)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol2_3(ii),&sikmcvol_3(2),&sikalfvol_3(2,1),&sikalfvol_3(2,2),
   &sitambvol_3(2),&sikalfvol_3(2,3),&sidtt_3,&sitmvol2_3(ii),&f_3,&f_2,
   &silvolne_3(2),&sitfivol_3(2),&sitvgvol_3(2),&sitlvol_3(2),&sitlvolne_3(2),
   &sifivgvol_3(2),&y1mhvg8[208],&y1mhl8[208],&y1mhl8[220],&agmhvg8[710],&agmhl8[741],
   &agmhl8[804],&sicpvgvol_3(2),&sicplvol_3(2),&sicplvolne_3(2),&f_30);
  f_3+=f_2;
  sitmvolup_3(2)+=f_2*(kf1-f_30+eps)*sitmvol2_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(2)+=f_2*(f_30+eps)*sitmvol2_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(2)/=nup;
 sitmvolne_3(2)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(2)/siztank_3(2)));
 sitwavol2_3=sitmvolne_3(2)*f_30+sitmvolup_3(2)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003  Tank number: 3 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(3)=kf0; sitmvolne_3(3)=kf0;
 f_2=siztank_3(3)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol3_3(ii),&sikmcvol_3(3),&sikalfvol_3(3,1),&sikalfvol_3(3,2),
   &sitambvol_3(3),&sikalfvol_3(3,3),&sidtt_3,&sitmvol3_3(ii),&f_3,&f_2,
   &silvolne_3(3),&sitfivol_3(3),&sitvgvol_3(3),&sitlvol_3(3),&sitlvolne_3(3),
   &sifivgvol_3(3),&y1mhvg8[209],&y1mhl8[209],&y1mhl8[221],&agmhvg8[713],&agmhl8[745],
   &agmhl8[808],&sicpvgvol_3(3),&sicplvol_3(3),&sicplvolne_3(3),&f_30);
  f_3+=f_2;
  sitmvolup_3(3)+=f_2*(kf1-f_30+eps)*sitmvol3_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(3)+=f_2*(f_30+eps)*sitmvol3_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(3)/=nup;
 sitmvolne_3(3)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(3)/siztank_3(3)));
 sitwavol3_3=sitmvolne_3(3)*f_30+sitmvolup_3(3)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004  Tank number: 4 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(4)=kf0; sitmvolne_3(4)=kf0;
 f_2=siztank_3(4)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol4_3(ii),&sikmcvol_3(4),&sikalfvol_3(4,1),&sikalfvol_3(4,2),
   &sitambvol_3(4),&sikalfvol_3(4,3),&sidtt_3,&sitmvol4_3(ii),&f_3,&f_2,
   &silvolne_3(4),&sitfivol_3(4),&sitvgvol_3(4),&sitlvol_3(4),&sitlvolne_3(4),
   &sifivgvol_3(4),&y1mhvg8[210],&y1mhl8[210],&y1mhl8[222],&agmhvg8[715],&agmhl8[748],
   &agmhl8[811],&sicpvgvol_3(4),&sicplvol_3(4),&sicplvolne_3(4),&f_30);
  f_3+=f_2;
  sitmvolup_3(4)+=f_2*(kf1-f_30+eps)*sitmvol4_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(4)+=f_2*(f_30+eps)*sitmvol4_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(4)/=nup;
 sitmvolne_3(4)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(4)/siztank_3(4)));
 sitwavol4_3=sitmvolne_3(4)*f_30+sitmvolup_3(4)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005  Tank number: 5 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(5)=kf0; sitmvolne_3(5)=kf0;
 f_2=siztank_3(5)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol5_3(ii),&sikmcvol_3(5),&sikalfvol_3(5,1),&sikalfvol_3(5,2),
   &sitambvol_3(5),&sikalfvol_3(5,3),&sidtt_3,&sitmvol5_3(ii),&f_3,&f_2,
   &silvolne_3(5),&sitfivol_3(5),&sitvgvol_3(5),&sitlvol_3(5),&sitlvolne_3(5),
   &sifivgvol_3(5),&y1mhvg8[211],&y1mhl8[211],&y1mhl8[223],&agmhvg8[719],&agmhl8[753],
   &agmhl8[817],&sicpvgvol_3(5),&sicplvol_3(5),&sicplvolne_3(5),&f_30);
  f_3+=f_2;
  sitmvolup_3(5)+=f_2*(kf1-f_30+eps)*sitmvol5_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(5)+=f_2*(f_30+eps)*sitmvol5_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(5)/=nup;
 sitmvolne_3(5)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(5)/siztank_3(5)));
 sitwavol5_3=sitmvolne_3(5)*f_30+sitmvolup_3(5)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006  Tank number: 6 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(6)=kf0; sitmvolne_3(6)=kf0;
 f_2=siztank_3(6)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol6_3(ii),&sikmcvol_3(6),&sikalfvol_3(6,1),&sikalfvol_3(6,2),
   &sitambvol_3(6),&sikalfvol_3(6,3),&sidtt_3,&sitmvol6_3(ii),&f_3,&f_2,
   &silvolne_3(6),&sitfivol_3(6),&sitvgvol_3(6),&sitlvol_3(6),&sitlvolne_3(6),
   &sifivgvol_3(6),&y1mhvg8[212],&y1mhl8[212],&y1mhl8[224],&agmhvg8[725],&agmhl8[761],
   &agmhl8[825],&sicpvgvol_3(6),&sicplvol_3(6),&sicplvolne_3(6),&f_30);
  f_3+=f_2;
  sitmvolup_3(6)+=f_2*(kf1-f_30+eps)*sitmvol6_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(6)+=f_2*(f_30+eps)*sitmvol6_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(6)/=nup;
 sitmvolne_3(6)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(6)/siztank_3(6)));
 sitwavol6_3=sitmvolne_3(6)*f_30+sitmvolup_3(6)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007  Tank number: 7 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(7)=kf0; sitmvolne_3(7)=kf0;
 f_2=siztank_3(7)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol7_3(ii),&sikmcvol_3(7),&sikalfvol_3(7,1),&sikalfvol_3(7,2),
   &sitambvol_3(7),&sikalfvol_3(7,3),&sidtt_3,&sitmvol7_3(ii),&f_3,&f_2,
   &silvolne_3(7),&sitfivol_3(7),&sitvgvol_3(7),&sitlvol_3(7),&sitlvolne_3(7),
   &sifivgvol_3(7),&y1mhvg8[213],&y1mhl8[213],&y1mhl8[225],&agmhvg8[728],&agmhl8[766],
   &agmhl8[829],&sicpvgvol_3(7),&sicplvol_3(7),&sicplvolne_3(7),&f_30);
  f_3+=f_2;
  sitmvolup_3(7)+=f_2*(kf1-f_30+eps)*sitmvol7_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(7)+=f_2*(f_30+eps)*sitmvol7_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(7)/=nup;
 sitmvolne_3(7)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(7)/siztank_3(7)));
 sitwavol7_3=sitmvolne_3(7)*f_30+sitmvolup_3(7)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008  Tank number: 8 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(8)=kf0; sitmvolne_3(8)=kf0;
 f_2=siztank_3(8)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol8_3(ii),&sikmcvol_3(8),&sikalfvol_3(8,1),&sikalfvol_3(8,2),
   &sitambvol_3(8),&sikalfvol_3(8,3),&sidtt_3,&sitmvol8_3(ii),&f_3,&f_2,
   &silvolne_3(8),&sitfivol_3(8),&sitvgvol_3(8),&sitlvol_3(8),&sitlvolne_3(8),
   &sifivgvol_3(8),&y1mhvg8[214],&y1mhl8[214],&y1mhl8[226],&agmhvg8[732],&agmhl8[771],
   &agmhl8[834],&sicpvgvol_3(8),&sicplvol_3(8),&sicplvolne_3(8),&f_30);
  f_3+=f_2;
  sitmvolup_3(8)+=f_2*(kf1-f_30+eps)*sitmvol8_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(8)+=f_2*(f_30+eps)*sitmvol8_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(8)/=nup;
 sitmvolne_3(8)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(8)/siztank_3(8)));
 sitwavol8_3=sitmvolne_3(8)*f_30+sitmvolup_3(8)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009  Tank number: 9 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(9)=kf0; sitmvolne_3(9)=kf0;
 f_2=siztank_3(9)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol9_3(ii),&sikmcvol_3(9),&sikalfvol_3(9,1),&sikalfvol_3(9,2),
   &sitambvol_3(9),&sikalfvol_3(9,3),&sidtt_3,&sitmvol9_3(ii),&f_3,&f_2,
   &silvolne_3(9),&sitfivol_3(9),&sitvgvol_3(9),&sitlvol_3(9),&sitlvolne_3(9),
   &sifivgvol_3(9),&y1mhvg8[215],&y1mhl8[215],&y1mhl8[227],&agmhvg8[735],&agmhl8[775],
   &agmhl8[838],&sicpvgvol_3(9),&sicplvol_3(9),&sicplvolne_3(9),&f_30);
  f_3+=f_2;
  sitmvolup_3(9)+=f_2*(kf1-f_30+eps)*sitmvol9_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(9)+=f_2*(f_30+eps)*sitmvol9_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(9)/=nup;
 sitmvolne_3(9)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(9)/siztank_3(9)));
 sitwavol9_3=sitmvolne_3(9)*f_30+sitmvolup_3(9)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010  Tank number: 10 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(10)=kf0; sitmvolne_3(10)=kf0;
 f_2=siztank_3(10)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol10_3(ii),&sikmcvol_3(10),&sikalfvol_3(10,1),&sikalfvol_3(10,2),
   &sitambvol_3(10),&sikalfvol_3(10,3),&sidtt_3,&sitmvol10_3(ii),&f_3,&f_2,
   &silvolne_3(10),&sitfivol_3(10),&sitvgvol_3(10),&sitlvol_3(10),&sitlvolne_3(10),
   &sifivgvol_3(10),&y1mhvg8[216],&y1mhl8[216],&y1mhl8[228],&agmhvg8[738],&agmhl8[779],
   &agmhl8[842],&sicpvgvol_3(10),&sicplvol_3(10),&sicplvolne_3(10),&f_30);
  f_3+=f_2;
  sitmvolup_3(10)+=f_2*(kf1-f_30+eps)*sitmvol10_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(10)+=f_2*(f_30+eps)*sitmvol10_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(10)/=nup;
 sitmvolne_3(10)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(10)/siztank_3(10)));
 sitwavol10_3=sitmvolne_3(10)*f_30+sitmvolup_3(10)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011  Tank number: 11 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(11)=kf0; sitmvolne_3(11)=kf0;
 f_2=siztank_3(11)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol11_3(ii),&sikmcvol_3(11),&sikalfvol_3(11,1),&sikalfvol_3(11,2),
   &sitambvol_3(11),&sikalfvol_3(11,3),&sidtt_3,&sitmvol11_3(ii),&f_3,&f_2,
   &silvolne_3(11),&sitfivol_3(11),&sitvgvol_3(11),&sitlvol_3(11),&sitlvolne_3(11),
   &sifivgvol_3(11),&y1mhvg8[217],&y1mhl8[217],&y1mhl8[229],&agmhvg8[742],&agmhl8[784],
   &agmhl8[848],&sicpvgvol_3(11),&sicplvol_3(11),&sicplvolne_3(11),&f_30);
  f_3+=f_2;
  sitmvolup_3(11)+=f_2*(kf1-f_30+eps)*sitmvol11_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(11)+=f_2*(f_30+eps)*sitmvol11_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(11)/=nup;
 sitmvolne_3(11)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(11)/siztank_3(11)));
 sitwavol11_3=sitmvolne_3(11)*f_30+sitmvolup_3(11)*(kf1-f_30);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012  Tank number: 12 type 0 (heat to the wall)
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_3=kf0; nup=kf0; ndw=kf0; sitmvolup_3(12)=kf0; sitmvolne_3(12)=kf0;
 f_2=siztank_3(12)/(double)12;
 for(ii=1;ii<=12;ii++) {
  ystmhv0c(&sislvol12_3(ii),&sikmcvol_3(12),&sikalfvol_3(12,1),&sikalfvol_3(12,2),
   &sitambvol_3(12),&sikalfvol_3(12,3),&sidtt_3,&sitmvol12_3(ii),&f_3,&f_2,
   &silvolne_3(12),&sitfivol_3(12),&sitvgvol_3(12),&sitlvol_3(12),&sitlvolne_3(12),
   &sifivgvol_3(12),&y1mhvg8[218],&y1mhl8[218],&y1mhl8[230],&agmhvg8[748],&agmhl8[792],
   &agmhl8[856],&sicpvgvol_3(12),&sicplvol_3(12),&sicplvolne_3(12),&f_30);
  f_3+=f_2;
  sitmvolup_3(12)+=f_2*(kf1-f_30+eps)*sitmvol12_3(ii);
  nup+=f_2*(kf1-f_30+eps);
  sitmvolne_3(12)+=f_2*(f_30+eps)*sitmvol12_3(ii);
  ndw+=f_2*(f_30+eps);
 }
 sitmvolup_3(12)/=nup;
 sitmvolne_3(12)/=ndw;
 f_30=fmax(kf0,fmin(kf1,silvolne_3(12)/siztank_3(12)));
 sitwavol12_3=sitmvolne_3(12)*f_30+sitmvolup_3(12)*(kf1-f_30);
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

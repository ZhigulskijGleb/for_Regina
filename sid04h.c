/*program sid04h */
/*module ssiinfb4 */
/*module ssiinfh4 */
/*module ssiinfv4 */
/*module ssivlv4 */
/*module ssibef4 */
/*module ssippf4 */
/*module ssivbfn4 */
/*module ssipbfn4 */
/*module ssipbfp4 */
/*module ssipbfv4 */
/*module ssipvf4 */
/*module ssivvf4 */
/*module ssihbpp4 */
/*module ssihbalp4 */
/*module ssihbpv4 */
/*module ssiinp4 */
/*module ssiinh4 */
/*module ssidf4 */
/*module ssidfa4 */
/*module ssippfh4 */
/*module ssipbfnh4 */
/*module ssipbfph4 */
/*module ssipbfvh4 */
/*module ssipvfh4 */
/*module ssivvfh4 */
/*module ssivbfnh4 */
/*module ssihtwp4 */
/*module ssippff4 */
/*module ssihtwv4 */
/*module ssiintfp4 */
/*module ssiintfv4 */
/*module ssiing4 */
/*module ssicxvg4 */
/*module ssicxl4 */
/*module ssiinhl4 */
/*module ssihvg4 */
/*module ssidhlp4 */
/*module ssidhlv4 */
/*module ssiins4 */
/*module ssiphc4 */
/*module ssiinfo4 */
/*module ssitrm4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "sid04h.h"
/*global itest */
/*global clock */
/*global sidtt_4 */
/*global sitime_4 */
/*global siksnap_4 */
/*global siy28pnt_4 */
/*global sitest_4 */
/*global siitest_4 */
static void ystaskc(int,int *,int *,double *,double *,double *);
 void sid04h()
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc     Control module
 cc     Simulator:   (null)
 cc     Generated:   26/ 5/2026
 cc     Engineer:    Kalish S
 cc     PRT_file: SI_9_TD.prtx   Tue May 26 10:46:01 GMT+00:00 2026   194161 bytes
 cc     Execution rate:      20  cps
 cc     Identification of gases in task:
 cc     1 - o2
 cc     2 - n2
 cc     3 - h2
 cc     Identification of impurities in task:
 cc     1 - xx1l
 cc     2 - xx2l
 cc     3 - ch3l
 cc     4 - hs3l
 cc     5 - xx5l
 cc     6 - h3bo3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int i;
 static double kf0=0.0,kf1=1.0;
 double *agm8,*y1m8,*y1mtmp,*y1mhvg8,*y1mhl8,*y1gas8,*y1cxl8,*y1cxvg8,
        *agmhvg8,*agmhl8,*agmg8,*agcxl8,*agcxvg8;
 y1gas8=calloc(216,sizeof(double));
 y1cxvg8=calloc(432,sizeof(double));
 y1cxl8=calloc(444,sizeof(double));
 y1m8=calloc(146,sizeof(double));
 y1mtmp=calloc(146,sizeof(double));
 y1mhvg8=calloc(72,sizeof(double));
 y1mhl8=calloc(74,sizeof(double));
 agm8=calloc(1475,sizeof(double));
 agmg8=calloc(378,sizeof(double));
 agmhvg8=calloc(378,sizeof(double));
 agmhl8=calloc(406,sizeof(double));
 agcxl8=calloc(406,sizeof(double));
 agcxvg8=calloc(378,sizeof(double));
 if((clock(1)==0)&&(clock(2)==0)&&(clock(3)<1)) {
  if(clock(4)<=6) {
   siksnap_4=kf0;
   sitime_4=kf0;
  }
  else {
   siksnap_4=kf1;
  }
 }
 sitime_4+=sidtt_4;
                  itest(100)=1;
 ssibef4(); // user's parameters
                  itest(100)=2;
 ssiinfb4(); // bc properties
                  itest(100)=3;
 ssiinfh4(); // nodes properties
                  itest(100)=4;
 ssiinfv4(); // tanks properties
                  itest(100)=5;
 ssivlv4(); // vlv file
                  itest(100)=6;
 ssippf4(agm8,y1m8); // p_p flow
                  itest(100)=7;
 ssivbfn4(agm8,y1m8); // v_bc(nature) flow
                  itest(100)=8;
 ssipbfn4(agm8,y1m8); // p_bc(nature) flow
                  itest(100)=9;
 ssipbfv4(agm8,y1m8); // p_bc(tank) flow
                  itest(100)=10;
 ssipvf4(agm8,y1m8); // p_v flow
                  itest(100)=11;
 ssivvf4(agm8,y1m8); // v-v flow
                  itest(100)=12;
 ssihbpp4(agm8,y1m8,agmg8,agmhl8); // diagonal matrix coeff. in nodes
                  itest(100)=13;
 ssipbfp4(agm8,y1m8); // p_bc(node) flow
                  itest(100)=14;
 ssihbpv4(agm8,y1m8,agmg8,agmhl8); // diagonal matrix coeff. in tanks
                  itest(100)=15;
 ssihbalp4(agm8,y1m8); // mass balance correct in nodes
                  itest(100)=16;
 ssiinp4(agm8,y1m8); // matrix coeff. prepare  
 ssiinh4(agm8,y1m8,y1mtmp); // matrix solution      
                  itest(100)=17;
 ssidf4(y1mtmp); // flow correct
                  itest(100)=18;
 ssidfa4(y1mtmp); // flow alien correct
                  itest(100)=19;
 ssippfh4(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_p transfer flow
                  itest(100)=20;
 ssipbfnh4(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_bc(nature) transfer flow
                  itest(100)=21;
 ssipbfph4(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_bc(node) transfer flow
                  itest(100)=22;
 ssipbfvh4(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_bc(tank) transfer flow
                  itest(100)=23;
 ssipvfh4(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_v transfer flow
                  itest(100)=24;
 ssivvfh4(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // v_v transfer flow
                  itest(100)=25;
 ssivbfnh4(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // v_bc(nature) transfer flow
 memcpy(agcxvg8,agmg8,250*sizeof(double));
 memcpy(agmhvg8,agmg8,250*sizeof(double));
 memcpy(agcxl8,agmhl8,274*sizeof(double));
                  itest(100)=26;
 ssihtwp4(y1mhvg8,y1mhl8,agmhvg8,agmhl8); //heat in node wall.
                  itest(100)=27;
 ssippff4(y1cxl8,agcxl8,y1cxvg8,agcxvg8); // filter in line p-p.
                  itest(100)=28;
 ssihtwv4(y1mhvg8,y1mhl8,agmhvg8,agmhl8); // heat in tank wall.
                  itest(100)=29;
 ssiintfp4(y1mtmp,y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhvg8,
           agmhl8,agmg8,agcxl8,agcxvg8); // heat-mass transfer processes in nodes
                  itest(100)=30;
 ssiintfv4(y1mtmp,y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhvg8,
           agmhl8,agmg8,agcxl8,agcxvg8); // heat-mass transfer processes in tanks
                  itest(100)=31;
 ssiing4(agmg8,y1gas8);     // gas transfer matrix solution      
 ssicxvg4(agcxvg8,y1cxvg8); // imp. v_g transfer matrix solution       
 ssicxl4(agcxl8,y1cxl8);    // imp. liq. transfer matrix solution     
 ssiinhl4(agmhl8,y1mhl8);   // heat liq. transfer matrix solution      
 ssihvg4(agmhvg8,y1mhvg8);  // heat v_g transfer matrix solution      
                  itest(100)=32;
 ssidhlp4(y1m8,y1gas8,y1mhvg8,y1mhl8,y1cxvg8,y1cxl8); // right part nodes redefinition
 ssidhlv4(y1m8,y1gas8,y1mhvg8,y1mhl8,y1cxvg8,y1cxl8); // right part tanks redefinition
                  itest(100)=33;
 ssiins4(agm8,y1m8); // matrix solution   
                  itest(100)=34;
 ssiphc4(y1m8,y1mtmp,y1mhvg8,y1mhl8,y1gas8,y1cxvg8,y1cxl8); // parameters after matrix solution
                  itest(100)=35;
 ssiinfo4(); // info parameters calc.
                  itest(100)=36;
 ssitrm4(); // transmitters calc.
                  itest(100)=37;
 //**************** si_4: task control
 ystaskc(70,&siitest_4(1),&siitest_4(2),&sitest_4(1),
  &sitest_4(2),&siy28pnt_4(1,1));
 free (y1gas8);
 free (y1cxvg8);
 free (y1cxl8);
 free (y1m8);
 free (y1mtmp);
 free (y1mhvg8);
 free (y1mhl8);
 free (agm8);
 free (agmg8);
 free (agmhvg8);
 free (agmhl8);
 free (agcxl8);
 free (agcxvg8);
}
/*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
cc             Last modification of CMS:  26/ 5/2026  
cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
//****************************************************
static void ystaskc(int np,int *it1,int *it2,double *te1,double *te2,double *y28p)
{
 int i,i_1,i_2;
 double d_1=0.0,d_2=0.0,d_3,d_4;
 for(i=0;i<np;i++) {
  if(fabs(y28p[i])>d_1) {
   d_1=fabs(y28p[i]);
   d_3=y28p[i];
   i_1=i+1;
  }
  if(fabs(y28p[np+i])>d_2) {
   d_2=fabs(y28p[np+i]);
   d_4=y28p[np+i];
   i_2=i+1;
  }
 }
 if(d_1>fabs((*te1))) {
  (*te1)=d_3;
  (*it1)=i_1;
 }
 if(d_2>fabs((*te2))) {
  (*te2)=d_4;
  (*it2)=i_2;
 }
}

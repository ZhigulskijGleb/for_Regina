/*program sid03h */
/*module ssiinfb3 */
/*module ssiinfh3 */
/*module ssiinfv3 */
/*module ssivlv3 */
/*module ssibef3 */
/*module ssippf3 */
/*module ssivbfn3 */
/*module ssivbfp3 */
/*module ssipbfn3 */
/*module ssipbfp3 */
/*module ssipbfv3 */
/*module ssipvf3 */
/*module ssivvf3 */
/*module ssihbpp3 */
/*module ssihbalp3 */
/*module ssihbpv3 */
/*module ssiinp3 */
/*module ssiinh3 */
/*module ssidf3 */
/*module ssidfa3 */
/*module ssippfh3 */
/*module ssipbfnh3 */
/*module ssipbfph3 */
/*module ssipbfvh3 */
/*module ssipvfh3 */
/*module ssivvfh3 */
/*module ssivbfnh3 */
/*module ssivbfph3 */
/*module ssihtwp3 */
/*module ssippff3 */
/*module ssihtwv3 */
/*module ssiht3 */
/*module ssihta3 */
/*module ssiintfp3 */
/*module ssiintfv3 */
/*module ssiing3 */
/*module ssicxvg3 */
/*module ssicxl3 */
/*module ssiinhl3 */
/*module ssihvg3 */
/*module ssidhlp3 */
/*module ssidhlv3 */
/*module ssiins3 */
/*module ssiphc3 */
/*module ssiinfo3 */
/*module ssitrm3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "sid03h.h"
/*global itest */
/*global clock */
/*global sidtt_3 */
/*global sitime_3 */
/*global siksnap_3 */
/*global siy28pnt_3 */
/*global sitest_3 */
/*global siitest_3 */
static void ystaskc(int,int *,int *,double *,double *,double *);
 void sid03h()
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc     Control module
 cc     Simulator:   (null)
 cc     Generated:   26/ 5/2026
 cc     Engineer:    splVecsi
 cc     PRT_file: (TQ+TJ)_TEST.prtx   Wed Apr 22 12:18:12 GMT+00:00 2026   761673 bytes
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
 y1gas8=calloc(657,sizeof(double));
 y1cxvg8=calloc(1314,sizeof(double));
 y1cxl8=calloc(1386,sizeof(double));
 y1m8=calloc(450,sizeof(double));
 y1mtmp=calloc(450,sizeof(double));
 y1mhvg8=calloc(219,sizeof(double));
 y1mhl8=calloc(231,sizeof(double));
 agm8=calloc(4864,sizeof(double));
 agmg8=calloc(1179,sizeof(double));
 agmhvg8=calloc(1179,sizeof(double));
 agmhl8=calloc(1359,sizeof(double));
 agcxl8=calloc(1359,sizeof(double));
 agcxvg8=calloc(1179,sizeof(double));
 if((clock(1)==0)&&(clock(2)==0)&&(clock(3)<1)) {
  if(clock(4)<=6) {
   siksnap_3=kf0;
   sitime_3=kf0;
  }
  else {
   siksnap_3=kf1;
  }
 }
 sitime_3+=sidtt_3;
                  itest(100)=1;
 ssibef3(); // user's parameters
                  itest(100)=2;
 ssiinfb3(); // bc properties
                  itest(100)=3;
 ssiinfh3(); // nodes properties
                  itest(100)=4;
 ssiinfv3(); // tanks properties
                  itest(100)=5;
 ssivlv3(); // vlv file
                  itest(100)=6;
 ssippf3(agm8,y1m8); // p_p flow
                  itest(100)=7;
 ssivbfn3(agm8,y1m8); // v_bc(nature) flow
                  itest(100)=8;
 ssivbfp3(agm8,y1m8); //v_bc(node) flow
                  itest(100)=9;
 ssipbfn3(agm8,y1m8); // p_bc(nature) flow
                  itest(100)=10;
 ssipbfv3(agm8,y1m8); // p_bc(tank) flow
                  itest(100)=11;
 ssipvf3(agm8,y1m8); // p_v flow
                  itest(100)=12;
 ssivvf3(agm8,y1m8); // v-v flow
                  itest(100)=13;
 ssihbpp3(agm8,y1m8,agmg8,agmhl8); // diagonal matrix coeff. in nodes
                  itest(100)=14;
 ssipbfp3(agm8,y1m8); // p_bc(node) flow
                  itest(100)=15;
 ssihbpv3(agm8,y1m8,agmg8,agmhl8); // diagonal matrix coeff. in tanks
                  itest(100)=16;
 ssihbalp3(agm8,y1m8); // mass balance correct in nodes
                  itest(100)=17;
 ssiinp3(agm8,y1m8); // matrix coeff. prepare  
 ssiinh3(agm8,y1m8,y1mtmp); // matrix solution      
                  itest(100)=18;
 ssidf3(y1mtmp); // flow correct
                  itest(100)=19;
 ssidfa3(y1mtmp); // flow alien correct
                  itest(100)=20;
 ssippfh3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_p transfer flow
                  itest(100)=21;
 ssipbfnh3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_bc(nature) transfer flow
                  itest(100)=22;
 ssipbfph3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_bc(node) transfer flow
                  itest(100)=23;
 ssipbfvh3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_bc(tank) transfer flow
                  itest(100)=24;
 ssipvfh3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // p_v transfer flow
                  itest(100)=25;
 ssivvfh3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // v_v transfer flow
                  itest(100)=26;
 ssivbfnh3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // v_bc(nature) transfer flow
                  itest(100)=27;
 ssivbfph3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhl8,agmg8); // v_bc(node) transfer flow
 memcpy(agcxvg8,agmg8,749*sizeof(double));
 memcpy(agmhvg8,agmg8,749*sizeof(double));
 memcpy(agcxl8,agmhl8,857*sizeof(double));
                  itest(100)=28;
 ssihtwp3(y1mhvg8,y1mhl8,agmhvg8,agmhl8); //heat in node wall.
                  itest(100)=29;
 ssippff3(y1cxl8,agcxl8,y1cxvg8,agcxvg8); // filter in line p-p.
                  itest(100)=30;
 ssihtwv3(y1mhvg8,y1mhl8,agmhvg8,agmhl8); // heat in tank wall.
                  itest(100)=31;
 ssiht3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhvg8,
        agmhl8,agmg8,agcxl8,agcxvg8); // heaters own calc.
                  itest(100)=32;
 ssihta3(y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhvg8,agmhl8,agmg8,agcxl8,agcxvg8); // heaters alien calc.
                  itest(100)=33;
 ssiintfp3(y1mtmp,y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhvg8,
           agmhl8,agmg8,agcxl8,agcxvg8); // heat-mass transfer processes in nodes
                  itest(100)=34;
 ssiintfv3(y1mtmp,y1mhvg8,y1mhl8,y1gas8,y1cxl8,y1cxvg8,agmhvg8,
           agmhl8,agmg8,agcxl8,agcxvg8); // heat-mass transfer processes in tanks
                  itest(100)=35;
 ssiing3(agmg8,y1gas8);     // gas transfer matrix solution      
 ssicxvg3(agcxvg8,y1cxvg8); // imp. v_g transfer matrix solution       
 ssicxl3(agcxl8,y1cxl8);    // imp. liq. transfer matrix solution     
 ssiinhl3(agmhl8,y1mhl8);   // heat liq. transfer matrix solution      
 ssihvg3(agmhvg8,y1mhvg8);  // heat v_g transfer matrix solution      
                  itest(100)=36;
 ssidhlp3(y1m8,y1gas8,y1mhvg8,y1mhl8,y1cxvg8,y1cxl8); // right part nodes redefinition
 ssidhlv3(y1m8,y1gas8,y1mhvg8,y1mhl8,y1cxvg8,y1cxl8); // right part tanks redefinition
                  itest(100)=37;
 ssiins3(agm8,y1m8); // matrix solution   
                  itest(100)=38;
 ssiphc3(y1m8,y1mtmp,y1mhvg8,y1mhl8,y1gas8,y1cxvg8,y1cxl8); // parameters after matrix solution
                  itest(100)=39;
 ssiinfo3(); // info parameters calc.
                  itest(100)=40;
 ssitrm3(); // transmitters calc.
                  itest(100)=41;
 //**************** si_3: task control
 ystaskc(207,&siitest_3(1),&siitest_3(2),&sitest_3(1),
  &sitest_3(2),&siy28pnt_3(1,1));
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

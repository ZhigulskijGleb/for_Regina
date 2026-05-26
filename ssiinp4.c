/*program ssiinp4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "ssiinp4.h"
 void ssiinp4(double *t_tt,double *t_y1)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Matrix coeff. preparation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int i;
 /********* Preparation task si_4 ************************/
 for(i=142;i<144;i++) t_y1[i]+=t_y1[2+i];
 for(i=954;i<968;i++) t_tt[i]+=t_tt[i+14];

 for(i=0;i<72;i++) t_y1[i]+=t_y1[72+i];
 for(i=0;i<484;i++) t_tt[i]+=t_tt[i+484];
}

/*program ssiinp3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "ssiinp3.h"
 void ssiinp3(double *t_tt,double *t_y1)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Matrix coeff. preparation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int i;
 /********* Preparation task si_3 ************************/
 for(i=426;i<438;i++) t_y1[i]+=t_y1[12+i];
 for(i=2822;i<2892;i++) t_tt[i]+=t_tt[i+70];

 for(i=0;i<219;i++) t_y1[i]+=t_y1[219+i];
 for(i=0;i<1446;i++) t_tt[i]+=t_tt[i+1446];
}

/*program ssiinfb4 */
/*module ysirt41c */
/*module yswas4c */
/*module yssvlmh10c */
/*module yssvv8c */
/*module yssv20gc */
/*global sicsgasbc_4 */
/*global sicgasbc_4 */
/*global sipbc_4 */
/*global sipvbc_4 */
/*global sitbc_4 */
/*global sirvbc_4 */
/*global sidlbc_4 */
/*global sidvgbc_4 */
/*global sihvgbc_4 */
/*global sihlbc_4 */
/*global siwsoundbc_4 */
/*global sicsxlbc_4 */
/*global sicxlbc_4 */
/*global sifibc_4 */
/*global sixbc_4 */
/*global sidbc_4 */
/*global sihvbc_4 */
/*global sicpvbc_4 */
/*global sipgasbc_4 */
/*global sihgasbc_4 */
/*global sicpgasbc_4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiinfb4.h"
 void ssiinfb4()
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Boundary physical properties calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
/*  Equation : 10001  Physical properties in bc number: 4 */
/*  Equation : 10002  Physical properties in bc number: 6 */
/*  Equation : 10003  Physical properties in bc number: 9 */
/*  Equation : 10004  Physical properties in bc number: 14 */
/*  Equation : 10005  Physical properties in bc number: 15 */
/*  Equation : 10006  Physical properties in bc number: 18 */
/*  Equation : 10007  Physical properties in bc number: 19 */
/*  Equation : 10008  Physical properties in bc number: 20 */
/*  Equation : 10009  Physical properties in bc number: 21 */
/*  Equation : 10010  Physical properties in bc number: 22 */
/*  Equation : 10011  Physical properties in bc number: 23 */
/*  Equation : 10012  Physical properties in bc number: 24 */
/*  Equation : 10013  Physical properties in bc number: 25 */
/*  Equation : 10014  Physical properties in bc number: 26 */
/*  Equation : 10015  Physical properties in bc number: 27 */
/*  Equation : 10016  Physical properties in bc number: 28 */
/*  Equation : 10017  Physical properties in bc number: 29 */
/*  Equation : 10018  Physical properties in bc number: 30 */
/*  Equation : 10019  Physical properties in bc number: 31 */
/*  Equation : 10020  Physical properties in bc number: 32 */
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ll_p,ii;
 static double eps=1.e-8,kf0=0.0,kf1=1.0,kfp368=0.368,kfp253=0.253;
 static double rgas[3]={
 259.4,296.4,4150.0};
 static int igas[3]={0,1,2};
 double xx_p,f_2,f_3,f_10,f_43,f_41,f_42,f_28,f_1,f_78,ts,f_6,f_7,f_8,f_11;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001 Physical properties in bc number: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(4)=fmax(kf0,fmin(kf1,sixbc_4(4)));
 ysirt41c(&sipbc_4(4),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(4)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(4,ii)=kf0;
  sitbc_4(4)=fmin(sitbc_4(4),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(4,ii);
 f_2=kf0;sicsgasbc_4(4)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(4,ii)=fmin(sicgasbc_4(4,ii),sicgasbc_4(4,ii)/(f_78+eps));
  sicsgasbc_4(4)+=sicgasbc_4(4,ii);
  f_2+=sicgasbc_4(4,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(4)*(kf1-sicsgasbc_4(4));
 sipvbc_4(4)=sipbc_4(4)*sirvbc_4(4)*(kf1-sicsgasbc_4(4))/f_2;
 yssvlmh10c(&sitbc_4(4),&sidlbc_4(4),&sihlbc_4(4),&f_11,&f_3);
 yssvv8c(&sitbc_4(4),&sipvbc_4(4),&sihvbc_4(4),&sicpvbc_4(4),&f_28,&sirvbc_4(4),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(4)>kf0)&&(sixbc_4(4)<kf1)) sitbc_4(4)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(4,ii)=sipbc_4(4)*rgas[ii-1]*sicgasbc_4(4,ii)/f_2;
  yssv20gc(&sipgasbc_4(4,ii),&sitbc_4(4),&f_1,&sicpgasbc_4(4,ii),
   &sihgasbc_4(4,ii),igas[ii-1]);
  f_3+=sicgasbc_4(4,ii)*sicpgasbc_4(4,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(4,ii)*sihgasbc_4(4,ii);
 }
 f_7=sicpvbc_4(4)*(kf1-sicsgasbc_4(4))+f_3;
 sidvgbc_4(4)=f_28+f_10;
 sidbc_4(4)=kf1/((kf1-sixbc_4(4))/sidlbc_4(4)+sixbc_4(4)/sidvgbc_4(4));
 sifibc_4(4)=fmax(kf0,fmin(kf1,sixbc_4(4)*sidbc_4(4)/sidvgbc_4(4)));
 sihvgbc_4(4)=f_43+sihvbc_4(4)*(kf1-sicsgasbc_4(4));
 siwsoundbc_4(4,2)=sipbc_4(4)*sidvgbc_4(4)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(4)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(4)+=sicxlbc_4(4,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002 Physical properties in bc number: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(6)=fmax(kf0,fmin(kf1,sixbc_4(6)));
 ysirt41c(&sipbc_4(6),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(6)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(6,ii)=kf0;
  sitbc_4(6)=fmin(sitbc_4(6),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(6,ii);
 f_2=kf0;sicsgasbc_4(6)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(6,ii)=fmin(sicgasbc_4(6,ii),sicgasbc_4(6,ii)/(f_78+eps));
  sicsgasbc_4(6)+=sicgasbc_4(6,ii);
  f_2+=sicgasbc_4(6,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(6)*(kf1-sicsgasbc_4(6));
 sipvbc_4(6)=sipbc_4(6)*sirvbc_4(6)*(kf1-sicsgasbc_4(6))/f_2;
 yssvlmh10c(&sitbc_4(6),&sidlbc_4(6),&sihlbc_4(6),&f_11,&f_3);
 yssvv8c(&sitbc_4(6),&sipvbc_4(6),&sihvbc_4(6),&sicpvbc_4(6),&f_28,&sirvbc_4(6),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(6)>kf0)&&(sixbc_4(6)<kf1)) sitbc_4(6)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(6,ii)=sipbc_4(6)*rgas[ii-1]*sicgasbc_4(6,ii)/f_2;
  yssv20gc(&sipgasbc_4(6,ii),&sitbc_4(6),&f_1,&sicpgasbc_4(6,ii),
   &sihgasbc_4(6,ii),igas[ii-1]);
  f_3+=sicgasbc_4(6,ii)*sicpgasbc_4(6,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(6,ii)*sihgasbc_4(6,ii);
 }
 f_7=sicpvbc_4(6)*(kf1-sicsgasbc_4(6))+f_3;
 sidvgbc_4(6)=f_28+f_10;
 sidbc_4(6)=kf1/((kf1-sixbc_4(6))/sidlbc_4(6)+sixbc_4(6)/sidvgbc_4(6));
 sifibc_4(6)=fmax(kf0,fmin(kf1,sixbc_4(6)*sidbc_4(6)/sidvgbc_4(6)));
 sihvgbc_4(6)=f_43+sihvbc_4(6)*(kf1-sicsgasbc_4(6));
 siwsoundbc_4(6,2)=sipbc_4(6)*sidvgbc_4(6)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(6)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(6)+=sicxlbc_4(6,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003 Physical properties in bc number: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(9)=fmax(kf0,fmin(kf1,sixbc_4(9)));
 ysirt41c(&sipbc_4(9),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(9)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(9,ii)=kf0;
  sitbc_4(9)=fmin(sitbc_4(9),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(9,ii);
 f_2=kf0;sicsgasbc_4(9)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(9,ii)=fmin(sicgasbc_4(9,ii),sicgasbc_4(9,ii)/(f_78+eps));
  sicsgasbc_4(9)+=sicgasbc_4(9,ii);
  f_2+=sicgasbc_4(9,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(9)*(kf1-sicsgasbc_4(9));
 sipvbc_4(9)=sipbc_4(9)*sirvbc_4(9)*(kf1-sicsgasbc_4(9))/f_2;
 yssvlmh10c(&sitbc_4(9),&sidlbc_4(9),&sihlbc_4(9),&f_11,&f_3);
 yssvv8c(&sitbc_4(9),&sipvbc_4(9),&sihvbc_4(9),&sicpvbc_4(9),&f_28,&sirvbc_4(9),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(9)>kf0)&&(sixbc_4(9)<kf1)) sitbc_4(9)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(9,ii)=sipbc_4(9)*rgas[ii-1]*sicgasbc_4(9,ii)/f_2;
  yssv20gc(&sipgasbc_4(9,ii),&sitbc_4(9),&f_1,&sicpgasbc_4(9,ii),
   &sihgasbc_4(9,ii),igas[ii-1]);
  f_3+=sicgasbc_4(9,ii)*sicpgasbc_4(9,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(9,ii)*sihgasbc_4(9,ii);
 }
 f_7=sicpvbc_4(9)*(kf1-sicsgasbc_4(9))+f_3;
 sidvgbc_4(9)=f_28+f_10;
 sidbc_4(9)=kf1/((kf1-sixbc_4(9))/sidlbc_4(9)+sixbc_4(9)/sidvgbc_4(9));
 sifibc_4(9)=fmax(kf0,fmin(kf1,sixbc_4(9)*sidbc_4(9)/sidvgbc_4(9)));
 sihvgbc_4(9)=f_43+sihvbc_4(9)*(kf1-sicsgasbc_4(9));
 siwsoundbc_4(9,2)=sipbc_4(9)*sidvgbc_4(9)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(9)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(9)+=sicxlbc_4(9,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004 Physical properties in bc number: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(14)=fmax(kf0,fmin(kf1,sixbc_4(14)));
 ysirt41c(&sipbc_4(14),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(14)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(14,ii)=kf0;
  sitbc_4(14)=fmin(sitbc_4(14),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(14,ii);
 f_2=kf0;sicsgasbc_4(14)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(14,ii)=fmin(sicgasbc_4(14,ii),sicgasbc_4(14,ii)/(f_78+eps));
  sicsgasbc_4(14)+=sicgasbc_4(14,ii);
  f_2+=sicgasbc_4(14,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(14)*(kf1-sicsgasbc_4(14));
 sipvbc_4(14)=sipbc_4(14)*sirvbc_4(14)*(kf1-sicsgasbc_4(14))/f_2;
 yssvlmh10c(&sitbc_4(14),&sidlbc_4(14),&sihlbc_4(14),&f_11,&f_3);
 yssvv8c(&sitbc_4(14),&sipvbc_4(14),&sihvbc_4(14),&sicpvbc_4(14),&f_28,&sirvbc_4(14),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(14)>kf0)&&(sixbc_4(14)<kf1)) sitbc_4(14)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(14,ii)=sipbc_4(14)*rgas[ii-1]*sicgasbc_4(14,ii)/f_2;
  yssv20gc(&sipgasbc_4(14,ii),&sitbc_4(14),&f_1,&sicpgasbc_4(14,ii),
   &sihgasbc_4(14,ii),igas[ii-1]);
  f_3+=sicgasbc_4(14,ii)*sicpgasbc_4(14,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(14,ii)*sihgasbc_4(14,ii);
 }
 f_7=sicpvbc_4(14)*(kf1-sicsgasbc_4(14))+f_3;
 sidvgbc_4(14)=f_28+f_10;
 sidbc_4(14)=kf1/((kf1-sixbc_4(14))/sidlbc_4(14)+sixbc_4(14)/sidvgbc_4(14));
 sifibc_4(14)=fmax(kf0,fmin(kf1,sixbc_4(14)*sidbc_4(14)/sidvgbc_4(14)));
 sihvgbc_4(14)=f_43+sihvbc_4(14)*(kf1-sicsgasbc_4(14));
 siwsoundbc_4(14,2)=sipbc_4(14)*sidvgbc_4(14)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(14)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(14)+=sicxlbc_4(14,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005 Physical properties in bc number: 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(15)=fmax(kf0,fmin(kf1,sixbc_4(15)));
 ysirt41c(&sipbc_4(15),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(15)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(15,ii)=kf0;
  sitbc_4(15)=fmin(sitbc_4(15),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(15,ii);
 f_2=kf0;sicsgasbc_4(15)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(15,ii)=fmin(sicgasbc_4(15,ii),sicgasbc_4(15,ii)/(f_78+eps));
  sicsgasbc_4(15)+=sicgasbc_4(15,ii);
  f_2+=sicgasbc_4(15,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(15)*(kf1-sicsgasbc_4(15));
 sipvbc_4(15)=sipbc_4(15)*sirvbc_4(15)*(kf1-sicsgasbc_4(15))/f_2;
 yssvlmh10c(&sitbc_4(15),&sidlbc_4(15),&sihlbc_4(15),&f_11,&f_3);
 yssvv8c(&sitbc_4(15),&sipvbc_4(15),&sihvbc_4(15),&sicpvbc_4(15),&f_28,&sirvbc_4(15),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(15)>kf0)&&(sixbc_4(15)<kf1)) sitbc_4(15)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(15,ii)=sipbc_4(15)*rgas[ii-1]*sicgasbc_4(15,ii)/f_2;
  yssv20gc(&sipgasbc_4(15,ii),&sitbc_4(15),&f_1,&sicpgasbc_4(15,ii),
   &sihgasbc_4(15,ii),igas[ii-1]);
  f_3+=sicgasbc_4(15,ii)*sicpgasbc_4(15,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(15,ii)*sihgasbc_4(15,ii);
 }
 f_7=sicpvbc_4(15)*(kf1-sicsgasbc_4(15))+f_3;
 sidvgbc_4(15)=f_28+f_10;
 sidbc_4(15)=kf1/((kf1-sixbc_4(15))/sidlbc_4(15)+sixbc_4(15)/sidvgbc_4(15));
 sifibc_4(15)=fmax(kf0,fmin(kf1,sixbc_4(15)*sidbc_4(15)/sidvgbc_4(15)));
 sihvgbc_4(15)=f_43+sihvbc_4(15)*(kf1-sicsgasbc_4(15));
 siwsoundbc_4(15,2)=sipbc_4(15)*sidvgbc_4(15)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(15)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(15)+=sicxlbc_4(15,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006 Physical properties in bc number: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(18)=fmax(kf0,fmin(kf1,sixbc_4(18)));
 ysirt41c(&sipbc_4(18),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(18)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(18,ii)=kf0;
  sitbc_4(18)=fmin(sitbc_4(18),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(18,ii);
 f_2=kf0;sicsgasbc_4(18)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(18,ii)=fmin(sicgasbc_4(18,ii),sicgasbc_4(18,ii)/(f_78+eps));
  sicsgasbc_4(18)+=sicgasbc_4(18,ii);
  f_2+=sicgasbc_4(18,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(18)*(kf1-sicsgasbc_4(18));
 sipvbc_4(18)=sipbc_4(18)*sirvbc_4(18)*(kf1-sicsgasbc_4(18))/f_2;
 yssvlmh10c(&sitbc_4(18),&sidlbc_4(18),&sihlbc_4(18),&f_11,&f_3);
 yssvv8c(&sitbc_4(18),&sipvbc_4(18),&sihvbc_4(18),&sicpvbc_4(18),&f_28,&sirvbc_4(18),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(18)>kf0)&&(sixbc_4(18)<kf1)) sitbc_4(18)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(18,ii)=sipbc_4(18)*rgas[ii-1]*sicgasbc_4(18,ii)/f_2;
  yssv20gc(&sipgasbc_4(18,ii),&sitbc_4(18),&f_1,&sicpgasbc_4(18,ii),
   &sihgasbc_4(18,ii),igas[ii-1]);
  f_3+=sicgasbc_4(18,ii)*sicpgasbc_4(18,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(18,ii)*sihgasbc_4(18,ii);
 }
 f_7=sicpvbc_4(18)*(kf1-sicsgasbc_4(18))+f_3;
 sidvgbc_4(18)=f_28+f_10;
 sidbc_4(18)=kf1/((kf1-sixbc_4(18))/sidlbc_4(18)+sixbc_4(18)/sidvgbc_4(18));
 sifibc_4(18)=fmax(kf0,fmin(kf1,sixbc_4(18)*sidbc_4(18)/sidvgbc_4(18)));
 sihvgbc_4(18)=f_43+sihvbc_4(18)*(kf1-sicsgasbc_4(18));
 siwsoundbc_4(18,2)=sipbc_4(18)*sidvgbc_4(18)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(18)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(18)+=sicxlbc_4(18,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007 Physical properties in bc number: 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(19)=fmax(kf0,fmin(kf1,sixbc_4(19)));
 ysirt41c(&sipbc_4(19),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(19)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(19,ii)=kf0;
  sitbc_4(19)=fmin(sitbc_4(19),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(19,ii);
 f_2=kf0;sicsgasbc_4(19)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(19,ii)=fmin(sicgasbc_4(19,ii),sicgasbc_4(19,ii)/(f_78+eps));
  sicsgasbc_4(19)+=sicgasbc_4(19,ii);
  f_2+=sicgasbc_4(19,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(19)*(kf1-sicsgasbc_4(19));
 sipvbc_4(19)=sipbc_4(19)*sirvbc_4(19)*(kf1-sicsgasbc_4(19))/f_2;
 yssvlmh10c(&sitbc_4(19),&sidlbc_4(19),&sihlbc_4(19),&f_11,&f_3);
 yssvv8c(&sitbc_4(19),&sipvbc_4(19),&sihvbc_4(19),&sicpvbc_4(19),&f_28,&sirvbc_4(19),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(19)>kf0)&&(sixbc_4(19)<kf1)) sitbc_4(19)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(19,ii)=sipbc_4(19)*rgas[ii-1]*sicgasbc_4(19,ii)/f_2;
  yssv20gc(&sipgasbc_4(19,ii),&sitbc_4(19),&f_1,&sicpgasbc_4(19,ii),
   &sihgasbc_4(19,ii),igas[ii-1]);
  f_3+=sicgasbc_4(19,ii)*sicpgasbc_4(19,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(19,ii)*sihgasbc_4(19,ii);
 }
 f_7=sicpvbc_4(19)*(kf1-sicsgasbc_4(19))+f_3;
 sidvgbc_4(19)=f_28+f_10;
 sidbc_4(19)=kf1/((kf1-sixbc_4(19))/sidlbc_4(19)+sixbc_4(19)/sidvgbc_4(19));
 sifibc_4(19)=fmax(kf0,fmin(kf1,sixbc_4(19)*sidbc_4(19)/sidvgbc_4(19)));
 sihvgbc_4(19)=f_43+sihvbc_4(19)*(kf1-sicsgasbc_4(19));
 siwsoundbc_4(19,2)=sipbc_4(19)*sidvgbc_4(19)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(19)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(19)+=sicxlbc_4(19,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008 Physical properties in bc number: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(20)=fmax(kf0,fmin(kf1,sixbc_4(20)));
 ysirt41c(&sipbc_4(20),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(20)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(20,ii)=kf0;
  sitbc_4(20)=fmin(sitbc_4(20),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(20,ii);
 f_2=kf0;sicsgasbc_4(20)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(20,ii)=fmin(sicgasbc_4(20,ii),sicgasbc_4(20,ii)/(f_78+eps));
  sicsgasbc_4(20)+=sicgasbc_4(20,ii);
  f_2+=sicgasbc_4(20,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(20)*(kf1-sicsgasbc_4(20));
 sipvbc_4(20)=sipbc_4(20)*sirvbc_4(20)*(kf1-sicsgasbc_4(20))/f_2;
 yssvlmh10c(&sitbc_4(20),&sidlbc_4(20),&sihlbc_4(20),&f_11,&f_3);
 yssvv8c(&sitbc_4(20),&sipvbc_4(20),&sihvbc_4(20),&sicpvbc_4(20),&f_28,&sirvbc_4(20),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(20)>kf0)&&(sixbc_4(20)<kf1)) sitbc_4(20)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(20,ii)=sipbc_4(20)*rgas[ii-1]*sicgasbc_4(20,ii)/f_2;
  yssv20gc(&sipgasbc_4(20,ii),&sitbc_4(20),&f_1,&sicpgasbc_4(20,ii),
   &sihgasbc_4(20,ii),igas[ii-1]);
  f_3+=sicgasbc_4(20,ii)*sicpgasbc_4(20,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(20,ii)*sihgasbc_4(20,ii);
 }
 f_7=sicpvbc_4(20)*(kf1-sicsgasbc_4(20))+f_3;
 sidvgbc_4(20)=f_28+f_10;
 sidbc_4(20)=kf1/((kf1-sixbc_4(20))/sidlbc_4(20)+sixbc_4(20)/sidvgbc_4(20));
 sifibc_4(20)=fmax(kf0,fmin(kf1,sixbc_4(20)*sidbc_4(20)/sidvgbc_4(20)));
 sihvgbc_4(20)=f_43+sihvbc_4(20)*(kf1-sicsgasbc_4(20));
 siwsoundbc_4(20,2)=sipbc_4(20)*sidvgbc_4(20)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(20)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(20)+=sicxlbc_4(20,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009 Physical properties in bc number: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(21)=fmax(kf0,fmin(kf1,sixbc_4(21)));
 ysirt41c(&sipbc_4(21),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(21)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(21,ii)=kf0;
  sitbc_4(21)=fmin(sitbc_4(21),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(21,ii);
 f_2=kf0;sicsgasbc_4(21)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(21,ii)=fmin(sicgasbc_4(21,ii),sicgasbc_4(21,ii)/(f_78+eps));
  sicsgasbc_4(21)+=sicgasbc_4(21,ii);
  f_2+=sicgasbc_4(21,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(21)*(kf1-sicsgasbc_4(21));
 sipvbc_4(21)=sipbc_4(21)*sirvbc_4(21)*(kf1-sicsgasbc_4(21))/f_2;
 yssvlmh10c(&sitbc_4(21),&sidlbc_4(21),&sihlbc_4(21),&f_11,&f_3);
 yssvv8c(&sitbc_4(21),&sipvbc_4(21),&sihvbc_4(21),&sicpvbc_4(21),&f_28,&sirvbc_4(21),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(21)>kf0)&&(sixbc_4(21)<kf1)) sitbc_4(21)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(21,ii)=sipbc_4(21)*rgas[ii-1]*sicgasbc_4(21,ii)/f_2;
  yssv20gc(&sipgasbc_4(21,ii),&sitbc_4(21),&f_1,&sicpgasbc_4(21,ii),
   &sihgasbc_4(21,ii),igas[ii-1]);
  f_3+=sicgasbc_4(21,ii)*sicpgasbc_4(21,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(21,ii)*sihgasbc_4(21,ii);
 }
 f_7=sicpvbc_4(21)*(kf1-sicsgasbc_4(21))+f_3;
 sidvgbc_4(21)=f_28+f_10;
 sidbc_4(21)=kf1/((kf1-sixbc_4(21))/sidlbc_4(21)+sixbc_4(21)/sidvgbc_4(21));
 sifibc_4(21)=fmax(kf0,fmin(kf1,sixbc_4(21)*sidbc_4(21)/sidvgbc_4(21)));
 sihvgbc_4(21)=f_43+sihvbc_4(21)*(kf1-sicsgasbc_4(21));
 siwsoundbc_4(21,2)=sipbc_4(21)*sidvgbc_4(21)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(21)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(21)+=sicxlbc_4(21,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010 Physical properties in bc number: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(22)=fmax(kf0,fmin(kf1,sixbc_4(22)));
 ysirt41c(&sipbc_4(22),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(22)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(22,ii)=kf0;
  sitbc_4(22)=fmin(sitbc_4(22),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(22,ii);
 f_2=kf0;sicsgasbc_4(22)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(22,ii)=fmin(sicgasbc_4(22,ii),sicgasbc_4(22,ii)/(f_78+eps));
  sicsgasbc_4(22)+=sicgasbc_4(22,ii);
  f_2+=sicgasbc_4(22,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(22)*(kf1-sicsgasbc_4(22));
 sipvbc_4(22)=sipbc_4(22)*sirvbc_4(22)*(kf1-sicsgasbc_4(22))/f_2;
 yssvlmh10c(&sitbc_4(22),&sidlbc_4(22),&sihlbc_4(22),&f_11,&f_3);
 yssvv8c(&sitbc_4(22),&sipvbc_4(22),&sihvbc_4(22),&sicpvbc_4(22),&f_28,&sirvbc_4(22),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(22)>kf0)&&(sixbc_4(22)<kf1)) sitbc_4(22)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(22,ii)=sipbc_4(22)*rgas[ii-1]*sicgasbc_4(22,ii)/f_2;
  yssv20gc(&sipgasbc_4(22,ii),&sitbc_4(22),&f_1,&sicpgasbc_4(22,ii),
   &sihgasbc_4(22,ii),igas[ii-1]);
  f_3+=sicgasbc_4(22,ii)*sicpgasbc_4(22,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(22,ii)*sihgasbc_4(22,ii);
 }
 f_7=sicpvbc_4(22)*(kf1-sicsgasbc_4(22))+f_3;
 sidvgbc_4(22)=f_28+f_10;
 sidbc_4(22)=kf1/((kf1-sixbc_4(22))/sidlbc_4(22)+sixbc_4(22)/sidvgbc_4(22));
 sifibc_4(22)=fmax(kf0,fmin(kf1,sixbc_4(22)*sidbc_4(22)/sidvgbc_4(22)));
 sihvgbc_4(22)=f_43+sihvbc_4(22)*(kf1-sicsgasbc_4(22));
 siwsoundbc_4(22,2)=sipbc_4(22)*sidvgbc_4(22)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(22)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(22)+=sicxlbc_4(22,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011 Physical properties in bc number: 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(23)=fmax(kf0,fmin(kf1,sixbc_4(23)));
 ysirt41c(&sipbc_4(23),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(23)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(23,ii)=kf0;
  sitbc_4(23)=fmin(sitbc_4(23),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(23,ii);
 f_2=kf0;sicsgasbc_4(23)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(23,ii)=fmin(sicgasbc_4(23,ii),sicgasbc_4(23,ii)/(f_78+eps));
  sicsgasbc_4(23)+=sicgasbc_4(23,ii);
  f_2+=sicgasbc_4(23,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(23)*(kf1-sicsgasbc_4(23));
 sipvbc_4(23)=sipbc_4(23)*sirvbc_4(23)*(kf1-sicsgasbc_4(23))/f_2;
 yssvlmh10c(&sitbc_4(23),&sidlbc_4(23),&sihlbc_4(23),&f_11,&f_3);
 yssvv8c(&sitbc_4(23),&sipvbc_4(23),&sihvbc_4(23),&sicpvbc_4(23),&f_28,&sirvbc_4(23),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(23)>kf0)&&(sixbc_4(23)<kf1)) sitbc_4(23)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(23,ii)=sipbc_4(23)*rgas[ii-1]*sicgasbc_4(23,ii)/f_2;
  yssv20gc(&sipgasbc_4(23,ii),&sitbc_4(23),&f_1,&sicpgasbc_4(23,ii),
   &sihgasbc_4(23,ii),igas[ii-1]);
  f_3+=sicgasbc_4(23,ii)*sicpgasbc_4(23,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(23,ii)*sihgasbc_4(23,ii);
 }
 f_7=sicpvbc_4(23)*(kf1-sicsgasbc_4(23))+f_3;
 sidvgbc_4(23)=f_28+f_10;
 sidbc_4(23)=kf1/((kf1-sixbc_4(23))/sidlbc_4(23)+sixbc_4(23)/sidvgbc_4(23));
 sifibc_4(23)=fmax(kf0,fmin(kf1,sixbc_4(23)*sidbc_4(23)/sidvgbc_4(23)));
 sihvgbc_4(23)=f_43+sihvbc_4(23)*(kf1-sicsgasbc_4(23));
 siwsoundbc_4(23,2)=sipbc_4(23)*sidvgbc_4(23)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(23)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(23)+=sicxlbc_4(23,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012 Physical properties in bc number: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(24)=fmax(kf0,fmin(kf1,sixbc_4(24)));
 ysirt41c(&sipbc_4(24),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(24)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(24,ii)=kf0;
  sitbc_4(24)=fmin(sitbc_4(24),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(24,ii);
 f_2=kf0;sicsgasbc_4(24)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(24,ii)=fmin(sicgasbc_4(24,ii),sicgasbc_4(24,ii)/(f_78+eps));
  sicsgasbc_4(24)+=sicgasbc_4(24,ii);
  f_2+=sicgasbc_4(24,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(24)*(kf1-sicsgasbc_4(24));
 sipvbc_4(24)=sipbc_4(24)*sirvbc_4(24)*(kf1-sicsgasbc_4(24))/f_2;
 yssvlmh10c(&sitbc_4(24),&sidlbc_4(24),&sihlbc_4(24),&f_11,&f_3);
 yssvv8c(&sitbc_4(24),&sipvbc_4(24),&sihvbc_4(24),&sicpvbc_4(24),&f_28,&sirvbc_4(24),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(24)>kf0)&&(sixbc_4(24)<kf1)) sitbc_4(24)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(24,ii)=sipbc_4(24)*rgas[ii-1]*sicgasbc_4(24,ii)/f_2;
  yssv20gc(&sipgasbc_4(24,ii),&sitbc_4(24),&f_1,&sicpgasbc_4(24,ii),
   &sihgasbc_4(24,ii),igas[ii-1]);
  f_3+=sicgasbc_4(24,ii)*sicpgasbc_4(24,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(24,ii)*sihgasbc_4(24,ii);
 }
 f_7=sicpvbc_4(24)*(kf1-sicsgasbc_4(24))+f_3;
 sidvgbc_4(24)=f_28+f_10;
 sidbc_4(24)=kf1/((kf1-sixbc_4(24))/sidlbc_4(24)+sixbc_4(24)/sidvgbc_4(24));
 sifibc_4(24)=fmax(kf0,fmin(kf1,sixbc_4(24)*sidbc_4(24)/sidvgbc_4(24)));
 sihvgbc_4(24)=f_43+sihvbc_4(24)*(kf1-sicsgasbc_4(24));
 siwsoundbc_4(24,2)=sipbc_4(24)*sidvgbc_4(24)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(24)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(24)+=sicxlbc_4(24,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013 Physical properties in bc number: 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(25)=fmax(kf0,fmin(kf1,sixbc_4(25)));
 ysirt41c(&sipbc_4(25),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(25)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(25,ii)=kf0;
  sitbc_4(25)=fmin(sitbc_4(25),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(25,ii);
 f_2=kf0;sicsgasbc_4(25)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(25,ii)=fmin(sicgasbc_4(25,ii),sicgasbc_4(25,ii)/(f_78+eps));
  sicsgasbc_4(25)+=sicgasbc_4(25,ii);
  f_2+=sicgasbc_4(25,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(25)*(kf1-sicsgasbc_4(25));
 sipvbc_4(25)=sipbc_4(25)*sirvbc_4(25)*(kf1-sicsgasbc_4(25))/f_2;
 yssvlmh10c(&sitbc_4(25),&sidlbc_4(25),&sihlbc_4(25),&f_11,&f_3);
 yssvv8c(&sitbc_4(25),&sipvbc_4(25),&sihvbc_4(25),&sicpvbc_4(25),&f_28,&sirvbc_4(25),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(25)>kf0)&&(sixbc_4(25)<kf1)) sitbc_4(25)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(25,ii)=sipbc_4(25)*rgas[ii-1]*sicgasbc_4(25,ii)/f_2;
  yssv20gc(&sipgasbc_4(25,ii),&sitbc_4(25),&f_1,&sicpgasbc_4(25,ii),
   &sihgasbc_4(25,ii),igas[ii-1]);
  f_3+=sicgasbc_4(25,ii)*sicpgasbc_4(25,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(25,ii)*sihgasbc_4(25,ii);
 }
 f_7=sicpvbc_4(25)*(kf1-sicsgasbc_4(25))+f_3;
 sidvgbc_4(25)=f_28+f_10;
 sidbc_4(25)=kf1/((kf1-sixbc_4(25))/sidlbc_4(25)+sixbc_4(25)/sidvgbc_4(25));
 sifibc_4(25)=fmax(kf0,fmin(kf1,sixbc_4(25)*sidbc_4(25)/sidvgbc_4(25)));
 sihvgbc_4(25)=f_43+sihvbc_4(25)*(kf1-sicsgasbc_4(25));
 siwsoundbc_4(25,2)=sipbc_4(25)*sidvgbc_4(25)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(25)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(25)+=sicxlbc_4(25,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014 Physical properties in bc number: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(26)=fmax(kf0,fmin(kf1,sixbc_4(26)));
 ysirt41c(&sipbc_4(26),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(26)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(26,ii)=kf0;
  sitbc_4(26)=fmin(sitbc_4(26),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(26,ii);
 f_2=kf0;sicsgasbc_4(26)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(26,ii)=fmin(sicgasbc_4(26,ii),sicgasbc_4(26,ii)/(f_78+eps));
  sicsgasbc_4(26)+=sicgasbc_4(26,ii);
  f_2+=sicgasbc_4(26,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(26)*(kf1-sicsgasbc_4(26));
 sipvbc_4(26)=sipbc_4(26)*sirvbc_4(26)*(kf1-sicsgasbc_4(26))/f_2;
 yssvlmh10c(&sitbc_4(26),&sidlbc_4(26),&sihlbc_4(26),&f_11,&f_3);
 yssvv8c(&sitbc_4(26),&sipvbc_4(26),&sihvbc_4(26),&sicpvbc_4(26),&f_28,&sirvbc_4(26),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(26)>kf0)&&(sixbc_4(26)<kf1)) sitbc_4(26)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(26,ii)=sipbc_4(26)*rgas[ii-1]*sicgasbc_4(26,ii)/f_2;
  yssv20gc(&sipgasbc_4(26,ii),&sitbc_4(26),&f_1,&sicpgasbc_4(26,ii),
   &sihgasbc_4(26,ii),igas[ii-1]);
  f_3+=sicgasbc_4(26,ii)*sicpgasbc_4(26,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(26,ii)*sihgasbc_4(26,ii);
 }
 f_7=sicpvbc_4(26)*(kf1-sicsgasbc_4(26))+f_3;
 sidvgbc_4(26)=f_28+f_10;
 sidbc_4(26)=kf1/((kf1-sixbc_4(26))/sidlbc_4(26)+sixbc_4(26)/sidvgbc_4(26));
 sifibc_4(26)=fmax(kf0,fmin(kf1,sixbc_4(26)*sidbc_4(26)/sidvgbc_4(26)));
 sihvgbc_4(26)=f_43+sihvbc_4(26)*(kf1-sicsgasbc_4(26));
 siwsoundbc_4(26,2)=sipbc_4(26)*sidvgbc_4(26)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(26)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(26)+=sicxlbc_4(26,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015 Physical properties in bc number: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(27)=fmax(kf0,fmin(kf1,sixbc_4(27)));
 ysirt41c(&sipbc_4(27),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(27)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(27,ii)=kf0;
  sitbc_4(27)=fmin(sitbc_4(27),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(27,ii);
 f_2=kf0;sicsgasbc_4(27)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(27,ii)=fmin(sicgasbc_4(27,ii),sicgasbc_4(27,ii)/(f_78+eps));
  sicsgasbc_4(27)+=sicgasbc_4(27,ii);
  f_2+=sicgasbc_4(27,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(27)*(kf1-sicsgasbc_4(27));
 sipvbc_4(27)=sipbc_4(27)*sirvbc_4(27)*(kf1-sicsgasbc_4(27))/f_2;
 yssvlmh10c(&sitbc_4(27),&sidlbc_4(27),&sihlbc_4(27),&f_11,&f_3);
 yssvv8c(&sitbc_4(27),&sipvbc_4(27),&sihvbc_4(27),&sicpvbc_4(27),&f_28,&sirvbc_4(27),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(27)>kf0)&&(sixbc_4(27)<kf1)) sitbc_4(27)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(27,ii)=sipbc_4(27)*rgas[ii-1]*sicgasbc_4(27,ii)/f_2;
  yssv20gc(&sipgasbc_4(27,ii),&sitbc_4(27),&f_1,&sicpgasbc_4(27,ii),
   &sihgasbc_4(27,ii),igas[ii-1]);
  f_3+=sicgasbc_4(27,ii)*sicpgasbc_4(27,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(27,ii)*sihgasbc_4(27,ii);
 }
 f_7=sicpvbc_4(27)*(kf1-sicsgasbc_4(27))+f_3;
 sidvgbc_4(27)=f_28+f_10;
 sidbc_4(27)=kf1/((kf1-sixbc_4(27))/sidlbc_4(27)+sixbc_4(27)/sidvgbc_4(27));
 sifibc_4(27)=fmax(kf0,fmin(kf1,sixbc_4(27)*sidbc_4(27)/sidvgbc_4(27)));
 sihvgbc_4(27)=f_43+sihvbc_4(27)*(kf1-sicsgasbc_4(27));
 siwsoundbc_4(27,2)=sipbc_4(27)*sidvgbc_4(27)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(27)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(27)+=sicxlbc_4(27,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016 Physical properties in bc number: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(28)=fmax(kf0,fmin(kf1,sixbc_4(28)));
 ysirt41c(&sipbc_4(28),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(28)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(28,ii)=kf0;
  sitbc_4(28)=fmin(sitbc_4(28),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(28,ii);
 f_2=kf0;sicsgasbc_4(28)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(28,ii)=fmin(sicgasbc_4(28,ii),sicgasbc_4(28,ii)/(f_78+eps));
  sicsgasbc_4(28)+=sicgasbc_4(28,ii);
  f_2+=sicgasbc_4(28,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(28)*(kf1-sicsgasbc_4(28));
 sipvbc_4(28)=sipbc_4(28)*sirvbc_4(28)*(kf1-sicsgasbc_4(28))/f_2;
 yssvlmh10c(&sitbc_4(28),&sidlbc_4(28),&sihlbc_4(28),&f_11,&f_3);
 yssvv8c(&sitbc_4(28),&sipvbc_4(28),&sihvbc_4(28),&sicpvbc_4(28),&f_28,&sirvbc_4(28),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(28)>kf0)&&(sixbc_4(28)<kf1)) sitbc_4(28)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(28,ii)=sipbc_4(28)*rgas[ii-1]*sicgasbc_4(28,ii)/f_2;
  yssv20gc(&sipgasbc_4(28,ii),&sitbc_4(28),&f_1,&sicpgasbc_4(28,ii),
   &sihgasbc_4(28,ii),igas[ii-1]);
  f_3+=sicgasbc_4(28,ii)*sicpgasbc_4(28,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(28,ii)*sihgasbc_4(28,ii);
 }
 f_7=sicpvbc_4(28)*(kf1-sicsgasbc_4(28))+f_3;
 sidvgbc_4(28)=f_28+f_10;
 sidbc_4(28)=kf1/((kf1-sixbc_4(28))/sidlbc_4(28)+sixbc_4(28)/sidvgbc_4(28));
 sifibc_4(28)=fmax(kf0,fmin(kf1,sixbc_4(28)*sidbc_4(28)/sidvgbc_4(28)));
 sihvgbc_4(28)=f_43+sihvbc_4(28)*(kf1-sicsgasbc_4(28));
 siwsoundbc_4(28,2)=sipbc_4(28)*sidvgbc_4(28)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(28)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(28)+=sicxlbc_4(28,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017 Physical properties in bc number: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(29)=fmax(kf0,fmin(kf1,sixbc_4(29)));
 ysirt41c(&sipbc_4(29),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(29)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(29,ii)=kf0;
  sitbc_4(29)=fmin(sitbc_4(29),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(29,ii);
 f_2=kf0;sicsgasbc_4(29)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(29,ii)=fmin(sicgasbc_4(29,ii),sicgasbc_4(29,ii)/(f_78+eps));
  sicsgasbc_4(29)+=sicgasbc_4(29,ii);
  f_2+=sicgasbc_4(29,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(29)*(kf1-sicsgasbc_4(29));
 sipvbc_4(29)=sipbc_4(29)*sirvbc_4(29)*(kf1-sicsgasbc_4(29))/f_2;
 yssvlmh10c(&sitbc_4(29),&sidlbc_4(29),&sihlbc_4(29),&f_11,&f_3);
 yssvv8c(&sitbc_4(29),&sipvbc_4(29),&sihvbc_4(29),&sicpvbc_4(29),&f_28,&sirvbc_4(29),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(29)>kf0)&&(sixbc_4(29)<kf1)) sitbc_4(29)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(29,ii)=sipbc_4(29)*rgas[ii-1]*sicgasbc_4(29,ii)/f_2;
  yssv20gc(&sipgasbc_4(29,ii),&sitbc_4(29),&f_1,&sicpgasbc_4(29,ii),
   &sihgasbc_4(29,ii),igas[ii-1]);
  f_3+=sicgasbc_4(29,ii)*sicpgasbc_4(29,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(29,ii)*sihgasbc_4(29,ii);
 }
 f_7=sicpvbc_4(29)*(kf1-sicsgasbc_4(29))+f_3;
 sidvgbc_4(29)=f_28+f_10;
 sidbc_4(29)=kf1/((kf1-sixbc_4(29))/sidlbc_4(29)+sixbc_4(29)/sidvgbc_4(29));
 sifibc_4(29)=fmax(kf0,fmin(kf1,sixbc_4(29)*sidbc_4(29)/sidvgbc_4(29)));
 sihvgbc_4(29)=f_43+sihvbc_4(29)*(kf1-sicsgasbc_4(29));
 siwsoundbc_4(29,2)=sipbc_4(29)*sidvgbc_4(29)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(29)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(29)+=sicxlbc_4(29,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018 Physical properties in bc number: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(30)=fmax(kf0,fmin(kf1,sixbc_4(30)));
 ysirt41c(&sipbc_4(30),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(30)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(30,ii)=kf0;
  sitbc_4(30)=fmin(sitbc_4(30),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(30,ii);
 f_2=kf0;sicsgasbc_4(30)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(30,ii)=fmin(sicgasbc_4(30,ii),sicgasbc_4(30,ii)/(f_78+eps));
  sicsgasbc_4(30)+=sicgasbc_4(30,ii);
  f_2+=sicgasbc_4(30,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(30)*(kf1-sicsgasbc_4(30));
 sipvbc_4(30)=sipbc_4(30)*sirvbc_4(30)*(kf1-sicsgasbc_4(30))/f_2;
 yssvlmh10c(&sitbc_4(30),&sidlbc_4(30),&sihlbc_4(30),&f_11,&f_3);
 yssvv8c(&sitbc_4(30),&sipvbc_4(30),&sihvbc_4(30),&sicpvbc_4(30),&f_28,&sirvbc_4(30),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(30)>kf0)&&(sixbc_4(30)<kf1)) sitbc_4(30)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(30,ii)=sipbc_4(30)*rgas[ii-1]*sicgasbc_4(30,ii)/f_2;
  yssv20gc(&sipgasbc_4(30,ii),&sitbc_4(30),&f_1,&sicpgasbc_4(30,ii),
   &sihgasbc_4(30,ii),igas[ii-1]);
  f_3+=sicgasbc_4(30,ii)*sicpgasbc_4(30,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(30,ii)*sihgasbc_4(30,ii);
 }
 f_7=sicpvbc_4(30)*(kf1-sicsgasbc_4(30))+f_3;
 sidvgbc_4(30)=f_28+f_10;
 sidbc_4(30)=kf1/((kf1-sixbc_4(30))/sidlbc_4(30)+sixbc_4(30)/sidvgbc_4(30));
 sifibc_4(30)=fmax(kf0,fmin(kf1,sixbc_4(30)*sidbc_4(30)/sidvgbc_4(30)));
 sihvgbc_4(30)=f_43+sihvbc_4(30)*(kf1-sicsgasbc_4(30));
 siwsoundbc_4(30,2)=sipbc_4(30)*sidvgbc_4(30)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(30)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(30)+=sicxlbc_4(30,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019 Physical properties in bc number: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(31)=fmax(kf0,fmin(kf1,sixbc_4(31)));
 ysirt41c(&sipbc_4(31),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(31)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(31,ii)=kf0;
  sitbc_4(31)=fmin(sitbc_4(31),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(31,ii);
 f_2=kf0;sicsgasbc_4(31)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(31,ii)=fmin(sicgasbc_4(31,ii),sicgasbc_4(31,ii)/(f_78+eps));
  sicsgasbc_4(31)+=sicgasbc_4(31,ii);
  f_2+=sicgasbc_4(31,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(31)*(kf1-sicsgasbc_4(31));
 sipvbc_4(31)=sipbc_4(31)*sirvbc_4(31)*(kf1-sicsgasbc_4(31))/f_2;
 yssvlmh10c(&sitbc_4(31),&sidlbc_4(31),&sihlbc_4(31),&f_11,&f_3);
 yssvv8c(&sitbc_4(31),&sipvbc_4(31),&sihvbc_4(31),&sicpvbc_4(31),&f_28,&sirvbc_4(31),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(31)>kf0)&&(sixbc_4(31)<kf1)) sitbc_4(31)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(31,ii)=sipbc_4(31)*rgas[ii-1]*sicgasbc_4(31,ii)/f_2;
  yssv20gc(&sipgasbc_4(31,ii),&sitbc_4(31),&f_1,&sicpgasbc_4(31,ii),
   &sihgasbc_4(31,ii),igas[ii-1]);
  f_3+=sicgasbc_4(31,ii)*sicpgasbc_4(31,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(31,ii)*sihgasbc_4(31,ii);
 }
 f_7=sicpvbc_4(31)*(kf1-sicsgasbc_4(31))+f_3;
 sidvgbc_4(31)=f_28+f_10;
 sidbc_4(31)=kf1/((kf1-sixbc_4(31))/sidlbc_4(31)+sixbc_4(31)/sidvgbc_4(31));
 sifibc_4(31)=fmax(kf0,fmin(kf1,sixbc_4(31)*sidbc_4(31)/sidvgbc_4(31)));
 sihvgbc_4(31)=f_43+sihvbc_4(31)*(kf1-sicsgasbc_4(31));
 siwsoundbc_4(31,2)=sipbc_4(31)*sidvgbc_4(31)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(31)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(31)+=sicxlbc_4(31,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020 Physical properties in bc number: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_4(32)=fmax(kf0,fmin(kf1,sixbc_4(32)));
 ysirt41c(&sipbc_4(32),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_4(32)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_4(32,ii)=kf0;
  sitbc_4(32)=fmin(sitbc_4(32),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_4(32,ii);
 f_2=kf0;sicsgasbc_4(32)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_4(32,ii)=fmin(sicgasbc_4(32,ii),sicgasbc_4(32,ii)/(f_78+eps));
  sicsgasbc_4(32)+=sicgasbc_4(32,ii);
  f_2+=sicgasbc_4(32,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_4(32)*(kf1-sicsgasbc_4(32));
 sipvbc_4(32)=sipbc_4(32)*sirvbc_4(32)*(kf1-sicsgasbc_4(32))/f_2;
 yssvlmh10c(&sitbc_4(32),&sidlbc_4(32),&sihlbc_4(32),&f_11,&f_3);
 yssvv8c(&sitbc_4(32),&sipvbc_4(32),&sihvbc_4(32),&sicpvbc_4(32),&f_28,&sirvbc_4(32),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_4(32)>kf0)&&(sixbc_4(32)<kf1)) sitbc_4(32)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_4(32,ii)=sipbc_4(32)*rgas[ii-1]*sicgasbc_4(32,ii)/f_2;
  yssv20gc(&sipgasbc_4(32,ii),&sitbc_4(32),&f_1,&sicpgasbc_4(32,ii),
   &sihgasbc_4(32,ii),igas[ii-1]);
  f_3+=sicgasbc_4(32,ii)*sicpgasbc_4(32,ii);
  f_10+=f_1;
  f_43+=sicgasbc_4(32,ii)*sihgasbc_4(32,ii);
 }
 f_7=sicpvbc_4(32)*(kf1-sicsgasbc_4(32))+f_3;
 sidvgbc_4(32)=f_28+f_10;
 sidbc_4(32)=kf1/((kf1-sixbc_4(32))/sidlbc_4(32)+sixbc_4(32)/sidvgbc_4(32));
 sifibc_4(32)=fmax(kf0,fmin(kf1,sixbc_4(32)*sidbc_4(32)/sidvgbc_4(32)));
 sihvgbc_4(32)=f_43+sihvbc_4(32)*(kf1-sicsgasbc_4(32));
 siwsoundbc_4(32,2)=sipbc_4(32)*sidvgbc_4(32)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_4(32)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_4(32)+=sicxlbc_4(32,ii);
}

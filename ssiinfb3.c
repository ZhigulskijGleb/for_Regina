/*program ssiinfb3 */
/*module ysirt41c */
/*module yswas4c */
/*module yssvlmh10c */
/*module yssvv8c */
/*module yssv20gc */
/*global sicsgasbc_3 */
/*global sicgasbc_3 */
/*global sipbc_3 */
/*global sipvbc_3 */
/*global sitbc_3 */
/*global sirvbc_3 */
/*global sidlbc_3 */
/*global sidvgbc_3 */
/*global sihvgbc_3 */
/*global sihlbc_3 */
/*global siwsoundbc_3 */
/*global sicsxlbc_3 */
/*global sicxlbc_3 */
/*global sifibc_3 */
/*global sixbc_3 */
/*global sidbc_3 */
/*global sihvbc_3 */
/*global sicpvbc_3 */
/*global sipgasbc_3 */
/*global sihgasbc_3 */
/*global sicpgasbc_3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiinfb3.h"
 void ssiinfb3()
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Boundary physical properties calculation
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
/*  Equation : 10001  Physical properties in bc number: 1 */
/*  Equation : 10002  Physical properties in bc number: 3 */
/*  Equation : 10003  Physical properties in bc number: 6 */
/*  Equation : 10004  Physical properties in bc number: 9 */
/*  Equation : 10005  Physical properties in bc number: 10 */
/*  Equation : 10006  Physical properties in bc number: 11 */
/*  Equation : 10007  Physical properties in bc number: 14 */
/*  Equation : 10008  Physical properties in bc number: 16 */
/*  Equation : 10009  Physical properties in bc number: 20 */
/*  Equation : 10010  Physical properties in bc number: 21 */
/*  Equation : 10011  Physical properties in bc number: 24 */
/*  Equation : 10012  Physical properties in bc number: 26 */
/*  Equation : 10013  Physical properties in bc number: 27 */
/*  Equation : 10014  Physical properties in bc number: 28 */
/*  Equation : 10015  Physical properties in bc number: 29 */
/*  Equation : 10016  Physical properties in bc number: 30 */
/*  Equation : 10017  Physical properties in bc number: 31 */
/*  Equation : 10018  Physical properties in bc number: 32 */
/*  Equation : 10019  Physical properties in bc number: 33 */
/*  Equation : 10020  Physical properties in bc number: 34 */
/*  Equation : 10021  Physical properties in bc number: 41 */
/*  Equation : 10022  Physical properties in bc number: 53 */
/*  Equation : 10023  Physical properties in bc number: 54 */
/*  Equation : 10024  Physical properties in bc number: 55 */
/*  Equation : 10025  Physical properties in bc number: 59 */
/*  Equation : 10026  Physical properties in bc number: 66 */
/*  Equation : 10027  Physical properties in bc number: 67 */
/*  Equation : 10028  Physical properties in bc number: 68 */
/*  Equation : 10029  Physical properties in bc number: 69 */
/*  Equation : 10030  Physical properties in bc number: 70 */
/*  Equation : 10031  Physical properties in bc number: 71 */
/*  Equation : 10032  Physical properties in bc number: 72 */
/*  Equation : 10033  Physical properties in bc number: 73 */
/*  Equation : 10034  Physical properties in bc number: 74 */
/*  Equation : 10035  Physical properties in bc number: 75 */
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ll_p,ii;
 static double eps=1.e-8,kf0=0.0,kf1=1.0,kfp368=0.368,kfp253=0.253;
 static double rgas[3]={
 259.4,296.4,4150.0};
 static int igas[3]={0,1,2};
 double xx_p,f_2,f_3,f_10,f_43,f_41,f_42,f_28,f_1,f_78,ts,f_6,f_7,f_8,f_11;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001 Physical properties in bc number: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(1)=fmax(kf0,fmin(kf1,sixbc_3(1)));
 ysirt41c(&sipbc_3(1),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(1)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(1,ii)=kf0;
  sitbc_3(1)=fmin(sitbc_3(1),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(1,ii);
 f_2=kf0;sicsgasbc_3(1)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(1,ii)=fmin(sicgasbc_3(1,ii),sicgasbc_3(1,ii)/(f_78+eps));
  sicsgasbc_3(1)+=sicgasbc_3(1,ii);
  f_2+=sicgasbc_3(1,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(1)*(kf1-sicsgasbc_3(1));
 sipvbc_3(1)=sipbc_3(1)*sirvbc_3(1)*(kf1-sicsgasbc_3(1))/f_2;
 yssvlmh10c(&sitbc_3(1),&sidlbc_3(1),&sihlbc_3(1),&f_11,&f_3);
 yssvv8c(&sitbc_3(1),&sipvbc_3(1),&sihvbc_3(1),&sicpvbc_3(1),&f_28,&sirvbc_3(1),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(1)>kf0)&&(sixbc_3(1)<kf1)) sitbc_3(1)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(1,ii)=sipbc_3(1)*rgas[ii-1]*sicgasbc_3(1,ii)/f_2;
  yssv20gc(&sipgasbc_3(1,ii),&sitbc_3(1),&f_1,&sicpgasbc_3(1,ii),
   &sihgasbc_3(1,ii),igas[ii-1]);
  f_3+=sicgasbc_3(1,ii)*sicpgasbc_3(1,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(1,ii)*sihgasbc_3(1,ii);
 }
 f_7=sicpvbc_3(1)*(kf1-sicsgasbc_3(1))+f_3;
 sidvgbc_3(1)=f_28+f_10;
 sidbc_3(1)=kf1/((kf1-sixbc_3(1))/sidlbc_3(1)+sixbc_3(1)/sidvgbc_3(1));
 sifibc_3(1)=fmax(kf0,fmin(kf1,sixbc_3(1)*sidbc_3(1)/sidvgbc_3(1)));
 sihvgbc_3(1)=f_43+sihvbc_3(1)*(kf1-sicsgasbc_3(1));
 siwsoundbc_3(1,2)=sipbc_3(1)*sidvgbc_3(1)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(1)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(1)+=sicxlbc_3(1,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002 Physical properties in bc number: 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(3)=fmax(kf0,fmin(kf1,sixbc_3(3)));
 ysirt41c(&sipbc_3(3),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(3)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(3,ii)=kf0;
  sitbc_3(3)=fmin(sitbc_3(3),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(3,ii);
 f_2=kf0;sicsgasbc_3(3)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(3,ii)=fmin(sicgasbc_3(3,ii),sicgasbc_3(3,ii)/(f_78+eps));
  sicsgasbc_3(3)+=sicgasbc_3(3,ii);
  f_2+=sicgasbc_3(3,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(3)*(kf1-sicsgasbc_3(3));
 sipvbc_3(3)=sipbc_3(3)*sirvbc_3(3)*(kf1-sicsgasbc_3(3))/f_2;
 yssvlmh10c(&sitbc_3(3),&sidlbc_3(3),&sihlbc_3(3),&f_11,&f_3);
 yssvv8c(&sitbc_3(3),&sipvbc_3(3),&sihvbc_3(3),&sicpvbc_3(3),&f_28,&sirvbc_3(3),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(3)>kf0)&&(sixbc_3(3)<kf1)) sitbc_3(3)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(3,ii)=sipbc_3(3)*rgas[ii-1]*sicgasbc_3(3,ii)/f_2;
  yssv20gc(&sipgasbc_3(3,ii),&sitbc_3(3),&f_1,&sicpgasbc_3(3,ii),
   &sihgasbc_3(3,ii),igas[ii-1]);
  f_3+=sicgasbc_3(3,ii)*sicpgasbc_3(3,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(3,ii)*sihgasbc_3(3,ii);
 }
 f_7=sicpvbc_3(3)*(kf1-sicsgasbc_3(3))+f_3;
 sidvgbc_3(3)=f_28+f_10;
 sidbc_3(3)=kf1/((kf1-sixbc_3(3))/sidlbc_3(3)+sixbc_3(3)/sidvgbc_3(3));
 sifibc_3(3)=fmax(kf0,fmin(kf1,sixbc_3(3)*sidbc_3(3)/sidvgbc_3(3)));
 sihvgbc_3(3)=f_43+sihvbc_3(3)*(kf1-sicsgasbc_3(3));
 siwsoundbc_3(3,2)=sipbc_3(3)*sidvgbc_3(3)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(3)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(3)+=sicxlbc_3(3,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003 Physical properties in bc number: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(6)=fmax(kf0,fmin(kf1,sixbc_3(6)));
 ysirt41c(&sipbc_3(6),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(6)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(6,ii)=kf0;
  sitbc_3(6)=fmin(sitbc_3(6),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(6,ii);
 f_2=kf0;sicsgasbc_3(6)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(6,ii)=fmin(sicgasbc_3(6,ii),sicgasbc_3(6,ii)/(f_78+eps));
  sicsgasbc_3(6)+=sicgasbc_3(6,ii);
  f_2+=sicgasbc_3(6,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(6)*(kf1-sicsgasbc_3(6));
 sipvbc_3(6)=sipbc_3(6)*sirvbc_3(6)*(kf1-sicsgasbc_3(6))/f_2;
 yssvlmh10c(&sitbc_3(6),&sidlbc_3(6),&sihlbc_3(6),&f_11,&f_3);
 yssvv8c(&sitbc_3(6),&sipvbc_3(6),&sihvbc_3(6),&sicpvbc_3(6),&f_28,&sirvbc_3(6),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(6)>kf0)&&(sixbc_3(6)<kf1)) sitbc_3(6)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(6,ii)=sipbc_3(6)*rgas[ii-1]*sicgasbc_3(6,ii)/f_2;
  yssv20gc(&sipgasbc_3(6,ii),&sitbc_3(6),&f_1,&sicpgasbc_3(6,ii),
   &sihgasbc_3(6,ii),igas[ii-1]);
  f_3+=sicgasbc_3(6,ii)*sicpgasbc_3(6,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(6,ii)*sihgasbc_3(6,ii);
 }
 f_7=sicpvbc_3(6)*(kf1-sicsgasbc_3(6))+f_3;
 sidvgbc_3(6)=f_28+f_10;
 sidbc_3(6)=kf1/((kf1-sixbc_3(6))/sidlbc_3(6)+sixbc_3(6)/sidvgbc_3(6));
 sifibc_3(6)=fmax(kf0,fmin(kf1,sixbc_3(6)*sidbc_3(6)/sidvgbc_3(6)));
 sihvgbc_3(6)=f_43+sihvbc_3(6)*(kf1-sicsgasbc_3(6));
 siwsoundbc_3(6,2)=sipbc_3(6)*sidvgbc_3(6)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(6)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(6)+=sicxlbc_3(6,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004 Physical properties in bc number: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(9)=fmax(kf0,fmin(kf1,sixbc_3(9)));
 ysirt41c(&sipbc_3(9),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(9)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(9,ii)=kf0;
  sitbc_3(9)=fmin(sitbc_3(9),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(9,ii);
 f_2=kf0;sicsgasbc_3(9)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(9,ii)=fmin(sicgasbc_3(9,ii),sicgasbc_3(9,ii)/(f_78+eps));
  sicsgasbc_3(9)+=sicgasbc_3(9,ii);
  f_2+=sicgasbc_3(9,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(9)*(kf1-sicsgasbc_3(9));
 sipvbc_3(9)=sipbc_3(9)*sirvbc_3(9)*(kf1-sicsgasbc_3(9))/f_2;
 yssvlmh10c(&sitbc_3(9),&sidlbc_3(9),&sihlbc_3(9),&f_11,&f_3);
 yssvv8c(&sitbc_3(9),&sipvbc_3(9),&sihvbc_3(9),&sicpvbc_3(9),&f_28,&sirvbc_3(9),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(9)>kf0)&&(sixbc_3(9)<kf1)) sitbc_3(9)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(9,ii)=sipbc_3(9)*rgas[ii-1]*sicgasbc_3(9,ii)/f_2;
  yssv20gc(&sipgasbc_3(9,ii),&sitbc_3(9),&f_1,&sicpgasbc_3(9,ii),
   &sihgasbc_3(9,ii),igas[ii-1]);
  f_3+=sicgasbc_3(9,ii)*sicpgasbc_3(9,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(9,ii)*sihgasbc_3(9,ii);
 }
 f_7=sicpvbc_3(9)*(kf1-sicsgasbc_3(9))+f_3;
 sidvgbc_3(9)=f_28+f_10;
 sidbc_3(9)=kf1/((kf1-sixbc_3(9))/sidlbc_3(9)+sixbc_3(9)/sidvgbc_3(9));
 sifibc_3(9)=fmax(kf0,fmin(kf1,sixbc_3(9)*sidbc_3(9)/sidvgbc_3(9)));
 sihvgbc_3(9)=f_43+sihvbc_3(9)*(kf1-sicsgasbc_3(9));
 siwsoundbc_3(9,2)=sipbc_3(9)*sidvgbc_3(9)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(9)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(9)+=sicxlbc_3(9,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005 Physical properties in bc number: 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(10)=fmax(kf0,fmin(kf1,sixbc_3(10)));
 ysirt41c(&sipbc_3(10),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(10)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(10,ii)=kf0;
  sitbc_3(10)=fmin(sitbc_3(10),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(10,ii);
 f_2=kf0;sicsgasbc_3(10)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(10,ii)=fmin(sicgasbc_3(10,ii),sicgasbc_3(10,ii)/(f_78+eps));
  sicsgasbc_3(10)+=sicgasbc_3(10,ii);
  f_2+=sicgasbc_3(10,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(10)*(kf1-sicsgasbc_3(10));
 sipvbc_3(10)=sipbc_3(10)*sirvbc_3(10)*(kf1-sicsgasbc_3(10))/f_2;
 yssvlmh10c(&sitbc_3(10),&sidlbc_3(10),&sihlbc_3(10),&f_11,&f_3);
 yssvv8c(&sitbc_3(10),&sipvbc_3(10),&sihvbc_3(10),&sicpvbc_3(10),&f_28,&sirvbc_3(10),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(10)>kf0)&&(sixbc_3(10)<kf1)) sitbc_3(10)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(10,ii)=sipbc_3(10)*rgas[ii-1]*sicgasbc_3(10,ii)/f_2;
  yssv20gc(&sipgasbc_3(10,ii),&sitbc_3(10),&f_1,&sicpgasbc_3(10,ii),
   &sihgasbc_3(10,ii),igas[ii-1]);
  f_3+=sicgasbc_3(10,ii)*sicpgasbc_3(10,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(10,ii)*sihgasbc_3(10,ii);
 }
 f_7=sicpvbc_3(10)*(kf1-sicsgasbc_3(10))+f_3;
 sidvgbc_3(10)=f_28+f_10;
 sidbc_3(10)=kf1/((kf1-sixbc_3(10))/sidlbc_3(10)+sixbc_3(10)/sidvgbc_3(10));
 sifibc_3(10)=fmax(kf0,fmin(kf1,sixbc_3(10)*sidbc_3(10)/sidvgbc_3(10)));
 sihvgbc_3(10)=f_43+sihvbc_3(10)*(kf1-sicsgasbc_3(10));
 siwsoundbc_3(10,2)=sipbc_3(10)*sidvgbc_3(10)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(10)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(10)+=sicxlbc_3(10,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006 Physical properties in bc number: 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(11)=fmax(kf0,fmin(kf1,sixbc_3(11)));
 ysirt41c(&sipbc_3(11),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(11)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(11,ii)=kf0;
  sitbc_3(11)=fmin(sitbc_3(11),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(11,ii);
 f_2=kf0;sicsgasbc_3(11)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(11,ii)=fmin(sicgasbc_3(11,ii),sicgasbc_3(11,ii)/(f_78+eps));
  sicsgasbc_3(11)+=sicgasbc_3(11,ii);
  f_2+=sicgasbc_3(11,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(11)*(kf1-sicsgasbc_3(11));
 sipvbc_3(11)=sipbc_3(11)*sirvbc_3(11)*(kf1-sicsgasbc_3(11))/f_2;
 yssvlmh10c(&sitbc_3(11),&sidlbc_3(11),&sihlbc_3(11),&f_11,&f_3);
 yssvv8c(&sitbc_3(11),&sipvbc_3(11),&sihvbc_3(11),&sicpvbc_3(11),&f_28,&sirvbc_3(11),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(11)>kf0)&&(sixbc_3(11)<kf1)) sitbc_3(11)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(11,ii)=sipbc_3(11)*rgas[ii-1]*sicgasbc_3(11,ii)/f_2;
  yssv20gc(&sipgasbc_3(11,ii),&sitbc_3(11),&f_1,&sicpgasbc_3(11,ii),
   &sihgasbc_3(11,ii),igas[ii-1]);
  f_3+=sicgasbc_3(11,ii)*sicpgasbc_3(11,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(11,ii)*sihgasbc_3(11,ii);
 }
 f_7=sicpvbc_3(11)*(kf1-sicsgasbc_3(11))+f_3;
 sidvgbc_3(11)=f_28+f_10;
 sidbc_3(11)=kf1/((kf1-sixbc_3(11))/sidlbc_3(11)+sixbc_3(11)/sidvgbc_3(11));
 sifibc_3(11)=fmax(kf0,fmin(kf1,sixbc_3(11)*sidbc_3(11)/sidvgbc_3(11)));
 sihvgbc_3(11)=f_43+sihvbc_3(11)*(kf1-sicsgasbc_3(11));
 siwsoundbc_3(11,2)=sipbc_3(11)*sidvgbc_3(11)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(11)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(11)+=sicxlbc_3(11,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007 Physical properties in bc number: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(14)=fmax(kf0,fmin(kf1,sixbc_3(14)));
 ysirt41c(&sipbc_3(14),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(14)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(14,ii)=kf0;
  sitbc_3(14)=fmin(sitbc_3(14),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(14,ii);
 f_2=kf0;sicsgasbc_3(14)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(14,ii)=fmin(sicgasbc_3(14,ii),sicgasbc_3(14,ii)/(f_78+eps));
  sicsgasbc_3(14)+=sicgasbc_3(14,ii);
  f_2+=sicgasbc_3(14,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(14)*(kf1-sicsgasbc_3(14));
 sipvbc_3(14)=sipbc_3(14)*sirvbc_3(14)*(kf1-sicsgasbc_3(14))/f_2;
 yssvlmh10c(&sitbc_3(14),&sidlbc_3(14),&sihlbc_3(14),&f_11,&f_3);
 yssvv8c(&sitbc_3(14),&sipvbc_3(14),&sihvbc_3(14),&sicpvbc_3(14),&f_28,&sirvbc_3(14),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(14)>kf0)&&(sixbc_3(14)<kf1)) sitbc_3(14)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(14,ii)=sipbc_3(14)*rgas[ii-1]*sicgasbc_3(14,ii)/f_2;
  yssv20gc(&sipgasbc_3(14,ii),&sitbc_3(14),&f_1,&sicpgasbc_3(14,ii),
   &sihgasbc_3(14,ii),igas[ii-1]);
  f_3+=sicgasbc_3(14,ii)*sicpgasbc_3(14,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(14,ii)*sihgasbc_3(14,ii);
 }
 f_7=sicpvbc_3(14)*(kf1-sicsgasbc_3(14))+f_3;
 sidvgbc_3(14)=f_28+f_10;
 sidbc_3(14)=kf1/((kf1-sixbc_3(14))/sidlbc_3(14)+sixbc_3(14)/sidvgbc_3(14));
 sifibc_3(14)=fmax(kf0,fmin(kf1,sixbc_3(14)*sidbc_3(14)/sidvgbc_3(14)));
 sihvgbc_3(14)=f_43+sihvbc_3(14)*(kf1-sicsgasbc_3(14));
 siwsoundbc_3(14,2)=sipbc_3(14)*sidvgbc_3(14)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(14)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(14)+=sicxlbc_3(14,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008 Physical properties in bc number: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(16)=fmax(kf0,fmin(kf1,sixbc_3(16)));
 ysirt41c(&sipbc_3(16),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(16)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(16,ii)=kf0;
  sitbc_3(16)=fmin(sitbc_3(16),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(16,ii);
 f_2=kf0;sicsgasbc_3(16)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(16,ii)=fmin(sicgasbc_3(16,ii),sicgasbc_3(16,ii)/(f_78+eps));
  sicsgasbc_3(16)+=sicgasbc_3(16,ii);
  f_2+=sicgasbc_3(16,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(16)*(kf1-sicsgasbc_3(16));
 sipvbc_3(16)=sipbc_3(16)*sirvbc_3(16)*(kf1-sicsgasbc_3(16))/f_2;
 yssvlmh10c(&sitbc_3(16),&sidlbc_3(16),&sihlbc_3(16),&f_11,&f_3);
 yssvv8c(&sitbc_3(16),&sipvbc_3(16),&sihvbc_3(16),&sicpvbc_3(16),&f_28,&sirvbc_3(16),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(16)>kf0)&&(sixbc_3(16)<kf1)) sitbc_3(16)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(16,ii)=sipbc_3(16)*rgas[ii-1]*sicgasbc_3(16,ii)/f_2;
  yssv20gc(&sipgasbc_3(16,ii),&sitbc_3(16),&f_1,&sicpgasbc_3(16,ii),
   &sihgasbc_3(16,ii),igas[ii-1]);
  f_3+=sicgasbc_3(16,ii)*sicpgasbc_3(16,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(16,ii)*sihgasbc_3(16,ii);
 }
 f_7=sicpvbc_3(16)*(kf1-sicsgasbc_3(16))+f_3;
 sidvgbc_3(16)=f_28+f_10;
 sidbc_3(16)=kf1/((kf1-sixbc_3(16))/sidlbc_3(16)+sixbc_3(16)/sidvgbc_3(16));
 sifibc_3(16)=fmax(kf0,fmin(kf1,sixbc_3(16)*sidbc_3(16)/sidvgbc_3(16)));
 sihvgbc_3(16)=f_43+sihvbc_3(16)*(kf1-sicsgasbc_3(16));
 siwsoundbc_3(16,2)=sipbc_3(16)*sidvgbc_3(16)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(16)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(16)+=sicxlbc_3(16,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009 Physical properties in bc number: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(20)=fmax(kf0,fmin(kf1,sixbc_3(20)));
 ysirt41c(&sipbc_3(20),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(20)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(20,ii)=kf0;
  sitbc_3(20)=fmin(sitbc_3(20),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(20,ii);
 f_2=kf0;sicsgasbc_3(20)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(20,ii)=fmin(sicgasbc_3(20,ii),sicgasbc_3(20,ii)/(f_78+eps));
  sicsgasbc_3(20)+=sicgasbc_3(20,ii);
  f_2+=sicgasbc_3(20,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(20)*(kf1-sicsgasbc_3(20));
 sipvbc_3(20)=sipbc_3(20)*sirvbc_3(20)*(kf1-sicsgasbc_3(20))/f_2;
 yssvlmh10c(&sitbc_3(20),&sidlbc_3(20),&sihlbc_3(20),&f_11,&f_3);
 yssvv8c(&sitbc_3(20),&sipvbc_3(20),&sihvbc_3(20),&sicpvbc_3(20),&f_28,&sirvbc_3(20),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(20)>kf0)&&(sixbc_3(20)<kf1)) sitbc_3(20)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(20,ii)=sipbc_3(20)*rgas[ii-1]*sicgasbc_3(20,ii)/f_2;
  yssv20gc(&sipgasbc_3(20,ii),&sitbc_3(20),&f_1,&sicpgasbc_3(20,ii),
   &sihgasbc_3(20,ii),igas[ii-1]);
  f_3+=sicgasbc_3(20,ii)*sicpgasbc_3(20,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(20,ii)*sihgasbc_3(20,ii);
 }
 f_7=sicpvbc_3(20)*(kf1-sicsgasbc_3(20))+f_3;
 sidvgbc_3(20)=f_28+f_10;
 sidbc_3(20)=kf1/((kf1-sixbc_3(20))/sidlbc_3(20)+sixbc_3(20)/sidvgbc_3(20));
 sifibc_3(20)=fmax(kf0,fmin(kf1,sixbc_3(20)*sidbc_3(20)/sidvgbc_3(20)));
 sihvgbc_3(20)=f_43+sihvbc_3(20)*(kf1-sicsgasbc_3(20));
 siwsoundbc_3(20,2)=sipbc_3(20)*sidvgbc_3(20)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(20)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(20)+=sicxlbc_3(20,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010 Physical properties in bc number: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(21)=fmax(kf0,fmin(kf1,sixbc_3(21)));
 ysirt41c(&sipbc_3(21),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(21)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(21,ii)=kf0;
  sitbc_3(21)=fmin(sitbc_3(21),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(21,ii);
 f_2=kf0;sicsgasbc_3(21)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(21,ii)=fmin(sicgasbc_3(21,ii),sicgasbc_3(21,ii)/(f_78+eps));
  sicsgasbc_3(21)+=sicgasbc_3(21,ii);
  f_2+=sicgasbc_3(21,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(21)*(kf1-sicsgasbc_3(21));
 sipvbc_3(21)=sipbc_3(21)*sirvbc_3(21)*(kf1-sicsgasbc_3(21))/f_2;
 yssvlmh10c(&sitbc_3(21),&sidlbc_3(21),&sihlbc_3(21),&f_11,&f_3);
 yssvv8c(&sitbc_3(21),&sipvbc_3(21),&sihvbc_3(21),&sicpvbc_3(21),&f_28,&sirvbc_3(21),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(21)>kf0)&&(sixbc_3(21)<kf1)) sitbc_3(21)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(21,ii)=sipbc_3(21)*rgas[ii-1]*sicgasbc_3(21,ii)/f_2;
  yssv20gc(&sipgasbc_3(21,ii),&sitbc_3(21),&f_1,&sicpgasbc_3(21,ii),
   &sihgasbc_3(21,ii),igas[ii-1]);
  f_3+=sicgasbc_3(21,ii)*sicpgasbc_3(21,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(21,ii)*sihgasbc_3(21,ii);
 }
 f_7=sicpvbc_3(21)*(kf1-sicsgasbc_3(21))+f_3;
 sidvgbc_3(21)=f_28+f_10;
 sidbc_3(21)=kf1/((kf1-sixbc_3(21))/sidlbc_3(21)+sixbc_3(21)/sidvgbc_3(21));
 sifibc_3(21)=fmax(kf0,fmin(kf1,sixbc_3(21)*sidbc_3(21)/sidvgbc_3(21)));
 sihvgbc_3(21)=f_43+sihvbc_3(21)*(kf1-sicsgasbc_3(21));
 siwsoundbc_3(21,2)=sipbc_3(21)*sidvgbc_3(21)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(21)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(21)+=sicxlbc_3(21,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011 Physical properties in bc number: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(24)=fmax(kf0,fmin(kf1,sixbc_3(24)));
 ysirt41c(&sipbc_3(24),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(24)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(24,ii)=kf0;
  sitbc_3(24)=fmin(sitbc_3(24),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(24,ii);
 f_2=kf0;sicsgasbc_3(24)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(24,ii)=fmin(sicgasbc_3(24,ii),sicgasbc_3(24,ii)/(f_78+eps));
  sicsgasbc_3(24)+=sicgasbc_3(24,ii);
  f_2+=sicgasbc_3(24,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(24)*(kf1-sicsgasbc_3(24));
 sipvbc_3(24)=sipbc_3(24)*sirvbc_3(24)*(kf1-sicsgasbc_3(24))/f_2;
 yssvlmh10c(&sitbc_3(24),&sidlbc_3(24),&sihlbc_3(24),&f_11,&f_3);
 yssvv8c(&sitbc_3(24),&sipvbc_3(24),&sihvbc_3(24),&sicpvbc_3(24),&f_28,&sirvbc_3(24),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(24)>kf0)&&(sixbc_3(24)<kf1)) sitbc_3(24)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(24,ii)=sipbc_3(24)*rgas[ii-1]*sicgasbc_3(24,ii)/f_2;
  yssv20gc(&sipgasbc_3(24,ii),&sitbc_3(24),&f_1,&sicpgasbc_3(24,ii),
   &sihgasbc_3(24,ii),igas[ii-1]);
  f_3+=sicgasbc_3(24,ii)*sicpgasbc_3(24,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(24,ii)*sihgasbc_3(24,ii);
 }
 f_7=sicpvbc_3(24)*(kf1-sicsgasbc_3(24))+f_3;
 sidvgbc_3(24)=f_28+f_10;
 sidbc_3(24)=kf1/((kf1-sixbc_3(24))/sidlbc_3(24)+sixbc_3(24)/sidvgbc_3(24));
 sifibc_3(24)=fmax(kf0,fmin(kf1,sixbc_3(24)*sidbc_3(24)/sidvgbc_3(24)));
 sihvgbc_3(24)=f_43+sihvbc_3(24)*(kf1-sicsgasbc_3(24));
 siwsoundbc_3(24,2)=sipbc_3(24)*sidvgbc_3(24)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(24)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(24)+=sicxlbc_3(24,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012 Physical properties in bc number: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(26)=fmax(kf0,fmin(kf1,sixbc_3(26)));
 ysirt41c(&sipbc_3(26),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(26)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(26,ii)=kf0;
  sitbc_3(26)=fmin(sitbc_3(26),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(26,ii);
 f_2=kf0;sicsgasbc_3(26)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(26,ii)=fmin(sicgasbc_3(26,ii),sicgasbc_3(26,ii)/(f_78+eps));
  sicsgasbc_3(26)+=sicgasbc_3(26,ii);
  f_2+=sicgasbc_3(26,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(26)*(kf1-sicsgasbc_3(26));
 sipvbc_3(26)=sipbc_3(26)*sirvbc_3(26)*(kf1-sicsgasbc_3(26))/f_2;
 yssvlmh10c(&sitbc_3(26),&sidlbc_3(26),&sihlbc_3(26),&f_11,&f_3);
 yssvv8c(&sitbc_3(26),&sipvbc_3(26),&sihvbc_3(26),&sicpvbc_3(26),&f_28,&sirvbc_3(26),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(26)>kf0)&&(sixbc_3(26)<kf1)) sitbc_3(26)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(26,ii)=sipbc_3(26)*rgas[ii-1]*sicgasbc_3(26,ii)/f_2;
  yssv20gc(&sipgasbc_3(26,ii),&sitbc_3(26),&f_1,&sicpgasbc_3(26,ii),
   &sihgasbc_3(26,ii),igas[ii-1]);
  f_3+=sicgasbc_3(26,ii)*sicpgasbc_3(26,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(26,ii)*sihgasbc_3(26,ii);
 }
 f_7=sicpvbc_3(26)*(kf1-sicsgasbc_3(26))+f_3;
 sidvgbc_3(26)=f_28+f_10;
 sidbc_3(26)=kf1/((kf1-sixbc_3(26))/sidlbc_3(26)+sixbc_3(26)/sidvgbc_3(26));
 sifibc_3(26)=fmax(kf0,fmin(kf1,sixbc_3(26)*sidbc_3(26)/sidvgbc_3(26)));
 sihvgbc_3(26)=f_43+sihvbc_3(26)*(kf1-sicsgasbc_3(26));
 siwsoundbc_3(26,2)=sipbc_3(26)*sidvgbc_3(26)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(26)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(26)+=sicxlbc_3(26,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013 Physical properties in bc number: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(27)=fmax(kf0,fmin(kf1,sixbc_3(27)));
 ysirt41c(&sipbc_3(27),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(27)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(27,ii)=kf0;
  sitbc_3(27)=fmin(sitbc_3(27),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(27,ii);
 f_2=kf0;sicsgasbc_3(27)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(27,ii)=fmin(sicgasbc_3(27,ii),sicgasbc_3(27,ii)/(f_78+eps));
  sicsgasbc_3(27)+=sicgasbc_3(27,ii);
  f_2+=sicgasbc_3(27,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(27)*(kf1-sicsgasbc_3(27));
 sipvbc_3(27)=sipbc_3(27)*sirvbc_3(27)*(kf1-sicsgasbc_3(27))/f_2;
 yssvlmh10c(&sitbc_3(27),&sidlbc_3(27),&sihlbc_3(27),&f_11,&f_3);
 yssvv8c(&sitbc_3(27),&sipvbc_3(27),&sihvbc_3(27),&sicpvbc_3(27),&f_28,&sirvbc_3(27),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(27)>kf0)&&(sixbc_3(27)<kf1)) sitbc_3(27)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(27,ii)=sipbc_3(27)*rgas[ii-1]*sicgasbc_3(27,ii)/f_2;
  yssv20gc(&sipgasbc_3(27,ii),&sitbc_3(27),&f_1,&sicpgasbc_3(27,ii),
   &sihgasbc_3(27,ii),igas[ii-1]);
  f_3+=sicgasbc_3(27,ii)*sicpgasbc_3(27,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(27,ii)*sihgasbc_3(27,ii);
 }
 f_7=sicpvbc_3(27)*(kf1-sicsgasbc_3(27))+f_3;
 sidvgbc_3(27)=f_28+f_10;
 sidbc_3(27)=kf1/((kf1-sixbc_3(27))/sidlbc_3(27)+sixbc_3(27)/sidvgbc_3(27));
 sifibc_3(27)=fmax(kf0,fmin(kf1,sixbc_3(27)*sidbc_3(27)/sidvgbc_3(27)));
 sihvgbc_3(27)=f_43+sihvbc_3(27)*(kf1-sicsgasbc_3(27));
 siwsoundbc_3(27,2)=sipbc_3(27)*sidvgbc_3(27)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(27)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(27)+=sicxlbc_3(27,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014 Physical properties in bc number: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(28)=fmax(kf0,fmin(kf1,sixbc_3(28)));
 ysirt41c(&sipbc_3(28),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(28)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(28,ii)=kf0;
  sitbc_3(28)=fmin(sitbc_3(28),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(28,ii);
 f_2=kf0;sicsgasbc_3(28)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(28,ii)=fmin(sicgasbc_3(28,ii),sicgasbc_3(28,ii)/(f_78+eps));
  sicsgasbc_3(28)+=sicgasbc_3(28,ii);
  f_2+=sicgasbc_3(28,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(28)*(kf1-sicsgasbc_3(28));
 sipvbc_3(28)=sipbc_3(28)*sirvbc_3(28)*(kf1-sicsgasbc_3(28))/f_2;
 yssvlmh10c(&sitbc_3(28),&sidlbc_3(28),&sihlbc_3(28),&f_11,&f_3);
 yssvv8c(&sitbc_3(28),&sipvbc_3(28),&sihvbc_3(28),&sicpvbc_3(28),&f_28,&sirvbc_3(28),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(28)>kf0)&&(sixbc_3(28)<kf1)) sitbc_3(28)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(28,ii)=sipbc_3(28)*rgas[ii-1]*sicgasbc_3(28,ii)/f_2;
  yssv20gc(&sipgasbc_3(28,ii),&sitbc_3(28),&f_1,&sicpgasbc_3(28,ii),
   &sihgasbc_3(28,ii),igas[ii-1]);
  f_3+=sicgasbc_3(28,ii)*sicpgasbc_3(28,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(28,ii)*sihgasbc_3(28,ii);
 }
 f_7=sicpvbc_3(28)*(kf1-sicsgasbc_3(28))+f_3;
 sidvgbc_3(28)=f_28+f_10;
 sidbc_3(28)=kf1/((kf1-sixbc_3(28))/sidlbc_3(28)+sixbc_3(28)/sidvgbc_3(28));
 sifibc_3(28)=fmax(kf0,fmin(kf1,sixbc_3(28)*sidbc_3(28)/sidvgbc_3(28)));
 sihvgbc_3(28)=f_43+sihvbc_3(28)*(kf1-sicsgasbc_3(28));
 siwsoundbc_3(28,2)=sipbc_3(28)*sidvgbc_3(28)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(28)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(28)+=sicxlbc_3(28,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015 Physical properties in bc number: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(29)=fmax(kf0,fmin(kf1,sixbc_3(29)));
 ysirt41c(&sipbc_3(29),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(29)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(29,ii)=kf0;
  sitbc_3(29)=fmin(sitbc_3(29),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(29,ii);
 f_2=kf0;sicsgasbc_3(29)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(29,ii)=fmin(sicgasbc_3(29,ii),sicgasbc_3(29,ii)/(f_78+eps));
  sicsgasbc_3(29)+=sicgasbc_3(29,ii);
  f_2+=sicgasbc_3(29,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(29)*(kf1-sicsgasbc_3(29));
 sipvbc_3(29)=sipbc_3(29)*sirvbc_3(29)*(kf1-sicsgasbc_3(29))/f_2;
 yssvlmh10c(&sitbc_3(29),&sidlbc_3(29),&sihlbc_3(29),&f_11,&f_3);
 yssvv8c(&sitbc_3(29),&sipvbc_3(29),&sihvbc_3(29),&sicpvbc_3(29),&f_28,&sirvbc_3(29),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(29)>kf0)&&(sixbc_3(29)<kf1)) sitbc_3(29)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(29,ii)=sipbc_3(29)*rgas[ii-1]*sicgasbc_3(29,ii)/f_2;
  yssv20gc(&sipgasbc_3(29,ii),&sitbc_3(29),&f_1,&sicpgasbc_3(29,ii),
   &sihgasbc_3(29,ii),igas[ii-1]);
  f_3+=sicgasbc_3(29,ii)*sicpgasbc_3(29,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(29,ii)*sihgasbc_3(29,ii);
 }
 f_7=sicpvbc_3(29)*(kf1-sicsgasbc_3(29))+f_3;
 sidvgbc_3(29)=f_28+f_10;
 sidbc_3(29)=kf1/((kf1-sixbc_3(29))/sidlbc_3(29)+sixbc_3(29)/sidvgbc_3(29));
 sifibc_3(29)=fmax(kf0,fmin(kf1,sixbc_3(29)*sidbc_3(29)/sidvgbc_3(29)));
 sihvgbc_3(29)=f_43+sihvbc_3(29)*(kf1-sicsgasbc_3(29));
 siwsoundbc_3(29,2)=sipbc_3(29)*sidvgbc_3(29)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(29)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(29)+=sicxlbc_3(29,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016 Physical properties in bc number: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(30)=fmax(kf0,fmin(kf1,sixbc_3(30)));
 ysirt41c(&sipbc_3(30),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(30)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(30,ii)=kf0;
  sitbc_3(30)=fmin(sitbc_3(30),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(30,ii);
 f_2=kf0;sicsgasbc_3(30)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(30,ii)=fmin(sicgasbc_3(30,ii),sicgasbc_3(30,ii)/(f_78+eps));
  sicsgasbc_3(30)+=sicgasbc_3(30,ii);
  f_2+=sicgasbc_3(30,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(30)*(kf1-sicsgasbc_3(30));
 sipvbc_3(30)=sipbc_3(30)*sirvbc_3(30)*(kf1-sicsgasbc_3(30))/f_2;
 yssvlmh10c(&sitbc_3(30),&sidlbc_3(30),&sihlbc_3(30),&f_11,&f_3);
 yssvv8c(&sitbc_3(30),&sipvbc_3(30),&sihvbc_3(30),&sicpvbc_3(30),&f_28,&sirvbc_3(30),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(30)>kf0)&&(sixbc_3(30)<kf1)) sitbc_3(30)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(30,ii)=sipbc_3(30)*rgas[ii-1]*sicgasbc_3(30,ii)/f_2;
  yssv20gc(&sipgasbc_3(30,ii),&sitbc_3(30),&f_1,&sicpgasbc_3(30,ii),
   &sihgasbc_3(30,ii),igas[ii-1]);
  f_3+=sicgasbc_3(30,ii)*sicpgasbc_3(30,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(30,ii)*sihgasbc_3(30,ii);
 }
 f_7=sicpvbc_3(30)*(kf1-sicsgasbc_3(30))+f_3;
 sidvgbc_3(30)=f_28+f_10;
 sidbc_3(30)=kf1/((kf1-sixbc_3(30))/sidlbc_3(30)+sixbc_3(30)/sidvgbc_3(30));
 sifibc_3(30)=fmax(kf0,fmin(kf1,sixbc_3(30)*sidbc_3(30)/sidvgbc_3(30)));
 sihvgbc_3(30)=f_43+sihvbc_3(30)*(kf1-sicsgasbc_3(30));
 siwsoundbc_3(30,2)=sipbc_3(30)*sidvgbc_3(30)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(30)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(30)+=sicxlbc_3(30,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017 Physical properties in bc number: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(31)=fmax(kf0,fmin(kf1,sixbc_3(31)));
 ysirt41c(&sipbc_3(31),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(31)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(31,ii)=kf0;
  sitbc_3(31)=fmin(sitbc_3(31),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(31,ii);
 f_2=kf0;sicsgasbc_3(31)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(31,ii)=fmin(sicgasbc_3(31,ii),sicgasbc_3(31,ii)/(f_78+eps));
  sicsgasbc_3(31)+=sicgasbc_3(31,ii);
  f_2+=sicgasbc_3(31,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(31)*(kf1-sicsgasbc_3(31));
 sipvbc_3(31)=sipbc_3(31)*sirvbc_3(31)*(kf1-sicsgasbc_3(31))/f_2;
 yssvlmh10c(&sitbc_3(31),&sidlbc_3(31),&sihlbc_3(31),&f_11,&f_3);
 yssvv8c(&sitbc_3(31),&sipvbc_3(31),&sihvbc_3(31),&sicpvbc_3(31),&f_28,&sirvbc_3(31),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(31)>kf0)&&(sixbc_3(31)<kf1)) sitbc_3(31)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(31,ii)=sipbc_3(31)*rgas[ii-1]*sicgasbc_3(31,ii)/f_2;
  yssv20gc(&sipgasbc_3(31,ii),&sitbc_3(31),&f_1,&sicpgasbc_3(31,ii),
   &sihgasbc_3(31,ii),igas[ii-1]);
  f_3+=sicgasbc_3(31,ii)*sicpgasbc_3(31,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(31,ii)*sihgasbc_3(31,ii);
 }
 f_7=sicpvbc_3(31)*(kf1-sicsgasbc_3(31))+f_3;
 sidvgbc_3(31)=f_28+f_10;
 sidbc_3(31)=kf1/((kf1-sixbc_3(31))/sidlbc_3(31)+sixbc_3(31)/sidvgbc_3(31));
 sifibc_3(31)=fmax(kf0,fmin(kf1,sixbc_3(31)*sidbc_3(31)/sidvgbc_3(31)));
 sihvgbc_3(31)=f_43+sihvbc_3(31)*(kf1-sicsgasbc_3(31));
 siwsoundbc_3(31,2)=sipbc_3(31)*sidvgbc_3(31)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(31)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(31)+=sicxlbc_3(31,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018 Physical properties in bc number: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(32)=fmax(kf0,fmin(kf1,sixbc_3(32)));
 ysirt41c(&sipbc_3(32),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(32)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(32,ii)=kf0;
  sitbc_3(32)=fmin(sitbc_3(32),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(32,ii);
 f_2=kf0;sicsgasbc_3(32)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(32,ii)=fmin(sicgasbc_3(32,ii),sicgasbc_3(32,ii)/(f_78+eps));
  sicsgasbc_3(32)+=sicgasbc_3(32,ii);
  f_2+=sicgasbc_3(32,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(32)*(kf1-sicsgasbc_3(32));
 sipvbc_3(32)=sipbc_3(32)*sirvbc_3(32)*(kf1-sicsgasbc_3(32))/f_2;
 yssvlmh10c(&sitbc_3(32),&sidlbc_3(32),&sihlbc_3(32),&f_11,&f_3);
 yssvv8c(&sitbc_3(32),&sipvbc_3(32),&sihvbc_3(32),&sicpvbc_3(32),&f_28,&sirvbc_3(32),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(32)>kf0)&&(sixbc_3(32)<kf1)) sitbc_3(32)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(32,ii)=sipbc_3(32)*rgas[ii-1]*sicgasbc_3(32,ii)/f_2;
  yssv20gc(&sipgasbc_3(32,ii),&sitbc_3(32),&f_1,&sicpgasbc_3(32,ii),
   &sihgasbc_3(32,ii),igas[ii-1]);
  f_3+=sicgasbc_3(32,ii)*sicpgasbc_3(32,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(32,ii)*sihgasbc_3(32,ii);
 }
 f_7=sicpvbc_3(32)*(kf1-sicsgasbc_3(32))+f_3;
 sidvgbc_3(32)=f_28+f_10;
 sidbc_3(32)=kf1/((kf1-sixbc_3(32))/sidlbc_3(32)+sixbc_3(32)/sidvgbc_3(32));
 sifibc_3(32)=fmax(kf0,fmin(kf1,sixbc_3(32)*sidbc_3(32)/sidvgbc_3(32)));
 sihvgbc_3(32)=f_43+sihvbc_3(32)*(kf1-sicsgasbc_3(32));
 siwsoundbc_3(32,2)=sipbc_3(32)*sidvgbc_3(32)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(32)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(32)+=sicxlbc_3(32,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019 Physical properties in bc number: 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(33)=fmax(kf0,fmin(kf1,sixbc_3(33)));
 ysirt41c(&sipbc_3(33),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(33)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(33,ii)=kf0;
  sitbc_3(33)=fmin(sitbc_3(33),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(33,ii);
 f_2=kf0;sicsgasbc_3(33)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(33,ii)=fmin(sicgasbc_3(33,ii),sicgasbc_3(33,ii)/(f_78+eps));
  sicsgasbc_3(33)+=sicgasbc_3(33,ii);
  f_2+=sicgasbc_3(33,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(33)*(kf1-sicsgasbc_3(33));
 sipvbc_3(33)=sipbc_3(33)*sirvbc_3(33)*(kf1-sicsgasbc_3(33))/f_2;
 yssvlmh10c(&sitbc_3(33),&sidlbc_3(33),&sihlbc_3(33),&f_11,&f_3);
 yssvv8c(&sitbc_3(33),&sipvbc_3(33),&sihvbc_3(33),&sicpvbc_3(33),&f_28,&sirvbc_3(33),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(33)>kf0)&&(sixbc_3(33)<kf1)) sitbc_3(33)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(33,ii)=sipbc_3(33)*rgas[ii-1]*sicgasbc_3(33,ii)/f_2;
  yssv20gc(&sipgasbc_3(33,ii),&sitbc_3(33),&f_1,&sicpgasbc_3(33,ii),
   &sihgasbc_3(33,ii),igas[ii-1]);
  f_3+=sicgasbc_3(33,ii)*sicpgasbc_3(33,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(33,ii)*sihgasbc_3(33,ii);
 }
 f_7=sicpvbc_3(33)*(kf1-sicsgasbc_3(33))+f_3;
 sidvgbc_3(33)=f_28+f_10;
 sidbc_3(33)=kf1/((kf1-sixbc_3(33))/sidlbc_3(33)+sixbc_3(33)/sidvgbc_3(33));
 sifibc_3(33)=fmax(kf0,fmin(kf1,sixbc_3(33)*sidbc_3(33)/sidvgbc_3(33)));
 sihvgbc_3(33)=f_43+sihvbc_3(33)*(kf1-sicsgasbc_3(33));
 siwsoundbc_3(33,2)=sipbc_3(33)*sidvgbc_3(33)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(33)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(33)+=sicxlbc_3(33,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020 Physical properties in bc number: 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(34)=fmax(kf0,fmin(kf1,sixbc_3(34)));
 ysirt41c(&sipbc_3(34),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(34)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(34,ii)=kf0;
  sitbc_3(34)=fmin(sitbc_3(34),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(34,ii);
 f_2=kf0;sicsgasbc_3(34)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(34,ii)=fmin(sicgasbc_3(34,ii),sicgasbc_3(34,ii)/(f_78+eps));
  sicsgasbc_3(34)+=sicgasbc_3(34,ii);
  f_2+=sicgasbc_3(34,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(34)*(kf1-sicsgasbc_3(34));
 sipvbc_3(34)=sipbc_3(34)*sirvbc_3(34)*(kf1-sicsgasbc_3(34))/f_2;
 yssvlmh10c(&sitbc_3(34),&sidlbc_3(34),&sihlbc_3(34),&f_11,&f_3);
 yssvv8c(&sitbc_3(34),&sipvbc_3(34),&sihvbc_3(34),&sicpvbc_3(34),&f_28,&sirvbc_3(34),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(34)>kf0)&&(sixbc_3(34)<kf1)) sitbc_3(34)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(34,ii)=sipbc_3(34)*rgas[ii-1]*sicgasbc_3(34,ii)/f_2;
  yssv20gc(&sipgasbc_3(34,ii),&sitbc_3(34),&f_1,&sicpgasbc_3(34,ii),
   &sihgasbc_3(34,ii),igas[ii-1]);
  f_3+=sicgasbc_3(34,ii)*sicpgasbc_3(34,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(34,ii)*sihgasbc_3(34,ii);
 }
 f_7=sicpvbc_3(34)*(kf1-sicsgasbc_3(34))+f_3;
 sidvgbc_3(34)=f_28+f_10;
 sidbc_3(34)=kf1/((kf1-sixbc_3(34))/sidlbc_3(34)+sixbc_3(34)/sidvgbc_3(34));
 sifibc_3(34)=fmax(kf0,fmin(kf1,sixbc_3(34)*sidbc_3(34)/sidvgbc_3(34)));
 sihvgbc_3(34)=f_43+sihvbc_3(34)*(kf1-sicsgasbc_3(34));
 siwsoundbc_3(34,2)=sipbc_3(34)*sidvgbc_3(34)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(34)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(34)+=sicxlbc_3(34,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021 Physical properties in bc number: 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(41)=fmax(kf0,fmin(kf1,sixbc_3(41)));
 ysirt41c(&sipbc_3(41),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(41)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(41,ii)=kf0;
  sitbc_3(41)=fmin(sitbc_3(41),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(41,ii);
 f_2=kf0;sicsgasbc_3(41)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(41,ii)=fmin(sicgasbc_3(41,ii),sicgasbc_3(41,ii)/(f_78+eps));
  sicsgasbc_3(41)+=sicgasbc_3(41,ii);
  f_2+=sicgasbc_3(41,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(41)*(kf1-sicsgasbc_3(41));
 sipvbc_3(41)=sipbc_3(41)*sirvbc_3(41)*(kf1-sicsgasbc_3(41))/f_2;
 yssvlmh10c(&sitbc_3(41),&sidlbc_3(41),&sihlbc_3(41),&f_11,&f_3);
 yssvv8c(&sitbc_3(41),&sipvbc_3(41),&sihvbc_3(41),&sicpvbc_3(41),&f_28,&sirvbc_3(41),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(41)>kf0)&&(sixbc_3(41)<kf1)) sitbc_3(41)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(41,ii)=sipbc_3(41)*rgas[ii-1]*sicgasbc_3(41,ii)/f_2;
  yssv20gc(&sipgasbc_3(41,ii),&sitbc_3(41),&f_1,&sicpgasbc_3(41,ii),
   &sihgasbc_3(41,ii),igas[ii-1]);
  f_3+=sicgasbc_3(41,ii)*sicpgasbc_3(41,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(41,ii)*sihgasbc_3(41,ii);
 }
 f_7=sicpvbc_3(41)*(kf1-sicsgasbc_3(41))+f_3;
 sidvgbc_3(41)=f_28+f_10;
 sidbc_3(41)=kf1/((kf1-sixbc_3(41))/sidlbc_3(41)+sixbc_3(41)/sidvgbc_3(41));
 sifibc_3(41)=fmax(kf0,fmin(kf1,sixbc_3(41)*sidbc_3(41)/sidvgbc_3(41)));
 sihvgbc_3(41)=f_43+sihvbc_3(41)*(kf1-sicsgasbc_3(41));
 siwsoundbc_3(41,2)=sipbc_3(41)*sidvgbc_3(41)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(41)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(41)+=sicxlbc_3(41,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022 Physical properties in bc number: 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(53)=fmax(kf0,fmin(kf1,sixbc_3(53)));
 ysirt41c(&sipbc_3(53),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(53)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(53,ii)=kf0;
  sitbc_3(53)=fmin(sitbc_3(53),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(53,ii);
 f_2=kf0;sicsgasbc_3(53)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(53,ii)=fmin(sicgasbc_3(53,ii),sicgasbc_3(53,ii)/(f_78+eps));
  sicsgasbc_3(53)+=sicgasbc_3(53,ii);
  f_2+=sicgasbc_3(53,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(53)*(kf1-sicsgasbc_3(53));
 sipvbc_3(53)=sipbc_3(53)*sirvbc_3(53)*(kf1-sicsgasbc_3(53))/f_2;
 yssvlmh10c(&sitbc_3(53),&sidlbc_3(53),&sihlbc_3(53),&f_11,&f_3);
 yssvv8c(&sitbc_3(53),&sipvbc_3(53),&sihvbc_3(53),&sicpvbc_3(53),&f_28,&sirvbc_3(53),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(53)>kf0)&&(sixbc_3(53)<kf1)) sitbc_3(53)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(53,ii)=sipbc_3(53)*rgas[ii-1]*sicgasbc_3(53,ii)/f_2;
  yssv20gc(&sipgasbc_3(53,ii),&sitbc_3(53),&f_1,&sicpgasbc_3(53,ii),
   &sihgasbc_3(53,ii),igas[ii-1]);
  f_3+=sicgasbc_3(53,ii)*sicpgasbc_3(53,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(53,ii)*sihgasbc_3(53,ii);
 }
 f_7=sicpvbc_3(53)*(kf1-sicsgasbc_3(53))+f_3;
 sidvgbc_3(53)=f_28+f_10;
 sidbc_3(53)=kf1/((kf1-sixbc_3(53))/sidlbc_3(53)+sixbc_3(53)/sidvgbc_3(53));
 sifibc_3(53)=fmax(kf0,fmin(kf1,sixbc_3(53)*sidbc_3(53)/sidvgbc_3(53)));
 sihvgbc_3(53)=f_43+sihvbc_3(53)*(kf1-sicsgasbc_3(53));
 siwsoundbc_3(53,2)=sipbc_3(53)*sidvgbc_3(53)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(53)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(53)+=sicxlbc_3(53,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023 Physical properties in bc number: 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(54)=fmax(kf0,fmin(kf1,sixbc_3(54)));
 ysirt41c(&sipbc_3(54),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(54)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(54,ii)=kf0;
  sitbc_3(54)=fmin(sitbc_3(54),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(54,ii);
 f_2=kf0;sicsgasbc_3(54)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(54,ii)=fmin(sicgasbc_3(54,ii),sicgasbc_3(54,ii)/(f_78+eps));
  sicsgasbc_3(54)+=sicgasbc_3(54,ii);
  f_2+=sicgasbc_3(54,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(54)*(kf1-sicsgasbc_3(54));
 sipvbc_3(54)=sipbc_3(54)*sirvbc_3(54)*(kf1-sicsgasbc_3(54))/f_2;
 yssvlmh10c(&sitbc_3(54),&sidlbc_3(54),&sihlbc_3(54),&f_11,&f_3);
 yssvv8c(&sitbc_3(54),&sipvbc_3(54),&sihvbc_3(54),&sicpvbc_3(54),&f_28,&sirvbc_3(54),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(54)>kf0)&&(sixbc_3(54)<kf1)) sitbc_3(54)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(54,ii)=sipbc_3(54)*rgas[ii-1]*sicgasbc_3(54,ii)/f_2;
  yssv20gc(&sipgasbc_3(54,ii),&sitbc_3(54),&f_1,&sicpgasbc_3(54,ii),
   &sihgasbc_3(54,ii),igas[ii-1]);
  f_3+=sicgasbc_3(54,ii)*sicpgasbc_3(54,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(54,ii)*sihgasbc_3(54,ii);
 }
 f_7=sicpvbc_3(54)*(kf1-sicsgasbc_3(54))+f_3;
 sidvgbc_3(54)=f_28+f_10;
 sidbc_3(54)=kf1/((kf1-sixbc_3(54))/sidlbc_3(54)+sixbc_3(54)/sidvgbc_3(54));
 sifibc_3(54)=fmax(kf0,fmin(kf1,sixbc_3(54)*sidbc_3(54)/sidvgbc_3(54)));
 sihvgbc_3(54)=f_43+sihvbc_3(54)*(kf1-sicsgasbc_3(54));
 siwsoundbc_3(54,2)=sipbc_3(54)*sidvgbc_3(54)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(54)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(54)+=sicxlbc_3(54,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024 Physical properties in bc number: 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(55)=fmax(kf0,fmin(kf1,sixbc_3(55)));
 ysirt41c(&sipbc_3(55),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(55)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(55,ii)=kf0;
  sitbc_3(55)=fmin(sitbc_3(55),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(55,ii);
 f_2=kf0;sicsgasbc_3(55)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(55,ii)=fmin(sicgasbc_3(55,ii),sicgasbc_3(55,ii)/(f_78+eps));
  sicsgasbc_3(55)+=sicgasbc_3(55,ii);
  f_2+=sicgasbc_3(55,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(55)*(kf1-sicsgasbc_3(55));
 sipvbc_3(55)=sipbc_3(55)*sirvbc_3(55)*(kf1-sicsgasbc_3(55))/f_2;
 yssvlmh10c(&sitbc_3(55),&sidlbc_3(55),&sihlbc_3(55),&f_11,&f_3);
 yssvv8c(&sitbc_3(55),&sipvbc_3(55),&sihvbc_3(55),&sicpvbc_3(55),&f_28,&sirvbc_3(55),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(55)>kf0)&&(sixbc_3(55)<kf1)) sitbc_3(55)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(55,ii)=sipbc_3(55)*rgas[ii-1]*sicgasbc_3(55,ii)/f_2;
  yssv20gc(&sipgasbc_3(55,ii),&sitbc_3(55),&f_1,&sicpgasbc_3(55,ii),
   &sihgasbc_3(55,ii),igas[ii-1]);
  f_3+=sicgasbc_3(55,ii)*sicpgasbc_3(55,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(55,ii)*sihgasbc_3(55,ii);
 }
 f_7=sicpvbc_3(55)*(kf1-sicsgasbc_3(55))+f_3;
 sidvgbc_3(55)=f_28+f_10;
 sidbc_3(55)=kf1/((kf1-sixbc_3(55))/sidlbc_3(55)+sixbc_3(55)/sidvgbc_3(55));
 sifibc_3(55)=fmax(kf0,fmin(kf1,sixbc_3(55)*sidbc_3(55)/sidvgbc_3(55)));
 sihvgbc_3(55)=f_43+sihvbc_3(55)*(kf1-sicsgasbc_3(55));
 siwsoundbc_3(55,2)=sipbc_3(55)*sidvgbc_3(55)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(55)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(55)+=sicxlbc_3(55,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025 Physical properties in bc number: 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(59)=fmax(kf0,fmin(kf1,sixbc_3(59)));
 ysirt41c(&sipbc_3(59),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(59)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(59,ii)=kf0;
  sitbc_3(59)=fmin(sitbc_3(59),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(59,ii);
 f_2=kf0;sicsgasbc_3(59)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(59,ii)=fmin(sicgasbc_3(59,ii),sicgasbc_3(59,ii)/(f_78+eps));
  sicsgasbc_3(59)+=sicgasbc_3(59,ii);
  f_2+=sicgasbc_3(59,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(59)*(kf1-sicsgasbc_3(59));
 sipvbc_3(59)=sipbc_3(59)*sirvbc_3(59)*(kf1-sicsgasbc_3(59))/f_2;
 yssvlmh10c(&sitbc_3(59),&sidlbc_3(59),&sihlbc_3(59),&f_11,&f_3);
 yssvv8c(&sitbc_3(59),&sipvbc_3(59),&sihvbc_3(59),&sicpvbc_3(59),&f_28,&sirvbc_3(59),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(59)>kf0)&&(sixbc_3(59)<kf1)) sitbc_3(59)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(59,ii)=sipbc_3(59)*rgas[ii-1]*sicgasbc_3(59,ii)/f_2;
  yssv20gc(&sipgasbc_3(59,ii),&sitbc_3(59),&f_1,&sicpgasbc_3(59,ii),
   &sihgasbc_3(59,ii),igas[ii-1]);
  f_3+=sicgasbc_3(59,ii)*sicpgasbc_3(59,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(59,ii)*sihgasbc_3(59,ii);
 }
 f_7=sicpvbc_3(59)*(kf1-sicsgasbc_3(59))+f_3;
 sidvgbc_3(59)=f_28+f_10;
 sidbc_3(59)=kf1/((kf1-sixbc_3(59))/sidlbc_3(59)+sixbc_3(59)/sidvgbc_3(59));
 sifibc_3(59)=fmax(kf0,fmin(kf1,sixbc_3(59)*sidbc_3(59)/sidvgbc_3(59)));
 sihvgbc_3(59)=f_43+sihvbc_3(59)*(kf1-sicsgasbc_3(59));
 siwsoundbc_3(59,2)=sipbc_3(59)*sidvgbc_3(59)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(59)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(59)+=sicxlbc_3(59,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026 Physical properties in bc number: 66
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(66)=fmax(kf0,fmin(kf1,sixbc_3(66)));
 ysirt41c(&sipbc_3(66),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(66)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(66,ii)=kf0;
  sitbc_3(66)=fmin(sitbc_3(66),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(66,ii);
 f_2=kf0;sicsgasbc_3(66)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(66,ii)=fmin(sicgasbc_3(66,ii),sicgasbc_3(66,ii)/(f_78+eps));
  sicsgasbc_3(66)+=sicgasbc_3(66,ii);
  f_2+=sicgasbc_3(66,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(66)*(kf1-sicsgasbc_3(66));
 sipvbc_3(66)=sipbc_3(66)*sirvbc_3(66)*(kf1-sicsgasbc_3(66))/f_2;
 yssvlmh10c(&sitbc_3(66),&sidlbc_3(66),&sihlbc_3(66),&f_11,&f_3);
 yssvv8c(&sitbc_3(66),&sipvbc_3(66),&sihvbc_3(66),&sicpvbc_3(66),&f_28,&sirvbc_3(66),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(66)>kf0)&&(sixbc_3(66)<kf1)) sitbc_3(66)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(66,ii)=sipbc_3(66)*rgas[ii-1]*sicgasbc_3(66,ii)/f_2;
  yssv20gc(&sipgasbc_3(66,ii),&sitbc_3(66),&f_1,&sicpgasbc_3(66,ii),
   &sihgasbc_3(66,ii),igas[ii-1]);
  f_3+=sicgasbc_3(66,ii)*sicpgasbc_3(66,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(66,ii)*sihgasbc_3(66,ii);
 }
 f_7=sicpvbc_3(66)*(kf1-sicsgasbc_3(66))+f_3;
 sidvgbc_3(66)=f_28+f_10;
 sidbc_3(66)=kf1/((kf1-sixbc_3(66))/sidlbc_3(66)+sixbc_3(66)/sidvgbc_3(66));
 sifibc_3(66)=fmax(kf0,fmin(kf1,sixbc_3(66)*sidbc_3(66)/sidvgbc_3(66)));
 sihvgbc_3(66)=f_43+sihvbc_3(66)*(kf1-sicsgasbc_3(66));
 siwsoundbc_3(66,2)=sipbc_3(66)*sidvgbc_3(66)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(66)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(66)+=sicxlbc_3(66,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10027 Physical properties in bc number: 67
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(67)=fmax(kf0,fmin(kf1,sixbc_3(67)));
 ysirt41c(&sipbc_3(67),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(67)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(67,ii)=kf0;
  sitbc_3(67)=fmin(sitbc_3(67),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(67,ii);
 f_2=kf0;sicsgasbc_3(67)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(67,ii)=fmin(sicgasbc_3(67,ii),sicgasbc_3(67,ii)/(f_78+eps));
  sicsgasbc_3(67)+=sicgasbc_3(67,ii);
  f_2+=sicgasbc_3(67,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(67)*(kf1-sicsgasbc_3(67));
 sipvbc_3(67)=sipbc_3(67)*sirvbc_3(67)*(kf1-sicsgasbc_3(67))/f_2;
 yssvlmh10c(&sitbc_3(67),&sidlbc_3(67),&sihlbc_3(67),&f_11,&f_3);
 yssvv8c(&sitbc_3(67),&sipvbc_3(67),&sihvbc_3(67),&sicpvbc_3(67),&f_28,&sirvbc_3(67),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(67)>kf0)&&(sixbc_3(67)<kf1)) sitbc_3(67)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(67,ii)=sipbc_3(67)*rgas[ii-1]*sicgasbc_3(67,ii)/f_2;
  yssv20gc(&sipgasbc_3(67,ii),&sitbc_3(67),&f_1,&sicpgasbc_3(67,ii),
   &sihgasbc_3(67,ii),igas[ii-1]);
  f_3+=sicgasbc_3(67,ii)*sicpgasbc_3(67,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(67,ii)*sihgasbc_3(67,ii);
 }
 f_7=sicpvbc_3(67)*(kf1-sicsgasbc_3(67))+f_3;
 sidvgbc_3(67)=f_28+f_10;
 sidbc_3(67)=kf1/((kf1-sixbc_3(67))/sidlbc_3(67)+sixbc_3(67)/sidvgbc_3(67));
 sifibc_3(67)=fmax(kf0,fmin(kf1,sixbc_3(67)*sidbc_3(67)/sidvgbc_3(67)));
 sihvgbc_3(67)=f_43+sihvbc_3(67)*(kf1-sicsgasbc_3(67));
 siwsoundbc_3(67,2)=sipbc_3(67)*sidvgbc_3(67)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(67)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(67)+=sicxlbc_3(67,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10028 Physical properties in bc number: 68
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(68)=fmax(kf0,fmin(kf1,sixbc_3(68)));
 ysirt41c(&sipbc_3(68),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(68)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(68,ii)=kf0;
  sitbc_3(68)=fmin(sitbc_3(68),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(68,ii);
 f_2=kf0;sicsgasbc_3(68)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(68,ii)=fmin(sicgasbc_3(68,ii),sicgasbc_3(68,ii)/(f_78+eps));
  sicsgasbc_3(68)+=sicgasbc_3(68,ii);
  f_2+=sicgasbc_3(68,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(68)*(kf1-sicsgasbc_3(68));
 sipvbc_3(68)=sipbc_3(68)*sirvbc_3(68)*(kf1-sicsgasbc_3(68))/f_2;
 yssvlmh10c(&sitbc_3(68),&sidlbc_3(68),&sihlbc_3(68),&f_11,&f_3);
 yssvv8c(&sitbc_3(68),&sipvbc_3(68),&sihvbc_3(68),&sicpvbc_3(68),&f_28,&sirvbc_3(68),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(68)>kf0)&&(sixbc_3(68)<kf1)) sitbc_3(68)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(68,ii)=sipbc_3(68)*rgas[ii-1]*sicgasbc_3(68,ii)/f_2;
  yssv20gc(&sipgasbc_3(68,ii),&sitbc_3(68),&f_1,&sicpgasbc_3(68,ii),
   &sihgasbc_3(68,ii),igas[ii-1]);
  f_3+=sicgasbc_3(68,ii)*sicpgasbc_3(68,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(68,ii)*sihgasbc_3(68,ii);
 }
 f_7=sicpvbc_3(68)*(kf1-sicsgasbc_3(68))+f_3;
 sidvgbc_3(68)=f_28+f_10;
 sidbc_3(68)=kf1/((kf1-sixbc_3(68))/sidlbc_3(68)+sixbc_3(68)/sidvgbc_3(68));
 sifibc_3(68)=fmax(kf0,fmin(kf1,sixbc_3(68)*sidbc_3(68)/sidvgbc_3(68)));
 sihvgbc_3(68)=f_43+sihvbc_3(68)*(kf1-sicsgasbc_3(68));
 siwsoundbc_3(68,2)=sipbc_3(68)*sidvgbc_3(68)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(68)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(68)+=sicxlbc_3(68,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10029 Physical properties in bc number: 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(69)=fmax(kf0,fmin(kf1,sixbc_3(69)));
 ysirt41c(&sipbc_3(69),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(69)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(69,ii)=kf0;
  sitbc_3(69)=fmin(sitbc_3(69),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(69,ii);
 f_2=kf0;sicsgasbc_3(69)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(69,ii)=fmin(sicgasbc_3(69,ii),sicgasbc_3(69,ii)/(f_78+eps));
  sicsgasbc_3(69)+=sicgasbc_3(69,ii);
  f_2+=sicgasbc_3(69,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(69)*(kf1-sicsgasbc_3(69));
 sipvbc_3(69)=sipbc_3(69)*sirvbc_3(69)*(kf1-sicsgasbc_3(69))/f_2;
 yssvlmh10c(&sitbc_3(69),&sidlbc_3(69),&sihlbc_3(69),&f_11,&f_3);
 yssvv8c(&sitbc_3(69),&sipvbc_3(69),&sihvbc_3(69),&sicpvbc_3(69),&f_28,&sirvbc_3(69),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(69)>kf0)&&(sixbc_3(69)<kf1)) sitbc_3(69)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(69,ii)=sipbc_3(69)*rgas[ii-1]*sicgasbc_3(69,ii)/f_2;
  yssv20gc(&sipgasbc_3(69,ii),&sitbc_3(69),&f_1,&sicpgasbc_3(69,ii),
   &sihgasbc_3(69,ii),igas[ii-1]);
  f_3+=sicgasbc_3(69,ii)*sicpgasbc_3(69,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(69,ii)*sihgasbc_3(69,ii);
 }
 f_7=sicpvbc_3(69)*(kf1-sicsgasbc_3(69))+f_3;
 sidvgbc_3(69)=f_28+f_10;
 sidbc_3(69)=kf1/((kf1-sixbc_3(69))/sidlbc_3(69)+sixbc_3(69)/sidvgbc_3(69));
 sifibc_3(69)=fmax(kf0,fmin(kf1,sixbc_3(69)*sidbc_3(69)/sidvgbc_3(69)));
 sihvgbc_3(69)=f_43+sihvbc_3(69)*(kf1-sicsgasbc_3(69));
 siwsoundbc_3(69,2)=sipbc_3(69)*sidvgbc_3(69)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(69)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(69)+=sicxlbc_3(69,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10030 Physical properties in bc number: 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(70)=fmax(kf0,fmin(kf1,sixbc_3(70)));
 ysirt41c(&sipbc_3(70),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(70)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(70,ii)=kf0;
  sitbc_3(70)=fmin(sitbc_3(70),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(70,ii);
 f_2=kf0;sicsgasbc_3(70)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(70,ii)=fmin(sicgasbc_3(70,ii),sicgasbc_3(70,ii)/(f_78+eps));
  sicsgasbc_3(70)+=sicgasbc_3(70,ii);
  f_2+=sicgasbc_3(70,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(70)*(kf1-sicsgasbc_3(70));
 sipvbc_3(70)=sipbc_3(70)*sirvbc_3(70)*(kf1-sicsgasbc_3(70))/f_2;
 yssvlmh10c(&sitbc_3(70),&sidlbc_3(70),&sihlbc_3(70),&f_11,&f_3);
 yssvv8c(&sitbc_3(70),&sipvbc_3(70),&sihvbc_3(70),&sicpvbc_3(70),&f_28,&sirvbc_3(70),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(70)>kf0)&&(sixbc_3(70)<kf1)) sitbc_3(70)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(70,ii)=sipbc_3(70)*rgas[ii-1]*sicgasbc_3(70,ii)/f_2;
  yssv20gc(&sipgasbc_3(70,ii),&sitbc_3(70),&f_1,&sicpgasbc_3(70,ii),
   &sihgasbc_3(70,ii),igas[ii-1]);
  f_3+=sicgasbc_3(70,ii)*sicpgasbc_3(70,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(70,ii)*sihgasbc_3(70,ii);
 }
 f_7=sicpvbc_3(70)*(kf1-sicsgasbc_3(70))+f_3;
 sidvgbc_3(70)=f_28+f_10;
 sidbc_3(70)=kf1/((kf1-sixbc_3(70))/sidlbc_3(70)+sixbc_3(70)/sidvgbc_3(70));
 sifibc_3(70)=fmax(kf0,fmin(kf1,sixbc_3(70)*sidbc_3(70)/sidvgbc_3(70)));
 sihvgbc_3(70)=f_43+sihvbc_3(70)*(kf1-sicsgasbc_3(70));
 siwsoundbc_3(70,2)=sipbc_3(70)*sidvgbc_3(70)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(70)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(70)+=sicxlbc_3(70,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10031 Physical properties in bc number: 71
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(71)=fmax(kf0,fmin(kf1,sixbc_3(71)));
 ysirt41c(&sipbc_3(71),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(71)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(71,ii)=kf0;
  sitbc_3(71)=fmin(sitbc_3(71),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(71,ii);
 f_2=kf0;sicsgasbc_3(71)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(71,ii)=fmin(sicgasbc_3(71,ii),sicgasbc_3(71,ii)/(f_78+eps));
  sicsgasbc_3(71)+=sicgasbc_3(71,ii);
  f_2+=sicgasbc_3(71,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(71)*(kf1-sicsgasbc_3(71));
 sipvbc_3(71)=sipbc_3(71)*sirvbc_3(71)*(kf1-sicsgasbc_3(71))/f_2;
 yssvlmh10c(&sitbc_3(71),&sidlbc_3(71),&sihlbc_3(71),&f_11,&f_3);
 yssvv8c(&sitbc_3(71),&sipvbc_3(71),&sihvbc_3(71),&sicpvbc_3(71),&f_28,&sirvbc_3(71),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(71)>kf0)&&(sixbc_3(71)<kf1)) sitbc_3(71)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(71,ii)=sipbc_3(71)*rgas[ii-1]*sicgasbc_3(71,ii)/f_2;
  yssv20gc(&sipgasbc_3(71,ii),&sitbc_3(71),&f_1,&sicpgasbc_3(71,ii),
   &sihgasbc_3(71,ii),igas[ii-1]);
  f_3+=sicgasbc_3(71,ii)*sicpgasbc_3(71,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(71,ii)*sihgasbc_3(71,ii);
 }
 f_7=sicpvbc_3(71)*(kf1-sicsgasbc_3(71))+f_3;
 sidvgbc_3(71)=f_28+f_10;
 sidbc_3(71)=kf1/((kf1-sixbc_3(71))/sidlbc_3(71)+sixbc_3(71)/sidvgbc_3(71));
 sifibc_3(71)=fmax(kf0,fmin(kf1,sixbc_3(71)*sidbc_3(71)/sidvgbc_3(71)));
 sihvgbc_3(71)=f_43+sihvbc_3(71)*(kf1-sicsgasbc_3(71));
 siwsoundbc_3(71,2)=sipbc_3(71)*sidvgbc_3(71)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(71)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(71)+=sicxlbc_3(71,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10032 Physical properties in bc number: 72
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(72)=fmax(kf0,fmin(kf1,sixbc_3(72)));
 ysirt41c(&sipbc_3(72),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(72)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(72,ii)=kf0;
  sitbc_3(72)=fmin(sitbc_3(72),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(72,ii);
 f_2=kf0;sicsgasbc_3(72)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(72,ii)=fmin(sicgasbc_3(72,ii),sicgasbc_3(72,ii)/(f_78+eps));
  sicsgasbc_3(72)+=sicgasbc_3(72,ii);
  f_2+=sicgasbc_3(72,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(72)*(kf1-sicsgasbc_3(72));
 sipvbc_3(72)=sipbc_3(72)*sirvbc_3(72)*(kf1-sicsgasbc_3(72))/f_2;
 yssvlmh10c(&sitbc_3(72),&sidlbc_3(72),&sihlbc_3(72),&f_11,&f_3);
 yssvv8c(&sitbc_3(72),&sipvbc_3(72),&sihvbc_3(72),&sicpvbc_3(72),&f_28,&sirvbc_3(72),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(72)>kf0)&&(sixbc_3(72)<kf1)) sitbc_3(72)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(72,ii)=sipbc_3(72)*rgas[ii-1]*sicgasbc_3(72,ii)/f_2;
  yssv20gc(&sipgasbc_3(72,ii),&sitbc_3(72),&f_1,&sicpgasbc_3(72,ii),
   &sihgasbc_3(72,ii),igas[ii-1]);
  f_3+=sicgasbc_3(72,ii)*sicpgasbc_3(72,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(72,ii)*sihgasbc_3(72,ii);
 }
 f_7=sicpvbc_3(72)*(kf1-sicsgasbc_3(72))+f_3;
 sidvgbc_3(72)=f_28+f_10;
 sidbc_3(72)=kf1/((kf1-sixbc_3(72))/sidlbc_3(72)+sixbc_3(72)/sidvgbc_3(72));
 sifibc_3(72)=fmax(kf0,fmin(kf1,sixbc_3(72)*sidbc_3(72)/sidvgbc_3(72)));
 sihvgbc_3(72)=f_43+sihvbc_3(72)*(kf1-sicsgasbc_3(72));
 siwsoundbc_3(72,2)=sipbc_3(72)*sidvgbc_3(72)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(72)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(72)+=sicxlbc_3(72,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10033 Physical properties in bc number: 73
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(73)=fmax(kf0,fmin(kf1,sixbc_3(73)));
 ysirt41c(&sipbc_3(73),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(73)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(73,ii)=kf0;
  sitbc_3(73)=fmin(sitbc_3(73),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(73,ii);
 f_2=kf0;sicsgasbc_3(73)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(73,ii)=fmin(sicgasbc_3(73,ii),sicgasbc_3(73,ii)/(f_78+eps));
  sicsgasbc_3(73)+=sicgasbc_3(73,ii);
  f_2+=sicgasbc_3(73,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(73)*(kf1-sicsgasbc_3(73));
 sipvbc_3(73)=sipbc_3(73)*sirvbc_3(73)*(kf1-sicsgasbc_3(73))/f_2;
 yssvlmh10c(&sitbc_3(73),&sidlbc_3(73),&sihlbc_3(73),&f_11,&f_3);
 yssvv8c(&sitbc_3(73),&sipvbc_3(73),&sihvbc_3(73),&sicpvbc_3(73),&f_28,&sirvbc_3(73),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(73)>kf0)&&(sixbc_3(73)<kf1)) sitbc_3(73)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(73,ii)=sipbc_3(73)*rgas[ii-1]*sicgasbc_3(73,ii)/f_2;
  yssv20gc(&sipgasbc_3(73,ii),&sitbc_3(73),&f_1,&sicpgasbc_3(73,ii),
   &sihgasbc_3(73,ii),igas[ii-1]);
  f_3+=sicgasbc_3(73,ii)*sicpgasbc_3(73,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(73,ii)*sihgasbc_3(73,ii);
 }
 f_7=sicpvbc_3(73)*(kf1-sicsgasbc_3(73))+f_3;
 sidvgbc_3(73)=f_28+f_10;
 sidbc_3(73)=kf1/((kf1-sixbc_3(73))/sidlbc_3(73)+sixbc_3(73)/sidvgbc_3(73));
 sifibc_3(73)=fmax(kf0,fmin(kf1,sixbc_3(73)*sidbc_3(73)/sidvgbc_3(73)));
 sihvgbc_3(73)=f_43+sihvbc_3(73)*(kf1-sicsgasbc_3(73));
 siwsoundbc_3(73,2)=sipbc_3(73)*sidvgbc_3(73)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(73)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(73)+=sicxlbc_3(73,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10034 Physical properties in bc number: 74
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(74)=fmax(kf0,fmin(kf1,sixbc_3(74)));
 ysirt41c(&sipbc_3(74),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(74)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(74,ii)=kf0;
  sitbc_3(74)=fmin(sitbc_3(74),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(74,ii);
 f_2=kf0;sicsgasbc_3(74)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(74,ii)=fmin(sicgasbc_3(74,ii),sicgasbc_3(74,ii)/(f_78+eps));
  sicsgasbc_3(74)+=sicgasbc_3(74,ii);
  f_2+=sicgasbc_3(74,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(74)*(kf1-sicsgasbc_3(74));
 sipvbc_3(74)=sipbc_3(74)*sirvbc_3(74)*(kf1-sicsgasbc_3(74))/f_2;
 yssvlmh10c(&sitbc_3(74),&sidlbc_3(74),&sihlbc_3(74),&f_11,&f_3);
 yssvv8c(&sitbc_3(74),&sipvbc_3(74),&sihvbc_3(74),&sicpvbc_3(74),&f_28,&sirvbc_3(74),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(74)>kf0)&&(sixbc_3(74)<kf1)) sitbc_3(74)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(74,ii)=sipbc_3(74)*rgas[ii-1]*sicgasbc_3(74,ii)/f_2;
  yssv20gc(&sipgasbc_3(74,ii),&sitbc_3(74),&f_1,&sicpgasbc_3(74,ii),
   &sihgasbc_3(74,ii),igas[ii-1]);
  f_3+=sicgasbc_3(74,ii)*sicpgasbc_3(74,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(74,ii)*sihgasbc_3(74,ii);
 }
 f_7=sicpvbc_3(74)*(kf1-sicsgasbc_3(74))+f_3;
 sidvgbc_3(74)=f_28+f_10;
 sidbc_3(74)=kf1/((kf1-sixbc_3(74))/sidlbc_3(74)+sixbc_3(74)/sidvgbc_3(74));
 sifibc_3(74)=fmax(kf0,fmin(kf1,sixbc_3(74)*sidbc_3(74)/sidvgbc_3(74)));
 sihvgbc_3(74)=f_43+sihvbc_3(74)*(kf1-sicsgasbc_3(74));
 siwsoundbc_3(74,2)=sipbc_3(74)*sidvgbc_3(74)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(74)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(74)+=sicxlbc_3(74,ii);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10035 Physical properties in bc number: 75
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sixbc_3(75)=fmax(kf0,fmin(kf1,sixbc_3(75)));
 ysirt41c(&sipbc_3(75),&chkps[0],knsv,&ll_p,&xx_p);
 f_3=yswas4c(&chkts[0],ll_p,&xx_p);
 if(sixbc_3(75)<=kf0) {
  for(ii=1;ii<=3;ii++) sicgasbc_3(75,ii)=kf0;
  sitbc_3(75)=fmin(sitbc_3(75),f_3);
 }
 f_78=kf0;
 for(ii=1;ii<=3;ii++) f_78+=sicgasbc_3(75,ii);
 f_2=kf0;sicsgasbc_3(75)=kf0;
 for(ii=1;ii<=3;ii++) {
  sicgasbc_3(75,ii)=fmin(sicgasbc_3(75,ii),sicgasbc_3(75,ii)/(f_78+eps));
  sicsgasbc_3(75)+=sicgasbc_3(75,ii);
  f_2+=sicgasbc_3(75,ii)*rgas[ii-1];
 } 
 f_2+=sirvbc_3(75)*(kf1-sicsgasbc_3(75));
 sipvbc_3(75)=sipbc_3(75)*sirvbc_3(75)*(kf1-sicsgasbc_3(75))/f_2;
 yssvlmh10c(&sitbc_3(75),&sidlbc_3(75),&sihlbc_3(75),&f_11,&f_3);
 yssvv8c(&sitbc_3(75),&sipvbc_3(75),&sihvbc_3(75),&sicpvbc_3(75),&f_28,&sirvbc_3(75),
   &ts,&f_41,&f_42,&f_6,&f_8,&f_7);
 if((sixbc_3(75)>kf0)&&(sixbc_3(75)<kf1)) sitbc_3(75)=ts;
 f_3=kf0;f_10=kf0;f_43=kf0;
 for(ii=1;ii<=3;ii++) {
  sipgasbc_3(75,ii)=sipbc_3(75)*rgas[ii-1]*sicgasbc_3(75,ii)/f_2;
  yssv20gc(&sipgasbc_3(75,ii),&sitbc_3(75),&f_1,&sicpgasbc_3(75,ii),
   &sihgasbc_3(75,ii),igas[ii-1]);
  f_3+=sicgasbc_3(75,ii)*sicpgasbc_3(75,ii);
  f_10+=f_1;
  f_43+=sicgasbc_3(75,ii)*sihgasbc_3(75,ii);
 }
 f_7=sicpvbc_3(75)*(kf1-sicsgasbc_3(75))+f_3;
 sidvgbc_3(75)=f_28+f_10;
 sidbc_3(75)=kf1/((kf1-sixbc_3(75))/sidlbc_3(75)+sixbc_3(75)/sidvgbc_3(75));
 sifibc_3(75)=fmax(kf0,fmin(kf1,sixbc_3(75)*sidbc_3(75)/sidvgbc_3(75)));
 sihvgbc_3(75)=f_43+sihvbc_3(75)*(kf1-sicsgasbc_3(75));
 siwsoundbc_3(75,2)=sipbc_3(75)*sidvgbc_3(75)*(kfp368+kfp253*f_2/(f_7-f_2));
 sicsxlbc_3(75)=kf0;
 for(ii=1;ii<=6;ii++) sicsxlbc_3(75)+=sicxlbc_3(75,ii);
}

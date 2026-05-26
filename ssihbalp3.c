/*program ssihbalp3 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihbalp3.h"
/*global sikmbal_3 */
/*global sidtt_3 */
/*global sifinpnt_3 */
/*global sivpnt_3 */
/*global sidlpnt_p_3 */
/*global sidvgpnt_p_3 */
/*global sifipnt_3 */
/*global siy28balpnt_3 */
/*global siy28delpnt_3 */
/*global siy28pnt_3 */
/*global simlpnt_3 */
/*global simvgpnt_3 */
static void ysbalpc(int,int,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *);
 void ssihbalp3(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of mass balance for nodes
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_16,f_17;
 static double kf1=1.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Node number: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(1)*(sidlpnt_p_3(1)*(kf1-sifipnt_3(1))+
      sidvgpnt_p_3(1)*sifipnt_3(1));
 f_17=(agm8[0]+agm8[1446]-f_16)/f_16;
 siy28balpnt_3(1)=f_17/(kf1+f_17);
 ysbalpc(0,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(1),
  &simvgpnt_3(1),&sikmbal_3,&sidtt_3,&siy28balpnt_3(1),
  &y1m8[0],&y1m8[219],&agm8[0],&agm8[1446]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002       Node number: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(2)*(sidlpnt_p_3(2)*(kf1-sifipnt_3(2))+
      sidvgpnt_p_3(2)*sifipnt_3(2));
 f_17=(agm8[7]+agm8[1453]-f_16)/f_16;
 siy28balpnt_3(2)=f_17/(kf1+f_17);
 ysbalpc(1,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(2),
  &simvgpnt_3(2),&sikmbal_3,&sidtt_3,&siy28balpnt_3(2),
  &y1m8[1],&y1m8[220],&agm8[7],&agm8[1453]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003       Node number: 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(3)*(sidlpnt_p_3(3)*(kf1-sifipnt_3(3))+
      sidvgpnt_p_3(3)*sifipnt_3(3));
 f_17=(agm8[15]+agm8[1461]-f_16)/f_16;
 siy28balpnt_3(3)=f_17/(kf1+f_17);
 ysbalpc(2,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(3),
  &simvgpnt_3(3),&sikmbal_3,&sidtt_3,&siy28balpnt_3(3),
  &y1m8[2],&y1m8[221],&agm8[15],&agm8[1461]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004       Node number: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(4)*(sidlpnt_p_3(4)*(kf1-sifipnt_3(4))+
      sidvgpnt_p_3(4)*sifipnt_3(4));
 f_17=(agm8[21]+agm8[1467]-f_16)/f_16;
 siy28balpnt_3(4)=f_17/(kf1+f_17);
 ysbalpc(3,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(4),
  &simvgpnt_3(4),&sikmbal_3,&sidtt_3,&siy28balpnt_3(4),
  &y1m8[3],&y1m8[222],&agm8[21],&agm8[1467]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005       Node number: 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(5)*(sidlpnt_p_3(5)*(kf1-sifipnt_3(5))+
      sidvgpnt_p_3(5)*sifipnt_3(5));
 f_17=(agm8[25]+agm8[1471]-f_16)/f_16;
 siy28balpnt_3(5)=f_17/(kf1+f_17);
 ysbalpc(4,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(5),
  &simvgpnt_3(5),&sikmbal_3,&sidtt_3,&siy28balpnt_3(5),
  &y1m8[4],&y1m8[223],&agm8[25],&agm8[1471]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006       Node number: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(6)*(sidlpnt_p_3(6)*(kf1-sifipnt_3(6))+
      sidvgpnt_p_3(6)*sifipnt_3(6));
 f_17=(agm8[37]+agm8[1483]-f_16)/f_16;
 siy28balpnt_3(6)=f_17/(kf1+f_17);
 ysbalpc(5,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(6),
  &simvgpnt_3(6),&sikmbal_3,&sidtt_3,&siy28balpnt_3(6),
  &y1m8[5],&y1m8[224],&agm8[37],&agm8[1483]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007       Node number: 7
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(7)*(sidlpnt_p_3(7)*(kf1-sifipnt_3(7))+
      sidvgpnt_p_3(7)*sifipnt_3(7));
 f_17=(agm8[46]+agm8[1492]-f_16)/f_16;
 siy28balpnt_3(7)=f_17/(kf1+f_17);
 ysbalpc(6,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(7),
  &simvgpnt_3(7),&sikmbal_3,&sidtt_3,&siy28balpnt_3(7),
  &y1m8[6],&y1m8[225],&agm8[46],&agm8[1492]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008       Node number: 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(8)*(sidlpnt_p_3(8)*(kf1-sifipnt_3(8))+
      sidvgpnt_p_3(8)*sifipnt_3(8));
 f_17=(agm8[51]+agm8[1497]-f_16)/f_16;
 siy28balpnt_3(8)=f_17/(kf1+f_17);
 ysbalpc(7,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(8),
  &simvgpnt_3(8),&sikmbal_3,&sidtt_3,&siy28balpnt_3(8),
  &y1m8[7],&y1m8[226],&agm8[51],&agm8[1497]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009       Node number: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(9)*(sidlpnt_p_3(9)*(kf1-sifipnt_3(9))+
      sidvgpnt_p_3(9)*sifipnt_3(9));
 f_17=(agm8[59]+agm8[1505]-f_16)/f_16;
 siy28balpnt_3(9)=f_17/(kf1+f_17);
 ysbalpc(8,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(9),
  &simvgpnt_3(9),&sikmbal_3,&sidtt_3,&siy28balpnt_3(9),
  &y1m8[8],&y1m8[227],&agm8[59],&agm8[1505]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010       Node number: 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(10)*(sidlpnt_p_3(10)*(kf1-sifipnt_3(10))+
      sidvgpnt_p_3(10)*sifipnt_3(10));
 f_17=(agm8[65]+agm8[1511]-f_16)/f_16;
 siy28balpnt_3(10)=f_17/(kf1+f_17);
 ysbalpc(9,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(10),
  &simvgpnt_3(10),&sikmbal_3,&sidtt_3,&siy28balpnt_3(10),
  &y1m8[9],&y1m8[228],&agm8[65],&agm8[1511]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011       Node number: 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(11)*(sidlpnt_p_3(11)*(kf1-sifipnt_3(11))+
      sidvgpnt_p_3(11)*sifipnt_3(11));
 f_17=(agm8[73]+agm8[1519]-f_16)/f_16;
 siy28balpnt_3(11)=f_17/(kf1+f_17);
 ysbalpc(10,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(11),
  &simvgpnt_3(11),&sikmbal_3,&sidtt_3,&siy28balpnt_3(11),
  &y1m8[10],&y1m8[229],&agm8[73],&agm8[1519]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012       Node number: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(12)*(sidlpnt_p_3(12)*(kf1-sifipnt_3(12))+
      sidvgpnt_p_3(12)*sifipnt_3(12));
 f_17=(agm8[85]+agm8[1531]-f_16)/f_16;
 siy28balpnt_3(12)=f_17/(kf1+f_17);
 ysbalpc(11,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(12),
  &simvgpnt_3(12),&sikmbal_3,&sidtt_3,&siy28balpnt_3(12),
  &y1m8[11],&y1m8[230],&agm8[85],&agm8[1531]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013       Node number: 13
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(13)*(sidlpnt_p_3(13)*(kf1-sifipnt_3(13))+
      sidvgpnt_p_3(13)*sifipnt_3(13));
 f_17=(agm8[93]+agm8[1539]-f_16)/f_16;
 siy28balpnt_3(13)=f_17/(kf1+f_17);
 ysbalpc(12,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(13),
  &simvgpnt_3(13),&sikmbal_3,&sidtt_3,&siy28balpnt_3(13),
  &y1m8[12],&y1m8[231],&agm8[93],&agm8[1539]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014       Node number: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(14)*(sidlpnt_p_3(14)*(kf1-sifipnt_3(14))+
      sidvgpnt_p_3(14)*sifipnt_3(14));
 f_17=(agm8[101]+agm8[1547]-f_16)/f_16;
 siy28balpnt_3(14)=f_17/(kf1+f_17);
 ysbalpc(13,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(14),
  &simvgpnt_3(14),&sikmbal_3,&sidtt_3,&siy28balpnt_3(14),
  &y1m8[13],&y1m8[232],&agm8[101],&agm8[1547]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015       Node number: 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(15)*(sidlpnt_p_3(15)*(kf1-sifipnt_3(15))+
      sidvgpnt_p_3(15)*sifipnt_3(15));
 f_17=(agm8[113]+agm8[1559]-f_16)/f_16;
 siy28balpnt_3(15)=f_17/(kf1+f_17);
 ysbalpc(14,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(15),
  &simvgpnt_3(15),&sikmbal_3,&sidtt_3,&siy28balpnt_3(15),
  &y1m8[14],&y1m8[233],&agm8[113],&agm8[1559]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016       Node number: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(16)*(sidlpnt_p_3(16)*(kf1-sifipnt_3(16))+
      sidvgpnt_p_3(16)*sifipnt_3(16));
 f_17=(agm8[119]+agm8[1565]-f_16)/f_16;
 siy28balpnt_3(16)=f_17/(kf1+f_17);
 ysbalpc(15,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(16),
  &simvgpnt_3(16),&sikmbal_3,&sidtt_3,&siy28balpnt_3(16),
  &y1m8[15],&y1m8[234],&agm8[119],&agm8[1565]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017       Node number: 17
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(17)*(sidlpnt_p_3(17)*(kf1-sifipnt_3(17))+
      sidvgpnt_p_3(17)*sifipnt_3(17));
 f_17=(agm8[126]+agm8[1572]-f_16)/f_16;
 siy28balpnt_3(17)=f_17/(kf1+f_17);
 ysbalpc(16,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(17),
  &simvgpnt_3(17),&sikmbal_3,&sidtt_3,&siy28balpnt_3(17),
  &y1m8[16],&y1m8[235],&agm8[126],&agm8[1572]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018       Node number: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(18)*(sidlpnt_p_3(18)*(kf1-sifipnt_3(18))+
      sidvgpnt_p_3(18)*sifipnt_3(18));
 f_17=(agm8[139]+agm8[1585]-f_16)/f_16;
 siy28balpnt_3(18)=f_17/(kf1+f_17);
 ysbalpc(17,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(18),
  &simvgpnt_3(18),&sikmbal_3,&sidtt_3,&siy28balpnt_3(18),
  &y1m8[17],&y1m8[236],&agm8[139],&agm8[1585]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019       Node number: 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(19)*(sidlpnt_p_3(19)*(kf1-sifipnt_3(19))+
      sidvgpnt_p_3(19)*sifipnt_3(19));
 f_17=(agm8[145]+agm8[1591]-f_16)/f_16;
 siy28balpnt_3(19)=f_17/(kf1+f_17);
 ysbalpc(18,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(19),
  &simvgpnt_3(19),&sikmbal_3,&sidtt_3,&siy28balpnt_3(19),
  &y1m8[18],&y1m8[237],&agm8[145],&agm8[1591]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020       Node number: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(20)*(sidlpnt_p_3(20)*(kf1-sifipnt_3(20))+
      sidvgpnt_p_3(20)*sifipnt_3(20));
 f_17=(agm8[154]+agm8[1600]-f_16)/f_16;
 siy28balpnt_3(20)=f_17/(kf1+f_17);
 ysbalpc(19,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(20),
  &simvgpnt_3(20),&sikmbal_3,&sidtt_3,&siy28balpnt_3(20),
  &y1m8[19],&y1m8[238],&agm8[154],&agm8[1600]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021       Node number: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(21)*(sidlpnt_p_3(21)*(kf1-sifipnt_3(21))+
      sidvgpnt_p_3(21)*sifipnt_3(21));
 f_17=(agm8[161]+agm8[1607]-f_16)/f_16;
 siy28balpnt_3(21)=f_17/(kf1+f_17);
 ysbalpc(20,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(21),
  &simvgpnt_3(21),&sikmbal_3,&sidtt_3,&siy28balpnt_3(21),
  &y1m8[20],&y1m8[239],&agm8[161],&agm8[1607]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022       Node number: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(22)*(sidlpnt_p_3(22)*(kf1-sifipnt_3(22))+
      sidvgpnt_p_3(22)*sifipnt_3(22));
 f_17=(agm8[165]+agm8[1611]-f_16)/f_16;
 siy28balpnt_3(22)=f_17/(kf1+f_17);
 ysbalpc(21,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(22),
  &simvgpnt_3(22),&sikmbal_3,&sidtt_3,&siy28balpnt_3(22),
  &y1m8[21],&y1m8[240],&agm8[165],&agm8[1611]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023       Node number: 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(23)*(sidlpnt_p_3(23)*(kf1-sifipnt_3(23))+
      sidvgpnt_p_3(23)*sifipnt_3(23));
 f_17=(agm8[171]+agm8[1617]-f_16)/f_16;
 siy28balpnt_3(23)=f_17/(kf1+f_17);
 ysbalpc(22,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(23),
  &simvgpnt_3(23),&sikmbal_3,&sidtt_3,&siy28balpnt_3(23),
  &y1m8[22],&y1m8[241],&agm8[171],&agm8[1617]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024       Node number: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(24)*(sidlpnt_p_3(24)*(kf1-sifipnt_3(24))+
      sidvgpnt_p_3(24)*sifipnt_3(24));
 f_17=(agm8[180]+agm8[1626]-f_16)/f_16;
 siy28balpnt_3(24)=f_17/(kf1+f_17);
 ysbalpc(23,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(24),
  &simvgpnt_3(24),&sikmbal_3,&sidtt_3,&siy28balpnt_3(24),
  &y1m8[23],&y1m8[242],&agm8[180],&agm8[1626]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025       Node number: 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(25)*(sidlpnt_p_3(25)*(kf1-sifipnt_3(25))+
      sidvgpnt_p_3(25)*sifipnt_3(25));
 f_17=(agm8[185]+agm8[1631]-f_16)/f_16;
 siy28balpnt_3(25)=f_17/(kf1+f_17);
 ysbalpc(24,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(25),
  &simvgpnt_3(25),&sikmbal_3,&sidtt_3,&siy28balpnt_3(25),
  &y1m8[24],&y1m8[243],&agm8[185],&agm8[1631]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026       Node number: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(26)*(sidlpnt_p_3(26)*(kf1-sifipnt_3(26))+
      sidvgpnt_p_3(26)*sifipnt_3(26));
 f_17=(agm8[193]+agm8[1639]-f_16)/f_16;
 siy28balpnt_3(26)=f_17/(kf1+f_17);
 ysbalpc(25,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(26),
  &simvgpnt_3(26),&sikmbal_3,&sidtt_3,&siy28balpnt_3(26),
  &y1m8[25],&y1m8[244],&agm8[193],&agm8[1639]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10027       Node number: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(27)*(sidlpnt_p_3(27)*(kf1-sifipnt_3(27))+
      sidvgpnt_p_3(27)*sifipnt_3(27));
 f_17=(agm8[202]+agm8[1648]-f_16)/f_16;
 siy28balpnt_3(27)=f_17/(kf1+f_17);
 ysbalpc(26,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(27),
  &simvgpnt_3(27),&sikmbal_3,&sidtt_3,&siy28balpnt_3(27),
  &y1m8[26],&y1m8[245],&agm8[202],&agm8[1648]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10028       Node number: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(28)*(sidlpnt_p_3(28)*(kf1-sifipnt_3(28))+
      sidvgpnt_p_3(28)*sifipnt_3(28));
 f_17=(agm8[210]+agm8[1656]-f_16)/f_16;
 siy28balpnt_3(28)=f_17/(kf1+f_17);
 ysbalpc(27,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(28),
  &simvgpnt_3(28),&sikmbal_3,&sidtt_3,&siy28balpnt_3(28),
  &y1m8[27],&y1m8[246],&agm8[210],&agm8[1656]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10029       Node number: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(29)*(sidlpnt_p_3(29)*(kf1-sifipnt_3(29))+
      sidvgpnt_p_3(29)*sifipnt_3(29));
 f_17=(agm8[218]+agm8[1664]-f_16)/f_16;
 siy28balpnt_3(29)=f_17/(kf1+f_17);
 ysbalpc(28,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(29),
  &simvgpnt_3(29),&sikmbal_3,&sidtt_3,&siy28balpnt_3(29),
  &y1m8[28],&y1m8[247],&agm8[218],&agm8[1664]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10030       Node number: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(30)*(sidlpnt_p_3(30)*(kf1-sifipnt_3(30))+
      sidvgpnt_p_3(30)*sifipnt_3(30));
 f_17=(agm8[223]+agm8[1669]-f_16)/f_16;
 siy28balpnt_3(30)=f_17/(kf1+f_17);
 ysbalpc(29,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(30),
  &simvgpnt_3(30),&sikmbal_3,&sidtt_3,&siy28balpnt_3(30),
  &y1m8[29],&y1m8[248],&agm8[223],&agm8[1669]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10031       Node number: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(31)*(sidlpnt_p_3(31)*(kf1-sifipnt_3(31))+
      sidvgpnt_p_3(31)*sifipnt_3(31));
 f_17=(agm8[229]+agm8[1675]-f_16)/f_16;
 siy28balpnt_3(31)=f_17/(kf1+f_17);
 ysbalpc(30,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(31),
  &simvgpnt_3(31),&sikmbal_3,&sidtt_3,&siy28balpnt_3(31),
  &y1m8[30],&y1m8[249],&agm8[229],&agm8[1675]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10032       Node number: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(32)*(sidlpnt_p_3(32)*(kf1-sifipnt_3(32))+
      sidvgpnt_p_3(32)*sifipnt_3(32));
 f_17=(agm8[233]+agm8[1679]-f_16)/f_16;
 siy28balpnt_3(32)=f_17/(kf1+f_17);
 ysbalpc(31,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(32),
  &simvgpnt_3(32),&sikmbal_3,&sidtt_3,&siy28balpnt_3(32),
  &y1m8[31],&y1m8[250],&agm8[233],&agm8[1679]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10033       Node number: 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(33)*(sidlpnt_p_3(33)*(kf1-sifipnt_3(33))+
      sidvgpnt_p_3(33)*sifipnt_3(33));
 f_17=(agm8[237]+agm8[1683]-f_16)/f_16;
 siy28balpnt_3(33)=f_17/(kf1+f_17);
 ysbalpc(32,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(33),
  &simvgpnt_3(33),&sikmbal_3,&sidtt_3,&siy28balpnt_3(33),
  &y1m8[32],&y1m8[251],&agm8[237],&agm8[1683]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10034       Node number: 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(34)*(sidlpnt_p_3(34)*(kf1-sifipnt_3(34))+
      sidvgpnt_p_3(34)*sifipnt_3(34));
 f_17=(agm8[240]+agm8[1686]-f_16)/f_16;
 siy28balpnt_3(34)=f_17/(kf1+f_17);
 ysbalpc(33,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(34),
  &simvgpnt_3(34),&sikmbal_3,&sidtt_3,&siy28balpnt_3(34),
  &y1m8[33],&y1m8[252],&agm8[240],&agm8[1686]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10035       Node number: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(35)*(sidlpnt_p_3(35)*(kf1-sifipnt_3(35))+
      sidvgpnt_p_3(35)*sifipnt_3(35));
 f_17=(agm8[247]+agm8[1693]-f_16)/f_16;
 siy28balpnt_3(35)=f_17/(kf1+f_17);
 ysbalpc(34,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(35),
  &simvgpnt_3(35),&sikmbal_3,&sidtt_3,&siy28balpnt_3(35),
  &y1m8[34],&y1m8[253],&agm8[247],&agm8[1693]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10036       Node number: 36
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(36)*(sidlpnt_p_3(36)*(kf1-sifipnt_3(36))+
      sidvgpnt_p_3(36)*sifipnt_3(36));
 f_17=(agm8[253]+agm8[1699]-f_16)/f_16;
 siy28balpnt_3(36)=f_17/(kf1+f_17);
 ysbalpc(35,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(36),
  &simvgpnt_3(36),&sikmbal_3,&sidtt_3,&siy28balpnt_3(36),
  &y1m8[35],&y1m8[254],&agm8[253],&agm8[1699]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10037       Node number: 37
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(37)*(sidlpnt_p_3(37)*(kf1-sifipnt_3(37))+
      sidvgpnt_p_3(37)*sifipnt_3(37));
 f_17=(agm8[261]+agm8[1707]-f_16)/f_16;
 siy28balpnt_3(37)=f_17/(kf1+f_17);
 ysbalpc(36,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(37),
  &simvgpnt_3(37),&sikmbal_3,&sidtt_3,&siy28balpnt_3(37),
  &y1m8[36],&y1m8[255],&agm8[261],&agm8[1707]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10038       Node number: 38
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(38)*(sidlpnt_p_3(38)*(kf1-sifipnt_3(38))+
      sidvgpnt_p_3(38)*sifipnt_3(38));
 f_17=(agm8[269]+agm8[1715]-f_16)/f_16;
 siy28balpnt_3(38)=f_17/(kf1+f_17);
 ysbalpc(37,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(38),
  &simvgpnt_3(38),&sikmbal_3,&sidtt_3,&siy28balpnt_3(38),
  &y1m8[37],&y1m8[256],&agm8[269],&agm8[1715]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10039       Node number: 39
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(39)*(sidlpnt_p_3(39)*(kf1-sifipnt_3(39))+
      sidvgpnt_p_3(39)*sifipnt_3(39));
 f_17=(agm8[277]+agm8[1723]-f_16)/f_16;
 siy28balpnt_3(39)=f_17/(kf1+f_17);
 ysbalpc(38,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(39),
  &simvgpnt_3(39),&sikmbal_3,&sidtt_3,&siy28balpnt_3(39),
  &y1m8[38],&y1m8[257],&agm8[277],&agm8[1723]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10040       Node number: 40
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(40)*(sidlpnt_p_3(40)*(kf1-sifipnt_3(40))+
      sidvgpnt_p_3(40)*sifipnt_3(40));
 f_17=(agm8[283]+agm8[1729]-f_16)/f_16;
 siy28balpnt_3(40)=f_17/(kf1+f_17);
 ysbalpc(39,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(40),
  &simvgpnt_3(40),&sikmbal_3,&sidtt_3,&siy28balpnt_3(40),
  &y1m8[39],&y1m8[258],&agm8[283],&agm8[1729]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10041       Node number: 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(41)*(sidlpnt_p_3(41)*(kf1-sifipnt_3(41))+
      sidvgpnt_p_3(41)*sifipnt_3(41));
 f_17=(agm8[290]+agm8[1736]-f_16)/f_16;
 siy28balpnt_3(41)=f_17/(kf1+f_17);
 ysbalpc(40,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(41),
  &simvgpnt_3(41),&sikmbal_3,&sidtt_3,&siy28balpnt_3(41),
  &y1m8[40],&y1m8[259],&agm8[290],&agm8[1736]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10042       Node number: 42
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(42)*(sidlpnt_p_3(42)*(kf1-sifipnt_3(42))+
      sidvgpnt_p_3(42)*sifipnt_3(42));
 f_17=(agm8[296]+agm8[1742]-f_16)/f_16;
 siy28balpnt_3(42)=f_17/(kf1+f_17);
 ysbalpc(41,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(42),
  &simvgpnt_3(42),&sikmbal_3,&sidtt_3,&siy28balpnt_3(42),
  &y1m8[41],&y1m8[260],&agm8[296],&agm8[1742]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10043       Node number: 43
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(43)*(sidlpnt_p_3(43)*(kf1-sifipnt_3(43))+
      sidvgpnt_p_3(43)*sifipnt_3(43));
 f_17=(agm8[305]+agm8[1751]-f_16)/f_16;
 siy28balpnt_3(43)=f_17/(kf1+f_17);
 ysbalpc(42,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(43),
  &simvgpnt_3(43),&sikmbal_3,&sidtt_3,&siy28balpnt_3(43),
  &y1m8[42],&y1m8[261],&agm8[305],&agm8[1751]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10044       Node number: 44
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(44)*(sidlpnt_p_3(44)*(kf1-sifipnt_3(44))+
      sidvgpnt_p_3(44)*sifipnt_3(44));
 f_17=(agm8[315]+agm8[1761]-f_16)/f_16;
 siy28balpnt_3(44)=f_17/(kf1+f_17);
 ysbalpc(43,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(44),
  &simvgpnt_3(44),&sikmbal_3,&sidtt_3,&siy28balpnt_3(44),
  &y1m8[43],&y1m8[262],&agm8[315],&agm8[1761]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10045       Node number: 45
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(45)*(sidlpnt_p_3(45)*(kf1-sifipnt_3(45))+
      sidvgpnt_p_3(45)*sifipnt_3(45));
 f_17=(agm8[321]+agm8[1767]-f_16)/f_16;
 siy28balpnt_3(45)=f_17/(kf1+f_17);
 ysbalpc(44,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(45),
  &simvgpnt_3(45),&sikmbal_3,&sidtt_3,&siy28balpnt_3(45),
  &y1m8[44],&y1m8[263],&agm8[321],&agm8[1767]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10046       Node number: 46
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(46)*(sidlpnt_p_3(46)*(kf1-sifipnt_3(46))+
      sidvgpnt_p_3(46)*sifipnt_3(46));
 f_17=(agm8[328]+agm8[1774]-f_16)/f_16;
 siy28balpnt_3(46)=f_17/(kf1+f_17);
 ysbalpc(45,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(46),
  &simvgpnt_3(46),&sikmbal_3,&sidtt_3,&siy28balpnt_3(46),
  &y1m8[45],&y1m8[264],&agm8[328],&agm8[1774]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10047       Node number: 47
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(47)*(sidlpnt_p_3(47)*(kf1-sifipnt_3(47))+
      sidvgpnt_p_3(47)*sifipnt_3(47));
 f_17=(agm8[333]+agm8[1779]-f_16)/f_16;
 siy28balpnt_3(47)=f_17/(kf1+f_17);
 ysbalpc(46,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(47),
  &simvgpnt_3(47),&sikmbal_3,&sidtt_3,&siy28balpnt_3(47),
  &y1m8[46],&y1m8[265],&agm8[333],&agm8[1779]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10048       Node number: 48
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(48)*(sidlpnt_p_3(48)*(kf1-sifipnt_3(48))+
      sidvgpnt_p_3(48)*sifipnt_3(48));
 f_17=(agm8[338]+agm8[1784]-f_16)/f_16;
 siy28balpnt_3(48)=f_17/(kf1+f_17);
 ysbalpc(47,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(48),
  &simvgpnt_3(48),&sikmbal_3,&sidtt_3,&siy28balpnt_3(48),
  &y1m8[47],&y1m8[266],&agm8[338],&agm8[1784]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10049       Node number: 49
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(49)*(sidlpnt_p_3(49)*(kf1-sifipnt_3(49))+
      sidvgpnt_p_3(49)*sifipnt_3(49));
 f_17=(agm8[341]+agm8[1787]-f_16)/f_16;
 siy28balpnt_3(49)=f_17/(kf1+f_17);
 ysbalpc(48,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(49),
  &simvgpnt_3(49),&sikmbal_3,&sidtt_3,&siy28balpnt_3(49),
  &y1m8[48],&y1m8[267],&agm8[341],&agm8[1787]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10050       Node number: 50
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(50)*(sidlpnt_p_3(50)*(kf1-sifipnt_3(50))+
      sidvgpnt_p_3(50)*sifipnt_3(50));
 f_17=(agm8[348]+agm8[1794]-f_16)/f_16;
 siy28balpnt_3(50)=f_17/(kf1+f_17);
 ysbalpc(49,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(50),
  &simvgpnt_3(50),&sikmbal_3,&sidtt_3,&siy28balpnt_3(50),
  &y1m8[49],&y1m8[268],&agm8[348],&agm8[1794]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10051       Node number: 51
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(51)*(sidlpnt_p_3(51)*(kf1-sifipnt_3(51))+
      sidvgpnt_p_3(51)*sifipnt_3(51));
 f_17=(agm8[357]+agm8[1803]-f_16)/f_16;
 siy28balpnt_3(51)=f_17/(kf1+f_17);
 ysbalpc(50,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(51),
  &simvgpnt_3(51),&sikmbal_3,&sidtt_3,&siy28balpnt_3(51),
  &y1m8[50],&y1m8[269],&agm8[357],&agm8[1803]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10052       Node number: 52
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(52)*(sidlpnt_p_3(52)*(kf1-sifipnt_3(52))+
      sidvgpnt_p_3(52)*sifipnt_3(52));
 f_17=(agm8[365]+agm8[1811]-f_16)/f_16;
 siy28balpnt_3(52)=f_17/(kf1+f_17);
 ysbalpc(51,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(52),
  &simvgpnt_3(52),&sikmbal_3,&sidtt_3,&siy28balpnt_3(52),
  &y1m8[51],&y1m8[270],&agm8[365],&agm8[1811]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10053       Node number: 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(53)*(sidlpnt_p_3(53)*(kf1-sifipnt_3(53))+
      sidvgpnt_p_3(53)*sifipnt_3(53));
 f_17=(agm8[371]+agm8[1817]-f_16)/f_16;
 siy28balpnt_3(53)=f_17/(kf1+f_17);
 ysbalpc(52,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(53),
  &simvgpnt_3(53),&sikmbal_3,&sidtt_3,&siy28balpnt_3(53),
  &y1m8[52],&y1m8[271],&agm8[371],&agm8[1817]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10054       Node number: 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(54)*(sidlpnt_p_3(54)*(kf1-sifipnt_3(54))+
      sidvgpnt_p_3(54)*sifipnt_3(54));
 f_17=(agm8[376]+agm8[1822]-f_16)/f_16;
 siy28balpnt_3(54)=f_17/(kf1+f_17);
 ysbalpc(53,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(54),
  &simvgpnt_3(54),&sikmbal_3,&sidtt_3,&siy28balpnt_3(54),
  &y1m8[53],&y1m8[272],&agm8[376],&agm8[1822]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10055       Node number: 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(55)*(sidlpnt_p_3(55)*(kf1-sifipnt_3(55))+
      sidvgpnt_p_3(55)*sifipnt_3(55));
 f_17=(agm8[384]+agm8[1830]-f_16)/f_16;
 siy28balpnt_3(55)=f_17/(kf1+f_17);
 ysbalpc(54,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(55),
  &simvgpnt_3(55),&sikmbal_3,&sidtt_3,&siy28balpnt_3(55),
  &y1m8[54],&y1m8[273],&agm8[384],&agm8[1830]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10056       Node number: 56
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(56)*(sidlpnt_p_3(56)*(kf1-sifipnt_3(56))+
      sidvgpnt_p_3(56)*sifipnt_3(56));
 f_17=(agm8[390]+agm8[1836]-f_16)/f_16;
 siy28balpnt_3(56)=f_17/(kf1+f_17);
 ysbalpc(55,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(56),
  &simvgpnt_3(56),&sikmbal_3,&sidtt_3,&siy28balpnt_3(56),
  &y1m8[55],&y1m8[274],&agm8[390],&agm8[1836]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10057       Node number: 57
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(57)*(sidlpnt_p_3(57)*(kf1-sifipnt_3(57))+
      sidvgpnt_p_3(57)*sifipnt_3(57));
 f_17=(agm8[398]+agm8[1844]-f_16)/f_16;
 siy28balpnt_3(57)=f_17/(kf1+f_17);
 ysbalpc(56,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(57),
  &simvgpnt_3(57),&sikmbal_3,&sidtt_3,&siy28balpnt_3(57),
  &y1m8[56],&y1m8[275],&agm8[398],&agm8[1844]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10058       Node number: 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(58)*(sidlpnt_p_3(58)*(kf1-sifipnt_3(58))+
      sidvgpnt_p_3(58)*sifipnt_3(58));
 f_17=(agm8[405]+agm8[1851]-f_16)/f_16;
 siy28balpnt_3(58)=f_17/(kf1+f_17);
 ysbalpc(57,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(58),
  &simvgpnt_3(58),&sikmbal_3,&sidtt_3,&siy28balpnt_3(58),
  &y1m8[57],&y1m8[276],&agm8[405],&agm8[1851]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10059       Node number: 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(59)*(sidlpnt_p_3(59)*(kf1-sifipnt_3(59))+
      sidvgpnt_p_3(59)*sifipnt_3(59));
 f_17=(agm8[410]+agm8[1856]-f_16)/f_16;
 siy28balpnt_3(59)=f_17/(kf1+f_17);
 ysbalpc(58,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(59),
  &simvgpnt_3(59),&sikmbal_3,&sidtt_3,&siy28balpnt_3(59),
  &y1m8[58],&y1m8[277],&agm8[410],&agm8[1856]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10060       Node number: 60
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(60)*(sidlpnt_p_3(60)*(kf1-sifipnt_3(60))+
      sidvgpnt_p_3(60)*sifipnt_3(60));
 f_17=(agm8[418]+agm8[1864]-f_16)/f_16;
 siy28balpnt_3(60)=f_17/(kf1+f_17);
 ysbalpc(59,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(60),
  &simvgpnt_3(60),&sikmbal_3,&sidtt_3,&siy28balpnt_3(60),
  &y1m8[59],&y1m8[278],&agm8[418],&agm8[1864]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10061       Node number: 61
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(61)*(sidlpnt_p_3(61)*(kf1-sifipnt_3(61))+
      sidvgpnt_p_3(61)*sifipnt_3(61));
 f_17=(agm8[424]+agm8[1870]-f_16)/f_16;
 siy28balpnt_3(61)=f_17/(kf1+f_17);
 ysbalpc(60,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(61),
  &simvgpnt_3(61),&sikmbal_3,&sidtt_3,&siy28balpnt_3(61),
  &y1m8[60],&y1m8[279],&agm8[424],&agm8[1870]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10062       Node number: 62
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(62)*(sidlpnt_p_3(62)*(kf1-sifipnt_3(62))+
      sidvgpnt_p_3(62)*sifipnt_3(62));
 f_17=(agm8[430]+agm8[1876]-f_16)/f_16;
 siy28balpnt_3(62)=f_17/(kf1+f_17);
 ysbalpc(61,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(62),
  &simvgpnt_3(62),&sikmbal_3,&sidtt_3,&siy28balpnt_3(62),
  &y1m8[61],&y1m8[280],&agm8[430],&agm8[1876]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10063       Node number: 63
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(63)*(sidlpnt_p_3(63)*(kf1-sifipnt_3(63))+
      sidvgpnt_p_3(63)*sifipnt_3(63));
 f_17=(agm8[436]+agm8[1882]-f_16)/f_16;
 siy28balpnt_3(63)=f_17/(kf1+f_17);
 ysbalpc(62,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(63),
  &simvgpnt_3(63),&sikmbal_3,&sidtt_3,&siy28balpnt_3(63),
  &y1m8[62],&y1m8[281],&agm8[436],&agm8[1882]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10064       Node number: 64
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(64)*(sidlpnt_p_3(64)*(kf1-sifipnt_3(64))+
      sidvgpnt_p_3(64)*sifipnt_3(64));
 f_17=(agm8[442]+agm8[1888]-f_16)/f_16;
 siy28balpnt_3(64)=f_17/(kf1+f_17);
 ysbalpc(63,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(64),
  &simvgpnt_3(64),&sikmbal_3,&sidtt_3,&siy28balpnt_3(64),
  &y1m8[63],&y1m8[282],&agm8[442],&agm8[1888]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10065       Node number: 65
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(65)*(sidlpnt_p_3(65)*(kf1-sifipnt_3(65))+
      sidvgpnt_p_3(65)*sifipnt_3(65));
 f_17=(agm8[447]+agm8[1893]-f_16)/f_16;
 siy28balpnt_3(65)=f_17/(kf1+f_17);
 ysbalpc(64,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(65),
  &simvgpnt_3(65),&sikmbal_3,&sidtt_3,&siy28balpnt_3(65),
  &y1m8[64],&y1m8[283],&agm8[447],&agm8[1893]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10066       Node number: 66
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(66)*(sidlpnt_p_3(66)*(kf1-sifipnt_3(66))+
      sidvgpnt_p_3(66)*sifipnt_3(66));
 f_17=(agm8[453]+agm8[1899]-f_16)/f_16;
 siy28balpnt_3(66)=f_17/(kf1+f_17);
 ysbalpc(65,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(66),
  &simvgpnt_3(66),&sikmbal_3,&sidtt_3,&siy28balpnt_3(66),
  &y1m8[65],&y1m8[284],&agm8[453],&agm8[1899]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10067       Node number: 67
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(67)*(sidlpnt_p_3(67)*(kf1-sifipnt_3(67))+
      sidvgpnt_p_3(67)*sifipnt_3(67));
 f_17=(agm8[460]+agm8[1906]-f_16)/f_16;
 siy28balpnt_3(67)=f_17/(kf1+f_17);
 ysbalpc(66,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(67),
  &simvgpnt_3(67),&sikmbal_3,&sidtt_3,&siy28balpnt_3(67),
  &y1m8[66],&y1m8[285],&agm8[460],&agm8[1906]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10068       Node number: 68
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(68)*(sidlpnt_p_3(68)*(kf1-sifipnt_3(68))+
      sidvgpnt_p_3(68)*sifipnt_3(68));
 f_17=(agm8[468]+agm8[1914]-f_16)/f_16;
 siy28balpnt_3(68)=f_17/(kf1+f_17);
 ysbalpc(67,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(68),
  &simvgpnt_3(68),&sikmbal_3,&sidtt_3,&siy28balpnt_3(68),
  &y1m8[67],&y1m8[286],&agm8[468],&agm8[1914]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10069       Node number: 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(69)*(sidlpnt_p_3(69)*(kf1-sifipnt_3(69))+
      sidvgpnt_p_3(69)*sifipnt_3(69));
 f_17=(agm8[475]+agm8[1921]-f_16)/f_16;
 siy28balpnt_3(69)=f_17/(kf1+f_17);
 ysbalpc(68,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(69),
  &simvgpnt_3(69),&sikmbal_3,&sidtt_3,&siy28balpnt_3(69),
  &y1m8[68],&y1m8[287],&agm8[475],&agm8[1921]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10070       Node number: 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(70)*(sidlpnt_p_3(70)*(kf1-sifipnt_3(70))+
      sidvgpnt_p_3(70)*sifipnt_3(70));
 f_17=(agm8[479]+agm8[1925]-f_16)/f_16;
 siy28balpnt_3(70)=f_17/(kf1+f_17);
 ysbalpc(69,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(70),
  &simvgpnt_3(70),&sikmbal_3,&sidtt_3,&siy28balpnt_3(70),
  &y1m8[69],&y1m8[288],&agm8[479],&agm8[1925]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10071       Node number: 71
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(71)*(sidlpnt_p_3(71)*(kf1-sifipnt_3(71))+
      sidvgpnt_p_3(71)*sifipnt_3(71));
 f_17=(agm8[485]+agm8[1931]-f_16)/f_16;
 siy28balpnt_3(71)=f_17/(kf1+f_17);
 ysbalpc(70,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(71),
  &simvgpnt_3(71),&sikmbal_3,&sidtt_3,&siy28balpnt_3(71),
  &y1m8[70],&y1m8[289],&agm8[485],&agm8[1931]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10072       Node number: 72
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(72)*(sidlpnt_p_3(72)*(kf1-sifipnt_3(72))+
      sidvgpnt_p_3(72)*sifipnt_3(72));
 f_17=(agm8[489]+agm8[1935]-f_16)/f_16;
 siy28balpnt_3(72)=f_17/(kf1+f_17);
 ysbalpc(71,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(72),
  &simvgpnt_3(72),&sikmbal_3,&sidtt_3,&siy28balpnt_3(72),
  &y1m8[71],&y1m8[290],&agm8[489],&agm8[1935]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10073       Node number: 73
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(73)*(sidlpnt_p_3(73)*(kf1-sifipnt_3(73))+
      sidvgpnt_p_3(73)*sifipnt_3(73));
 f_17=(agm8[493]+agm8[1939]-f_16)/f_16;
 siy28balpnt_3(73)=f_17/(kf1+f_17);
 ysbalpc(72,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(73),
  &simvgpnt_3(73),&sikmbal_3,&sidtt_3,&siy28balpnt_3(73),
  &y1m8[72],&y1m8[291],&agm8[493],&agm8[1939]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10074       Node number: 74
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(74)*(sidlpnt_p_3(74)*(kf1-sifipnt_3(74))+
      sidvgpnt_p_3(74)*sifipnt_3(74));
 f_17=(agm8[506]+agm8[1952]-f_16)/f_16;
 siy28balpnt_3(74)=f_17/(kf1+f_17);
 ysbalpc(73,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(74),
  &simvgpnt_3(74),&sikmbal_3,&sidtt_3,&siy28balpnt_3(74),
  &y1m8[73],&y1m8[292],&agm8[506],&agm8[1952]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10075       Node number: 75
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(75)*(sidlpnt_p_3(75)*(kf1-sifipnt_3(75))+
      sidvgpnt_p_3(75)*sifipnt_3(75));
 f_17=(agm8[516]+agm8[1962]-f_16)/f_16;
 siy28balpnt_3(75)=f_17/(kf1+f_17);
 ysbalpc(74,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(75),
  &simvgpnt_3(75),&sikmbal_3,&sidtt_3,&siy28balpnt_3(75),
  &y1m8[74],&y1m8[293],&agm8[516],&agm8[1962]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10076       Node number: 76
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(76)*(sidlpnt_p_3(76)*(kf1-sifipnt_3(76))+
      sidvgpnt_p_3(76)*sifipnt_3(76));
 f_17=(agm8[522]+agm8[1968]-f_16)/f_16;
 siy28balpnt_3(76)=f_17/(kf1+f_17);
 ysbalpc(75,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(76),
  &simvgpnt_3(76),&sikmbal_3,&sidtt_3,&siy28balpnt_3(76),
  &y1m8[75],&y1m8[294],&agm8[522],&agm8[1968]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10077       Node number: 77
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(77)*(sidlpnt_p_3(77)*(kf1-sifipnt_3(77))+
      sidvgpnt_p_3(77)*sifipnt_3(77));
 f_17=(agm8[527]+agm8[1973]-f_16)/f_16;
 siy28balpnt_3(77)=f_17/(kf1+f_17);
 ysbalpc(76,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(77),
  &simvgpnt_3(77),&sikmbal_3,&sidtt_3,&siy28balpnt_3(77),
  &y1m8[76],&y1m8[295],&agm8[527],&agm8[1973]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10078       Node number: 78
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(78)*(sidlpnt_p_3(78)*(kf1-sifipnt_3(78))+
      sidvgpnt_p_3(78)*sifipnt_3(78));
 f_17=(agm8[533]+agm8[1979]-f_16)/f_16;
 siy28balpnt_3(78)=f_17/(kf1+f_17);
 ysbalpc(77,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(78),
  &simvgpnt_3(78),&sikmbal_3,&sidtt_3,&siy28balpnt_3(78),
  &y1m8[77],&y1m8[296],&agm8[533],&agm8[1979]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10079       Node number: 79
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(79)*(sidlpnt_p_3(79)*(kf1-sifipnt_3(79))+
      sidvgpnt_p_3(79)*sifipnt_3(79));
 f_17=(agm8[539]+agm8[1985]-f_16)/f_16;
 siy28balpnt_3(79)=f_17/(kf1+f_17);
 ysbalpc(78,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(79),
  &simvgpnt_3(79),&sikmbal_3,&sidtt_3,&siy28balpnt_3(79),
  &y1m8[78],&y1m8[297],&agm8[539],&agm8[1985]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10080       Node number: 80
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(80)*(sidlpnt_p_3(80)*(kf1-sifipnt_3(80))+
      sidvgpnt_p_3(80)*sifipnt_3(80));
 f_17=(agm8[550]+agm8[1996]-f_16)/f_16;
 siy28balpnt_3(80)=f_17/(kf1+f_17);
 ysbalpc(79,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(80),
  &simvgpnt_3(80),&sikmbal_3,&sidtt_3,&siy28balpnt_3(80),
  &y1m8[79],&y1m8[298],&agm8[550],&agm8[1996]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10081       Node number: 81
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(81)*(sidlpnt_p_3(81)*(kf1-sifipnt_3(81))+
      sidvgpnt_p_3(81)*sifipnt_3(81));
 f_17=(agm8[555]+agm8[2001]-f_16)/f_16;
 siy28balpnt_3(81)=f_17/(kf1+f_17);
 ysbalpc(80,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(81),
  &simvgpnt_3(81),&sikmbal_3,&sidtt_3,&siy28balpnt_3(81),
  &y1m8[80],&y1m8[299],&agm8[555],&agm8[2001]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10082       Node number: 82
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(82)*(sidlpnt_p_3(82)*(kf1-sifipnt_3(82))+
      sidvgpnt_p_3(82)*sifipnt_3(82));
 f_17=(agm8[560]+agm8[2006]-f_16)/f_16;
 siy28balpnt_3(82)=f_17/(kf1+f_17);
 ysbalpc(81,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(82),
  &simvgpnt_3(82),&sikmbal_3,&sidtt_3,&siy28balpnt_3(82),
  &y1m8[81],&y1m8[300],&agm8[560],&agm8[2006]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10083       Node number: 83
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(83)*(sidlpnt_p_3(83)*(kf1-sifipnt_3(83))+
      sidvgpnt_p_3(83)*sifipnt_3(83));
 f_17=(agm8[570]+agm8[2016]-f_16)/f_16;
 siy28balpnt_3(83)=f_17/(kf1+f_17);
 ysbalpc(82,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(83),
  &simvgpnt_3(83),&sikmbal_3,&sidtt_3,&siy28balpnt_3(83),
  &y1m8[82],&y1m8[301],&agm8[570],&agm8[2016]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10084       Node number: 84
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(84)*(sidlpnt_p_3(84)*(kf1-sifipnt_3(84))+
      sidvgpnt_p_3(84)*sifipnt_3(84));
 f_17=(agm8[574]+agm8[2020]-f_16)/f_16;
 siy28balpnt_3(84)=f_17/(kf1+f_17);
 ysbalpc(83,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(84),
  &simvgpnt_3(84),&sikmbal_3,&sidtt_3,&siy28balpnt_3(84),
  &y1m8[83],&y1m8[302],&agm8[574],&agm8[2020]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10085       Node number: 85
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(85)*(sidlpnt_p_3(85)*(kf1-sifipnt_3(85))+
      sidvgpnt_p_3(85)*sifipnt_3(85));
 f_17=(agm8[583]+agm8[2029]-f_16)/f_16;
 siy28balpnt_3(85)=f_17/(kf1+f_17);
 ysbalpc(84,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(85),
  &simvgpnt_3(85),&sikmbal_3,&sidtt_3,&siy28balpnt_3(85),
  &y1m8[84],&y1m8[303],&agm8[583],&agm8[2029]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10086       Node number: 86
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(86)*(sidlpnt_p_3(86)*(kf1-sifipnt_3(86))+
      sidvgpnt_p_3(86)*sifipnt_3(86));
 f_17=(agm8[591]+agm8[2037]-f_16)/f_16;
 siy28balpnt_3(86)=f_17/(kf1+f_17);
 ysbalpc(85,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(86),
  &simvgpnt_3(86),&sikmbal_3,&sidtt_3,&siy28balpnt_3(86),
  &y1m8[85],&y1m8[304],&agm8[591],&agm8[2037]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10087       Node number: 87
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(87)*(sidlpnt_p_3(87)*(kf1-sifipnt_3(87))+
      sidvgpnt_p_3(87)*sifipnt_3(87));
 f_17=(agm8[603]+agm8[2049]-f_16)/f_16;
 siy28balpnt_3(87)=f_17/(kf1+f_17);
 ysbalpc(86,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(87),
  &simvgpnt_3(87),&sikmbal_3,&sidtt_3,&siy28balpnt_3(87),
  &y1m8[86],&y1m8[305],&agm8[603],&agm8[2049]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10088       Node number: 88
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(88)*(sidlpnt_p_3(88)*(kf1-sifipnt_3(88))+
      sidvgpnt_p_3(88)*sifipnt_3(88));
 f_17=(agm8[609]+agm8[2055]-f_16)/f_16;
 siy28balpnt_3(88)=f_17/(kf1+f_17);
 ysbalpc(87,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(88),
  &simvgpnt_3(88),&sikmbal_3,&sidtt_3,&siy28balpnt_3(88),
  &y1m8[87],&y1m8[306],&agm8[609],&agm8[2055]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10089       Node number: 89
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(89)*(sidlpnt_p_3(89)*(kf1-sifipnt_3(89))+
      sidvgpnt_p_3(89)*sifipnt_3(89));
 f_17=(agm8[618]+agm8[2064]-f_16)/f_16;
 siy28balpnt_3(89)=f_17/(kf1+f_17);
 ysbalpc(88,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(89),
  &simvgpnt_3(89),&sikmbal_3,&sidtt_3,&siy28balpnt_3(89),
  &y1m8[88],&y1m8[307],&agm8[618],&agm8[2064]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10090       Node number: 90
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(90)*(sidlpnt_p_3(90)*(kf1-sifipnt_3(90))+
      sidvgpnt_p_3(90)*sifipnt_3(90));
 f_17=(agm8[625]+agm8[2071]-f_16)/f_16;
 siy28balpnt_3(90)=f_17/(kf1+f_17);
 ysbalpc(89,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(90),
  &simvgpnt_3(90),&sikmbal_3,&sidtt_3,&siy28balpnt_3(90),
  &y1m8[89],&y1m8[308],&agm8[625],&agm8[2071]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10091       Node number: 91
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(91)*(sidlpnt_p_3(91)*(kf1-sifipnt_3(91))+
      sidvgpnt_p_3(91)*sifipnt_3(91));
 f_17=(agm8[629]+agm8[2075]-f_16)/f_16;
 siy28balpnt_3(91)=f_17/(kf1+f_17);
 ysbalpc(90,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(91),
  &simvgpnt_3(91),&sikmbal_3,&sidtt_3,&siy28balpnt_3(91),
  &y1m8[90],&y1m8[309],&agm8[629],&agm8[2075]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10092       Node number: 92
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(92)*(sidlpnt_p_3(92)*(kf1-sifipnt_3(92))+
      sidvgpnt_p_3(92)*sifipnt_3(92));
 f_17=(agm8[635]+agm8[2081]-f_16)/f_16;
 siy28balpnt_3(92)=f_17/(kf1+f_17);
 ysbalpc(91,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(92),
  &simvgpnt_3(92),&sikmbal_3,&sidtt_3,&siy28balpnt_3(92),
  &y1m8[91],&y1m8[310],&agm8[635],&agm8[2081]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10093       Node number: 93
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(93)*(sidlpnt_p_3(93)*(kf1-sifipnt_3(93))+
      sidvgpnt_p_3(93)*sifipnt_3(93));
 f_17=(agm8[643]+agm8[2089]-f_16)/f_16;
 siy28balpnt_3(93)=f_17/(kf1+f_17);
 ysbalpc(92,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(93),
  &simvgpnt_3(93),&sikmbal_3,&sidtt_3,&siy28balpnt_3(93),
  &y1m8[92],&y1m8[311],&agm8[643],&agm8[2089]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10094       Node number: 94
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(94)*(sidlpnt_p_3(94)*(kf1-sifipnt_3(94))+
      sidvgpnt_p_3(94)*sifipnt_3(94));
 f_17=(agm8[651]+agm8[2097]-f_16)/f_16;
 siy28balpnt_3(94)=f_17/(kf1+f_17);
 ysbalpc(93,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(94),
  &simvgpnt_3(94),&sikmbal_3,&sidtt_3,&siy28balpnt_3(94),
  &y1m8[93],&y1m8[312],&agm8[651],&agm8[2097]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10095       Node number: 95
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(95)*(sidlpnt_p_3(95)*(kf1-sifipnt_3(95))+
      sidvgpnt_p_3(95)*sifipnt_3(95));
 f_17=(agm8[655]+agm8[2101]-f_16)/f_16;
 siy28balpnt_3(95)=f_17/(kf1+f_17);
 ysbalpc(94,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(95),
  &simvgpnt_3(95),&sikmbal_3,&sidtt_3,&siy28balpnt_3(95),
  &y1m8[94],&y1m8[313],&agm8[655],&agm8[2101]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10096       Node number: 96
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(96)*(sidlpnt_p_3(96)*(kf1-sifipnt_3(96))+
      sidvgpnt_p_3(96)*sifipnt_3(96));
 f_17=(agm8[664]+agm8[2110]-f_16)/f_16;
 siy28balpnt_3(96)=f_17/(kf1+f_17);
 ysbalpc(95,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(96),
  &simvgpnt_3(96),&sikmbal_3,&sidtt_3,&siy28balpnt_3(96),
  &y1m8[95],&y1m8[314],&agm8[664],&agm8[2110]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10097       Node number: 97
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(97)*(sidlpnt_p_3(97)*(kf1-sifipnt_3(97))+
      sidvgpnt_p_3(97)*sifipnt_3(97));
 f_17=(agm8[672]+agm8[2118]-f_16)/f_16;
 siy28balpnt_3(97)=f_17/(kf1+f_17);
 ysbalpc(96,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(97),
  &simvgpnt_3(97),&sikmbal_3,&sidtt_3,&siy28balpnt_3(97),
  &y1m8[96],&y1m8[315],&agm8[672],&agm8[2118]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10098       Node number: 98
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(98)*(sidlpnt_p_3(98)*(kf1-sifipnt_3(98))+
      sidvgpnt_p_3(98)*sifipnt_3(98));
 f_17=(agm8[681]+agm8[2127]-f_16)/f_16;
 siy28balpnt_3(98)=f_17/(kf1+f_17);
 ysbalpc(97,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(98),
  &simvgpnt_3(98),&sikmbal_3,&sidtt_3,&siy28balpnt_3(98),
  &y1m8[97],&y1m8[316],&agm8[681],&agm8[2127]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10099       Node number: 99
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(99)*(sidlpnt_p_3(99)*(kf1-sifipnt_3(99))+
      sidvgpnt_p_3(99)*sifipnt_3(99));
 f_17=(agm8[687]+agm8[2133]-f_16)/f_16;
 siy28balpnt_3(99)=f_17/(kf1+f_17);
 ysbalpc(98,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(99),
  &simvgpnt_3(99),&sikmbal_3,&sidtt_3,&siy28balpnt_3(99),
  &y1m8[98],&y1m8[317],&agm8[687],&agm8[2133]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10100       Node number: 100
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(100)*(sidlpnt_p_3(100)*(kf1-sifipnt_3(100))+
      sidvgpnt_p_3(100)*sifipnt_3(100));
 f_17=(agm8[691]+agm8[2137]-f_16)/f_16;
 siy28balpnt_3(100)=f_17/(kf1+f_17);
 ysbalpc(99,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(100),
  &simvgpnt_3(100),&sikmbal_3,&sidtt_3,&siy28balpnt_3(100),
  &y1m8[99],&y1m8[318],&agm8[691],&agm8[2137]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10101       Node number: 101
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(101)*(sidlpnt_p_3(101)*(kf1-sifipnt_3(101))+
      sidvgpnt_p_3(101)*sifipnt_3(101));
 f_17=(agm8[695]+agm8[2141]-f_16)/f_16;
 siy28balpnt_3(101)=f_17/(kf1+f_17);
 ysbalpc(100,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(101),
  &simvgpnt_3(101),&sikmbal_3,&sidtt_3,&siy28balpnt_3(101),
  &y1m8[100],&y1m8[319],&agm8[695],&agm8[2141]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10102       Node number: 102
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(102)*(sidlpnt_p_3(102)*(kf1-sifipnt_3(102))+
      sidvgpnt_p_3(102)*sifipnt_3(102));
 f_17=(agm8[698]+agm8[2144]-f_16)/f_16;
 siy28balpnt_3(102)=f_17/(kf1+f_17);
 ysbalpc(101,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(102),
  &simvgpnt_3(102),&sikmbal_3,&sidtt_3,&siy28balpnt_3(102),
  &y1m8[101],&y1m8[320],&agm8[698],&agm8[2144]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10103       Node number: 103
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(103)*(sidlpnt_p_3(103)*(kf1-sifipnt_3(103))+
      sidvgpnt_p_3(103)*sifipnt_3(103));
 f_17=(agm8[705]+agm8[2151]-f_16)/f_16;
 siy28balpnt_3(103)=f_17/(kf1+f_17);
 ysbalpc(102,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(103),
  &simvgpnt_3(103),&sikmbal_3,&sidtt_3,&siy28balpnt_3(103),
  &y1m8[102],&y1m8[321],&agm8[705],&agm8[2151]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10104       Node number: 104
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(104)*(sidlpnt_p_3(104)*(kf1-sifipnt_3(104))+
      sidvgpnt_p_3(104)*sifipnt_3(104));
 f_17=(agm8[711]+agm8[2157]-f_16)/f_16;
 siy28balpnt_3(104)=f_17/(kf1+f_17);
 ysbalpc(103,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(104),
  &simvgpnt_3(104),&sikmbal_3,&sidtt_3,&siy28balpnt_3(104),
  &y1m8[103],&y1m8[322],&agm8[711],&agm8[2157]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10105       Node number: 105
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(105)*(sidlpnt_p_3(105)*(kf1-sifipnt_3(105))+
      sidvgpnt_p_3(105)*sifipnt_3(105));
 f_17=(agm8[719]+agm8[2165]-f_16)/f_16;
 siy28balpnt_3(105)=f_17/(kf1+f_17);
 ysbalpc(104,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(105),
  &simvgpnt_3(105),&sikmbal_3,&sidtt_3,&siy28balpnt_3(105),
  &y1m8[104],&y1m8[323],&agm8[719],&agm8[2165]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10106       Node number: 106
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(106)*(sidlpnt_p_3(106)*(kf1-sifipnt_3(106))+
      sidvgpnt_p_3(106)*sifipnt_3(106));
 f_17=(agm8[727]+agm8[2173]-f_16)/f_16;
 siy28balpnt_3(106)=f_17/(kf1+f_17);
 ysbalpc(105,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(106),
  &simvgpnt_3(106),&sikmbal_3,&sidtt_3,&siy28balpnt_3(106),
  &y1m8[105],&y1m8[324],&agm8[727],&agm8[2173]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10107       Node number: 107
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(107)*(sidlpnt_p_3(107)*(kf1-sifipnt_3(107))+
      sidvgpnt_p_3(107)*sifipnt_3(107));
 f_17=(agm8[735]+agm8[2181]-f_16)/f_16;
 siy28balpnt_3(107)=f_17/(kf1+f_17);
 ysbalpc(106,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(107),
  &simvgpnt_3(107),&sikmbal_3,&sidtt_3,&siy28balpnt_3(107),
  &y1m8[106],&y1m8[325],&agm8[735],&agm8[2181]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10108       Node number: 108
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(108)*(sidlpnt_p_3(108)*(kf1-sifipnt_3(108))+
      sidvgpnt_p_3(108)*sifipnt_3(108));
 f_17=(agm8[741]+agm8[2187]-f_16)/f_16;
 siy28balpnt_3(108)=f_17/(kf1+f_17);
 ysbalpc(107,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(108),
  &simvgpnt_3(108),&sikmbal_3,&sidtt_3,&siy28balpnt_3(108),
  &y1m8[107],&y1m8[326],&agm8[741],&agm8[2187]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10109       Node number: 109
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(109)*(sidlpnt_p_3(109)*(kf1-sifipnt_3(109))+
      sidvgpnt_p_3(109)*sifipnt_3(109));
 f_17=(agm8[748]+agm8[2194]-f_16)/f_16;
 siy28balpnt_3(109)=f_17/(kf1+f_17);
 ysbalpc(108,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(109),
  &simvgpnt_3(109),&sikmbal_3,&sidtt_3,&siy28balpnt_3(109),
  &y1m8[108],&y1m8[327],&agm8[748],&agm8[2194]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10110       Node number: 110
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(110)*(sidlpnt_p_3(110)*(kf1-sifipnt_3(110))+
      sidvgpnt_p_3(110)*sifipnt_3(110));
 f_17=(agm8[754]+agm8[2200]-f_16)/f_16;
 siy28balpnt_3(110)=f_17/(kf1+f_17);
 ysbalpc(109,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(110),
  &simvgpnt_3(110),&sikmbal_3,&sidtt_3,&siy28balpnt_3(110),
  &y1m8[109],&y1m8[328],&agm8[754],&agm8[2200]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10111       Node number: 111
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(111)*(sidlpnt_p_3(111)*(kf1-sifipnt_3(111))+
      sidvgpnt_p_3(111)*sifipnt_3(111));
 f_17=(agm8[763]+agm8[2209]-f_16)/f_16;
 siy28balpnt_3(111)=f_17/(kf1+f_17);
 ysbalpc(110,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(111),
  &simvgpnt_3(111),&sikmbal_3,&sidtt_3,&siy28balpnt_3(111),
  &y1m8[110],&y1m8[329],&agm8[763],&agm8[2209]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10112       Node number: 112
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(112)*(sidlpnt_p_3(112)*(kf1-sifipnt_3(112))+
      sidvgpnt_p_3(112)*sifipnt_3(112));
 f_17=(agm8[770]+agm8[2216]-f_16)/f_16;
 siy28balpnt_3(112)=f_17/(kf1+f_17);
 ysbalpc(111,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(112),
  &simvgpnt_3(112),&sikmbal_3,&sidtt_3,&siy28balpnt_3(112),
  &y1m8[111],&y1m8[330],&agm8[770],&agm8[2216]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10113       Node number: 113
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(113)*(sidlpnt_p_3(113)*(kf1-sifipnt_3(113))+
      sidvgpnt_p_3(113)*sifipnt_3(113));
 f_17=(agm8[777]+agm8[2223]-f_16)/f_16;
 siy28balpnt_3(113)=f_17/(kf1+f_17);
 ysbalpc(112,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(113),
  &simvgpnt_3(113),&sikmbal_3,&sidtt_3,&siy28balpnt_3(113),
  &y1m8[112],&y1m8[331],&agm8[777],&agm8[2223]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10114       Node number: 114
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(114)*(sidlpnt_p_3(114)*(kf1-sifipnt_3(114))+
      sidvgpnt_p_3(114)*sifipnt_3(114));
 f_17=(agm8[781]+agm8[2227]-f_16)/f_16;
 siy28balpnt_3(114)=f_17/(kf1+f_17);
 ysbalpc(113,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(114),
  &simvgpnt_3(114),&sikmbal_3,&sidtt_3,&siy28balpnt_3(114),
  &y1m8[113],&y1m8[332],&agm8[781],&agm8[2227]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10115       Node number: 115
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(115)*(sidlpnt_p_3(115)*(kf1-sifipnt_3(115))+
      sidvgpnt_p_3(115)*sifipnt_3(115));
 f_17=(agm8[786]+agm8[2232]-f_16)/f_16;
 siy28balpnt_3(115)=f_17/(kf1+f_17);
 ysbalpc(114,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(115),
  &simvgpnt_3(115),&sikmbal_3,&sidtt_3,&siy28balpnt_3(115),
  &y1m8[114],&y1m8[333],&agm8[786],&agm8[2232]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10116       Node number: 116
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(116)*(sidlpnt_p_3(116)*(kf1-sifipnt_3(116))+
      sidvgpnt_p_3(116)*sifipnt_3(116));
 f_17=(agm8[791]+agm8[2237]-f_16)/f_16;
 siy28balpnt_3(116)=f_17/(kf1+f_17);
 ysbalpc(115,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(116),
  &simvgpnt_3(116),&sikmbal_3,&sidtt_3,&siy28balpnt_3(116),
  &y1m8[115],&y1m8[334],&agm8[791],&agm8[2237]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10117       Node number: 117
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(117)*(sidlpnt_p_3(117)*(kf1-sifipnt_3(117))+
      sidvgpnt_p_3(117)*sifipnt_3(117));
 f_17=(agm8[799]+agm8[2245]-f_16)/f_16;
 siy28balpnt_3(117)=f_17/(kf1+f_17);
 ysbalpc(116,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(117),
  &simvgpnt_3(117),&sikmbal_3,&sidtt_3,&siy28balpnt_3(117),
  &y1m8[116],&y1m8[335],&agm8[799],&agm8[2245]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10118       Node number: 118
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(118)*(sidlpnt_p_3(118)*(kf1-sifipnt_3(118))+
      sidvgpnt_p_3(118)*sifipnt_3(118));
 f_17=(agm8[805]+agm8[2251]-f_16)/f_16;
 siy28balpnt_3(118)=f_17/(kf1+f_17);
 ysbalpc(117,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(118),
  &simvgpnt_3(118),&sikmbal_3,&sidtt_3,&siy28balpnt_3(118),
  &y1m8[117],&y1m8[336],&agm8[805],&agm8[2251]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10119       Node number: 119
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(119)*(sidlpnt_p_3(119)*(kf1-sifipnt_3(119))+
      sidvgpnt_p_3(119)*sifipnt_3(119));
 f_17=(agm8[811]+agm8[2257]-f_16)/f_16;
 siy28balpnt_3(119)=f_17/(kf1+f_17);
 ysbalpc(118,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(119),
  &simvgpnt_3(119),&sikmbal_3,&sidtt_3,&siy28balpnt_3(119),
  &y1m8[118],&y1m8[337],&agm8[811],&agm8[2257]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10120       Node number: 120
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(120)*(sidlpnt_p_3(120)*(kf1-sifipnt_3(120))+
      sidvgpnt_p_3(120)*sifipnt_3(120));
 f_17=(agm8[817]+agm8[2263]-f_16)/f_16;
 siy28balpnt_3(120)=f_17/(kf1+f_17);
 ysbalpc(119,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(120),
  &simvgpnt_3(120),&sikmbal_3,&sidtt_3,&siy28balpnt_3(120),
  &y1m8[119],&y1m8[338],&agm8[817],&agm8[2263]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10121       Node number: 121
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(121)*(sidlpnt_p_3(121)*(kf1-sifipnt_3(121))+
      sidvgpnt_p_3(121)*sifipnt_3(121));
 f_17=(agm8[823]+agm8[2269]-f_16)/f_16;
 siy28balpnt_3(121)=f_17/(kf1+f_17);
 ysbalpc(120,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(121),
  &simvgpnt_3(121),&sikmbal_3,&sidtt_3,&siy28balpnt_3(121),
  &y1m8[120],&y1m8[339],&agm8[823],&agm8[2269]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10122       Node number: 122
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(122)*(sidlpnt_p_3(122)*(kf1-sifipnt_3(122))+
      sidvgpnt_p_3(122)*sifipnt_3(122));
 f_17=(agm8[827]+agm8[2273]-f_16)/f_16;
 siy28balpnt_3(122)=f_17/(kf1+f_17);
 ysbalpc(121,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(122),
  &simvgpnt_3(122),&sikmbal_3,&sidtt_3,&siy28balpnt_3(122),
  &y1m8[121],&y1m8[340],&agm8[827],&agm8[2273]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10123       Node number: 123
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(123)*(sidlpnt_p_3(123)*(kf1-sifipnt_3(123))+
      sidvgpnt_p_3(123)*sifipnt_3(123));
 f_17=(agm8[838]+agm8[2284]-f_16)/f_16;
 siy28balpnt_3(123)=f_17/(kf1+f_17);
 ysbalpc(122,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(123),
  &simvgpnt_3(123),&sikmbal_3,&sidtt_3,&siy28balpnt_3(123),
  &y1m8[122],&y1m8[341],&agm8[838],&agm8[2284]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10124       Node number: 124
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(124)*(sidlpnt_p_3(124)*(kf1-sifipnt_3(124))+
      sidvgpnt_p_3(124)*sifipnt_3(124));
 f_17=(agm8[848]+agm8[2294]-f_16)/f_16;
 siy28balpnt_3(124)=f_17/(kf1+f_17);
 ysbalpc(123,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(124),
  &simvgpnt_3(124),&sikmbal_3,&sidtt_3,&siy28balpnt_3(124),
  &y1m8[123],&y1m8[342],&agm8[848],&agm8[2294]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10125       Node number: 125
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(125)*(sidlpnt_p_3(125)*(kf1-sifipnt_3(125))+
      sidvgpnt_p_3(125)*sifipnt_3(125));
 f_17=(agm8[854]+agm8[2300]-f_16)/f_16;
 siy28balpnt_3(125)=f_17/(kf1+f_17);
 ysbalpc(124,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(125),
  &simvgpnt_3(125),&sikmbal_3,&sidtt_3,&siy28balpnt_3(125),
  &y1m8[124],&y1m8[343],&agm8[854],&agm8[2300]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10126       Node number: 126
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(126)*(sidlpnt_p_3(126)*(kf1-sifipnt_3(126))+
      sidvgpnt_p_3(126)*sifipnt_3(126));
 f_17=(agm8[859]+agm8[2305]-f_16)/f_16;
 siy28balpnt_3(126)=f_17/(kf1+f_17);
 ysbalpc(125,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(126),
  &simvgpnt_3(126),&sikmbal_3,&sidtt_3,&siy28balpnt_3(126),
  &y1m8[125],&y1m8[344],&agm8[859],&agm8[2305]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10127       Node number: 127
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(127)*(sidlpnt_p_3(127)*(kf1-sifipnt_3(127))+
      sidvgpnt_p_3(127)*sifipnt_3(127));
 f_17=(agm8[864]+agm8[2310]-f_16)/f_16;
 siy28balpnt_3(127)=f_17/(kf1+f_17);
 ysbalpc(126,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(127),
  &simvgpnt_3(127),&sikmbal_3,&sidtt_3,&siy28balpnt_3(127),
  &y1m8[126],&y1m8[345],&agm8[864],&agm8[2310]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10128       Node number: 128
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(128)*(sidlpnt_p_3(128)*(kf1-sifipnt_3(128))+
      sidvgpnt_p_3(128)*sifipnt_3(128));
 f_17=(agm8[870]+agm8[2316]-f_16)/f_16;
 siy28balpnt_3(128)=f_17/(kf1+f_17);
 ysbalpc(127,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(128),
  &simvgpnt_3(128),&sikmbal_3,&sidtt_3,&siy28balpnt_3(128),
  &y1m8[127],&y1m8[346],&agm8[870],&agm8[2316]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10129       Node number: 129
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(129)*(sidlpnt_p_3(129)*(kf1-sifipnt_3(129))+
      sidvgpnt_p_3(129)*sifipnt_3(129));
 f_17=(agm8[880]+agm8[2326]-f_16)/f_16;
 siy28balpnt_3(129)=f_17/(kf1+f_17);
 ysbalpc(128,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(129),
  &simvgpnt_3(129),&sikmbal_3,&sidtt_3,&siy28balpnt_3(129),
  &y1m8[128],&y1m8[347],&agm8[880],&agm8[2326]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10130       Node number: 130
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(130)*(sidlpnt_p_3(130)*(kf1-sifipnt_3(130))+
      sidvgpnt_p_3(130)*sifipnt_3(130));
 f_17=(agm8[885]+agm8[2331]-f_16)/f_16;
 siy28balpnt_3(130)=f_17/(kf1+f_17);
 ysbalpc(129,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(130),
  &simvgpnt_3(130),&sikmbal_3,&sidtt_3,&siy28balpnt_3(130),
  &y1m8[129],&y1m8[348],&agm8[885],&agm8[2331]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10131       Node number: 131
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(131)*(sidlpnt_p_3(131)*(kf1-sifipnt_3(131))+
      sidvgpnt_p_3(131)*sifipnt_3(131));
 f_17=(agm8[895]+agm8[2341]-f_16)/f_16;
 siy28balpnt_3(131)=f_17/(kf1+f_17);
 ysbalpc(130,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(131),
  &simvgpnt_3(131),&sikmbal_3,&sidtt_3,&siy28balpnt_3(131),
  &y1m8[130],&y1m8[349],&agm8[895],&agm8[2341]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10132       Node number: 132
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(132)*(sidlpnt_p_3(132)*(kf1-sifipnt_3(132))+
      sidvgpnt_p_3(132)*sifipnt_3(132));
 f_17=(agm8[903]+agm8[2349]-f_16)/f_16;
 siy28balpnt_3(132)=f_17/(kf1+f_17);
 ysbalpc(131,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(132),
  &simvgpnt_3(132),&sikmbal_3,&sidtt_3,&siy28balpnt_3(132),
  &y1m8[131],&y1m8[350],&agm8[903],&agm8[2349]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10133       Node number: 133
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(133)*(sidlpnt_p_3(133)*(kf1-sifipnt_3(133))+
      sidvgpnt_p_3(133)*sifipnt_3(133));
 f_17=(agm8[911]+agm8[2357]-f_16)/f_16;
 siy28balpnt_3(133)=f_17/(kf1+f_17);
 ysbalpc(132,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(133),
  &simvgpnt_3(133),&sikmbal_3,&sidtt_3,&siy28balpnt_3(133),
  &y1m8[132],&y1m8[351],&agm8[911],&agm8[2357]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10134       Node number: 134
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(134)*(sidlpnt_p_3(134)*(kf1-sifipnt_3(134))+
      sidvgpnt_p_3(134)*sifipnt_3(134));
 f_17=(agm8[923]+agm8[2369]-f_16)/f_16;
 siy28balpnt_3(134)=f_17/(kf1+f_17);
 ysbalpc(133,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(134),
  &simvgpnt_3(134),&sikmbal_3,&sidtt_3,&siy28balpnt_3(134),
  &y1m8[133],&y1m8[352],&agm8[923],&agm8[2369]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10135       Node number: 135
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(135)*(sidlpnt_p_3(135)*(kf1-sifipnt_3(135))+
      sidvgpnt_p_3(135)*sifipnt_3(135));
 f_17=(agm8[929]+agm8[2375]-f_16)/f_16;
 siy28balpnt_3(135)=f_17/(kf1+f_17);
 ysbalpc(134,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(135),
  &simvgpnt_3(135),&sikmbal_3,&sidtt_3,&siy28balpnt_3(135),
  &y1m8[134],&y1m8[353],&agm8[929],&agm8[2375]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10136       Node number: 136
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(136)*(sidlpnt_p_3(136)*(kf1-sifipnt_3(136))+
      sidvgpnt_p_3(136)*sifipnt_3(136));
 f_17=(agm8[938]+agm8[2384]-f_16)/f_16;
 siy28balpnt_3(136)=f_17/(kf1+f_17);
 ysbalpc(135,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(136),
  &simvgpnt_3(136),&sikmbal_3,&sidtt_3,&siy28balpnt_3(136),
  &y1m8[135],&y1m8[354],&agm8[938],&agm8[2384]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10137       Node number: 137
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(137)*(sidlpnt_p_3(137)*(kf1-sifipnt_3(137))+
      sidvgpnt_p_3(137)*sifipnt_3(137));
 f_17=(agm8[945]+agm8[2391]-f_16)/f_16;
 siy28balpnt_3(137)=f_17/(kf1+f_17);
 ysbalpc(136,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(137),
  &simvgpnt_3(137),&sikmbal_3,&sidtt_3,&siy28balpnt_3(137),
  &y1m8[136],&y1m8[355],&agm8[945],&agm8[2391]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10138       Node number: 138
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(138)*(sidlpnt_p_3(138)*(kf1-sifipnt_3(138))+
      sidvgpnt_p_3(138)*sifipnt_3(138));
 f_17=(agm8[949]+agm8[2395]-f_16)/f_16;
 siy28balpnt_3(138)=f_17/(kf1+f_17);
 ysbalpc(137,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(138),
  &simvgpnt_3(138),&sikmbal_3,&sidtt_3,&siy28balpnt_3(138),
  &y1m8[137],&y1m8[356],&agm8[949],&agm8[2395]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10139       Node number: 139
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(139)*(sidlpnt_p_3(139)*(kf1-sifipnt_3(139))+
      sidvgpnt_p_3(139)*sifipnt_3(139));
 f_17=(agm8[955]+agm8[2401]-f_16)/f_16;
 siy28balpnt_3(139)=f_17/(kf1+f_17);
 ysbalpc(138,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(139),
  &simvgpnt_3(139),&sikmbal_3,&sidtt_3,&siy28balpnt_3(139),
  &y1m8[138],&y1m8[357],&agm8[955],&agm8[2401]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10140       Node number: 140
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(140)*(sidlpnt_p_3(140)*(kf1-sifipnt_3(140))+
      sidvgpnt_p_3(140)*sifipnt_3(140));
 f_17=(agm8[963]+agm8[2409]-f_16)/f_16;
 siy28balpnt_3(140)=f_17/(kf1+f_17);
 ysbalpc(139,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(140),
  &simvgpnt_3(140),&sikmbal_3,&sidtt_3,&siy28balpnt_3(140),
  &y1m8[139],&y1m8[358],&agm8[963],&agm8[2409]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10141       Node number: 141
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(141)*(sidlpnt_p_3(141)*(kf1-sifipnt_3(141))+
      sidvgpnt_p_3(141)*sifipnt_3(141));
 f_17=(agm8[971]+agm8[2417]-f_16)/f_16;
 siy28balpnt_3(141)=f_17/(kf1+f_17);
 ysbalpc(140,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(141),
  &simvgpnt_3(141),&sikmbal_3,&sidtt_3,&siy28balpnt_3(141),
  &y1m8[140],&y1m8[359],&agm8[971],&agm8[2417]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10142       Node number: 142
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(142)*(sidlpnt_p_3(142)*(kf1-sifipnt_3(142))+
      sidvgpnt_p_3(142)*sifipnt_3(142));
 f_17=(agm8[980]+agm8[2426]-f_16)/f_16;
 siy28balpnt_3(142)=f_17/(kf1+f_17);
 ysbalpc(141,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(142),
  &simvgpnt_3(142),&sikmbal_3,&sidtt_3,&siy28balpnt_3(142),
  &y1m8[141],&y1m8[360],&agm8[980],&agm8[2426]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10143       Node number: 143
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(143)*(sidlpnt_p_3(143)*(kf1-sifipnt_3(143))+
      sidvgpnt_p_3(143)*sifipnt_3(143));
 f_17=(agm8[988]+agm8[2434]-f_16)/f_16;
 siy28balpnt_3(143)=f_17/(kf1+f_17);
 ysbalpc(142,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(143),
  &simvgpnt_3(143),&sikmbal_3,&sidtt_3,&siy28balpnt_3(143),
  &y1m8[142],&y1m8[361],&agm8[988],&agm8[2434]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10144       Node number: 144
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(144)*(sidlpnt_p_3(144)*(kf1-sifipnt_3(144))+
      sidvgpnt_p_3(144)*sifipnt_3(144));
 f_17=(agm8[997]+agm8[2443]-f_16)/f_16;
 siy28balpnt_3(144)=f_17/(kf1+f_17);
 ysbalpc(143,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(144),
  &simvgpnt_3(144),&sikmbal_3,&sidtt_3,&siy28balpnt_3(144),
  &y1m8[143],&y1m8[362],&agm8[997],&agm8[2443]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10145       Node number: 145
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(145)*(sidlpnt_p_3(145)*(kf1-sifipnt_3(145))+
      sidvgpnt_p_3(145)*sifipnt_3(145));
 f_17=(agm8[1003]+agm8[2449]-f_16)/f_16;
 siy28balpnt_3(145)=f_17/(kf1+f_17);
 ysbalpc(144,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(145),
  &simvgpnt_3(145),&sikmbal_3,&sidtt_3,&siy28balpnt_3(145),
  &y1m8[144],&y1m8[363],&agm8[1003],&agm8[2449]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10146       Node number: 146
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(146)*(sidlpnt_p_3(146)*(kf1-sifipnt_3(146))+
      sidvgpnt_p_3(146)*sifipnt_3(146));
 f_17=(agm8[1007]+agm8[2453]-f_16)/f_16;
 siy28balpnt_3(146)=f_17/(kf1+f_17);
 ysbalpc(145,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(146),
  &simvgpnt_3(146),&sikmbal_3,&sidtt_3,&siy28balpnt_3(146),
  &y1m8[145],&y1m8[364],&agm8[1007],&agm8[2453]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10147       Node number: 147
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(147)*(sidlpnt_p_3(147)*(kf1-sifipnt_3(147))+
      sidvgpnt_p_3(147)*sifipnt_3(147));
 f_17=(agm8[1011]+agm8[2457]-f_16)/f_16;
 siy28balpnt_3(147)=f_17/(kf1+f_17);
 ysbalpc(146,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(147),
  &simvgpnt_3(147),&sikmbal_3,&sidtt_3,&siy28balpnt_3(147),
  &y1m8[146],&y1m8[365],&agm8[1011],&agm8[2457]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10148       Node number: 148
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(148)*(sidlpnt_p_3(148)*(kf1-sifipnt_3(148))+
      sidvgpnt_p_3(148)*sifipnt_3(148));
 f_17=(agm8[1015]+agm8[2461]-f_16)/f_16;
 siy28balpnt_3(148)=f_17/(kf1+f_17);
 ysbalpc(147,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(148),
  &simvgpnt_3(148),&sikmbal_3,&sidtt_3,&siy28balpnt_3(148),
  &y1m8[147],&y1m8[366],&agm8[1015],&agm8[2461]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10149       Node number: 149
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(149)*(sidlpnt_p_3(149)*(kf1-sifipnt_3(149))+
      sidvgpnt_p_3(149)*sifipnt_3(149));
 f_17=(agm8[1026]+agm8[2472]-f_16)/f_16;
 siy28balpnt_3(149)=f_17/(kf1+f_17);
 ysbalpc(148,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(149),
  &simvgpnt_3(149),&sikmbal_3,&sidtt_3,&siy28balpnt_3(149),
  &y1m8[148],&y1m8[367],&agm8[1026],&agm8[2472]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10150       Node number: 150
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(150)*(sidlpnt_p_3(150)*(kf1-sifipnt_3(150))+
      sidvgpnt_p_3(150)*sifipnt_3(150));
 f_17=(agm8[1034]+agm8[2480]-f_16)/f_16;
 siy28balpnt_3(150)=f_17/(kf1+f_17);
 ysbalpc(149,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(150),
  &simvgpnt_3(150),&sikmbal_3,&sidtt_3,&siy28balpnt_3(150),
  &y1m8[149],&y1m8[368],&agm8[1034],&agm8[2480]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10151       Node number: 151
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(151)*(sidlpnt_p_3(151)*(kf1-sifipnt_3(151))+
      sidvgpnt_p_3(151)*sifipnt_3(151));
 f_17=(agm8[1045]+agm8[2491]-f_16)/f_16;
 siy28balpnt_3(151)=f_17/(kf1+f_17);
 ysbalpc(150,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(151),
  &simvgpnt_3(151),&sikmbal_3,&sidtt_3,&siy28balpnt_3(151),
  &y1m8[150],&y1m8[369],&agm8[1045],&agm8[2491]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10152       Node number: 152
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(152)*(sidlpnt_p_3(152)*(kf1-sifipnt_3(152))+
      sidvgpnt_p_3(152)*sifipnt_3(152));
 f_17=(agm8[1049]+agm8[2495]-f_16)/f_16;
 siy28balpnt_3(152)=f_17/(kf1+f_17);
 ysbalpc(151,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(152),
  &simvgpnt_3(152),&sikmbal_3,&sidtt_3,&siy28balpnt_3(152),
  &y1m8[151],&y1m8[370],&agm8[1049],&agm8[2495]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10153       Node number: 153
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(153)*(sidlpnt_p_3(153)*(kf1-sifipnt_3(153))+
      sidvgpnt_p_3(153)*sifipnt_3(153));
 f_17=(agm8[1053]+agm8[2499]-f_16)/f_16;
 siy28balpnt_3(153)=f_17/(kf1+f_17);
 ysbalpc(152,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(153),
  &simvgpnt_3(153),&sikmbal_3,&sidtt_3,&siy28balpnt_3(153),
  &y1m8[152],&y1m8[371],&agm8[1053],&agm8[2499]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10154       Node number: 154
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(154)*(sidlpnt_p_3(154)*(kf1-sifipnt_3(154))+
      sidvgpnt_p_3(154)*sifipnt_3(154));
 f_17=(agm8[1057]+agm8[2503]-f_16)/f_16;
 siy28balpnt_3(154)=f_17/(kf1+f_17);
 ysbalpc(153,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(154),
  &simvgpnt_3(154),&sikmbal_3,&sidtt_3,&siy28balpnt_3(154),
  &y1m8[153],&y1m8[372],&agm8[1057],&agm8[2503]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10155       Node number: 155
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(155)*(sidlpnt_p_3(155)*(kf1-sifipnt_3(155))+
      sidvgpnt_p_3(155)*sifipnt_3(155));
 f_17=(agm8[1063]+agm8[2509]-f_16)/f_16;
 siy28balpnt_3(155)=f_17/(kf1+f_17);
 ysbalpc(154,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(155),
  &simvgpnt_3(155),&sikmbal_3,&sidtt_3,&siy28balpnt_3(155),
  &y1m8[154],&y1m8[373],&agm8[1063],&agm8[2509]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10156       Node number: 156
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(156)*(sidlpnt_p_3(156)*(kf1-sifipnt_3(156))+
      sidvgpnt_p_3(156)*sifipnt_3(156));
 f_17=(agm8[1067]+agm8[2513]-f_16)/f_16;
 siy28balpnt_3(156)=f_17/(kf1+f_17);
 ysbalpc(155,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(156),
  &simvgpnt_3(156),&sikmbal_3,&sidtt_3,&siy28balpnt_3(156),
  &y1m8[155],&y1m8[374],&agm8[1067],&agm8[2513]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10157       Node number: 157
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(157)*(sidlpnt_p_3(157)*(kf1-sifipnt_3(157))+
      sidvgpnt_p_3(157)*sifipnt_3(157));
 f_17=(agm8[1071]+agm8[2517]-f_16)/f_16;
 siy28balpnt_3(157)=f_17/(kf1+f_17);
 ysbalpc(156,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(157),
  &simvgpnt_3(157),&sikmbal_3,&sidtt_3,&siy28balpnt_3(157),
  &y1m8[156],&y1m8[375],&agm8[1071],&agm8[2517]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10158       Node number: 158
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(158)*(sidlpnt_p_3(158)*(kf1-sifipnt_3(158))+
      sidvgpnt_p_3(158)*sifipnt_3(158));
 f_17=(agm8[1075]+agm8[2521]-f_16)/f_16;
 siy28balpnt_3(158)=f_17/(kf1+f_17);
 ysbalpc(157,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(158),
  &simvgpnt_3(158),&sikmbal_3,&sidtt_3,&siy28balpnt_3(158),
  &y1m8[157],&y1m8[376],&agm8[1075],&agm8[2521]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10159       Node number: 159
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(159)*(sidlpnt_p_3(159)*(kf1-sifipnt_3(159))+
      sidvgpnt_p_3(159)*sifipnt_3(159));
 f_17=(agm8[1079]+agm8[2525]-f_16)/f_16;
 siy28balpnt_3(159)=f_17/(kf1+f_17);
 ysbalpc(158,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(159),
  &simvgpnt_3(159),&sikmbal_3,&sidtt_3,&siy28balpnt_3(159),
  &y1m8[158],&y1m8[377],&agm8[1079],&agm8[2525]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10160       Node number: 160
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(160)*(sidlpnt_p_3(160)*(kf1-sifipnt_3(160))+
      sidvgpnt_p_3(160)*sifipnt_3(160));
 f_17=(agm8[1083]+agm8[2529]-f_16)/f_16;
 siy28balpnt_3(160)=f_17/(kf1+f_17);
 ysbalpc(159,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(160),
  &simvgpnt_3(160),&sikmbal_3,&sidtt_3,&siy28balpnt_3(160),
  &y1m8[159],&y1m8[378],&agm8[1083],&agm8[2529]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10161       Node number: 161
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(161)*(sidlpnt_p_3(161)*(kf1-sifipnt_3(161))+
      sidvgpnt_p_3(161)*sifipnt_3(161));
 f_17=(agm8[1087]+agm8[2533]-f_16)/f_16;
 siy28balpnt_3(161)=f_17/(kf1+f_17);
 ysbalpc(160,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(161),
  &simvgpnt_3(161),&sikmbal_3,&sidtt_3,&siy28balpnt_3(161),
  &y1m8[160],&y1m8[379],&agm8[1087],&agm8[2533]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10162       Node number: 162
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(162)*(sidlpnt_p_3(162)*(kf1-sifipnt_3(162))+
      sidvgpnt_p_3(162)*sifipnt_3(162));
 f_17=(agm8[1091]+agm8[2537]-f_16)/f_16;
 siy28balpnt_3(162)=f_17/(kf1+f_17);
 ysbalpc(161,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(162),
  &simvgpnt_3(162),&sikmbal_3,&sidtt_3,&siy28balpnt_3(162),
  &y1m8[161],&y1m8[380],&agm8[1091],&agm8[2537]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10163       Node number: 163
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(163)*(sidlpnt_p_3(163)*(kf1-sifipnt_3(163))+
      sidvgpnt_p_3(163)*sifipnt_3(163));
 f_17=(agm8[1095]+agm8[2541]-f_16)/f_16;
 siy28balpnt_3(163)=f_17/(kf1+f_17);
 ysbalpc(162,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(163),
  &simvgpnt_3(163),&sikmbal_3,&sidtt_3,&siy28balpnt_3(163),
  &y1m8[162],&y1m8[381],&agm8[1095],&agm8[2541]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10164       Node number: 164
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(164)*(sidlpnt_p_3(164)*(kf1-sifipnt_3(164))+
      sidvgpnt_p_3(164)*sifipnt_3(164));
 f_17=(agm8[1099]+agm8[2545]-f_16)/f_16;
 siy28balpnt_3(164)=f_17/(kf1+f_17);
 ysbalpc(163,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(164),
  &simvgpnt_3(164),&sikmbal_3,&sidtt_3,&siy28balpnt_3(164),
  &y1m8[163],&y1m8[382],&agm8[1099],&agm8[2545]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10165       Node number: 165
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(165)*(sidlpnt_p_3(165)*(kf1-sifipnt_3(165))+
      sidvgpnt_p_3(165)*sifipnt_3(165));
 f_17=(agm8[1103]+agm8[2549]-f_16)/f_16;
 siy28balpnt_3(165)=f_17/(kf1+f_17);
 ysbalpc(164,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(165),
  &simvgpnt_3(165),&sikmbal_3,&sidtt_3,&siy28balpnt_3(165),
  &y1m8[164],&y1m8[383],&agm8[1103],&agm8[2549]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10166       Node number: 166
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(166)*(sidlpnt_p_3(166)*(kf1-sifipnt_3(166))+
      sidvgpnt_p_3(166)*sifipnt_3(166));
 f_17=(agm8[1109]+agm8[2555]-f_16)/f_16;
 siy28balpnt_3(166)=f_17/(kf1+f_17);
 ysbalpc(165,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(166),
  &simvgpnt_3(166),&sikmbal_3,&sidtt_3,&siy28balpnt_3(166),
  &y1m8[165],&y1m8[384],&agm8[1109],&agm8[2555]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10167       Node number: 167
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(167)*(sidlpnt_p_3(167)*(kf1-sifipnt_3(167))+
      sidvgpnt_p_3(167)*sifipnt_3(167));
 f_17=(agm8[1115]+agm8[2561]-f_16)/f_16;
 siy28balpnt_3(167)=f_17/(kf1+f_17);
 ysbalpc(166,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(167),
  &simvgpnt_3(167),&sikmbal_3,&sidtt_3,&siy28balpnt_3(167),
  &y1m8[166],&y1m8[385],&agm8[1115],&agm8[2561]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10168       Node number: 168
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(168)*(sidlpnt_p_3(168)*(kf1-sifipnt_3(168))+
      sidvgpnt_p_3(168)*sifipnt_3(168));
 f_17=(agm8[1121]+agm8[2567]-f_16)/f_16;
 siy28balpnt_3(168)=f_17/(kf1+f_17);
 ysbalpc(167,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(168),
  &simvgpnt_3(168),&sikmbal_3,&sidtt_3,&siy28balpnt_3(168),
  &y1m8[167],&y1m8[386],&agm8[1121],&agm8[2567]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10169       Node number: 169
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(169)*(sidlpnt_p_3(169)*(kf1-sifipnt_3(169))+
      sidvgpnt_p_3(169)*sifipnt_3(169));
 f_17=(agm8[1127]+agm8[2573]-f_16)/f_16;
 siy28balpnt_3(169)=f_17/(kf1+f_17);
 ysbalpc(168,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(169),
  &simvgpnt_3(169),&sikmbal_3,&sidtt_3,&siy28balpnt_3(169),
  &y1m8[168],&y1m8[387],&agm8[1127],&agm8[2573]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10170       Node number: 170
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(170)*(sidlpnt_p_3(170)*(kf1-sifipnt_3(170))+
      sidvgpnt_p_3(170)*sifipnt_3(170));
 f_17=(agm8[1135]+agm8[2581]-f_16)/f_16;
 siy28balpnt_3(170)=f_17/(kf1+f_17);
 ysbalpc(169,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(170),
  &simvgpnt_3(170),&sikmbal_3,&sidtt_3,&siy28balpnt_3(170),
  &y1m8[169],&y1m8[388],&agm8[1135],&agm8[2581]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10171       Node number: 171
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(171)*(sidlpnt_p_3(171)*(kf1-sifipnt_3(171))+
      sidvgpnt_p_3(171)*sifipnt_3(171));
 f_17=(agm8[1139]+agm8[2585]-f_16)/f_16;
 siy28balpnt_3(171)=f_17/(kf1+f_17);
 ysbalpc(170,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(171),
  &simvgpnt_3(171),&sikmbal_3,&sidtt_3,&siy28balpnt_3(171),
  &y1m8[170],&y1m8[389],&agm8[1139],&agm8[2585]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10172       Node number: 172
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(172)*(sidlpnt_p_3(172)*(kf1-sifipnt_3(172))+
      sidvgpnt_p_3(172)*sifipnt_3(172));
 f_17=(agm8[1142]+agm8[2588]-f_16)/f_16;
 siy28balpnt_3(172)=f_17/(kf1+f_17);
 ysbalpc(171,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(172),
  &simvgpnt_3(172),&sikmbal_3,&sidtt_3,&siy28balpnt_3(172),
  &y1m8[171],&y1m8[390],&agm8[1142],&agm8[2588]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10173       Node number: 173
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(173)*(sidlpnt_p_3(173)*(kf1-sifipnt_3(173))+
      sidvgpnt_p_3(173)*sifipnt_3(173));
 f_17=(agm8[1152]+agm8[2598]-f_16)/f_16;
 siy28balpnt_3(173)=f_17/(kf1+f_17);
 ysbalpc(172,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(173),
  &simvgpnt_3(173),&sikmbal_3,&sidtt_3,&siy28balpnt_3(173),
  &y1m8[172],&y1m8[391],&agm8[1152],&agm8[2598]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10174       Node number: 174
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(174)*(sidlpnt_p_3(174)*(kf1-sifipnt_3(174))+
      sidvgpnt_p_3(174)*sifipnt_3(174));
 f_17=(agm8[1159]+agm8[2605]-f_16)/f_16;
 siy28balpnt_3(174)=f_17/(kf1+f_17);
 ysbalpc(173,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(174),
  &simvgpnt_3(174),&sikmbal_3,&sidtt_3,&siy28balpnt_3(174),
  &y1m8[173],&y1m8[392],&agm8[1159],&agm8[2605]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10175       Node number: 175
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(175)*(sidlpnt_p_3(175)*(kf1-sifipnt_3(175))+
      sidvgpnt_p_3(175)*sifipnt_3(175));
 f_17=(agm8[1168]+agm8[2614]-f_16)/f_16;
 siy28balpnt_3(175)=f_17/(kf1+f_17);
 ysbalpc(174,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(175),
  &simvgpnt_3(175),&sikmbal_3,&sidtt_3,&siy28balpnt_3(175),
  &y1m8[174],&y1m8[393],&agm8[1168],&agm8[2614]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10176       Node number: 176
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(176)*(sidlpnt_p_3(176)*(kf1-sifipnt_3(176))+
      sidvgpnt_p_3(176)*sifipnt_3(176));
 f_17=(agm8[1174]+agm8[2620]-f_16)/f_16;
 siy28balpnt_3(176)=f_17/(kf1+f_17);
 ysbalpc(175,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(176),
  &simvgpnt_3(176),&sikmbal_3,&sidtt_3,&siy28balpnt_3(176),
  &y1m8[175],&y1m8[394],&agm8[1174],&agm8[2620]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10177       Node number: 177
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(177)*(sidlpnt_p_3(177)*(kf1-sifipnt_3(177))+
      sidvgpnt_p_3(177)*sifipnt_3(177));
 f_17=(agm8[1178]+agm8[2624]-f_16)/f_16;
 siy28balpnt_3(177)=f_17/(kf1+f_17);
 ysbalpc(176,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(177),
  &simvgpnt_3(177),&sikmbal_3,&sidtt_3,&siy28balpnt_3(177),
  &y1m8[176],&y1m8[395],&agm8[1178],&agm8[2624]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10178       Node number: 178
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(178)*(sidlpnt_p_3(178)*(kf1-sifipnt_3(178))+
      sidvgpnt_p_3(178)*sifipnt_3(178));
 f_17=(agm8[1182]+agm8[2628]-f_16)/f_16;
 siy28balpnt_3(178)=f_17/(kf1+f_17);
 ysbalpc(177,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(178),
  &simvgpnt_3(178),&sikmbal_3,&sidtt_3,&siy28balpnt_3(178),
  &y1m8[177],&y1m8[396],&agm8[1182],&agm8[2628]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10179       Node number: 179
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(179)*(sidlpnt_p_3(179)*(kf1-sifipnt_3(179))+
      sidvgpnt_p_3(179)*sifipnt_3(179));
 f_17=(agm8[1192]+agm8[2638]-f_16)/f_16;
 siy28balpnt_3(179)=f_17/(kf1+f_17);
 ysbalpc(178,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(179),
  &simvgpnt_3(179),&sikmbal_3,&sidtt_3,&siy28balpnt_3(179),
  &y1m8[178],&y1m8[397],&agm8[1192],&agm8[2638]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10180       Node number: 180
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(180)*(sidlpnt_p_3(180)*(kf1-sifipnt_3(180))+
      sidvgpnt_p_3(180)*sifipnt_3(180));
 f_17=(agm8[1196]+agm8[2642]-f_16)/f_16;
 siy28balpnt_3(180)=f_17/(kf1+f_17);
 ysbalpc(179,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(180),
  &simvgpnt_3(180),&sikmbal_3,&sidtt_3,&siy28balpnt_3(180),
  &y1m8[179],&y1m8[398],&agm8[1196],&agm8[2642]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10181       Node number: 181
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(181)*(sidlpnt_p_3(181)*(kf1-sifipnt_3(181))+
      sidvgpnt_p_3(181)*sifipnt_3(181));
 f_17=(agm8[1200]+agm8[2646]-f_16)/f_16;
 siy28balpnt_3(181)=f_17/(kf1+f_17);
 ysbalpc(180,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(181),
  &simvgpnt_3(181),&sikmbal_3,&sidtt_3,&siy28balpnt_3(181),
  &y1m8[180],&y1m8[399],&agm8[1200],&agm8[2646]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10182       Node number: 182
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(182)*(sidlpnt_p_3(182)*(kf1-sifipnt_3(182))+
      sidvgpnt_p_3(182)*sifipnt_3(182));
 f_17=(agm8[1204]+agm8[2650]-f_16)/f_16;
 siy28balpnt_3(182)=f_17/(kf1+f_17);
 ysbalpc(181,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(182),
  &simvgpnt_3(182),&sikmbal_3,&sidtt_3,&siy28balpnt_3(182),
  &y1m8[181],&y1m8[400],&agm8[1204],&agm8[2650]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10183       Node number: 183
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(183)*(sidlpnt_p_3(183)*(kf1-sifipnt_3(183))+
      sidvgpnt_p_3(183)*sifipnt_3(183));
 f_17=(agm8[1208]+agm8[2654]-f_16)/f_16;
 siy28balpnt_3(183)=f_17/(kf1+f_17);
 ysbalpc(182,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(183),
  &simvgpnt_3(183),&sikmbal_3,&sidtt_3,&siy28balpnt_3(183),
  &y1m8[182],&y1m8[401],&agm8[1208],&agm8[2654]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10184       Node number: 184
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(184)*(sidlpnt_p_3(184)*(kf1-sifipnt_3(184))+
      sidvgpnt_p_3(184)*sifipnt_3(184));
 f_17=(agm8[1212]+agm8[2658]-f_16)/f_16;
 siy28balpnt_3(184)=f_17/(kf1+f_17);
 ysbalpc(183,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(184),
  &simvgpnt_3(184),&sikmbal_3,&sidtt_3,&siy28balpnt_3(184),
  &y1m8[183],&y1m8[402],&agm8[1212],&agm8[2658]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10185       Node number: 185
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(185)*(sidlpnt_p_3(185)*(kf1-sifipnt_3(185))+
      sidvgpnt_p_3(185)*sifipnt_3(185));
 f_17=(agm8[1221]+agm8[2667]-f_16)/f_16;
 siy28balpnt_3(185)=f_17/(kf1+f_17);
 ysbalpc(184,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(185),
  &simvgpnt_3(185),&sikmbal_3,&sidtt_3,&siy28balpnt_3(185),
  &y1m8[184],&y1m8[403],&agm8[1221],&agm8[2667]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10186       Node number: 186
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(186)*(sidlpnt_p_3(186)*(kf1-sifipnt_3(186))+
      sidvgpnt_p_3(186)*sifipnt_3(186));
 f_17=(agm8[1228]+agm8[2674]-f_16)/f_16;
 siy28balpnt_3(186)=f_17/(kf1+f_17);
 ysbalpc(185,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(186),
  &simvgpnt_3(186),&sikmbal_3,&sidtt_3,&siy28balpnt_3(186),
  &y1m8[185],&y1m8[404],&agm8[1228],&agm8[2674]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10187       Node number: 187
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(187)*(sidlpnt_p_3(187)*(kf1-sifipnt_3(187))+
      sidvgpnt_p_3(187)*sifipnt_3(187));
 f_17=(agm8[1237]+agm8[2683]-f_16)/f_16;
 siy28balpnt_3(187)=f_17/(kf1+f_17);
 ysbalpc(186,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(187),
  &simvgpnt_3(187),&sikmbal_3,&sidtt_3,&siy28balpnt_3(187),
  &y1m8[186],&y1m8[405],&agm8[1237],&agm8[2683]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10188       Node number: 188
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(188)*(sidlpnt_p_3(188)*(kf1-sifipnt_3(188))+
      sidvgpnt_p_3(188)*sifipnt_3(188));
 f_17=(agm8[1244]+agm8[2690]-f_16)/f_16;
 siy28balpnt_3(188)=f_17/(kf1+f_17);
 ysbalpc(187,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(188),
  &simvgpnt_3(188),&sikmbal_3,&sidtt_3,&siy28balpnt_3(188),
  &y1m8[187],&y1m8[406],&agm8[1244],&agm8[2690]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10189       Node number: 189
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(189)*(sidlpnt_p_3(189)*(kf1-sifipnt_3(189))+
      sidvgpnt_p_3(189)*sifipnt_3(189));
 f_17=(agm8[1250]+agm8[2696]-f_16)/f_16;
 siy28balpnt_3(189)=f_17/(kf1+f_17);
 ysbalpc(188,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(189),
  &simvgpnt_3(189),&sikmbal_3,&sidtt_3,&siy28balpnt_3(189),
  &y1m8[188],&y1m8[407],&agm8[1250],&agm8[2696]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10190       Node number: 190
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(190)*(sidlpnt_p_3(190)*(kf1-sifipnt_3(190))+
      sidvgpnt_p_3(190)*sifipnt_3(190));
 f_17=(agm8[1257]+agm8[2703]-f_16)/f_16;
 siy28balpnt_3(190)=f_17/(kf1+f_17);
 ysbalpc(189,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(190),
  &simvgpnt_3(190),&sikmbal_3,&sidtt_3,&siy28balpnt_3(190),
  &y1m8[189],&y1m8[408],&agm8[1257],&agm8[2703]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10191       Node number: 191
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(191)*(sidlpnt_p_3(191)*(kf1-sifipnt_3(191))+
      sidvgpnt_p_3(191)*sifipnt_3(191));
 f_17=(agm8[1265]+agm8[2711]-f_16)/f_16;
 siy28balpnt_3(191)=f_17/(kf1+f_17);
 ysbalpc(190,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(191),
  &simvgpnt_3(191),&sikmbal_3,&sidtt_3,&siy28balpnt_3(191),
  &y1m8[190],&y1m8[409],&agm8[1265],&agm8[2711]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10192       Node number: 192
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(192)*(sidlpnt_p_3(192)*(kf1-sifipnt_3(192))+
      sidvgpnt_p_3(192)*sifipnt_3(192));
 f_17=(agm8[1275]+agm8[2721]-f_16)/f_16;
 siy28balpnt_3(192)=f_17/(kf1+f_17);
 ysbalpc(191,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(192),
  &simvgpnt_3(192),&sikmbal_3,&sidtt_3,&siy28balpnt_3(192),
  &y1m8[191],&y1m8[410],&agm8[1275],&agm8[2721]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10193       Node number: 193
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(193)*(sidlpnt_p_3(193)*(kf1-sifipnt_3(193))+
      sidvgpnt_p_3(193)*sifipnt_3(193));
 f_17=(agm8[1283]+agm8[2729]-f_16)/f_16;
 siy28balpnt_3(193)=f_17/(kf1+f_17);
 ysbalpc(192,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(193),
  &simvgpnt_3(193),&sikmbal_3,&sidtt_3,&siy28balpnt_3(193),
  &y1m8[192],&y1m8[411],&agm8[1283],&agm8[2729]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10194       Node number: 194
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(194)*(sidlpnt_p_3(194)*(kf1-sifipnt_3(194))+
      sidvgpnt_p_3(194)*sifipnt_3(194));
 f_17=(agm8[1289]+agm8[2735]-f_16)/f_16;
 siy28balpnt_3(194)=f_17/(kf1+f_17);
 ysbalpc(193,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(194),
  &simvgpnt_3(194),&sikmbal_3,&sidtt_3,&siy28balpnt_3(194),
  &y1m8[193],&y1m8[412],&agm8[1289],&agm8[2735]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10195       Node number: 195
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(195)*(sidlpnt_p_3(195)*(kf1-sifipnt_3(195))+
      sidvgpnt_p_3(195)*sifipnt_3(195));
 f_17=(agm8[1293]+agm8[2739]-f_16)/f_16;
 siy28balpnt_3(195)=f_17/(kf1+f_17);
 ysbalpc(194,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(195),
  &simvgpnt_3(195),&sikmbal_3,&sidtt_3,&siy28balpnt_3(195),
  &y1m8[194],&y1m8[413],&agm8[1293],&agm8[2739]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10196       Node number: 196
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(196)*(sidlpnt_p_3(196)*(kf1-sifipnt_3(196))+
      sidvgpnt_p_3(196)*sifipnt_3(196));
 f_17=(agm8[1300]+agm8[2746]-f_16)/f_16;
 siy28balpnt_3(196)=f_17/(kf1+f_17);
 ysbalpc(195,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(196),
  &simvgpnt_3(196),&sikmbal_3,&sidtt_3,&siy28balpnt_3(196),
  &y1m8[195],&y1m8[414],&agm8[1300],&agm8[2746]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10197       Node number: 197
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(197)*(sidlpnt_p_3(197)*(kf1-sifipnt_3(197))+
      sidvgpnt_p_3(197)*sifipnt_3(197));
 f_17=(agm8[1307]+agm8[2753]-f_16)/f_16;
 siy28balpnt_3(197)=f_17/(kf1+f_17);
 ysbalpc(196,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(197),
  &simvgpnt_3(197),&sikmbal_3,&sidtt_3,&siy28balpnt_3(197),
  &y1m8[196],&y1m8[415],&agm8[1307],&agm8[2753]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10198       Node number: 198
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(198)*(sidlpnt_p_3(198)*(kf1-sifipnt_3(198))+
      sidvgpnt_p_3(198)*sifipnt_3(198));
 f_17=(agm8[1313]+agm8[2759]-f_16)/f_16;
 siy28balpnt_3(198)=f_17/(kf1+f_17);
 ysbalpc(197,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(198),
  &simvgpnt_3(198),&sikmbal_3,&sidtt_3,&siy28balpnt_3(198),
  &y1m8[197],&y1m8[416],&agm8[1313],&agm8[2759]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10199       Node number: 199
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(199)*(sidlpnt_p_3(199)*(kf1-sifipnt_3(199))+
      sidvgpnt_p_3(199)*sifipnt_3(199));
 f_17=(agm8[1316]+agm8[2762]-f_16)/f_16;
 siy28balpnt_3(199)=f_17/(kf1+f_17);
 ysbalpc(198,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(199),
  &simvgpnt_3(199),&sikmbal_3,&sidtt_3,&siy28balpnt_3(199),
  &y1m8[198],&y1m8[417],&agm8[1316],&agm8[2762]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10200       Node number: 200
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(200)*(sidlpnt_p_3(200)*(kf1-sifipnt_3(200))+
      sidvgpnt_p_3(200)*sifipnt_3(200));
 f_17=(agm8[1324]+agm8[2770]-f_16)/f_16;
 siy28balpnt_3(200)=f_17/(kf1+f_17);
 ysbalpc(199,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(200),
  &simvgpnt_3(200),&sikmbal_3,&sidtt_3,&siy28balpnt_3(200),
  &y1m8[199],&y1m8[418],&agm8[1324],&agm8[2770]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10201       Node number: 201
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(201)*(sidlpnt_p_3(201)*(kf1-sifipnt_3(201))+
      sidvgpnt_p_3(201)*sifipnt_3(201));
 f_17=(agm8[1330]+agm8[2776]-f_16)/f_16;
 siy28balpnt_3(201)=f_17/(kf1+f_17);
 ysbalpc(200,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(201),
  &simvgpnt_3(201),&sikmbal_3,&sidtt_3,&siy28balpnt_3(201),
  &y1m8[200],&y1m8[419],&agm8[1330],&agm8[2776]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10202       Node number: 202
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(202)*(sidlpnt_p_3(202)*(kf1-sifipnt_3(202))+
      sidvgpnt_p_3(202)*sifipnt_3(202));
 f_17=(agm8[1338]+agm8[2784]-f_16)/f_16;
 siy28balpnt_3(202)=f_17/(kf1+f_17);
 ysbalpc(201,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(202),
  &simvgpnt_3(202),&sikmbal_3,&sidtt_3,&siy28balpnt_3(202),
  &y1m8[201],&y1m8[420],&agm8[1338],&agm8[2784]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10203       Node number: 203
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(203)*(sidlpnt_p_3(203)*(kf1-sifipnt_3(203))+
      sidvgpnt_p_3(203)*sifipnt_3(203));
 f_17=(agm8[1346]+agm8[2792]-f_16)/f_16;
 siy28balpnt_3(203)=f_17/(kf1+f_17);
 ysbalpc(202,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(203),
  &simvgpnt_3(203),&sikmbal_3,&sidtt_3,&siy28balpnt_3(203),
  &y1m8[202],&y1m8[421],&agm8[1346],&agm8[2792]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10204       Node number: 204
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(204)*(sidlpnt_p_3(204)*(kf1-sifipnt_3(204))+
      sidvgpnt_p_3(204)*sifipnt_3(204));
 f_17=(agm8[1356]+agm8[2802]-f_16)/f_16;
 siy28balpnt_3(204)=f_17/(kf1+f_17);
 ysbalpc(203,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(204),
  &simvgpnt_3(204),&sikmbal_3,&sidtt_3,&siy28balpnt_3(204),
  &y1m8[203],&y1m8[422],&agm8[1356],&agm8[2802]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10205       Node number: 205
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(205)*(sidlpnt_p_3(205)*(kf1-sifipnt_3(205))+
      sidvgpnt_p_3(205)*sifipnt_3(205));
 f_17=(agm8[1362]+agm8[2808]-f_16)/f_16;
 siy28balpnt_3(205)=f_17/(kf1+f_17);
 ysbalpc(204,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(205),
  &simvgpnt_3(205),&sikmbal_3,&sidtt_3,&siy28balpnt_3(205),
  &y1m8[204],&y1m8[423],&agm8[1362],&agm8[2808]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10206       Node number: 206
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(206)*(sidlpnt_p_3(206)*(kf1-sifipnt_3(206))+
      sidvgpnt_p_3(206)*sifipnt_3(206));
 f_17=(agm8[1367]+agm8[2813]-f_16)/f_16;
 siy28balpnt_3(206)=f_17/(kf1+f_17);
 ysbalpc(205,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(206),
  &simvgpnt_3(206),&sikmbal_3,&sidtt_3,&siy28balpnt_3(206),
  &y1m8[205],&y1m8[424],&agm8[1367],&agm8[2813]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10207       Node number: 207
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_3(207)*(sidlpnt_p_3(207)*(kf1-sifipnt_3(207))+
      sidvgpnt_p_3(207)*sifipnt_3(207));
 f_17=(agm8[1373]+agm8[2819]-f_16)/f_16;
 siy28balpnt_3(207)=f_17/(kf1+f_17);
 ysbalpc(206,207,&f_16,&sifinpnt_3(1,1),&siy28pnt_3(1,1),&simlpnt_3(207),
  &simvgpnt_3(207),&sikmbal_3,&sidtt_3,&siy28balpnt_3(207),
  &y1m8[206],&y1m8[425],&agm8[1373],&agm8[2819]);
}
//****************************************************
static void ysbalpc(int ip,int np, double *f_16,double *finp,
   double *y28p,double *mlp,double *mvgp,double *kmbal,double *dtt,
   double *y28balp,double *y1vg,double *y1l,double *agvg,double *agl)
{
 double f_1,f_44,f_17;
 static double kf1=1.0,kepsi5=1.0e-5;
 f_1=(*y28balp)/((*y28balp)+kf1);
 f_44=(*mlp)+(*mvgp)+finp[np+ip]*(*dtt);
 f_44=(*kmbal)*f_44/(fabs(y28p[np+ip])+f_44+kepsi5)*f_1;
 (*y1l)+=fmax(y28p[np+ip]*f_44,-((*mlp)+(*mvgp)))/(*dtt);
 // (*y1l)+=y28p[np+ip]*f_44/(*dtt);
 f_44=(*mvgp)+finp[np*2+ip]*(*dtt);
 f_44=(*kmbal)*f_44/(fabs(y28p[ip])+f_44+kepsi5)*f_1;
 (*y1vg)+=fmax(y28p[ip]*f_44,-(*mvgp))/(*dtt);
 // (*y1vg)+=y28p[ip]*f_44/(*dtt);
}

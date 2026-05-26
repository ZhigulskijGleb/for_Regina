/*program ssihbalp4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssihbalp4.h"
/*global sikmbal_4 */
/*global sidtt_4 */
/*global sifinpnt_4 */
/*global sivpnt_4 */
/*global sidlpnt_p_4 */
/*global sidvgpnt_p_4 */
/*global sifipnt_4 */
/*global siy28balpnt_4 */
/*global siy28delpnt_4 */
/*global siy28pnt_4 */
/*global simlpnt_4 */
/*global simvgpnt_4 */
static void ysbalpc(int,int,double *,double *,double *,double *,double *,
 double *,double *,double *,double *,double *,double *,double *);
 void ssihbalp4(double *agm8,double *y1m8)
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Calculation of mass balance for nodes
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 double f_16,f_17;
 static double kf1=1.0;
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10001       Node number: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(1)*(sidlpnt_p_4(1)*(kf1-sifipnt_4(1))+
      sidvgpnt_p_4(1)*sifipnt_4(1));
 f_17=(agm8[0]+agm8[488]-f_16)/f_16;
 siy28balpnt_4(1)=f_17/(kf1+f_17);
 ysbalpc(0,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(1),
  &simvgpnt_4(1),&sikmbal_4,&sidtt_4,&siy28balpnt_4(1),
  &y1m8[0],&y1m8[72],&agm8[0],&agm8[488]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10002       Node number: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(2)*(sidlpnt_p_4(2)*(kf1-sifipnt_4(2))+
      sidvgpnt_p_4(2)*sifipnt_4(2));
 f_17=(agm8[5]+agm8[493]-f_16)/f_16;
 siy28balpnt_4(2)=f_17/(kf1+f_17);
 ysbalpc(1,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(2),
  &simvgpnt_4(2),&sikmbal_4,&sidtt_4,&siy28balpnt_4(2),
  &y1m8[1],&y1m8[73],&agm8[5],&agm8[493]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10003       Node number: 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(3)*(sidlpnt_p_4(3)*(kf1-sifipnt_4(3))+
      sidvgpnt_p_4(3)*sifipnt_4(3));
 f_17=(agm8[10]+agm8[498]-f_16)/f_16;
 siy28balpnt_4(3)=f_17/(kf1+f_17);
 ysbalpc(2,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(3),
  &simvgpnt_4(3),&sikmbal_4,&sidtt_4,&siy28balpnt_4(3),
  &y1m8[2],&y1m8[74],&agm8[10],&agm8[498]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10004       Node number: 4
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(4)*(sidlpnt_p_4(4)*(kf1-sifipnt_4(4))+
      sidvgpnt_p_4(4)*sifipnt_4(4));
 f_17=(agm8[15]+agm8[503]-f_16)/f_16;
 siy28balpnt_4(4)=f_17/(kf1+f_17);
 ysbalpc(3,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(4),
  &simvgpnt_4(4),&sikmbal_4,&sidtt_4,&siy28balpnt_4(4),
  &y1m8[3],&y1m8[75],&agm8[15],&agm8[503]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10005       Node number: 5
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(5)*(sidlpnt_p_4(5)*(kf1-sifipnt_4(5))+
      sidvgpnt_p_4(5)*sifipnt_4(5));
 f_17=(agm8[22]+agm8[510]-f_16)/f_16;
 siy28balpnt_4(5)=f_17/(kf1+f_17);
 ysbalpc(4,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(5),
  &simvgpnt_4(5),&sikmbal_4,&sidtt_4,&siy28balpnt_4(5),
  &y1m8[4],&y1m8[76],&agm8[22],&agm8[510]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10006       Node number: 6
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(6)*(sidlpnt_p_4(6)*(kf1-sifipnt_4(6))+
      sidvgpnt_p_4(6)*sifipnt_4(6));
 f_17=(agm8[30]+agm8[518]-f_16)/f_16;
 siy28balpnt_4(6)=f_17/(kf1+f_17);
 ysbalpc(5,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(6),
  &simvgpnt_4(6),&sikmbal_4,&sidtt_4,&siy28balpnt_4(6),
  &y1m8[5],&y1m8[77],&agm8[30],&agm8[518]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10007       Node number: 7
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(7)*(sidlpnt_p_4(7)*(kf1-sifipnt_4(7))+
      sidvgpnt_p_4(7)*sifipnt_4(7));
 f_17=(agm8[37]+agm8[525]-f_16)/f_16;
 siy28balpnt_4(7)=f_17/(kf1+f_17);
 ysbalpc(6,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(7),
  &simvgpnt_4(7),&sikmbal_4,&sidtt_4,&siy28balpnt_4(7),
  &y1m8[6],&y1m8[78],&agm8[37],&agm8[525]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10008       Node number: 8
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(8)*(sidlpnt_p_4(8)*(kf1-sifipnt_4(8))+
      sidvgpnt_p_4(8)*sifipnt_4(8));
 f_17=(agm8[42]+agm8[530]-f_16)/f_16;
 siy28balpnt_4(8)=f_17/(kf1+f_17);
 ysbalpc(7,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(8),
  &simvgpnt_4(8),&sikmbal_4,&sidtt_4,&siy28balpnt_4(8),
  &y1m8[7],&y1m8[79],&agm8[42],&agm8[530]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10009       Node number: 9
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(9)*(sidlpnt_p_4(9)*(kf1-sifipnt_4(9))+
      sidvgpnt_p_4(9)*sifipnt_4(9));
 f_17=(agm8[50]+agm8[538]-f_16)/f_16;
 siy28balpnt_4(9)=f_17/(kf1+f_17);
 ysbalpc(8,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(9),
  &simvgpnt_4(9),&sikmbal_4,&sidtt_4,&siy28balpnt_4(9),
  &y1m8[8],&y1m8[80],&agm8[50],&agm8[538]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10010       Node number: 10
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(10)*(sidlpnt_p_4(10)*(kf1-sifipnt_4(10))+
      sidvgpnt_p_4(10)*sifipnt_4(10));
 f_17=(agm8[59]+agm8[547]-f_16)/f_16;
 siy28balpnt_4(10)=f_17/(kf1+f_17);
 ysbalpc(9,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(10),
  &simvgpnt_4(10),&sikmbal_4,&sidtt_4,&siy28balpnt_4(10),
  &y1m8[9],&y1m8[81],&agm8[59],&agm8[547]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10011       Node number: 11
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(11)*(sidlpnt_p_4(11)*(kf1-sifipnt_4(11))+
      sidvgpnt_p_4(11)*sifipnt_4(11));
 f_17=(agm8[65]+agm8[553]-f_16)/f_16;
 siy28balpnt_4(11)=f_17/(kf1+f_17);
 ysbalpc(10,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(11),
  &simvgpnt_4(11),&sikmbal_4,&sidtt_4,&siy28balpnt_4(11),
  &y1m8[10],&y1m8[82],&agm8[65],&agm8[553]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10012       Node number: 12
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(12)*(sidlpnt_p_4(12)*(kf1-sifipnt_4(12))+
      sidvgpnt_p_4(12)*sifipnt_4(12));
 f_17=(agm8[74]+agm8[562]-f_16)/f_16;
 siy28balpnt_4(12)=f_17/(kf1+f_17);
 ysbalpc(11,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(12),
  &simvgpnt_4(12),&sikmbal_4,&sidtt_4,&siy28balpnt_4(12),
  &y1m8[11],&y1m8[83],&agm8[74],&agm8[562]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10013       Node number: 13
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(13)*(sidlpnt_p_4(13)*(kf1-sifipnt_4(13))+
      sidvgpnt_p_4(13)*sifipnt_4(13));
 f_17=(agm8[82]+agm8[570]-f_16)/f_16;
 siy28balpnt_4(13)=f_17/(kf1+f_17);
 ysbalpc(12,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(13),
  &simvgpnt_4(13),&sikmbal_4,&sidtt_4,&siy28balpnt_4(13),
  &y1m8[12],&y1m8[84],&agm8[82],&agm8[570]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10014       Node number: 14
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(14)*(sidlpnt_p_4(14)*(kf1-sifipnt_4(14))+
      sidvgpnt_p_4(14)*sifipnt_4(14));
 f_17=(agm8[90]+agm8[578]-f_16)/f_16;
 siy28balpnt_4(14)=f_17/(kf1+f_17);
 ysbalpc(13,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(14),
  &simvgpnt_4(14),&sikmbal_4,&sidtt_4,&siy28balpnt_4(14),
  &y1m8[13],&y1m8[85],&agm8[90],&agm8[578]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10015       Node number: 15
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(15)*(sidlpnt_p_4(15)*(kf1-sifipnt_4(15))+
      sidvgpnt_p_4(15)*sifipnt_4(15));
 f_17=(agm8[98]+agm8[586]-f_16)/f_16;
 siy28balpnt_4(15)=f_17/(kf1+f_17);
 ysbalpc(14,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(15),
  &simvgpnt_4(15),&sikmbal_4,&sidtt_4,&siy28balpnt_4(15),
  &y1m8[14],&y1m8[86],&agm8[98],&agm8[586]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10016       Node number: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(16)*(sidlpnt_p_4(16)*(kf1-sifipnt_4(16))+
      sidvgpnt_p_4(16)*sifipnt_4(16));
 f_17=(agm8[102]+agm8[590]-f_16)/f_16;
 siy28balpnt_4(16)=f_17/(kf1+f_17);
 ysbalpc(15,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(16),
  &simvgpnt_4(16),&sikmbal_4,&sidtt_4,&siy28balpnt_4(16),
  &y1m8[15],&y1m8[87],&agm8[102],&agm8[590]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10017       Node number: 17
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(17)*(sidlpnt_p_4(17)*(kf1-sifipnt_4(17))+
      sidvgpnt_p_4(17)*sifipnt_4(17));
 f_17=(agm8[108]+agm8[596]-f_16)/f_16;
 siy28balpnt_4(17)=f_17/(kf1+f_17);
 ysbalpc(16,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(17),
  &simvgpnt_4(17),&sikmbal_4,&sidtt_4,&siy28balpnt_4(17),
  &y1m8[16],&y1m8[88],&agm8[108],&agm8[596]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10018       Node number: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(18)*(sidlpnt_p_4(18)*(kf1-sifipnt_4(18))+
      sidvgpnt_p_4(18)*sifipnt_4(18));
 f_17=(agm8[114]+agm8[602]-f_16)/f_16;
 siy28balpnt_4(18)=f_17/(kf1+f_17);
 ysbalpc(17,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(18),
  &simvgpnt_4(18),&sikmbal_4,&sidtt_4,&siy28balpnt_4(18),
  &y1m8[17],&y1m8[89],&agm8[114],&agm8[602]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10019       Node number: 19
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(19)*(sidlpnt_p_4(19)*(kf1-sifipnt_4(19))+
      sidvgpnt_p_4(19)*sifipnt_4(19));
 f_17=(agm8[120]+agm8[608]-f_16)/f_16;
 siy28balpnt_4(19)=f_17/(kf1+f_17);
 ysbalpc(18,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(19),
  &simvgpnt_4(19),&sikmbal_4,&sidtt_4,&siy28balpnt_4(19),
  &y1m8[18],&y1m8[90],&agm8[120],&agm8[608]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10020       Node number: 20
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(20)*(sidlpnt_p_4(20)*(kf1-sifipnt_4(20))+
      sidvgpnt_p_4(20)*sifipnt_4(20));
 f_17=(agm8[126]+agm8[614]-f_16)/f_16;
 siy28balpnt_4(20)=f_17/(kf1+f_17);
 ysbalpc(19,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(20),
  &simvgpnt_4(20),&sikmbal_4,&sidtt_4,&siy28balpnt_4(20),
  &y1m8[19],&y1m8[91],&agm8[126],&agm8[614]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10021       Node number: 21
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(21)*(sidlpnt_p_4(21)*(kf1-sifipnt_4(21))+
      sidvgpnt_p_4(21)*sifipnt_4(21));
 f_17=(agm8[133]+agm8[621]-f_16)/f_16;
 siy28balpnt_4(21)=f_17/(kf1+f_17);
 ysbalpc(20,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(21),
  &simvgpnt_4(21),&sikmbal_4,&sidtt_4,&siy28balpnt_4(21),
  &y1m8[20],&y1m8[92],&agm8[133],&agm8[621]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10022       Node number: 22
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(22)*(sidlpnt_p_4(22)*(kf1-sifipnt_4(22))+
      sidvgpnt_p_4(22)*sifipnt_4(22));
 f_17=(agm8[141]+agm8[629]-f_16)/f_16;
 siy28balpnt_4(22)=f_17/(kf1+f_17);
 ysbalpc(21,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(22),
  &simvgpnt_4(22),&sikmbal_4,&sidtt_4,&siy28balpnt_4(22),
  &y1m8[21],&y1m8[93],&agm8[141],&agm8[629]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10023       Node number: 23
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(23)*(sidlpnt_p_4(23)*(kf1-sifipnt_4(23))+
      sidvgpnt_p_4(23)*sifipnt_4(23));
 f_17=(agm8[146]+agm8[634]-f_16)/f_16;
 siy28balpnt_4(23)=f_17/(kf1+f_17);
 ysbalpc(22,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(23),
  &simvgpnt_4(23),&sikmbal_4,&sidtt_4,&siy28balpnt_4(23),
  &y1m8[22],&y1m8[94],&agm8[146],&agm8[634]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10024       Node number: 24
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(24)*(sidlpnt_p_4(24)*(kf1-sifipnt_4(24))+
      sidvgpnt_p_4(24)*sifipnt_4(24));
 f_17=(agm8[153]+agm8[641]-f_16)/f_16;
 siy28balpnt_4(24)=f_17/(kf1+f_17);
 ysbalpc(23,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(24),
  &simvgpnt_4(24),&sikmbal_4,&sidtt_4,&siy28balpnt_4(24),
  &y1m8[23],&y1m8[95],&agm8[153],&agm8[641]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10025       Node number: 25
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(25)*(sidlpnt_p_4(25)*(kf1-sifipnt_4(25))+
      sidvgpnt_p_4(25)*sifipnt_4(25));
 f_17=(agm8[159]+agm8[647]-f_16)/f_16;
 siy28balpnt_4(25)=f_17/(kf1+f_17);
 ysbalpc(24,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(25),
  &simvgpnt_4(25),&sikmbal_4,&sidtt_4,&siy28balpnt_4(25),
  &y1m8[24],&y1m8[96],&agm8[159],&agm8[647]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10026       Node number: 26
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(26)*(sidlpnt_p_4(26)*(kf1-sifipnt_4(26))+
      sidvgpnt_p_4(26)*sifipnt_4(26));
 f_17=(agm8[167]+agm8[655]-f_16)/f_16;
 siy28balpnt_4(26)=f_17/(kf1+f_17);
 ysbalpc(25,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(26),
  &simvgpnt_4(26),&sikmbal_4,&sidtt_4,&siy28balpnt_4(26),
  &y1m8[25],&y1m8[97],&agm8[167],&agm8[655]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10027       Node number: 27
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(27)*(sidlpnt_p_4(27)*(kf1-sifipnt_4(27))+
      sidvgpnt_p_4(27)*sifipnt_4(27));
 f_17=(agm8[177]+agm8[665]-f_16)/f_16;
 siy28balpnt_4(27)=f_17/(kf1+f_17);
 ysbalpc(26,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(27),
  &simvgpnt_4(27),&sikmbal_4,&sidtt_4,&siy28balpnt_4(27),
  &y1m8[26],&y1m8[98],&agm8[177],&agm8[665]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10028       Node number: 28
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(28)*(sidlpnt_p_4(28)*(kf1-sifipnt_4(28))+
      sidvgpnt_p_4(28)*sifipnt_4(28));
 f_17=(agm8[181]+agm8[669]-f_16)/f_16;
 siy28balpnt_4(28)=f_17/(kf1+f_17);
 ysbalpc(27,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(28),
  &simvgpnt_4(28),&sikmbal_4,&sidtt_4,&siy28balpnt_4(28),
  &y1m8[27],&y1m8[99],&agm8[181],&agm8[669]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10029       Node number: 29
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(29)*(sidlpnt_p_4(29)*(kf1-sifipnt_4(29))+
      sidvgpnt_p_4(29)*sifipnt_4(29));
 f_17=(agm8[186]+agm8[674]-f_16)/f_16;
 siy28balpnt_4(29)=f_17/(kf1+f_17);
 ysbalpc(28,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(29),
  &simvgpnt_4(29),&sikmbal_4,&sidtt_4,&siy28balpnt_4(29),
  &y1m8[28],&y1m8[100],&agm8[186],&agm8[674]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10030       Node number: 30
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(30)*(sidlpnt_p_4(30)*(kf1-sifipnt_4(30))+
      sidvgpnt_p_4(30)*sifipnt_4(30));
 f_17=(agm8[199]+agm8[687]-f_16)/f_16;
 siy28balpnt_4(30)=f_17/(kf1+f_17);
 ysbalpc(29,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(30),
  &simvgpnt_4(30),&sikmbal_4,&sidtt_4,&siy28balpnt_4(30),
  &y1m8[29],&y1m8[101],&agm8[199],&agm8[687]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10031       Node number: 31
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(31)*(sidlpnt_p_4(31)*(kf1-sifipnt_4(31))+
      sidvgpnt_p_4(31)*sifipnt_4(31));
 f_17=(agm8[203]+agm8[691]-f_16)/f_16;
 siy28balpnt_4(31)=f_17/(kf1+f_17);
 ysbalpc(30,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(31),
  &simvgpnt_4(31),&sikmbal_4,&sidtt_4,&siy28balpnt_4(31),
  &y1m8[30],&y1m8[102],&agm8[203],&agm8[691]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10032       Node number: 32
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(32)*(sidlpnt_p_4(32)*(kf1-sifipnt_4(32))+
      sidvgpnt_p_4(32)*sifipnt_4(32));
 f_17=(agm8[207]+agm8[695]-f_16)/f_16;
 siy28balpnt_4(32)=f_17/(kf1+f_17);
 ysbalpc(31,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(32),
  &simvgpnt_4(32),&sikmbal_4,&sidtt_4,&siy28balpnt_4(32),
  &y1m8[31],&y1m8[103],&agm8[207],&agm8[695]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10033       Node number: 33
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(33)*(sidlpnt_p_4(33)*(kf1-sifipnt_4(33))+
      sidvgpnt_p_4(33)*sifipnt_4(33));
 f_17=(agm8[211]+agm8[699]-f_16)/f_16;
 siy28balpnt_4(33)=f_17/(kf1+f_17);
 ysbalpc(32,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(33),
  &simvgpnt_4(33),&sikmbal_4,&sidtt_4,&siy28balpnt_4(33),
  &y1m8[32],&y1m8[104],&agm8[211],&agm8[699]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10034       Node number: 34
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(34)*(sidlpnt_p_4(34)*(kf1-sifipnt_4(34))+
      sidvgpnt_p_4(34)*sifipnt_4(34));
 f_17=(agm8[215]+agm8[703]-f_16)/f_16;
 siy28balpnt_4(34)=f_17/(kf1+f_17);
 ysbalpc(33,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(34),
  &simvgpnt_4(34),&sikmbal_4,&sidtt_4,&siy28balpnt_4(34),
  &y1m8[33],&y1m8[105],&agm8[215],&agm8[703]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10035       Node number: 35
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(35)*(sidlpnt_p_4(35)*(kf1-sifipnt_4(35))+
      sidvgpnt_p_4(35)*sifipnt_4(35));
 f_17=(agm8[225]+agm8[713]-f_16)/f_16;
 siy28balpnt_4(35)=f_17/(kf1+f_17);
 ysbalpc(34,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(35),
  &simvgpnt_4(35),&sikmbal_4,&sidtt_4,&siy28balpnt_4(35),
  &y1m8[34],&y1m8[106],&agm8[225],&agm8[713]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10036       Node number: 36
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(36)*(sidlpnt_p_4(36)*(kf1-sifipnt_4(36))+
      sidvgpnt_p_4(36)*sifipnt_4(36));
 f_17=(agm8[230]+agm8[718]-f_16)/f_16;
 siy28balpnt_4(36)=f_17/(kf1+f_17);
 ysbalpc(35,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(36),
  &simvgpnt_4(36),&sikmbal_4,&sidtt_4,&siy28balpnt_4(36),
  &y1m8[35],&y1m8[107],&agm8[230],&agm8[718]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10037       Node number: 37
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(37)*(sidlpnt_p_4(37)*(kf1-sifipnt_4(37))+
      sidvgpnt_p_4(37)*sifipnt_4(37));
 f_17=(agm8[237]+agm8[725]-f_16)/f_16;
 siy28balpnt_4(37)=f_17/(kf1+f_17);
 ysbalpc(36,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(37),
  &simvgpnt_4(37),&sikmbal_4,&sidtt_4,&siy28balpnt_4(37),
  &y1m8[36],&y1m8[108],&agm8[237],&agm8[725]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10038       Node number: 38
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(38)*(sidlpnt_p_4(38)*(kf1-sifipnt_4(38))+
      sidvgpnt_p_4(38)*sifipnt_4(38));
 f_17=(agm8[241]+agm8[729]-f_16)/f_16;
 siy28balpnt_4(38)=f_17/(kf1+f_17);
 ysbalpc(37,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(38),
  &simvgpnt_4(38),&sikmbal_4,&sidtt_4,&siy28balpnt_4(38),
  &y1m8[37],&y1m8[109],&agm8[241],&agm8[729]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10039       Node number: 39
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(39)*(sidlpnt_p_4(39)*(kf1-sifipnt_4(39))+
      sidvgpnt_p_4(39)*sifipnt_4(39));
 f_17=(agm8[244]+agm8[732]-f_16)/f_16;
 siy28balpnt_4(39)=f_17/(kf1+f_17);
 ysbalpc(38,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(39),
  &simvgpnt_4(39),&sikmbal_4,&sidtt_4,&siy28balpnt_4(39),
  &y1m8[38],&y1m8[110],&agm8[244],&agm8[732]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10040       Node number: 40
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(40)*(sidlpnt_p_4(40)*(kf1-sifipnt_4(40))+
      sidvgpnt_p_4(40)*sifipnt_4(40));
 f_17=(agm8[248]+agm8[736]-f_16)/f_16;
 siy28balpnt_4(40)=f_17/(kf1+f_17);
 ysbalpc(39,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(40),
  &simvgpnt_4(40),&sikmbal_4,&sidtt_4,&siy28balpnt_4(40),
  &y1m8[39],&y1m8[111],&agm8[248],&agm8[736]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10041       Node number: 41
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(41)*(sidlpnt_p_4(41)*(kf1-sifipnt_4(41))+
      sidvgpnt_p_4(41)*sifipnt_4(41));
 f_17=(agm8[255]+agm8[743]-f_16)/f_16;
 siy28balpnt_4(41)=f_17/(kf1+f_17);
 ysbalpc(40,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(41),
  &simvgpnt_4(41),&sikmbal_4,&sidtt_4,&siy28balpnt_4(41),
  &y1m8[40],&y1m8[112],&agm8[255],&agm8[743]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10042       Node number: 42
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(42)*(sidlpnt_p_4(42)*(kf1-sifipnt_4(42))+
      sidvgpnt_p_4(42)*sifipnt_4(42));
 f_17=(agm8[263]+agm8[751]-f_16)/f_16;
 siy28balpnt_4(42)=f_17/(kf1+f_17);
 ysbalpc(41,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(42),
  &simvgpnt_4(42),&sikmbal_4,&sidtt_4,&siy28balpnt_4(42),
  &y1m8[41],&y1m8[113],&agm8[263],&agm8[751]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10043       Node number: 43
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(43)*(sidlpnt_p_4(43)*(kf1-sifipnt_4(43))+
      sidvgpnt_p_4(43)*sifipnt_4(43));
 f_17=(agm8[271]+agm8[759]-f_16)/f_16;
 siy28balpnt_4(43)=f_17/(kf1+f_17);
 ysbalpc(42,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(43),
  &simvgpnt_4(43),&sikmbal_4,&sidtt_4,&siy28balpnt_4(43),
  &y1m8[42],&y1m8[114],&agm8[271],&agm8[759]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10044       Node number: 44
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(44)*(sidlpnt_p_4(44)*(kf1-sifipnt_4(44))+
      sidvgpnt_p_4(44)*sifipnt_4(44));
 f_17=(agm8[276]+agm8[764]-f_16)/f_16;
 siy28balpnt_4(44)=f_17/(kf1+f_17);
 ysbalpc(43,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(44),
  &simvgpnt_4(44),&sikmbal_4,&sidtt_4,&siy28balpnt_4(44),
  &y1m8[43],&y1m8[115],&agm8[276],&agm8[764]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10045       Node number: 45
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(45)*(sidlpnt_p_4(45)*(kf1-sifipnt_4(45))+
      sidvgpnt_p_4(45)*sifipnt_4(45));
 f_17=(agm8[281]+agm8[769]-f_16)/f_16;
 siy28balpnt_4(45)=f_17/(kf1+f_17);
 ysbalpc(44,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(45),
  &simvgpnt_4(45),&sikmbal_4,&sidtt_4,&siy28balpnt_4(45),
  &y1m8[44],&y1m8[116],&agm8[281],&agm8[769]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10046       Node number: 46
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(46)*(sidlpnt_p_4(46)*(kf1-sifipnt_4(46))+
      sidvgpnt_p_4(46)*sifipnt_4(46));
 f_17=(agm8[290]+agm8[778]-f_16)/f_16;
 siy28balpnt_4(46)=f_17/(kf1+f_17);
 ysbalpc(45,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(46),
  &simvgpnt_4(46),&sikmbal_4,&sidtt_4,&siy28balpnt_4(46),
  &y1m8[45],&y1m8[117],&agm8[290],&agm8[778]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10047       Node number: 47
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(47)*(sidlpnt_p_4(47)*(kf1-sifipnt_4(47))+
      sidvgpnt_p_4(47)*sifipnt_4(47));
 f_17=(agm8[298]+agm8[786]-f_16)/f_16;
 siy28balpnt_4(47)=f_17/(kf1+f_17);
 ysbalpc(46,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(47),
  &simvgpnt_4(47),&sikmbal_4,&sidtt_4,&siy28balpnt_4(47),
  &y1m8[46],&y1m8[118],&agm8[298],&agm8[786]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10048       Node number: 48
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(48)*(sidlpnt_p_4(48)*(kf1-sifipnt_4(48))+
      sidvgpnt_p_4(48)*sifipnt_4(48));
 f_17=(agm8[306]+agm8[794]-f_16)/f_16;
 siy28balpnt_4(48)=f_17/(kf1+f_17);
 ysbalpc(47,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(48),
  &simvgpnt_4(48),&sikmbal_4,&sidtt_4,&siy28balpnt_4(48),
  &y1m8[47],&y1m8[119],&agm8[306],&agm8[794]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10049       Node number: 49
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(49)*(sidlpnt_p_4(49)*(kf1-sifipnt_4(49))+
      sidvgpnt_p_4(49)*sifipnt_4(49));
 f_17=(agm8[312]+agm8[800]-f_16)/f_16;
 siy28balpnt_4(49)=f_17/(kf1+f_17);
 ysbalpc(48,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(49),
  &simvgpnt_4(49),&sikmbal_4,&sidtt_4,&siy28balpnt_4(49),
  &y1m8[48],&y1m8[120],&agm8[312],&agm8[800]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10050       Node number: 50
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(50)*(sidlpnt_p_4(50)*(kf1-sifipnt_4(50))+
      sidvgpnt_p_4(50)*sifipnt_4(50));
 f_17=(agm8[318]+agm8[806]-f_16)/f_16;
 siy28balpnt_4(50)=f_17/(kf1+f_17);
 ysbalpc(49,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(50),
  &simvgpnt_4(50),&sikmbal_4,&sidtt_4,&siy28balpnt_4(50),
  &y1m8[49],&y1m8[121],&agm8[318],&agm8[806]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10051       Node number: 51
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(51)*(sidlpnt_p_4(51)*(kf1-sifipnt_4(51))+
      sidvgpnt_p_4(51)*sifipnt_4(51));
 f_17=(agm8[324]+agm8[812]-f_16)/f_16;
 siy28balpnt_4(51)=f_17/(kf1+f_17);
 ysbalpc(50,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(51),
  &simvgpnt_4(51),&sikmbal_4,&sidtt_4,&siy28balpnt_4(51),
  &y1m8[50],&y1m8[122],&agm8[324],&agm8[812]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10052       Node number: 52
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(52)*(sidlpnt_p_4(52)*(kf1-sifipnt_4(52))+
      sidvgpnt_p_4(52)*sifipnt_4(52));
 f_17=(agm8[330]+agm8[818]-f_16)/f_16;
 siy28balpnt_4(52)=f_17/(kf1+f_17);
 ysbalpc(51,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(52),
  &simvgpnt_4(52),&sikmbal_4,&sidtt_4,&siy28balpnt_4(52),
  &y1m8[51],&y1m8[123],&agm8[330],&agm8[818]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10053       Node number: 53
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(53)*(sidlpnt_p_4(53)*(kf1-sifipnt_4(53))+
      sidvgpnt_p_4(53)*sifipnt_4(53));
 f_17=(agm8[336]+agm8[824]-f_16)/f_16;
 siy28balpnt_4(53)=f_17/(kf1+f_17);
 ysbalpc(52,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(53),
  &simvgpnt_4(53),&sikmbal_4,&sidtt_4,&siy28balpnt_4(53),
  &y1m8[52],&y1m8[124],&agm8[336],&agm8[824]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10054       Node number: 54
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(54)*(sidlpnt_p_4(54)*(kf1-sifipnt_4(54))+
      sidvgpnt_p_4(54)*sifipnt_4(54));
 f_17=(agm8[341]+agm8[829]-f_16)/f_16;
 siy28balpnt_4(54)=f_17/(kf1+f_17);
 ysbalpc(53,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(54),
  &simvgpnt_4(54),&sikmbal_4,&sidtt_4,&siy28balpnt_4(54),
  &y1m8[53],&y1m8[125],&agm8[341],&agm8[829]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10055       Node number: 55
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(55)*(sidlpnt_p_4(55)*(kf1-sifipnt_4(55))+
      sidvgpnt_p_4(55)*sifipnt_4(55));
 f_17=(agm8[344]+agm8[832]-f_16)/f_16;
 siy28balpnt_4(55)=f_17/(kf1+f_17);
 ysbalpc(54,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(55),
  &simvgpnt_4(55),&sikmbal_4,&sidtt_4,&siy28balpnt_4(55),
  &y1m8[54],&y1m8[126],&agm8[344],&agm8[832]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10056       Node number: 56
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(56)*(sidlpnt_p_4(56)*(kf1-sifipnt_4(56))+
      sidvgpnt_p_4(56)*sifipnt_4(56));
 f_17=(agm8[350]+agm8[838]-f_16)/f_16;
 siy28balpnt_4(56)=f_17/(kf1+f_17);
 ysbalpc(55,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(56),
  &simvgpnt_4(56),&sikmbal_4,&sidtt_4,&siy28balpnt_4(56),
  &y1m8[55],&y1m8[127],&agm8[350],&agm8[838]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10057       Node number: 57
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(57)*(sidlpnt_p_4(57)*(kf1-sifipnt_4(57))+
      sidvgpnt_p_4(57)*sifipnt_4(57));
 f_17=(agm8[359]+agm8[847]-f_16)/f_16;
 siy28balpnt_4(57)=f_17/(kf1+f_17);
 ysbalpc(56,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(57),
  &simvgpnt_4(57),&sikmbal_4,&sidtt_4,&siy28balpnt_4(57),
  &y1m8[56],&y1m8[128],&agm8[359],&agm8[847]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10058       Node number: 58
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(58)*(sidlpnt_p_4(58)*(kf1-sifipnt_4(58))+
      sidvgpnt_p_4(58)*sifipnt_4(58));
 f_17=(agm8[369]+agm8[857]-f_16)/f_16;
 siy28balpnt_4(58)=f_17/(kf1+f_17);
 ysbalpc(57,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(58),
  &simvgpnt_4(58),&sikmbal_4,&sidtt_4,&siy28balpnt_4(58),
  &y1m8[57],&y1m8[129],&agm8[369],&agm8[857]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10059       Node number: 59
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(59)*(sidlpnt_p_4(59)*(kf1-sifipnt_4(59))+
      sidvgpnt_p_4(59)*sifipnt_4(59));
 f_17=(agm8[379]+agm8[867]-f_16)/f_16;
 siy28balpnt_4(59)=f_17/(kf1+f_17);
 ysbalpc(58,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(59),
  &simvgpnt_4(59),&sikmbal_4,&sidtt_4,&siy28balpnt_4(59),
  &y1m8[58],&y1m8[130],&agm8[379],&agm8[867]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10060       Node number: 60
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(60)*(sidlpnt_p_4(60)*(kf1-sifipnt_4(60))+
      sidvgpnt_p_4(60)*sifipnt_4(60));
 f_17=(agm8[390]+agm8[878]-f_16)/f_16;
 siy28balpnt_4(60)=f_17/(kf1+f_17);
 ysbalpc(59,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(60),
  &simvgpnt_4(60),&sikmbal_4,&sidtt_4,&siy28balpnt_4(60),
  &y1m8[59],&y1m8[131],&agm8[390],&agm8[878]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10061       Node number: 61
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(61)*(sidlpnt_p_4(61)*(kf1-sifipnt_4(61))+
      sidvgpnt_p_4(61)*sifipnt_4(61));
 f_17=(agm8[397]+agm8[885]-f_16)/f_16;
 siy28balpnt_4(61)=f_17/(kf1+f_17);
 ysbalpc(60,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(61),
  &simvgpnt_4(61),&sikmbal_4,&sidtt_4,&siy28balpnt_4(61),
  &y1m8[60],&y1m8[132],&agm8[397],&agm8[885]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10062       Node number: 62
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(62)*(sidlpnt_p_4(62)*(kf1-sifipnt_4(62))+
      sidvgpnt_p_4(62)*sifipnt_4(62));
 f_17=(agm8[406]+agm8[894]-f_16)/f_16;
 siy28balpnt_4(62)=f_17/(kf1+f_17);
 ysbalpc(61,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(62),
  &simvgpnt_4(62),&sikmbal_4,&sidtt_4,&siy28balpnt_4(62),
  &y1m8[61],&y1m8[133],&agm8[406],&agm8[894]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10063       Node number: 63
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(63)*(sidlpnt_p_4(63)*(kf1-sifipnt_4(63))+
      sidvgpnt_p_4(63)*sifipnt_4(63));
 f_17=(agm8[414]+agm8[902]-f_16)/f_16;
 siy28balpnt_4(63)=f_17/(kf1+f_17);
 ysbalpc(62,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(63),
  &simvgpnt_4(63),&sikmbal_4,&sidtt_4,&siy28balpnt_4(63),
  &y1m8[62],&y1m8[134],&agm8[414],&agm8[902]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10064       Node number: 64
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(64)*(sidlpnt_p_4(64)*(kf1-sifipnt_4(64))+
      sidvgpnt_p_4(64)*sifipnt_4(64));
 f_17=(agm8[423]+agm8[911]-f_16)/f_16;
 siy28balpnt_4(64)=f_17/(kf1+f_17);
 ysbalpc(63,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(64),
  &simvgpnt_4(64),&sikmbal_4,&sidtt_4,&siy28balpnt_4(64),
  &y1m8[63],&y1m8[135],&agm8[423],&agm8[911]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10065       Node number: 65
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(65)*(sidlpnt_p_4(65)*(kf1-sifipnt_4(65))+
      sidvgpnt_p_4(65)*sifipnt_4(65));
 f_17=(agm8[429]+agm8[917]-f_16)/f_16;
 siy28balpnt_4(65)=f_17/(kf1+f_17);
 ysbalpc(64,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(65),
  &simvgpnt_4(65),&sikmbal_4,&sidtt_4,&siy28balpnt_4(65),
  &y1m8[64],&y1m8[136],&agm8[429],&agm8[917]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10066       Node number: 66
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(66)*(sidlpnt_p_4(66)*(kf1-sifipnt_4(66))+
      sidvgpnt_p_4(66)*sifipnt_4(66));
 f_17=(agm8[437]+agm8[925]-f_16)/f_16;
 siy28balpnt_4(66)=f_17/(kf1+f_17);
 ysbalpc(65,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(66),
  &simvgpnt_4(66),&sikmbal_4,&sidtt_4,&siy28balpnt_4(66),
  &y1m8[65],&y1m8[137],&agm8[437],&agm8[925]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10067       Node number: 67
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(67)*(sidlpnt_p_4(67)*(kf1-sifipnt_4(67))+
      sidvgpnt_p_4(67)*sifipnt_4(67));
 f_17=(agm8[446]+agm8[934]-f_16)/f_16;
 siy28balpnt_4(67)=f_17/(kf1+f_17);
 ysbalpc(66,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(67),
  &simvgpnt_4(67),&sikmbal_4,&sidtt_4,&siy28balpnt_4(67),
  &y1m8[66],&y1m8[138],&agm8[446],&agm8[934]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10068       Node number: 68
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(68)*(sidlpnt_p_4(68)*(kf1-sifipnt_4(68))+
      sidvgpnt_p_4(68)*sifipnt_4(68));
 f_17=(agm8[456]+agm8[944]-f_16)/f_16;
 siy28balpnt_4(68)=f_17/(kf1+f_17);
 ysbalpc(67,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(68),
  &simvgpnt_4(68),&sikmbal_4,&sidtt_4,&siy28balpnt_4(68),
  &y1m8[67],&y1m8[139],&agm8[456],&agm8[944]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10069       Node number: 69
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(69)*(sidlpnt_p_4(69)*(kf1-sifipnt_4(69))+
      sidvgpnt_p_4(69)*sifipnt_4(69));
 f_17=(agm8[465]+agm8[953]-f_16)/f_16;
 siy28balpnt_4(69)=f_17/(kf1+f_17);
 ysbalpc(68,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(69),
  &simvgpnt_4(69),&sikmbal_4,&sidtt_4,&siy28balpnt_4(69),
  &y1m8[68],&y1m8[140],&agm8[465],&agm8[953]);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10070       Node number: 70
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 f_16=sivpnt_4(70)*(sidlpnt_p_4(70)*(kf1-sifipnt_4(70))+
      sidvgpnt_p_4(70)*sifipnt_4(70));
 f_17=(agm8[471]+agm8[959]-f_16)/f_16;
 siy28balpnt_4(70)=f_17/(kf1+f_17);
 ysbalpc(69,70,&f_16,&sifinpnt_4(1,1),&siy28pnt_4(1,1),&simlpnt_4(70),
  &simvgpnt_4(70),&sikmbal_4,&sidtt_4,&siy28balpnt_4(70),
  &y1m8[69],&y1m8[141],&agm8[471],&agm8[959]);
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

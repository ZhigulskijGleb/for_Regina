/*program ssiinfo4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "physic_test.h"
#include "ssiinfo4.h"
/*global sidtt_4 */
/*global siksnap_4 */
/*global sishmbal_4 */
/*global sishmgasbal_4 */
/*global sishhbal_4 */
/*global sishmxlbal_4 */
/*global simsalien_4 */
/*global silmpp_4 */
/*global sivlvpbc_4 */
/*global sidipbc_4 */
/*global siksipbc_4 */
/*global sifpbc_4 */
/*global sifbcp_4 */
/*global chvlvpbc_1 */
/*global chksipbc_1 */
/*global chfpbc_1 */
/*global chfbcp_1 */
/*global chppnt_1 */
/*global chtfipnt_1 */
/*global chxpnt_1 */
/*global chcsgaspnt_1 */
/*global chcgaspnt_1 */
/*global chcxvgpnt_1 */
/*global chcxlpnt_1 */
/*global savlvpbc_2 */
/*global saksipbc_2 */
/*global safpbc_2 */
/*global safbcp_2 */
/*global sappnt_2 */
/*global satfipnt_2 */
/*global saxpnt_2 */
/*global sacsgaspnt_2 */
/*global sacgaspnt_2 */
/*global sacxvgpnt_2 */
/*global sacxlpnt_2 */
/*global sivlvpbc_3 */
/*global siksipbc_3 */
/*global sifpbc_3 */
/*global sifbcp_3 */
/*global sippnt_3 */
/*global sitfipnt_3 */
/*global sixpnt_3 */
/*global sicsgaspnt_3 */
/*global sicgaspnt_3 */
/*global sicxvgpnt_3 */
/*global sicxlpnt_3 */
/*global sivlvpbc_2 */
/*global siksipbc_2 */
/*global sifpbc_2 */
/*global sifbcp_2 */
/*global sippnt_2 */
/*global sitfipnt_2 */
/*global sixpnt_2 */
/*global sicsgaspnt_2 */
/*global sicgaspnt_2 */
/*global sicxvgpnt_2 */
/*global sicxlpnt_2 */
/*global cvvlvvbc_5 */
/*global cvpvol_5 */
/*global cvxvol_5 */
/*global cvtvol_5 */
/*global cvcgasvol_5 */
/*global cvcsgasvol_5 */
/*global cvcxvgvol_5 */
/*global cvcxlvol_5 */
/*global sidivbc_4 */
/*global sifbcv_4 */
/*global sifvbc_4 */
/*global sivlvvbc_4 */
/*global siksivbc_4 */
/*global silvolne_4 */
/*global sicsgasvol_4 */
/*global siy28gasvol_4 */
/*global siy28vol_4 */
/*global siy28hvol_4 */
/*global siy28xlvolne_4 */
/*global sikalfvol_4 */
/*global siqwoutvol_4 */
/*global sitambvol_4 */
/*global sitmvol1_4 */
/*global sislvol1_4 */
/*global sitmvol2_4 */
/*global sislvol2_4 */
/*global sipbc_4 */
/*global sixbc_4 */
/*global sitbc_4 */
/*global sicgasbc_4 */
/*global sicxvgbc_4 */
/*global sicxlbc_4 */
/*global sicsgaspnt_4 */
/*global siy28gaspnt_4 */
/*global siy28pnt_4 */
/*global siy28hpnt_4 */
/*global siy28xlpnt_4 */
/*global sikalfpnt_4 */
/*global siqwoutpnt_4 */
/*global sitmpnt_4 */
/*global sitfipnt_4 */
/*global sitambpnt_4 */
/*global sispnt_4 */
/*global sippnt_4 */
/*global siznode_4 */
/*global sicsgasbc_4 */
 void ssiinfo4()
{
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc      Information parameters in schemes
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc                   TABLE OF EQUATIONS                                 cc
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10001   Parameters on line p-p:      1
 cc  Equation: 10002   Parameters on line p-p:      2
 cc  Equation: 10003   Parameters on line p-p:      3
 cc  Equation: 10004   Parameters on line p-p:      4
 cc  Equation: 10005   Parameters on line p-p:      5
 cc  Equation: 10006   Parameters on line p-p:      6
 cc  Equation: 10007   Parameters on line p-p:      7
 cc  Equation: 10008   Parameters on line p-p:      8
 cc  Equation: 10009   Parameters on line p-p:      9
 cc  Equation: 10010   Parameters on line p-p:      10
 cc  Equation: 10011   Parameters on line p-p:      11
 cc  Equation: 10012   Parameters on line p-p:      12
 cc  Equation: 10013   Parameters on line p-p:      13
 cc  Equation: 10014   Parameters on line p-p:      14
 cc  Equation: 10015   Parameters on line p-p:      15
 cc  Equation: 10016   Parameters on line p-p:      16
 cc  Equation: 10017   Parameters on line p-p:      17
 cc  Equation: 10018   Parameters on line p-p:      18
 cc  Equation: 10019   Parameters on line p-p:      19
 cc  Equation: 10020   Parameters on line p-p:      20
 cc  Equation: 10021   Parameters on line p-p:      21
 cc  Equation: 10022   Parameters on line p-p:      22
 cc  Equation: 10023   Parameters on line p-p:      23
 cc  Equation: 10024   Parameters on line p-p:      24
 cc  Equation: 10025   Parameters on line p-p:      25
 cc  Equation: 10026   Parameters on line p-p:      26
 cc  Equation: 10027   Parameters on line p-p:      27
 cc  Equation: 10028   Parameters on line p-p:      28
 cc  Equation: 10029   Parameters on line p-p:      29
 cc  Equation: 10030   Parameters on line p-p:      30
 cc  Equation: 10031   Parameters on line p-p:      31
 cc  Equation: 10032   Parameters on line p-p:      32
 cc  Equation: 10033   Parameters on line p-p:      33
 cc  Equation: 10034   Parameters on line p-p:      34
 cc  Equation: 10035   Parameters on line p-p:      35
 cc  Equation: 10036   Parameters on line p-p:      36
 cc  Equation: 10037   Parameters on line p-p:      37
 cc  Equation: 10038   Parameters on line p-p:      38
 cc  Equation: 10039   Parameters on line p-p:      39
 cc  Equation: 10040   Parameters on line p-p:      40
 cc  Equation: 10041   Parameters on line p-p:      41
 cc  Equation: 10042   Parameters on line p-p:      42
 cc  Equation: 10043   Parameters on line p-p:      43
 cc  Equation: 10044   Parameters on line p-p:      44
 cc  Equation: 10045   Parameters on line p-p:      45
 cc  Equation: 10046   Parameters on line p-p:      46
 cc  Equation: 10047   Parameters on line p-p:      47
 cc  Equation: 10048   Parameters on line p-p:      48
 cc  Equation: 10049   Parameters on line p-p:      49
 cc  Equation: 10050   Parameters on line p-p:      50
 cc  Equation: 10051   Parameters on line p-p:      51
 cc  Equation: 10052   Parameters on line p-p:      52
 cc  Equation: 10053   Parameters on line p-p:      53
 cc  Equation: 10054   Parameters on line p-p:      54
 cc  Equation: 10055   Parameters on line p-p:      55
 cc  Equation: 10056   Parameters on line p-p:      56
 cc  Equation: 10057   Parameters on line p-p:      57
 cc  Equation: 10058   Parameters on line p-p:      58
 cc  Equation: 10059   Parameters on line p-p:      59
 cc  Equation: 10060   Parameters on line p-p:      60
 cc  Equation: 10061   Parameters on line p-p:      61
 cc  Equation: 10062   Parameters on line p-p:      62
 cc  Equation: 10063   Parameters on line p-p:      63
 cc  Equation: 10064   Parameters on line p-p:      64
 cc  Equation: 10065   Parameters on line p-p:      65
 cc  Equation: 10066   Parameters on line p-p:      66
 cc  Equation: 10067   Parameters on line p-p:      67
 cc  Equation: 10068   Parameters on line p-p:      68
 cc  Equation: 10069   Parameters on line p-p:      69
 cc  Equation: 10070   Parameters on line p-p:      70
 cc  Equation: 10071   Parameters on line p-p:      71
 cc  Equation: 10072   Parameters on line p-p:      72
 cc  Equation: 10073   Parameters on line p-p:      73
 cc  Equation: 10074   Parameters on line p-p:      74
 cc  Equation: 10075   Parameters on line p-p:      75
 cc  Equation: 10076   Parameters on line p-p:      76
 cc  Equation: 10077   Parameters on line p-p:      77
 cc  Equation: 10078   Parameters on line p-p:      78
 cc  Equation: 10079   Parameters on line p-p:      79
 cc  Equation: 10080   Parameters on line p-p:      80
 cc  Equation: 10081   Parameters on line p-p:      81
 cc  Equation: 10082   Parameters on line p-p:      82
 cc  Equation: 10083   Parameters on line p-p:      83
 cc  Equation: 10084   Parameters on line p-p:      84
 cc  Equation: 10085   Parameters on line p-p:      85
 cc  Equation: 10086   Parameters on line p-bc:     1
 cc  Equation: 10087   Parameters on line p-bc:     2
 cc  Equation: 10088   Parameters on line p-bc:     3
 cc  Equation: 10089   Parameters on line p-bc:     4
 cc  Equation: 10090   Parameters on line p-bc:     5
 cc  Equation: 10091   Parameters on line p-bc:     6
 cc  Equation: 10092   Parameters on line p-bc:     7
 cc  Equation: 10093   Parameters on line p-bc:     8
 cc  Equation: 10094   Parameters on line p-bc:     9
 cc  Equation: 10095   Parameters on line p-bc:     10
 cc  Equation: 10096   Parameters on line p-bc:     11
 cc  Equation: 10097   Parameters on line p-bc:     12
 cc  Equation: 10098   Parameters on line p-bc:     13
 cc  Equation: 10099   Parameters on line p-bc:     14
 cc  Equation: 10100   Parameters on line p-bc:     15
 cc  Equation: 10101   Parameters on line p-bc:     16
 cc  Equation: 10102   Parameters on line p-bc:     17
 cc  Equation: 10103   Parameters on line p-bc:     18
 cc  Equation: 10104   Parameters on line p-bc:     19
 cc  Equation: 10105   Parameters on line p-bc:     20
 cc  Equation: 10106   Parameters on line p-bc:     21
 cc  Equation: 10107   Parameters on line p-bc:     22
 cc  Equation: 10108   Parameters on line p-bc:     23
 cc  Equation: 10109   Parameters on line p-bc:     24
 cc  Equation: 10110   Parameters on line p-bc:     25
 cc  Equation: 10111   Parameters on line p-bc:     26
 cc  Equation: 10112   Parameters on line p-bc:     27
 cc  Equation: 10113   Parameters on line p-bc:     28
 cc  Equation: 10114   Parameters on line p-v:      1
 cc  Equation: 10115   Parameters on line p-v:      2
 cc  Equation: 10116   Parameters on line p-v:      3
 cc  Equation: 10117   Parameters on line p-v:      4
 cc  Equation: 10118   Parameters on line p-v:      5
 cc  Equation: 10119   Parameters on line p-v:      6
 cc  Equation: 10120   Parameters on line v-bc:     1
 cc  Equation: 10121   Parameters on line v-bc:     2
 cc  Equation: 10122   Parameters on line v-bc:     3
 cc  Equation: 10123   Parameters on line v-bc:     4
 cc  Equation: 10124   Parameters on line v-v:      1
 cc  Equation: 10125   Parameters on line v-v:      2
 cc  Equation : 10126  Mass balance info
 cc  Equation : 10127  Mass balance info in nodes
 cc  Equation : 10128  Heat flux to ambient from node: 1
 cc  Equation : 10129  Heat flux to ambient from node: 2
 cc  Equation : 10130  Heat flux to ambient from node: 3
 cc  Equation : 10131  Heat flux to ambient from node: 4
 cc  Equation : 10132  Heat flux to ambient from node: 5
 cc  Equation : 10133  Heat flux to ambient from node: 6
 cc  Equation : 10134  Heat flux to ambient from node: 7
 cc  Equation : 10135  Heat flux to ambient from node: 8
 cc  Equation : 10136  Heat flux to ambient from node: 9
 cc  Equation : 10137  Heat flux to ambient from node: 10
 cc  Equation : 10138  Heat flux to ambient from node: 11
 cc  Equation : 10139  Heat flux to ambient from node: 12
 cc  Equation : 10140  Heat flux to ambient from node: 13
 cc  Equation : 10141  Heat flux to ambient from node: 14
 cc  Equation : 10142  Heat flux to ambient from node: 15
 cc  Equation : 10143  Heat flux to ambient from node: 16
 cc  Equation : 10144  Heat flux to ambient from node: 17
 cc  Equation : 10145  Heat flux to ambient from node: 18
 cc  Equation : 10146  Heat flux to ambient from node: 19
 cc  Equation : 10147  Heat flux to ambient from node: 20
 cc  Equation : 10148  Heat flux to ambient from node: 21
 cc  Equation : 10149  Heat flux to ambient from node: 22
 cc  Equation : 10150  Heat flux to ambient from node: 23
 cc  Equation : 10151  Heat flux to ambient from node: 24
 cc  Equation : 10152  Heat flux to ambient from node: 25
 cc  Equation : 10153  Heat flux to ambient from node: 26
 cc  Equation : 10154  Heat flux to ambient from node: 27
 cc  Equation : 10155  Heat flux to ambient from node: 28
 cc  Equation : 10156  Heat flux to ambient from node: 29
 cc  Equation : 10157  Heat flux to ambient from node: 30
 cc  Equation : 10158  Heat flux to ambient from node: 31
 cc  Equation : 10159  Heat flux to ambient from node: 32
 cc  Equation : 10160  Heat flux to ambient from node: 33
 cc  Equation : 10161  Heat flux to ambient from node: 34
 cc  Equation : 10162  Heat flux to ambient from node: 35
 cc  Equation : 10163  Heat flux to ambient from node: 36
 cc  Equation : 10164  Heat flux to ambient from node: 37
 cc  Equation : 10165  Heat flux to ambient from node: 38
 cc  Equation : 10166  Heat flux to ambient from node: 39
 cc  Equation : 10167  Heat flux to ambient from node: 40
 cc  Equation : 10168  Heat flux to ambient from node: 41
 cc  Equation : 10169  Heat flux to ambient from node: 42
 cc  Equation : 10170  Heat flux to ambient from node: 43
 cc  Equation : 10171  Heat flux to ambient from node: 44
 cc  Equation : 10172  Heat flux to ambient from node: 45
 cc  Equation : 10173  Heat flux to ambient from node: 46
 cc  Equation : 10174  Heat flux to ambient from node: 47
 cc  Equation : 10175  Heat flux to ambient from node: 48
 cc  Equation : 10176  Heat flux to ambient from node: 49
 cc  Equation : 10177  Heat flux to ambient from node: 50
 cc  Equation : 10178  Heat flux to ambient from node: 51
 cc  Equation : 10179  Heat flux to ambient from node: 52
 cc  Equation : 10180  Heat flux to ambient from node: 53
 cc  Equation : 10181  Heat flux to ambient from node: 54
 cc  Equation : 10182  Heat flux to ambient from node: 55
 cc  Equation : 10183  Heat flux to ambient from node: 56
 cc  Equation : 10184  Heat flux to ambient from node: 57
 cc  Equation : 10185  Heat flux to ambient from node: 58
 cc  Equation : 10186  Heat flux to ambient from node: 59
 cc  Equation : 10187  Heat flux to ambient from node: 60
 cc  Equation : 10188  Heat flux to ambient from node: 61
 cc  Equation : 10189  Heat flux to ambient from node: 62
 cc  Equation : 10190  Heat flux to ambient from node: 63
 cc  Equation : 10191  Heat flux to ambient from node: 64
 cc  Equation : 10192  Heat flux to ambient from node: 65
 cc  Equation : 10193  Heat flux to ambient from node: 66
 cc  Equation : 10194  Heat flux to ambient from node: 67
 cc  Equation : 10195  Heat flux to ambient from node: 68
 cc  Equation : 10196  Heat flux to ambient from node: 69
 cc  Equation : 10197  Heat flux to ambient from node: 70
 cc  Equation : 10198  Mass balance info in tanks
 cc  Equation : 10199  Heat flux to ambient from tank: 1
 cc  Equation : 10200  Heat flux to ambient from tank: 2
 cc  Equation : 10201   Boundary condition number: 1
 cc  Equation : 10202   Boundary condition number: 2
 cc  Equation : 10203   Boundary condition number: 3
 cc  Equation : 10204   Boundary condition number: 4
 cc  Equation : 10205   Boundary condition number: 5
 cc  Equation : 10206   Boundary condition number: 7
 cc  Equation : 10207   Boundary condition number: 8
 cc  Equation : 10208   Boundary condition number: 10
 cc  Equation : 10209   Boundary condition number: 11
 cc  Equation : 10210   Boundary condition number: 12
 cc  Equation : 10211   Boundary condition number: 13
 cc  Equation : 10212   Boundary condition number: 16
 cc  Equation : 10213   Boundary condition number: 17
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 int ij,ii,ik,i;
 static double kf0=0.0,kf1=1.0,kf2=2.0,kfp05=0.05;
 double f_1,f_2,s_in;
 memset(&simsalien_4(1),0,sizeof(double)*2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10001 Parameters on line p-p 1
 cc    First node: 1      Second node: 2
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10002 Parameters on line p-p 2
 cc    First node: 2      Second node: 5
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10003 Parameters on line p-p 3
 cc    First node: 3      Second node: 4
 cc    Line diameter: 0.200, admittance: 1.000 
 cc    Line diameter enter: 0.200 exit: 0.200
 cc    Line level enter: 0.000 exit: 0.000
 cc      Line has pump with number: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10004 Parameters on line p-p 4
 cc    First node: 4      Second node: 5
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.200 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cc              Line has back check valve: x0td22s001
 cc              Line has simulated check valve malfunction
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10005 Parameters on line p-p 5
 cc    First node: 55      Second node: 64
 cc    Line diameter: 0.300, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10006 Parameters on line p-p 6
 cc    First node: 17      Second node: 6
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10007 Parameters on line p-p 7
 cc    First node: 8      Second node: 10
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cc      Line has pump with number: 3
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10008 Parameters on line p-p 8
 cc    First node: 10      Second node: 12
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cc              Line has back check valve: x0td15s003
 cc              Line has simulated check valve malfunction
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10009 Parameters on line p-p 9
 cc    First node: 6      Second node: 7
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10010 Parameters on line p-p 10
 cc    First node: 9      Second node: 11
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cc      Line has pump with number: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10011 Parameters on line p-p 11
 cc    First node: 11      Second node: 12
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cc              Line has back check valve: x0td15s001
 cc              Line has simulated check valve malfunction
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10012 Parameters on line p-p 12
 cc    First node: 29      Second node: 13
 cc    Line diameter: 0.050, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10013 Parameters on line p-p 13
 cc    First node: 13      Second node: 14
 cc    Line diameter: 0.300, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10014 Parameters on line p-p 14
 cc    First node: 12      Second node: 14
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10015 Parameters on line p-p 15
 cc    First node: 14      Second node: 15
 cc    Line diameter: 0.050, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10016 Parameters on line p-p 16
 cc    First node: 15      Second node: 5
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10017 Parameters on line p-p 17
 cc    First node: 50      Second node: 18
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cc            filter_pp_presence
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10018 Parameters on line p-p 18
 cc    First node: 51      Second node: 19
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cc            filter_pp_presence
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10019 Parameters on line p-p 19
 cc    First node: 52      Second node: 20
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cc            filter_pp_presence
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10020 Parameters on line p-p 20
 cc    First node: 20      Second node: 21
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10021 Parameters on line p-p 21
 cc    First node: 7      Second node: 22
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cc            filter_pp_presence
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10022 Parameters on line p-p 22
 cc    First node: 49      Second node: 23
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cc            filter_pp_presence
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10023 Parameters on line p-p 23
 cc    First node: 23      Second node: 24
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10024 Parameters on line p-p 24
 cc    First node: 53      Second node: 21
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10025 Parameters on line p-p 25
 cc    First node: 5      Second node: 17
 cc    Line diameter: 0.300, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10026 Parameters on line p-p 26
 cc    First node: 21      Second node: 25
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10027 Parameters on line p-p 27
 cc    First node: 25      Second node: 26
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10028 Parameters on line p-p 28
 cc    First node: 26      Second node: 27
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10029 Parameters on line p-p 29
 cc    First node: 25      Second node: 28
 cc    Line diameter: 0.050, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.050
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10030 Parameters on line p-p 30
 cc    First node: 29      Second node: 32
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10031 Parameters on line p-p 31
 cc    First node: 29      Second node: 30
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10032 Parameters on line p-p 32
 cc    First node: 29      Second node: 31
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10033 Parameters on line p-p 33
 cc    First node: 29      Second node: 33
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10034 Parameters on line p-p 34
 cc    First node: 26      Second node: 29
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10035 Parameters on line p-p 35
 cc    First node: 26      Second node: 34
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10036 Parameters on line p-p 36
 cc    First node: 34      Second node: 35
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.100
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10037 Parameters on line p-p 37
 cc    First node: 34      Second node: 36
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10038 Parameters on line p-p 38
 cc    First node: 36      Second node: 38
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10039 Parameters on line p-p 39
 cc    First node: 36      Second node: 16
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10040 Parameters on line p-p 40
 cc    First node: 34      Second node: 37
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.100 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10041 Parameters on line p-p 41
 cc    First node: 54      Second node: 45
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10042 Parameters on line p-p 42
 cc    First node: 44      Second node: 39
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10043 Parameters on line p-p 43
 cc    First node: 48      Second node: 47
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10044 Parameters on line p-p 44
 cc    First node: 47      Second node: 46
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10045 Parameters on line p-p 45
 cc    First node: 46      Second node: 45
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10046 Parameters on line p-p 46
 cc    First node: 48      Second node: 43
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10047 Parameters on line p-p 47
 cc    First node: 47      Second node: 42
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10048 Parameters on line p-p 48
 cc    First node: 46      Second node: 41
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10049 Parameters on line p-p 49
 cc    First node: 45      Second node: 40
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10050 Parameters on line p-p 50
 cc    First node: 44      Second node: 43
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10051 Parameters on line p-p 51
 cc    First node: 43      Second node: 42
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10052 Parameters on line p-p 52
 cc    First node: 42      Second node: 41
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10053 Parameters on line p-p 53
 cc    First node: 41      Second node: 40
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10054 Parameters on line p-p 54
 cc    First node: 44      Second node: 43
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10055 Parameters on line p-p 55
 cc    First node: 43      Second node: 42
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10056 Parameters on line p-p 56
 cc    First node: 42      Second node: 41
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10057 Parameters on line p-p 57
 cc    First node: 41      Second node: 40
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10058 Parameters on line p-p 58
 cc    First node: 24      Second node: 53
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cc            filter_pp_presence
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10059 Parameters on line p-p 59
 cc    First node: 49      Second node: 22
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10060 Parameters on line p-p 60
 cc    First node: 17      Second node: 50
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10061 Parameters on line p-p 61
 cc    First node: 18      Second node: 51
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10062 Parameters on line p-p 62
 cc    First node: 19      Second node: 52
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.080 exit: 0.080
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10063 Parameters on line p-p 63
 cc    First node: 39      Second node: 48
 cc    Line diameter: 0.300, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10064 Parameters on line p-p 64
 cc    First node: 70      Second node: 61
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10065 Parameters on line p-p 65
 cc    First node: 60      Second node: 55
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.300
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10066 Parameters on line p-p 66
 cc    First node: 64      Second node: 63
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10067 Parameters on line p-p 67
 cc    First node: 63      Second node: 62
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10068 Parameters on line p-p 68
 cc    First node: 62      Second node: 61
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10069 Parameters on line p-p 69
 cc    First node: 64      Second node: 59
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.300 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10070 Parameters on line p-p 70
 cc    First node: 63      Second node: 58
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10071 Parameters on line p-p 71
 cc    First node: 62      Second node: 57
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10072 Parameters on line p-p 72
 cc    First node: 61      Second node: 56
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10073 Parameters on line p-p 73
 cc    First node: 60      Second node: 59
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10074 Parameters on line p-p 74
 cc    First node: 59      Second node: 58
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10075 Parameters on line p-p 75
 cc    First node: 58      Second node: 57
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10076 Parameters on line p-p 76
 cc    First node: 57      Second node: 56
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10077 Parameters on line p-p 77
 cc    First node: 60      Second node: 65
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10078 Parameters on line p-p 78
 cc    First node: 59      Second node: 66
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10079 Parameters on line p-p 79
 cc    First node: 58      Second node: 67
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10080 Parameters on line p-p 80
 cc    First node: 57      Second node: 68
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10081 Parameters on line p-p 81
 cc    First node: 56      Second node: 69
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10082 Parameters on line p-p 82
 cc    First node: 65      Second node: 66
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10083 Parameters on line p-p 83
 cc    First node: 66      Second node: 67
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10084 Parameters on line p-p 84
 cc    First node: 67      Second node: 68
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation: 10085 Parameters on line p-p 85
 cc    First node: 68      Second node: 69
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010 exit: 0.010
 cc    Line level enter: 0.000 exit: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10086   Parameters on line p-bc(node)  : 1   
 cc                   node number: 1  boundary number: 1 
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: ch_1  link: 3 node: 83
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10087   Parameters on line p-bc(node)  : 2   
 cc                   node number: 3  boundary number: 2 
 cc    Line diameter: 0.200, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: sa_2  link: 9 node: 18
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10088   Parameters on line p-bc(node)  : 3   
 cc                   node number: 8  boundary number: 3 
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: si_3  link: 35 node: 156
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10089   Parameters on line p-bc(node)  : 4   
 cc                   node number: 9  boundary number: 4 
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: si_3  link: 34 node: 155
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10090   Parameters on line p-bc(node)  : 5   
 cc                   node number: 15  boundary number: 5 
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: si_2  link: 17 node: 113
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10091   Parameters on line p-bc        : 6   
 cc                   node number: 15  boundary number: 6 
 cc    Line diameter: 0.100, admittance: 0.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(6,1)-sifpbc_4(6,1);
 simsalien_4(2)+=-sifbcp_4(6,2)-sifpbc_4(6,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10092   Parameters on line p-bc(node)  : 7   
 cc                   node number: 27  boundary number: 8 
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: ch_1  link: 4 node: 84
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10093   Parameters on line p-bc        : 8   
 cc                   node number: 28  boundary number: 9 
 cc    Line diameter: 0.050, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(8,1)-sifpbc_4(8,1);
 simsalien_4(2)+=-sifbcp_4(8,2)-sifpbc_4(8,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10094   Parameters on line p-bc(node)  : 9   
 cc                   node number: 30  boundary number: 10 
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: si_3  link: 38 node: 159
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10095   Parameters on line p-bc(node)  : 10   
 cc                   node number: 31  boundary number: 11 
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: si_3  link: 43 node: 164
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10096   Parameters on line p-bc(node)  : 11   
 cc                   node number: 32  boundary number: 12 
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: si_3  link: 41 node: 162
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10097   Parameters on line p-bc(node)  : 12   
 cc                   node number: 33  boundary number: 13 
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: si_3  link: 51 node: 183
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10098   Parameters on line p-bc        : 13   
 cc                   node number: 5  boundary number: 14 
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(13,1)-sifpbc_4(13,1);
 simsalien_4(2)+=-sifbcp_4(13,2)-sifpbc_4(13,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10099   Parameters on line p-bc(node)  : 14   
 cc                   node number: 35  boundary number: 16 
 cc    Line diameter: 0.100, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: sa_2  link: 12 node: 16
 cc    Current line is active through node                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10100   Parameters on line p-bc(tank)  : 15   
 cc                   node number: 38  boundary number: 17 
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: cv_5  link: 7 tank: 2                
 cc    Current line is active through tank                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10101   Parameters on line p-bc(tank)  : 16   
 cc                   node number: 16  boundary number: 7 
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cc    Alien task: cv_5  link: 8 tank: 1                
 cc    Current line is active through tank                       
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10102   Parameters on line p-bc        : 17   
 cc                   node number: 37  boundary number: 15 
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(17,1)-sifpbc_4(17,1);
 simsalien_4(2)+=-sifbcp_4(17,2)-sifpbc_4(17,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10103   Parameters on line p-bc        : 18   
 cc                   node number: 54  boundary number: 18 
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(18,1)-sifpbc_4(18,1);
 simsalien_4(2)+=-sifbcp_4(18,2)-sifpbc_4(18,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10104   Parameters on line p-bc        : 19   
 cc                   node number: 48  boundary number: 20 
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(19,1)-sifpbc_4(19,1);
 simsalien_4(2)+=-sifbcp_4(19,2)-sifpbc_4(19,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10105   Parameters on line p-bc        : 20   
 cc                   node number: 47  boundary number: 19 
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(20,1)-sifpbc_4(20,1);
 simsalien_4(2)+=-sifbcp_4(20,2)-sifpbc_4(20,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10106   Parameters on line p-bc        : 21   
 cc                   node number: 46  boundary number: 21 
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(21,1)-sifpbc_4(21,1);
 simsalien_4(2)+=-sifbcp_4(21,2)-sifpbc_4(21,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10107   Parameters on line p-bc        : 22   
 cc                   node number: 39  boundary number: 22 
 cc    Line diameter: 0.300, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(22,1)-sifpbc_4(22,1);
 simsalien_4(2)+=-sifbcp_4(22,2)-sifpbc_4(22,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10108   Parameters on line p-bc        : 23   
 cc                   node number: 70  boundary number: 23 
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(23,1)-sifpbc_4(23,1);
 simsalien_4(2)+=-sifbcp_4(23,2)-sifpbc_4(23,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10109   Parameters on line p-bc        : 24   
 cc                   node number: 64  boundary number: 29 
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(24,1)-sifpbc_4(24,1);
 simsalien_4(2)+=-sifbcp_4(24,2)-sifpbc_4(24,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10110   Parameters on line p-bc        : 25   
 cc                   node number: 63  boundary number: 28 
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(25,1)-sifpbc_4(25,1);
 simsalien_4(2)+=-sifbcp_4(25,2)-sifpbc_4(25,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10111   Parameters on line p-bc        : 26   
 cc                   node number: 62  boundary number: 30 
 cc    Line diameter: 0.010, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(26,1)-sifpbc_4(26,1);
 simsalien_4(2)+=-sifbcp_4(26,2)-sifpbc_4(26,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10112   Parameters on line p-bc        : 27   
 cc                   node number: 55  boundary number: 31 
 cc    Line diameter: 0.300, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(27,1)-sifpbc_4(27,1);
 simsalien_4(2)+=-sifbcp_4(27,2)-sifpbc_4(27,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10113   Parameters on line p-bc        : 28   
 cc                   node number: 6  boundary number: 32 
 cc    Line diameter: 0.080, admittance: 1.000 
 cc    Line diameter enter: 0.010
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifbcp_4(28,1)-sifpbc_4(28,1);
 simsalien_4(2)+=-sifbcp_4(28,2)-sifpbc_4(28,2);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10114   Parameters on line p-v  : 1
 cc                   node number: 65  tank number: 1
 cc    Line diameter: 0.010, admittance: 1.000
 cc    Line diameter enter in node: 0.010 exit in tank: 0.010
 cc    Line level enter in node: 0.000 exit in tank: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10115   Parameters on line p-v  : 2
 cc                   node number: 66  tank number: 1
 cc    Line diameter: 0.010, admittance: 1.000
 cc    Line diameter enter in node: 0.010 exit in tank: 0.010
 cc    Line level enter in node: 0.000 exit in tank: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10116   Parameters on line p-v  : 3
 cc                   node number: 67  tank number: 1
 cc    Line diameter: 0.010, admittance: 1.000
 cc    Line diameter enter in node: 0.010 exit in tank: 0.010
 cc    Line level enter in node: 0.000 exit in tank: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10117   Parameters on line p-v  : 4
 cc                   node number: 67  tank number: 2
 cc    Line diameter: 0.010, admittance: 1.000
 cc    Line diameter enter in node: 0.010 exit in tank: 0.010
 cc    Line level enter in node: 0.000 exit in tank: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10118   Parameters on line p-v  : 5
 cc                   node number: 68  tank number: 2
 cc    Line diameter: 0.010, admittance: 1.000
 cc    Line diameter enter in node: 0.010 exit in tank: 0.010
 cc    Line level enter in node: 0.000 exit in tank: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10119   Parameters on line p-v  : 6
 cc                   node number: 69  tank number: 2
 cc    Line diameter: 0.010, admittance: 1.000
 cc    Line diameter enter in node: 0.010 exit in tank: 0.010
 cc    Line level enter in node: 0.000 exit in tank: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10120   Parameters on line v-bc  : 1         
 cc                   tank number: 1  boundary number: 27 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifvbc_4(1,1)-sifbcv_4(1,1)-sifbcv_4(1,3);
 simsalien_4(2)+=-sifvbc_4(1,2)-sifvbc_4(1,3)-sifbcv_4(1,2)-sifbcv_4(1,4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10121   Parameters on line v-bc  : 2         
 cc                   tank number: 1  boundary number: 26 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifvbc_4(2,1)-sifbcv_4(2,1)-sifbcv_4(2,3);
 simsalien_4(2)+=-sifvbc_4(2,2)-sifvbc_4(2,3)-sifbcv_4(2,2)-sifbcv_4(2,4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10122   Parameters on line v-bc  : 3         
 cc                   tank number: 2  boundary number: 25 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifvbc_4(3,1)-sifbcv_4(3,1)-sifbcv_4(3,3);
 simsalien_4(2)+=-sifvbc_4(3,2)-sifvbc_4(3,3)-sifbcv_4(3,2)-sifbcv_4(3,4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10123   Parameters on line v-bc  : 4         
 cc                   tank number: 2  boundary number: 24 
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 simsalien_4(1)+=-sifvbc_4(4,1)-sifbcv_4(4,1)-sifbcv_4(4,3);
 simsalien_4(2)+=-sifvbc_4(4,2)-sifvbc_4(4,3)-sifbcv_4(4,2)-sifbcv_4(4,4);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10124   Parameters on line v-v: 1 tank 1->2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10125   Parameters on line v-v: 2 tank 1->2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10126  Mass balance info                         
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sishmbal_4=kf0;
 sishhbal_4=kf0;
 memset(&sishmgasbal_4(1),0,sizeof(double)*3);
 memset(&sishmxlbal_4(1),0,sizeof(double)*6);
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10127  Mass balance info in nodes                
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 for(i=1;i<=70;i++) {
  sishmbal_4=(sishmbal_4+siy28pnt_4(i,1)+siy28pnt_4(i,2))*siksnap_4;
  sishhbal_4=(sishhbal_4+siy28hpnt_4(i,1)+siy28hpnt_4(i,2))*siksnap_4;
  for(ii=1;ii<=3;ii++) 
   sishmgasbal_4(ii)=(sishmgasbal_4(ii)+siy28gaspnt_4(i,ii))*siksnap_4;
  for(ii=1;ii<=6;ii++) 
   sishmxlbal_4(ii)=(sishmxlbal_4(ii)+siy28xlpnt_4(i,ii))*siksnap_4;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10128  Heat flux to ambient from node: 1 type 0
 cc    Height: 0.080
 cc    Volume: 0.075  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 1 
 fpp#1 1->2
 fpb(p_a)#1 1->1 */
 siqwoutpnt_4(1)=sikalfpnt_4(1,2)*sispnt_4(1)*(sitmpnt_4(1)-sitambpnt_4(1));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10129  Heat flux to ambient from node: 2 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 2 
 fpp#1 1->2  fpp#2 2->5 */
 siqwoutpnt_4(2)=sikalfpnt_4(2,2)*sispnt_4(2)*(sitmpnt_4(2)-sitambpnt_4(2));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10130  Heat flux to ambient from node: 3 type 0
 cc    Height: 0.200
 cc    Volume: 0.471  level: 6.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 3 
 fpp#3 3->4
 fpb(p_a)#2 3->2 */
 siqwoutpnt_4(3)=sikalfpnt_4(3,2)*sispnt_4(3)*(sitmpnt_4(3)-sitambpnt_4(3));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10131  Heat flux to ambient from node: 4 type 0
 cc    Height: 0.200
 cc    Volume: 0.182  level: 6.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 4 
 fpp#3 3->4  fpp#4 4->5 */
 siqwoutpnt_4(4)=sikalfpnt_4(4,2)*sispnt_4(4)*(sitmpnt_4(4)-sitambpnt_4(4));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10132  Heat flux to ambient from node: 5 type 0
 cc    Height: 0.300
 cc    Volume: 0.493  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 5 
 fpp#2 2->5  fpp#4 4->5  fpp#16 15->5  fpp#25 5->17
 fpb(n)#13 5->14 */
 siqwoutpnt_4(5)=sikalfpnt_4(5,2)*sispnt_4(5)*(sitmpnt_4(5)-sitambpnt_4(5));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10133  Heat flux to ambient from node: 6 type 0
 cc    Height: 0.080
 cc    Volume: 0.101  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 6 
 fpp#6 17->6  fpp#9 6->7
 fpb(n)#28 6->32 */
 siqwoutpnt_4(6)=sikalfpnt_4(6,2)*sispnt_4(6)*(sitmpnt_4(6)-sitambpnt_4(6));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10134  Heat flux to ambient from node: 7 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 7 
 fpp#9 6->7  fpp#21 7->22 */
 siqwoutpnt_4(7)=sikalfpnt_4(7,2)*sispnt_4(7)*(sitmpnt_4(7)-sitambpnt_4(7));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10135  Heat flux to ambient from node: 8 type 0
 cc    Height: 0.100
 cc    Volume: 0.118  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 8 
 fpp#7 8->10
 fpb(p_a)#3 8->3 */
 siqwoutpnt_4(8)=sikalfpnt_4(8,2)*sispnt_4(8)*(sitmpnt_4(8)-sitambpnt_4(8));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10136  Heat flux to ambient from node: 9 type 0
 cc    Height: 0.100
 cc    Volume: 0.118  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 9 
 fpp#10 9->11
 fpb(p_a)#4 9->4 */
 siqwoutpnt_4(9)=sikalfpnt_4(9,2)*sispnt_4(9)*(sitmpnt_4(9)-sitambpnt_4(9));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10137  Heat flux to ambient from node: 10 type 0
 cc    Height: 0.100
 cc    Volume: 0.079  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 10 
 fpp#7 8->10  fpp#8 10->12 */
 siqwoutpnt_4(10)=sikalfpnt_4(10,2)*sispnt_4(10)*(sitmpnt_4(10)-sitambpnt_4(10));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10138  Heat flux to ambient from node: 11 type 0
 cc    Height: 0.100
 cc    Volume: 0.079  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 11 
 fpp#10 9->11  fpp#11 11->12 */
 siqwoutpnt_4(11)=sikalfpnt_4(11,2)*sispnt_4(11)*(sitmpnt_4(11)-sitambpnt_4(11));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10139  Heat flux to ambient from node: 12 type 0
 cc    Height: 0.100
 cc    Volume: 0.118  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 12 
 fpp#8 10->12  fpp#11 11->12  fpp#14 12->14 */
 siqwoutpnt_4(12)=sikalfpnt_4(12,2)*sispnt_4(12)*(sitmpnt_4(12)-sitambpnt_4(12));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10140  Heat flux to ambient from node: 13 type 0
 cc    Height: 0.300
 cc    Volume: 0.363  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 13 
 fpp#12 29->13  fpp#13 13->14 */
 siqwoutpnt_4(13)=sikalfpnt_4(13,2)*sispnt_4(13)*(sitmpnt_4(13)-sitambpnt_4(13));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10141  Heat flux to ambient from node: 14 type 0
 cc    Height: 0.300
 cc    Volume: 0.403  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 14 
 fpp#13 13->14  fpp#14 12->14  fpp#15 14->15 */
 siqwoutpnt_4(14)=sikalfpnt_4(14,2)*sispnt_4(14)*(sitmpnt_4(14)-sitambpnt_4(14));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10142  Heat flux to ambient from node: 15 type 0
 cc    Height: 0.100
 cc    Volume: 0.206  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 15 
 fpp#15 14->15  fpp#16 15->5
 fpb(p_a)#5 15->5  fpb(n)#6 15->6 */
 siqwoutpnt_4(15)=sikalfpnt_4(15,2)*sispnt_4(15)*(sitmpnt_4(15)-sitambpnt_4(15));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10143  Heat flux to ambient from node: 16 type 0
 cc    Height: 0.080
 cc    Volume: 0.075  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 16 
 fpp#39 36->16
 fpb(v)#16 16->7 */
 siqwoutpnt_4(16)=sikalfpnt_4(16,2)*sispnt_4(16)*(sitmpnt_4(16)-sitambpnt_4(16));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10144  Heat flux to ambient from node: 17 type 0
 cc    Height: 0.300
 cc    Volume: 0.404  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 17 
 fpp#6 17->6  fpp#25 5->17  fpp#60 17->50 */
 siqwoutpnt_4(17)=sikalfpnt_4(17,2)*sispnt_4(17)*(sitmpnt_4(17)-sitambpnt_4(17));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10145  Heat flux to ambient from node: 18 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 18 
 fpp#17 50->18  fpp#61 18->51 */
 siqwoutpnt_4(18)=sikalfpnt_4(18,2)*sispnt_4(18)*(sitmpnt_4(18)-sitambpnt_4(18));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10146  Heat flux to ambient from node: 19 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 19 
 fpp#18 51->19  fpp#62 19->52 */
 siqwoutpnt_4(19)=sikalfpnt_4(19,2)*sispnt_4(19)*(sitmpnt_4(19)-sitambpnt_4(19));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10147  Heat flux to ambient from node: 20 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 20 
 fpp#19 52->20  fpp#20 20->21 */
 siqwoutpnt_4(20)=sikalfpnt_4(20,2)*sispnt_4(20)*(sitmpnt_4(20)-sitambpnt_4(20));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10148  Heat flux to ambient from node: 21 type 0
 cc    Height: 0.080
 cc    Volume: 0.075  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 21 
 fpp#20 20->21  fpp#24 53->21  fpp#26 21->25 */
 siqwoutpnt_4(21)=sikalfpnt_4(21,2)*sispnt_4(21)*(sitmpnt_4(21)-sitambpnt_4(21));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10149  Heat flux to ambient from node: 22 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 22 
 fpp#21 7->22  fpp#59 49->22 */
 siqwoutpnt_4(22)=sikalfpnt_4(22,2)*sispnt_4(22)*(sitmpnt_4(22)-sitambpnt_4(22));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10150  Heat flux to ambient from node: 23 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 23 
 fpp#22 49->23  fpp#23 23->24 */
 siqwoutpnt_4(23)=sikalfpnt_4(23,2)*sispnt_4(23)*(sitmpnt_4(23)-sitambpnt_4(23));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10151  Heat flux to ambient from node: 24 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 24 
 fpp#23 23->24  fpp#58 24->53 */
 siqwoutpnt_4(24)=sikalfpnt_4(24,2)*sispnt_4(24)*(sitmpnt_4(24)-sitambpnt_4(24));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10152  Heat flux to ambient from node: 25 type 0
 cc    Height: 0.080
 cc    Volume: 0.060  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 25 
 fpp#26 21->25  fpp#27 25->26  fpp#29 25->28 */
 siqwoutpnt_4(25)=sikalfpnt_4(25,2)*sispnt_4(25)*(sitmpnt_4(25)-sitambpnt_4(25));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10153  Heat flux to ambient from node: 26 type 0
 cc    Height: 0.080
 cc    Volume: 0.101  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 26 
 fpp#27 25->26  fpp#28 26->27  fpp#34 26->29  fpp#35 26->34 */
 siqwoutpnt_4(26)=sikalfpnt_4(26,2)*sispnt_4(26)*(sitmpnt_4(26)-sitambpnt_4(26));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10154  Heat flux to ambient from node: 27 type 0
 cc    Height: 0.080
 cc    Volume: 0.075  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 27 
 fpp#28 26->27
 fpb(p_a)#7 27->8 */
 siqwoutpnt_4(27)=sikalfpnt_4(27,2)*sispnt_4(27)*(sitmpnt_4(27)-sitambpnt_4(27));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10155  Heat flux to ambient from node: 28 type 0
 cc    Height: 0.050
 cc    Volume: 0.029  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 28 
 fpp#29 25->28
 fpb(n)#8 28->9 */
 siqwoutpnt_4(28)=sikalfpnt_4(28,2)*sispnt_4(28)*(sitmpnt_4(28)-sitambpnt_4(28));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10156  Heat flux to ambient from node: 29 type 0
 cc    Height: 0.100
 cc    Volume: 0.178  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 29 
 fpp#12 29->13  fpp#30 29->32  fpp#31 29->30  fpp#32 29->31  fpp#33 29->33
 fpp#34 26->29 */
 siqwoutpnt_4(29)=sikalfpnt_4(29,2)*sispnt_4(29)*(sitmpnt_4(29)-sitambpnt_4(29));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10157  Heat flux to ambient from node: 30 type 0
 cc    Height: 0.100
 cc    Volume: 0.118  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 30 
 fpp#31 29->30
 fpb(p_a)#9 30->10 */
 siqwoutpnt_4(30)=sikalfpnt_4(30,2)*sispnt_4(30)*(sitmpnt_4(30)-sitambpnt_4(30));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10158  Heat flux to ambient from node: 31 type 0
 cc    Height: 0.100
 cc    Volume: 0.118  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 31 
 fpp#32 29->31
 fpb(p_a)#10 31->11 */
 siqwoutpnt_4(31)=sikalfpnt_4(31,2)*sispnt_4(31)*(sitmpnt_4(31)-sitambpnt_4(31));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10159  Heat flux to ambient from node: 32 type 0
 cc    Height: 0.100
 cc    Volume: 0.118  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 32 
 fpp#30 29->32
 fpb(p_a)#11 32->12 */
 siqwoutpnt_4(32)=sikalfpnt_4(32,2)*sispnt_4(32)*(sitmpnt_4(32)-sitambpnt_4(32));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10160  Heat flux to ambient from node: 33 type 0
 cc    Height: 0.080
 cc    Volume: 0.075  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 33 
 fpp#33 29->33
 fpb(p_a)#12 33->13 */
 siqwoutpnt_4(33)=sikalfpnt_4(33,2)*sispnt_4(33)*(sitmpnt_4(33)-sitambpnt_4(33));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10161  Heat flux to ambient from node: 34 type 0
 cc    Height: 0.100
 cc    Volume: 0.115  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 34 
 fpp#35 26->34  fpp#36 34->35  fpp#37 34->36  fpp#40 34->37 */
 siqwoutpnt_4(34)=sikalfpnt_4(34,2)*sispnt_4(34)*(sitmpnt_4(34)-sitambpnt_4(34));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10162  Heat flux to ambient from node: 35 type 0
 cc    Height: 0.100
 cc    Volume: 0.118  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 35 
 fpp#36 34->35
 fpb(p_a)#14 35->16 */
 siqwoutpnt_4(35)=sikalfpnt_4(35,2)*sispnt_4(35)*(sitmpnt_4(35)-sitambpnt_4(35));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10163  Heat flux to ambient from node: 36 type 0
 cc    Height: 0.080
 cc    Volume: 0.075  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 36 
 fpp#37 34->36  fpp#38 36->38  fpp#39 36->16 */
 siqwoutpnt_4(36)=sikalfpnt_4(36,2)*sispnt_4(36)*(sitmpnt_4(36)-sitambpnt_4(36));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10164  Heat flux to ambient from node: 37 type 0
 cc    Height: 0.080
 cc    Volume: 0.075  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 37 
 fpp#40 34->37
 fpb(n)#17 37->15 */
 siqwoutpnt_4(37)=sikalfpnt_4(37,2)*sispnt_4(37)*(sitmpnt_4(37)-sitambpnt_4(37));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10165  Heat flux to ambient from node: 38 type 0
 cc    Height: 0.080
 cc    Volume: 0.075  level: -6.500
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 38 
 fpp#38 36->38
 fpb(v)#15 38->17 */
 siqwoutpnt_4(38)=sikalfpnt_4(38,2)*sispnt_4(38)*(sitmpnt_4(38)-sitambpnt_4(38));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10166  Heat flux to ambient from node: 39 type 0
 cc    Height: 0.300
 cc    Volume: 1.060  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 39 
 fpp#42 44->39  fpp#63 39->48
 fpb(n)#22 39->22 */
 siqwoutpnt_4(39)=sikalfpnt_4(39,2)*sispnt_4(39)*(sitmpnt_4(39)-sitambpnt_4(39));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10167  Heat flux to ambient from node: 40 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 40 
 fpp#49 45->40  fpp#53 41->40  fpp#57 41->40 */
 siqwoutpnt_4(40)=sikalfpnt_4(40,2)*sispnt_4(40)*(sitmpnt_4(40)-sitambpnt_4(40));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10168  Heat flux to ambient from node: 41 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 41 
 fpp#48 46->41  fpp#52 42->41  fpp#53 41->40  fpp#56 42->41  fpp#57 41->40 */
 siqwoutpnt_4(41)=sikalfpnt_4(41,2)*sispnt_4(41)*(sitmpnt_4(41)-sitambpnt_4(41));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10169  Heat flux to ambient from node: 42 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 42 
 fpp#47 47->42  fpp#51 43->42  fpp#52 42->41  fpp#55 43->42  fpp#56 42->41 */
 siqwoutpnt_4(42)=sikalfpnt_4(42,2)*sispnt_4(42)*(sitmpnt_4(42)-sitambpnt_4(42));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10170  Heat flux to ambient from node: 43 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 43 
 fpp#46 48->43  fpp#50 44->43  fpp#51 43->42  fpp#54 44->43  fpp#55 43->42 */
 siqwoutpnt_4(43)=sikalfpnt_4(43,2)*sispnt_4(43)*(sitmpnt_4(43)-sitambpnt_4(43));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10171  Heat flux to ambient from node: 44 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 44 
 fpp#42 44->39  fpp#50 44->43  fpp#54 44->43 */
 siqwoutpnt_4(44)=sikalfpnt_4(44,2)*sispnt_4(44)*(sitmpnt_4(44)-sitambpnt_4(44));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10172  Heat flux to ambient from node: 45 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 45 
 fpp#41 54->45  fpp#45 46->45  fpp#49 45->40 */
 siqwoutpnt_4(45)=sikalfpnt_4(45,2)*sispnt_4(45)*(sitmpnt_4(45)-sitambpnt_4(45));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10173  Heat flux to ambient from node: 46 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 46 
 fpp#44 47->46  fpp#45 46->45  fpp#48 46->41
 fpb(n)#21 46->21 */
 siqwoutpnt_4(46)=sikalfpnt_4(46,2)*sispnt_4(46)*(sitmpnt_4(46)-sitambpnt_4(46));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10174  Heat flux to ambient from node: 47 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 47 
 fpp#43 48->47  fpp#44 47->46  fpp#47 47->42
 fpb(n)#20 47->19 */
 siqwoutpnt_4(47)=sikalfpnt_4(47,2)*sispnt_4(47)*(sitmpnt_4(47)-sitambpnt_4(47));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10175  Heat flux to ambient from node: 48 type 0
 cc    Height: 0.300
 cc    Volume: 0.354  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 48 
 fpp#43 48->47  fpp#46 48->43  fpp#63 39->48
 fpb(n)#19 48->20 */
 siqwoutpnt_4(48)=sikalfpnt_4(48,2)*sispnt_4(48)*(sitmpnt_4(48)-sitambpnt_4(48));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10176  Heat flux to ambient from node: 49 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 49 
 fpp#22 49->23  fpp#59 49->22 */
 siqwoutpnt_4(49)=sikalfpnt_4(49,2)*sispnt_4(49)*(sitmpnt_4(49)-sitambpnt_4(49));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10177  Heat flux to ambient from node: 50 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 50 
 fpp#17 50->18  fpp#60 17->50 */
 siqwoutpnt_4(50)=sikalfpnt_4(50,2)*sispnt_4(50)*(sitmpnt_4(50)-sitambpnt_4(50));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10178  Heat flux to ambient from node: 51 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 51 
 fpp#18 51->19  fpp#61 18->51 */
 siqwoutpnt_4(51)=sikalfpnt_4(51,2)*sispnt_4(51)*(sitmpnt_4(51)-sitambpnt_4(51));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10179  Heat flux to ambient from node: 52 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 52 
 fpp#19 52->20  fpp#62 19->52 */
 siqwoutpnt_4(52)=sikalfpnt_4(52,2)*sispnt_4(52)*(sitmpnt_4(52)-sitambpnt_4(52));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10180  Heat flux to ambient from node: 53 type 0
 cc    Height: 0.080
 cc    Volume: 0.050  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 53 
 fpp#24 53->21  fpp#58 24->53 */
 siqwoutpnt_4(53)=sikalfpnt_4(53,2)*sispnt_4(53)*(sitmpnt_4(53)-sitambpnt_4(53));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10181  Heat flux to ambient from node: 54 type 0
 cc    Height: 0.010
 cc    Volume: 0.001  level: 10.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 54 
 fpp#41 54->45
 fpb(n)#18 54->18 */
 siqwoutpnt_4(54)=sikalfpnt_4(54,2)*sispnt_4(54)*(sitmpnt_4(54)-sitambpnt_4(54));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10182  Heat flux to ambient from node: 55 type 0
 cc    Height: 0.300
 cc    Volume: 1.060  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 55 
 fpp#5 55->64  fpp#65 60->55
 fpb(n)#27 55->31 */
 siqwoutpnt_4(55)=sikalfpnt_4(55,2)*sispnt_4(55)*(sitmpnt_4(55)-sitambpnt_4(55));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10183  Heat flux to ambient from node: 56 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 56 
 fpp#72 61->56  fpp#76 57->56  fpp#81 56->69 */
 siqwoutpnt_4(56)=sikalfpnt_4(56,2)*sispnt_4(56)*(sitmpnt_4(56)-sitambpnt_4(56));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10184  Heat flux to ambient from node: 57 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 57 
 fpp#71 62->57  fpp#75 58->57  fpp#76 57->56  fpp#80 57->68 */
 siqwoutpnt_4(57)=sikalfpnt_4(57,2)*sispnt_4(57)*(sitmpnt_4(57)-sitambpnt_4(57));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10185  Heat flux to ambient from node: 58 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 58 
 fpp#70 63->58  fpp#74 59->58  fpp#75 58->57  fpp#79 58->67 */
 siqwoutpnt_4(58)=sikalfpnt_4(58,2)*sispnt_4(58)*(sitmpnt_4(58)-sitambpnt_4(58));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10186  Heat flux to ambient from node: 59 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 59 
 fpp#69 64->59  fpp#73 60->59  fpp#74 59->58  fpp#78 59->66 */
 siqwoutpnt_4(59)=sikalfpnt_4(59,2)*sispnt_4(59)*(sitmpnt_4(59)-sitambpnt_4(59));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10187  Heat flux to ambient from node: 60 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 60 
 fpp#65 60->55  fpp#73 60->59  fpp#77 60->65 */
 siqwoutpnt_4(60)=sikalfpnt_4(60,2)*sispnt_4(60)*(sitmpnt_4(60)-sitambpnt_4(60));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10188  Heat flux to ambient from node: 61 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 61 
 fpp#64 70->61  fpp#68 62->61  fpp#72 61->56 */
 siqwoutpnt_4(61)=sikalfpnt_4(61,2)*sispnt_4(61)*(sitmpnt_4(61)-sitambpnt_4(61));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10189  Heat flux to ambient from node: 62 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 62 
 fpp#67 63->62  fpp#68 62->61  fpp#71 62->57
 fpb(n)#26 62->30 */
 siqwoutpnt_4(62)=sikalfpnt_4(62,2)*sispnt_4(62)*(sitmpnt_4(62)-sitambpnt_4(62));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10190  Heat flux to ambient from node: 63 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 63 
 fpp#66 64->63  fpp#67 63->62  fpp#70 63->58
 fpb(n)#25 63->28 */
 siqwoutpnt_4(63)=sikalfpnt_4(63,2)*sispnt_4(63)*(sitmpnt_4(63)-sitambpnt_4(63));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10191  Heat flux to ambient from node: 64 type 0
 cc    Height: 0.300
 cc    Volume: 0.354  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 64 
 fpp#5 55->64  fpp#66 64->63  fpp#69 64->59
 fpb(n)#24 64->29 */
 siqwoutpnt_4(64)=sikalfpnt_4(64,2)*sispnt_4(64)*(sitmpnt_4(64)-sitambpnt_4(64));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10192  Heat flux to ambient from node: 65 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 65 
 fpp#77 60->65  fpp#82 65->66
 fpv#1 65->1 */
 siqwoutpnt_4(65)=sikalfpnt_4(65,2)*sispnt_4(65)*(sitmpnt_4(65)-sitambpnt_4(65));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10193  Heat flux to ambient from node: 66 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 66 
 fpp#78 59->66  fpp#82 65->66  fpp#83 66->67
 fpv#2 66->1 */
 siqwoutpnt_4(66)=sikalfpnt_4(66,2)*sispnt_4(66)*(sitmpnt_4(66)-sitambpnt_4(66));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10194  Heat flux to ambient from node: 67 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 67 
 fpp#79 58->67  fpp#83 66->67  fpp#84 67->68
 fpv#3 67->1  fpv#4 67->2 */
 siqwoutpnt_4(67)=sikalfpnt_4(67,2)*sispnt_4(67)*(sitmpnt_4(67)-sitambpnt_4(67));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10195  Heat flux to ambient from node: 68 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 68 
 fpp#80 57->68  fpp#84 67->68  fpp#85 68->69
 fpv#5 68->2 */
 siqwoutpnt_4(68)=sikalfpnt_4(68,2)*sispnt_4(68)*(sitmpnt_4(68)-sitambpnt_4(68));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10196  Heat flux to ambient from node: 69 type 0
 cc    Height: 0.010
 cc    Volume: 0.000  level: 0.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 69 
 fpp#81 56->69  fpp#85 68->69
 fpv#6 69->2 */
 siqwoutpnt_4(69)=sikalfpnt_4(69,2)*sispnt_4(69)*(sitmpnt_4(69)-sitambpnt_4(69));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10197  Heat flux to ambient from node: 70 type 0
 cc    Height: 0.010
 cc    Volume: 0.001  level: 10.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to node: 70 
 fpp#64 70->61
 fpb(n)#23 70->23 */
 siqwoutpnt_4(70)=sikalfpnt_4(70,2)*sispnt_4(70)*(sitmpnt_4(70)-sitambpnt_4(70));
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10198  Mass balance info in tanks
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 for(i=1;i<=2;i++) {
  sishmbal_4=(sishmbal_4+siy28vol_4(i,1)+siy28vol_4(i,2)+siy28vol_4(i,3))*siksnap_4;
  sishhbal_4=(sishhbal_4+siy28hvol_4(i,1)+siy28hvol_4(i,2)+siy28hvol_4(i,3))*siksnap_4;
  for(ii=1;ii<=3;ii++) 
   sishmgasbal_4(ii)=(sishmgasbal_4(ii)+siy28gasvol_4(i,ii))*siksnap_4;
  for(ii=1;ii<=6;ii++) 
   sishmxlbal_4(ii)=(sishmxlbal_4(ii)+siy28xlvolne_4(i,ii))*siksnap_4;
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10199  Tank mstank32 number: 1 type 0
 cc   Level: 1.000 volume: 1.000  height: 1.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to tank: 1
  fpv#1 65->1  fpv#2 66->1  fpv#3 67->1
  fvv#1 1->2  fvv#2 1->2
  fvb(n)#1 1->27  fvb(n)#2 1->26 */
 siqwoutvol_4(1)=kf0;
 for(ii=1;ii<=12;ii++) {
  siqwoutvol_4(1)+=sikalfvol_4(1,3)*(sitmvol1_4(ii)-sitambvol_4(1))*sislvol1_4(ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10200  Tank mstank33 number: 2 type 0
 cc   Level: 1.000 volume: 1.000  height: 1.000
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 /* Flows to tank: 2
  fpv#4 67->2  fpv#5 68->2  fpv#6 69->2
  fvv#1 1->2  fvv#2 1->2
  fvb(n)#3 2->25  fvb(n)#4 2->24 */
 siqwoutvol_4(2)=kf0;
 for(ii=1;ii<=12;ii++) {
  siqwoutvol_4(2)+=sikalfvol_4(2,3)*(sitmvol2_4(ii)-sitambvol_4(2))*sislvol2_4(ii);
 }

 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10201   Boundary condition number: 1
 cc  Alien task: ch_1   Boundary is node number: 83
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(1)=chppnt_1(83);
 sixbc_4(1)=chxpnt_1(83);
 sitbc_4(1)=chtfipnt_1(83);
 for(ii=1;ii<=3;ii++) sicgasbc_4(1,ii)=chcgaspnt_1(83,ii);
 sicsgasbc_4(1)=chcsgaspnt_1(83);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(1,ii)=chcxvgpnt_1(83,ii);
  sicxlbc_4(1,ii)=chcxlpnt_1(83,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10202   Boundary condition number: 2
 cc  Alien task: sa_2   Boundary is node number: 18
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(2)=sappnt_2(18);
 sixbc_4(2)=saxpnt_2(18);
 sitbc_4(2)=satfipnt_2(18);
 for(ii=1;ii<=3;ii++) sicgasbc_4(2,ii)=sacgaspnt_2(18,ii);
 sicsgasbc_4(2)=sacsgaspnt_2(18);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(2,ii)=sacxvgpnt_2(18,ii);
  sicxlbc_4(2,ii)=sacxlpnt_2(18,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10203   Boundary condition number: 3
 cc  Alien task: si_3   Boundary is node number: 156
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(3)=sippnt_3(156);
 sixbc_4(3)=sixpnt_3(156);
 sitbc_4(3)=sitfipnt_3(156);
 for(ii=1;ii<=3;ii++) sicgasbc_4(3,ii)=sicgaspnt_3(156,ii);
 sicsgasbc_4(3)=sicsgaspnt_3(156);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(3,ii)=sicxvgpnt_3(156,ii);
  sicxlbc_4(3,ii)=sicxlpnt_3(156,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10204   Boundary condition number: 4
 cc  Alien task: si_3   Boundary is node number: 155
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(4)=sippnt_3(155);
 sixbc_4(4)=sixpnt_3(155);
 sitbc_4(4)=sitfipnt_3(155);
 for(ii=1;ii<=3;ii++) sicgasbc_4(4,ii)=sicgaspnt_3(155,ii);
 sicsgasbc_4(4)=sicsgaspnt_3(155);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(4,ii)=sicxvgpnt_3(155,ii);
  sicxlbc_4(4,ii)=sicxlpnt_3(155,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10205   Boundary condition number: 5
 cc  Alien task: si_2   Boundary is node number: 113
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(5)=sippnt_2(113);
 sixbc_4(5)=sixpnt_2(113);
 sitbc_4(5)=sitfipnt_2(113);
 for(ii=1;ii<=3;ii++) sicgasbc_4(5,ii)=sicgaspnt_2(113,ii);
 sicsgasbc_4(5)=sicsgaspnt_2(113);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(5,ii)=sicxvgpnt_2(113,ii);
  sicxlbc_4(5,ii)=sicxlpnt_2(113,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10206   Boundary condition number: 7
 cc  Alien task: cv_5   Boundary is tank number: 1
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(7)=cvpvol_5(1);
 sixbc_4(7)=cvxvol_5(1);
 sitbc_4(7)=cvtvol_5(1);
 for(ii=1;ii<=3;ii++) sicgasbc_4(7,ii)=cvcgasvol_5(1,ii);
 sicsgasbc_4(7)=cvcsgasvol_5(1);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(7,ii)=cvcxvgvol_5(1,ii);
  sicxlbc_4(7,ii)=cvcxlvol_5(1,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10207   Boundary condition number: 8
 cc  Alien task: ch_1   Boundary is node number: 84
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(8)=chppnt_1(84);
 sixbc_4(8)=chxpnt_1(84);
 sitbc_4(8)=chtfipnt_1(84);
 for(ii=1;ii<=3;ii++) sicgasbc_4(8,ii)=chcgaspnt_1(84,ii);
 sicsgasbc_4(8)=chcsgaspnt_1(84);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(8,ii)=chcxvgpnt_1(84,ii);
  sicxlbc_4(8,ii)=chcxlpnt_1(84,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10208   Boundary condition number: 10
 cc  Alien task: si_3   Boundary is node number: 159
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(10)=sippnt_3(159);
 sixbc_4(10)=sixpnt_3(159);
 sitbc_4(10)=sitfipnt_3(159);
 for(ii=1;ii<=3;ii++) sicgasbc_4(10,ii)=sicgaspnt_3(159,ii);
 sicsgasbc_4(10)=sicsgaspnt_3(159);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(10,ii)=sicxvgpnt_3(159,ii);
  sicxlbc_4(10,ii)=sicxlpnt_3(159,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10209   Boundary condition number: 11
 cc  Alien task: si_3   Boundary is node number: 164
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(11)=sippnt_3(164);
 sixbc_4(11)=sixpnt_3(164);
 sitbc_4(11)=sitfipnt_3(164);
 for(ii=1;ii<=3;ii++) sicgasbc_4(11,ii)=sicgaspnt_3(164,ii);
 sicsgasbc_4(11)=sicsgaspnt_3(164);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(11,ii)=sicxvgpnt_3(164,ii);
  sicxlbc_4(11,ii)=sicxlpnt_3(164,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10210   Boundary condition number: 12
 cc  Alien task: si_3   Boundary is node number: 162
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(12)=sippnt_3(162);
 sixbc_4(12)=sixpnt_3(162);
 sitbc_4(12)=sitfipnt_3(162);
 for(ii=1;ii<=3;ii++) sicgasbc_4(12,ii)=sicgaspnt_3(162,ii);
 sicsgasbc_4(12)=sicsgaspnt_3(162);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(12,ii)=sicxvgpnt_3(162,ii);
  sicxlbc_4(12,ii)=sicxlpnt_3(162,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10211   Boundary condition number: 13
 cc  Alien task: si_3   Boundary is node number: 183
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(13)=sippnt_3(183);
 sixbc_4(13)=sixpnt_3(183);
 sitbc_4(13)=sitfipnt_3(183);
 for(ii=1;ii<=3;ii++) sicgasbc_4(13,ii)=sicgaspnt_3(183,ii);
 sicsgasbc_4(13)=sicsgaspnt_3(183);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(13,ii)=sicxvgpnt_3(183,ii);
  sicxlbc_4(13,ii)=sicxlpnt_3(183,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10212   Boundary condition number: 16
 cc  Alien task: sa_2   Boundary is node number: 16
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(16)=sappnt_2(16);
 sixbc_4(16)=saxpnt_2(16);
 sitbc_4(16)=satfipnt_2(16);
 for(ii=1;ii<=3;ii++) sicgasbc_4(16,ii)=sacgaspnt_2(16,ii);
 sicsgasbc_4(16)=sacsgaspnt_2(16);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(16,ii)=sacxvgpnt_2(16,ii);
  sicxlbc_4(16,ii)=sacxlpnt_2(16,ii);
 }
 /*cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc
 cc  Equation : 10213   Boundary condition number: 17
 cc  Alien task: cv_5   Boundary is tank number: 2
 cccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccccc*/
 sipbc_4(17)=cvpvol_5(2);
 sixbc_4(17)=cvxvol_5(2);
 sitbc_4(17)=cvtvol_5(2);
 for(ii=1;ii<=3;ii++) sicgasbc_4(17,ii)=cvcgasvol_5(2,ii);
 sicsgasbc_4(17)=cvcsgasvol_5(2);
 for(ii=1;ii<=6;ii++) {
  sicxvgbc_4(17,ii)=cvcxvgvol_5(2,ii);
  sicxlbc_4(17,ii)=cvcxlvol_5(2,ii);
 }
 // 1 Node# 1 may be not simulated
 // 2 Node# 2 may be not simulated
 // 3 Node# 3 may be not simulated
 // 4 Node# 4 may be not simulated
 // 5 Node# 7 may be not simulated
 // 6 Node# 8 may be not simulated
 // 7 Node# 9 may be not simulated
 // 8 Node# 10 may be not simulated
 // 9 Node# 11 may be not simulated
 // 10 Node# 13 may be not simulated
 // 11 Node# 16 may be not simulated
 // 12 Node# 18 may be not simulated
 // 13 Node# 19 may be not simulated
 // 14 Node# 20 may be not simulated
 // 15 Node# 22 may be not simulated
 // 16 Node# 23 may be not simulated
 // 17 Node# 24 may be not simulated
 // 18 Node# 27 may be not simulated
 // 19 Node# 28 may be not simulated
 // 20 Node# 30 may be not simulated
 // 21 Node# 31 may be not simulated
 // 22 Node# 32 may be not simulated
 // 23 Node# 33 may be not simulated
 // 24 Node# 35 may be not simulated
 // 25 Node# 37 may be not simulated
 // 26 Node# 38 may be not simulated
 // 27 Node# 49 may be not simulated
 // 28 Node# 50 may be not simulated
 // 29 Node# 51 may be not simulated
 // 30 Node# 52 may be not simulated
 // 31 Node# 53 may be not simulated
 // 32 Node# 54 may be not simulated
 // 33 Node# 70 may be not simulated
}

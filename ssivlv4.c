/*program ssivlv4 */
#include <memory.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "ssivlv4.h"
/*global sidtt_4 */
/*global sito0td17s001 */
/*global siico0td17s001 */
/*global sitx0td22s002 */
/*global siicx0td22s002 */
/*global sito0td22s001 */
/*global siico0td22s001 */
/*global sitx0td15s004 */
/*global siicx0td15s004 */
/*global sitx0td15s002 */
/*global siicx0td15s002 */
/*global sitx0td15s202 */
/*global siicx0td15s202 */
/*global sito0td15s001 */
/*global siico0td15s001 */
/*global sitx0td15s201 */
/*global siicx0td15s201 */
/*global sito0td22s002 */
/*global siico0td22s002 */
/*global sito0td23s001 */
/*global siico0td23s001 */
/*global sito0td24s001 */
/*global siico0td24s001 */
/*global sito0td25s001 */
/*global siico0td25s001 */
/*global sito0td33s001 */
/*global siico0td33s001 */
/*global sito0td34s001 */
/*global siico0td34s001 */
/*global sito0td35s001 */
/*global siico0td35s001 */
/*global sito0td18s001 */
/*global siico0td18s001 */
/*global sito0td35s201 */
/*global siico0td35s201 */
/*global sitx0td15s401 */
/*global siicx0td15s401 */
/*global sito0td96s202 */
/*global siico0td96s202 */
/*global sito0td16s001 */
/*global siico0td16s001 */
/*global sito0td36s003 */
/*global siico0td36s003 */
/*global sito0td36s002 */
/*global siico0td36s002 */
/*global sitx0td66s201 */
/*global siicx0td66s201 */
/*global sito0td38s003 */
/*global siico0td38s003 */
/*global sito0td32s002 */
/*global siico0td32s002 */
/*global sitx0td14s001 */
/*global siicx0td14s001 */
/*global sitx0td14s002 */
/*global siicx0td14s002 */
/*global siicx0td21d001 */
/*global sitx0td21d001 */
/*global sivpmp1w_4 */
/*global sivpmp1n_4 */
/*global sivpmp1psuc_4 */
/*global sivpmp1pdch_4 */
/*global siicx0td14d001 */
/*global sitx0td14d001 */
/*global sivpmp2w_4 */
/*global sivpmp2n_4 */
/*global sivpmp2psuc_4 */
/*global sivpmp2pdch_4 */
/*global siicx0td14d002 */
/*global sitx0td14d002 */
/*global sivpmp3w_4 */
/*global sivpmp3n_4 */
/*global sivpmp3psuc_4 */
/*global sivpmp3pdch_4 */
/*global sivlvpp_4 */
/*global sifpntpnt1_4 */
/*global sifpntpnt2_4 */
/*global sidpnt_4 */
/*global sitfipnt_4 */
/*global sitambpnt_4 */
/*global sivlvpbc_4 */
/*global sifpntbc_4 */
/*global sifbcpnt_4 */
/*global sivlvpv_4 */
/*global sifpntvol_4 */
/*global sifvolpnt_4 */
/*global sifvolpntliq_4 */
/*global sivlvvv_4 */
/*global sifvolvol1_4 */
/*global sifvolvol2_4 */
/*global sifvolvoll1_4 */
/*global sifvolvoll2_4 */
/*global sivlvvbc_4 */
/*global sifvolbc_4 */
/*global sifbcvol_4 */
/*global sifvolbcliq_4 */
/*global yp:msi01  */
/*global ypxfmsi01 */
/*global ypxmsi01  */
/*global yp:msi02  */
/*global ypxfmsi02 */
/*global ypxmsi02  */
/*global gcvo0td17s001  */
/*global sivao0td17s001 */
/*global sivmo0td17s001 */
/*global gcvmo0td17s001 */
/*global gcnx0td21d001 */
/*global gcwx0td21d001 */
/*global gcvx0td22s002  */
/*global sivax0td22s002 */
/*global sivmx0td22s002 */
/*global gcvmx0td22s002 */
/*global gcvo0td22s001  */
/*global sivao0td22s001 */
/*global sivmo0td22s001 */
/*global gcvmo0td22s001 */
/*global gcvo0td32s002  */
/*global sivao0td32s002 */
/*global sivmo0td32s002 */
/*global gcvmo0td32s002 */
/*global gcnx0td14d002 */
/*global gcwx0td14d002 */
/*global gcvx0td15s004  */
/*global sivax0td15s004 */
/*global sivmx0td15s004 */
/*global gcvmx0td15s004 */
/*global gcnx0td14d001 */
/*global gcwx0td14d001 */
/*global gcvx0td15s002  */
/*global sivax0td15s002 */
/*global sivmx0td15s002 */
/*global gcvmx0td15s002 */
/*global gcvx0td15s202  */
/*global sivax0td15s202 */
/*global sivmx0td15s202 */
/*global gcvmx0td15s202 */
/*global gcvx0td15s401  */
/*global sivax0td15s401 */
/*global sivmx0td15s401 */
/*global gcvmx0td15s401 */
/*global gcvo0td15s001  */
/*global sivao0td15s001 */
/*global sivmo0td15s001 */
/*global gcvmo0td15s001 */
/*global gcvx0td15s201  */
/*global sivax0td15s201 */
/*global sivmx0td15s201 */
/*global gcvmx0td15s201 */
/*global gcvo0td25s001  */
/*global sivao0td25s001 */
/*global sivmo0td25s001 */
/*global gcvmo0td25s001 */
/*global gcvo0td34s001  */
/*global sivao0td34s001 */
/*global sivmo0td34s001 */
/*global gcvmo0td34s001 */
/*global gcvo0td35s001  */
/*global sivao0td35s001 */
/*global sivmo0td35s001 */
/*global gcvmo0td35s001 */
/*global gcvo0td35s201  */
/*global sivao0td35s201 */
/*global sivmo0td35s201 */
/*global gcvmo0td35s201 */
/*global gcvo0td18s001  */
/*global sivao0td18s001 */
/*global sivmo0td18s001 */
/*global gcvmo0td18s001 */
/*global gcvo0td96s202  */
/*global sivao0td96s202 */
/*global sivmo0td96s202 */
/*global gcvmo0td96s202 */
/*global gcvo0td16s001  */
/*global sivao0td16s001 */
/*global sivmo0td16s001 */
/*global gcvmo0td16s001 */
/*global gcvx0td66s201  */
/*global sivax0td66s201 */
/*global sivmx0td66s201 */
/*global gcvmx0td66s201 */
/*global gcvo0td36s003  */
/*global sivao0td36s003 */
/*global sivmo0td36s003 */
/*global gcvmo0td36s003 */
/*global gcvo0td36s002  */
/*global sivao0td36s002 */
/*global sivmo0td36s002 */
/*global gcvmo0td36s002 */
/*global gcvo0td38s003  */
/*global sivao0td38s003 */
/*global sivmo0td38s003 */
/*global gcvmo0td38s003 */
/*global gcvx0td14s001  */
/*global sivax0td14s001 */
/*global sivmx0td14s001 */
/*global gcvmx0td14s001 */
/*global gcvx0td14s002  */
/*global sivax0td14s002 */
/*global sivmx0td14s002 */
/*global gcvmx0td14s002 */
/*global gcvo0td33s001  */
/*global sivao0td33s001 */
/*global sivmo0td33s001 */
/*global gcvmo0td33s001 */
/*global gcvo0td22s002  */
/*global sivao0td22s002 */
/*global sivmo0td22s002 */
/*global gcvmo0td22s002 */
/*global gcvo0td23s001  */
/*global sivao0td23s001 */
/*global sivmo0td23s001 */
/*global gcvmo0td23s001 */
/*global gcvo0td24s001  */
/*global sivao0td24s001 */
/*global sivmo0td24s001 */
/*global gcvmo0td24s001 */
 void ssivlv4()
{
 /*
  *      Valves, pumps and malfunctions on lines
  *
  *                   TABLE OF EQUATIONS
  *
  *  Equation: 10001   Valve's control on lines (open,stop,close)
  *  Equation: 10002   Pump's control on lines (open,stop,close)
  *  Equation: 10003   No valve on the line p-bc:     1
  *  Equation: 10004   No valve on the line p-bc:     2
  *  Equation: 10005   No valve on the line p-bc:     3
  *  Equation: 10006   No valve on the line p-bc:     4
  *  Equation: 10007   No valve on the line p-bc:     5
  *  Equation: 10008   No valve on the line p-bc:     6
  *  Equation: 10009   No valve on the line p-bc:     7
  *  Equation: 10010   No valve on the line p-bc:     8
  *  Equation: 10011   No valve on the line p-bc:     9
  *  Equation: 10012   No valve on the line p-bc:     10
  *  Equation: 10013   No valve on the line p-bc:     11
  *  Equation: 10014   No valve on the line p-bc:     12
  *  Equation: 10015   Malfunction on the line p-bc:  13          01
  *  Equation: 10016   No valve on the line p-bc:     14
  *  Equation: 10017   No valve on the line p-bc:     15
  *  Equation: 10018   No valve on the line p-bc:     16
  *  Equation: 10019   No valve on the line p-bc:     17
  *  Equation: 10020   No valve on the line p-bc:     18
  *  Equation: 10021   No valve on the line p-bc:     19
  *  Equation: 10022   No valve on the line p-bc:     20
  *  Equation: 10023   No valve on the line p-bc:     21
  *  Equation: 10024   No valve on the line p-bc:     22
  *  Equation: 10025   No valve on the line p-bc:     23
  *  Equation: 10026   No valve on the line p-bc:     24
  *  Equation: 10027   No valve on the line p-bc:     25
  *  Equation: 10028   No valve on the line p-bc:     26
  *  Equation: 10029   No valve on the line p-bc:     27
  *  Equation: 10030   Malfunction on the line p-bc:  28          02
  *  Equation: 10031   One valve on the line p-p:     1
  *  Equation: 10032   No valve on the line p-p:      2
  *  Equation: 10033   No valve on the line p-p:      3
  *  Equation: 10034   Pump number 1 on the line p-p: 3
  *  Equation: 10035   Two valves on the line p-p:    4
  *  Equation: 10036   No valve on the line p-p:      5
  *  Equation: 10037   One valve on the line p-p:     6
  *  Equation: 10038   No valve on the line p-p:      7
  *  Equation: 10039   Pump number 3 on the line p-p: 7
  *  Equation: 10040   One valve on the line p-p:     8
  *  Equation: 10041   No valve on the line p-p:      9
  *  Equation: 10042   No valve on the line p-p:      10
  *  Equation: 10043   Pump number 2 on the line p-p: 10
  *  Equation: 10044   One valve on the line p-p:     11
  *  Equation: 10045   No valve on the line p-p:      12
  *  Equation: 10046   One valve on the line p-p:     13
  *  Equation: 10047   No valve on the line p-p:      14
  *  Equation: 10048   One valve on the line p-p:     15
  *  Equation: 10049   Two valves on the line p-p:    16
  *  Equation: 10050   No valve on the line p-p:      17
  *  Equation: 10051   No valve on the line p-p:      18
  *  Equation: 10052   No valve on the line p-p:      19
  *  Equation: 10053   One valve on the line p-p:     20
  *  Equation: 10054   No valve on the line p-p:      21
  *  Equation: 10055   No valve on the line p-p:      22
  *  Equation: 10056   One valve on the line p-p:     23
  *  Equation: 10057   One valve on the line p-p:     24
  *  Equation: 10058   No valve on the line p-p:      25
  *  Equation: 10059   One valve on the line p-p:     26
  *  Equation: 10060   No valve on the line p-p:      27
  *  Equation: 10061   One valve on the line p-p:     28
  *  Equation: 10062   One valve on the line p-p:     29
  *  Equation: 10063   No valve on the line p-p:      30
  *  Equation: 10064   No valve on the line p-p:      31
  *  Equation: 10065   No valve on the line p-p:      32
  *  Equation: 10066   No valve on the line p-p:      33
  *  Equation: 10067   One valve on the line p-p:     34
  *  Equation: 10068   No valve on the line p-p:      35
  *  Equation: 10069   One valve on the line p-p:     36
  *  Equation: 10070   No valve on the line p-p:      37
  *  Equation: 10071   One valve on the line p-p:     38
  *  Equation: 10072   One valve on the line p-p:     39
  *  Equation: 10073   One valve on the line p-p:     40
  *  Equation: 10074   No valve on the line p-p:      41
  *  Equation: 10075   One valve on the line p-p:     42
  *  Equation: 10076   No valve on the line p-p:      43
  *  Equation: 10077   No valve on the line p-p:      44
  *  Equation: 10078   No valve on the line p-p:      45
  *  Equation: 10079   No valve on the line p-p:      46
  *  Equation: 10080   No valve on the line p-p:      47
  *  Equation: 10081   No valve on the line p-p:      48
  *  Equation: 10082   No valve on the line p-p:      49
  *  Equation: 10083   No valve on the line p-p:      50
  *  Equation: 10084   No valve on the line p-p:      51
  *  Equation: 10085   No valve on the line p-p:      52
  *  Equation: 10086   No valve on the line p-p:      53
  *  Equation: 10087   One valve on the line p-p:     54
  *  Equation: 10088   No valve on the line p-p:      55
  *  Equation: 10089   No valve on the line p-p:      56
  *  Equation: 10090   No valve on the line p-p:      57
  *  Equation: 10091   No valve on the line p-p:      58
  *  Equation: 10092   One valve on the line p-p:     59
  *  Equation: 10093   One valve on the line p-p:     60
  *  Equation: 10094   One valve on the line p-p:     61
  *  Equation: 10095   One valve on the line p-p:     62
  *  Equation: 10096   No valve on the line p-p:      63
  *  Equation: 10097   No valve on the line p-p:      64
  *  Equation: 10098   No valve on the line p-p:      65
  *  Equation: 10099   No valve on the line p-p:      66
  *  Equation: 10100   No valve on the line p-p:      67
  *  Equation: 10101   No valve on the line p-p:      68
  *  Equation: 10102   No valve on the line p-p:      69
  *  Equation: 10103   No valve on the line p-p:      70
  *  Equation: 10104   No valve on the line p-p:      71
  *  Equation: 10105   No valve on the line p-p:      72
  *  Equation: 10106   No valve on the line p-p:      73
  *  Equation: 10107   No valve on the line p-p:      74
  *  Equation: 10108   No valve on the line p-p:      75
  *  Equation: 10109   No valve on the line p-p:      76
  *  Equation: 10110   No valve on the line p-p:      77
  *  Equation: 10111   No valve on the line p-p:      78
  *  Equation: 10112   No valve on the line p-p:      79
  *  Equation: 10113   No valve on the line p-p:      80
  *  Equation: 10114   No valve on the line p-p:      81
  *  Equation: 10115   No valve on the line p-p:      82
  *  Equation: 10116   No valve on the line p-p:      83
  *  Equation: 10117   No valve on the line p-p:      84
  *  Equation: 10118   No valve on the line p-p:      85
  *  Equation: 10119   No valve on the line p-v:      1
  *  Equation: 10120   No valve on the line p-v:      2
  *  Equation: 10121   No valve on the line p-v:      3
  *  Equation: 10122   No valve on the line p-v:      4
  *  Equation: 10123   No valve on the line p-v:      5
  *  Equation: 10124   No valve on the line p-v:      6
  *  Equation: 10125   No valve on the line v-bc:     1
  *  Equation: 10126   No valve on the line v-bc:     2
  *  Equation: 10127   No valve on the line v-bc:     3
  *  Equation: 10128   No valve on the line v-bc:     4
  *  Equation: 10129   No valve on the line v-v:      1
  *  Equation: 10130   No valve on the line v-v:      2
  */
 double a_1, a_2, f_1, f_2;
 static double kf0 = 0.0, kf1 = 1.0, eps = 0.0001;
 /*
  *  Equation: 10001   Valve's control on lines (open,stop,close)
  *         with types of valve's characteristics: 0, 1, 2, 3, 4, 5
  */
 gcvo0td17s001=fmax(kf0,fmin(kf1,gcvo0td17s001+sidtt_4/
   (sito0td17s001+kf1)*(float)siico0td17s001));
 sivao0td17s001 = gcvo0td17s001; // Type: 0
 gcvx0td22s002=fmax(kf0,fmin(kf1,gcvx0td22s002+sidtt_4/
   (sitx0td22s002+kf1)*(float)siicx0td22s002));
 sivax0td22s002 = gcvx0td22s002; // Type: 0
 gcvo0td22s001=fmax(kf0,fmin(kf1,gcvo0td22s001+sidtt_4/
   (sito0td22s001+kf1)*(float)siico0td22s001));
 sivao0td22s001 = gcvo0td22s001; // Type: 0
 gcvx0td15s004=fmax(kf0,fmin(kf1,gcvx0td15s004+sidtt_4/
   (sitx0td15s004+kf1)*(float)siicx0td15s004));
 sivax0td15s004 = gcvx0td15s004; // Type: 0
 gcvx0td15s002=fmax(kf0,fmin(kf1,gcvx0td15s002+sidtt_4/
   (sitx0td15s002+kf1)*(float)siicx0td15s002));
 sivax0td15s002 = gcvx0td15s002; // Type: 0
 gcvx0td15s202=fmax(kf0,fmin(kf1,gcvx0td15s202+sidtt_4/
   (sitx0td15s202+kf1)*(float)siicx0td15s202));
 sivax0td15s202 = gcvx0td15s202; // Type: 0
 gcvo0td15s001=fmax(kf0,fmin(kf1,gcvo0td15s001+sidtt_4/
   (sito0td15s001+kf1)*(float)siico0td15s001));
 sivao0td15s001 = gcvo0td15s001; // Type: 0
 gcvx0td15s201=fmax(kf0,fmin(kf1,gcvx0td15s201+sidtt_4/
   (sitx0td15s201+kf1)*(float)siicx0td15s201));
 sivax0td15s201 = gcvx0td15s201; // Type: 0
 gcvo0td22s002=fmax(kf0,fmin(kf1,gcvo0td22s002+sidtt_4/
   (sito0td22s002+kf1)*(float)siico0td22s002));
 sivao0td22s002 = gcvo0td22s002; // Type: 0
 gcvo0td23s001=fmax(kf0,fmin(kf1,gcvo0td23s001+sidtt_4/
   (sito0td23s001+kf1)*(float)siico0td23s001));
 sivao0td23s001 = gcvo0td23s001; // Type: 0
 gcvo0td24s001=fmax(kf0,fmin(kf1,gcvo0td24s001+sidtt_4/
   (sito0td24s001+kf1)*(float)siico0td24s001));
 sivao0td24s001 = gcvo0td24s001; // Type: 0
 gcvo0td25s001=fmax(kf0,fmin(kf1,gcvo0td25s001+sidtt_4/
   (sito0td25s001+kf1)*(float)siico0td25s001));
 sivao0td25s001 = gcvo0td25s001; // Type: 0
 gcvo0td33s001=fmax(kf0,fmin(kf1,gcvo0td33s001+sidtt_4/
   (sito0td33s001+kf1)*(float)siico0td33s001));
 sivao0td33s001 = gcvo0td33s001; // Type: 0
 gcvo0td34s001=fmax(kf0,fmin(kf1,gcvo0td34s001+sidtt_4/
   (sito0td34s001+kf1)*(float)siico0td34s001));
 sivao0td34s001 = gcvo0td34s001; // Type: 0
 gcvo0td35s001=fmax(kf0,fmin(kf1,gcvo0td35s001+sidtt_4/
   (sito0td35s001+kf1)*(float)siico0td35s001));
 sivao0td35s001 = gcvo0td35s001; // Type: 0
 gcvo0td18s001=fmax(kf0,fmin(kf1,gcvo0td18s001+sidtt_4/
   (sito0td18s001+kf1)*(float)siico0td18s001));
 sivao0td18s001 = gcvo0td18s001; // Type: 0
 gcvo0td35s201=fmax(kf0,fmin(kf1,gcvo0td35s201+sidtt_4/
   (sito0td35s201+kf1)*(float)siico0td35s201));
 sivao0td35s201 = gcvo0td35s201; // Type: 0
 gcvx0td15s401=fmax(kf0,fmin(kf1,gcvx0td15s401+sidtt_4/
   (sitx0td15s401+kf1)*(float)siicx0td15s401));
 sivax0td15s401 = gcvx0td15s401; // Type: 0
 gcvo0td96s202=fmax(kf0,fmin(kf1,gcvo0td96s202+sidtt_4/
   (sito0td96s202+kf1)*(float)siico0td96s202));
 sivao0td96s202 = gcvo0td96s202; // Type: 0
 gcvo0td16s001=fmax(kf0,fmin(kf1,gcvo0td16s001+sidtt_4/
   (sito0td16s001+kf1)*(float)siico0td16s001));
 sivao0td16s001 = gcvo0td16s001; // Type: 0
 gcvo0td36s003=fmax(kf0,fmin(kf1,gcvo0td36s003+sidtt_4/
   (sito0td36s003+kf1)*(float)siico0td36s003));
 sivao0td36s003 = gcvo0td36s003; // Type: 0
 gcvo0td36s002=fmax(kf0,fmin(kf1,gcvo0td36s002+sidtt_4/
   (sito0td36s002+kf1)*(float)siico0td36s002));
 sivao0td36s002 = gcvo0td36s002; // Type: 0
 gcvx0td66s201=fmax(kf0,fmin(kf1,gcvx0td66s201+sidtt_4/
   (sitx0td66s201+kf1)*(float)siicx0td66s201));
 sivax0td66s201 = gcvx0td66s201; // Type: 0
 gcvo0td38s003=fmax(kf0,fmin(kf1,gcvo0td38s003+sidtt_4/
   (sito0td38s003+kf1)*(float)siico0td38s003));
 sivao0td38s003 = gcvo0td38s003; // Type: 0
 gcvo0td32s002=fmax(kf0,fmin(kf1,gcvo0td32s002+sidtt_4/
   (sito0td32s002+kf1)*(float)siico0td32s002));
 sivao0td32s002 = gcvo0td32s002; // Type: 0
 gcvx0td14s001=fmax(kf0,fmin(kf1,gcvx0td14s001+sidtt_4/
   (sitx0td14s001+kf1)*(float)siicx0td14s001));
 sivax0td14s001 = gcvx0td14s001; // Type: 0
 gcvx0td14s002=fmax(kf0,fmin(kf1,gcvx0td14s002+sidtt_4/
   (sitx0td14s002+kf1)*(float)siicx0td14s002));
 sivax0td14s002 = gcvx0td14s002; // Type: 0
 /*
  *  Equation: 10002   Pump's control on lines (open,stop,close)
  */
 if(siicx0td21d001) gcnx0td21d001=fmax(kf0,fmin(kf1,gcnx0td21d001+sidtt_4/
   (sitx0td21d001+kf1)*(float)siicx0td21d001));
 if(siicx0td14d001) gcnx0td14d001=fmax(kf0,fmin(kf1,gcnx0td14d001+sidtt_4/
   (sitx0td14d001+kf1)*(float)siicx0td14d001));
 if(siicx0td14d002) gcnx0td14d002=fmax(kf0,fmin(kf1,gcnx0td14d002+sidtt_4/
   (sitx0td14d002+kf1)*(float)siicx0td14d002));
 /*
  *  Equation: 10003   No valve on the line p-bc:     1
  */
 /*
  *  Equation: 10004   No valve on the line p-bc:     2
  */
 /*
  *  Equation: 10005   No valve on the line p-bc:     3
  */
 /*
  *  Equation: 10006   No valve on the line p-bc:     4
  */
 /*
  *  Equation: 10007   No valve on the line p-bc:     5
  */
 /*
  *  Equation: 10008   No valve on the line p-bc:     6
  */
 /*
  *  Equation: 10009   No valve on the line p-bc:     7
  */
 /*
  *  Equation: 10010   No valve on the line p-bc:     8
  */
 /*
  *  Equation: 10011   No valve on the line p-bc:     9
  */
 /*
  *  Equation: 10012   No valve on the line p-bc:     10
  */
 /*
  *  Equation: 10013   No valve on the line p-bc:     11
  */
 /*
  *  Equation: 10014   No valve on the line p-bc:     12
  */
 /*
  *  Equation: 10015   Malfunction on the line p-bc:  13          01
  */
 ypxfmsi01=sifpntbc_4(13)+sifbcpnt_4(13);
 if (yp:msi01) sivlvpbc_4(13)=ypxmsi01;
 else          sivlvpbc_4(13)=kf0;
 /*
  *  Equation: 10016   No valve on the line p-bc:     14
  */
 /*
  *  Equation: 10017   No valve on the line p-bc:     15
  */
 /*
  *  Equation: 10018   No valve on the line p-bc:     16
  */
 /*
  *  Equation: 10019   No valve on the line p-bc:     17
  */
 /*
  *  Equation: 10020   No valve on the line p-bc:     18
  */
 /*
  *  Equation: 10021   No valve on the line p-bc:     19
  */
 /*
  *  Equation: 10022   No valve on the line p-bc:     20
  */
 /*
  *  Equation: 10023   No valve on the line p-bc:     21
  */
 /*
  *  Equation: 10024   No valve on the line p-bc:     22
  */
 /*
  *  Equation: 10025   No valve on the line p-bc:     23
  */
 /*
  *  Equation: 10026   No valve on the line p-bc:     24
  */
 /*
  *  Equation: 10027   No valve on the line p-bc:     25
  */
 /*
  *  Equation: 10028   No valve on the line p-bc:     26
  */
 /*
  *  Equation: 10029   No valve on the line p-bc:     27
  */
 /*
  *  Equation: 10030   Malfunction on the line p-bc:  28          02
  */
 ypxfmsi02=sifpntbc_4(28)+sifbcpnt_4(28);
 if (yp:msi02) sivlvpbc_4(28)=ypxmsi02;
 else          sivlvpbc_4(28)=kf0;
 /*
  *  Equation: 10031   One valve on the line p-p:     1
  */
 sivlvpp_4(1)=fmin(kf1,sivao0td17s001+gcvmo0td17s001+sivmo0td17s001);
 /*
  *  Equation: 10032   No valve on the line p-p:      2
  */
 /*
  *  Equation: 10033   No valve on the line p-p:      3
  */
 /*
  *  Equation: 10034   Pump number: 1 name: x0td21d001
  */
 sivpmp1n_4=gcnx0td21d001;
 sivpmp1w_4=sifpntpnt1_4(3)*(sivpmp1pdch_4-sivpmp1psuc_4)/sidpnt_4(3);
 /*
  *  Equation: 10035   Two valves on the line p-p:    4
  */
 a_1 = fmin(kf1,sivax0td22s002 + gcvmx0td22s002 + sivmx0td22s002);
 a_2 = fmin(kf1,sivao0td22s001 + gcvmo0td22s001 + sivmo0td22s001);
 f_1 = a_1 * a_2;
 f_2 = a_1 + a_2;
 sivlvpp_4(4)=fmin(kf1,f_1/(f_2-f_1+eps));
 /*
  *  Equation: 10036   No valve on the line p-p:      5
  */
 /*
  *  Equation: 10037   One valve on the line p-p:     6
  */
 sivlvpp_4(6)=fmin(kf1,sivao0td32s002+gcvmo0td32s002+sivmo0td32s002);
 /*
  *  Equation: 10038   No valve on the line p-p:      7
  */
 /*
  *  Equation: 10039   Pump number: 3 name: x0td14d002
  */
 sivpmp3n_4=gcnx0td14d002;
 sivpmp3w_4=sifpntpnt1_4(7)*(sivpmp3pdch_4-sivpmp3psuc_4)/sidpnt_4(8);
 /*
  *  Equation: 10040   One valve on the line p-p:     8
  */
 sivlvpp_4(8)=fmin(kf1,sivax0td15s004+gcvmx0td15s004+sivmx0td15s004);
 /*
  *  Equation: 10041   No valve on the line p-p:      9
  */
 /*
  *  Equation: 10042   No valve on the line p-p:      10
  */
 /*
  *  Equation: 10043   Pump number: 2 name: x0td14d001
  */
 sivpmp2n_4=gcnx0td14d001;
 sivpmp2w_4=sifpntpnt1_4(10)*(sivpmp2pdch_4-sivpmp2psuc_4)/sidpnt_4(9);
 /*
  *  Equation: 10044   One valve on the line p-p:     11
  */
 sivlvpp_4(11)=fmin(kf1,sivax0td15s002+gcvmx0td15s002+sivmx0td15s002);
 /*
  *  Equation: 10045   No valve on the line p-p:      12
  */
 /*
  *  Equation: 10046   One valve on the line p-p:     13
  */
 sivlvpp_4(13)=fmin(kf1,sivax0td15s202+gcvmx0td15s202+sivmx0td15s202);
 /*
  *  Equation: 10047   No valve on the line p-p:      14
  */
 /*
  *  Equation: 10048   One valve on the line p-p:     15
  */
 sivlvpp_4(15)=fmin(kf1,sivax0td15s401+gcvmx0td15s401+sivmx0td15s401);
 /*
  *  Equation: 10049   Two valves on the line p-p:    16
  */
 a_1 = fmin(kf1,sivao0td15s001 + gcvmo0td15s001 + sivmo0td15s001);
 a_2 = fmin(kf1,sivax0td15s201 + gcvmx0td15s201 + sivmx0td15s201);
 f_1 = a_1 * a_2;
 f_2 = a_1 + a_2;
 sivlvpp_4(16)=fmin(kf1,f_1/(f_2-f_1+eps));
 /*
  *  Equation: 10050   No valve on the line p-p:      17
  */
 /*
  *  Equation: 10051   No valve on the line p-p:      18
  */
 /*
  *  Equation: 10052   No valve on the line p-p:      19
  */
 /*
  *  Equation: 10053   One valve on the line p-p:     20
  */
 sivlvpp_4(20)=fmin(kf1,sivao0td25s001+gcvmo0td25s001+sivmo0td25s001);
 /*
  *  Equation: 10054   No valve on the line p-p:      21
  */
 /*
  *  Equation: 10055   No valve on the line p-p:      22
  */
 /*
  *  Equation: 10056   One valve on the line p-p:     23
  */
 sivlvpp_4(23)=fmin(kf1,sivao0td34s001+gcvmo0td34s001+sivmo0td34s001);
 /*
  *  Equation: 10057   One valve on the line p-p:     24
  */
 sivlvpp_4(24)=fmin(kf1,sivao0td35s001+gcvmo0td35s001+sivmo0td35s001);
 /*
  *  Equation: 10058   No valve on the line p-p:      25
  */
 /*
  *  Equation: 10059   One valve on the line p-p:     26
  */
 sivlvpp_4(26)=fmin(kf1,sivao0td35s201+gcvmo0td35s201+sivmo0td35s201);
 /*
  *  Equation: 10060   No valve on the line p-p:      27
  */
 /*
  *  Equation: 10061   One valve on the line p-p:     28
  */
 sivlvpp_4(28)=fmin(kf1,sivao0td18s001+gcvmo0td18s001+sivmo0td18s001);
 /*
  *  Equation: 10062   One valve on the line p-p:     29
  */
 sivlvpp_4(29)=fmin(kf1,sivao0td96s202+gcvmo0td96s202+sivmo0td96s202);
 /*
  *  Equation: 10063   No valve on the line p-p:      30
  */
 /*
  *  Equation: 10064   No valve on the line p-p:      31
  */
 /*
  *  Equation: 10065   No valve on the line p-p:      32
  */
 /*
  *  Equation: 10066   No valve on the line p-p:      33
  */
 /*
  *  Equation: 10067   One valve on the line p-p:     34
  */
 sivlvpp_4(34)=fmin(kf1,sivao0td16s001+gcvmo0td16s001+sivmo0td16s001);
 /*
  *  Equation: 10068   No valve on the line p-p:      35
  */
 /*
  *  Equation: 10069   One valve on the line p-p:     36
  */
 sivlvpp_4(36)=fmin(kf1,sivax0td66s201+gcvmx0td66s201+sivmx0td66s201);
 /*
  *  Equation: 10070   No valve on the line p-p:      37
  */
 /*
  *  Equation: 10071   One valve on the line p-p:     38
  */
 sivlvpp_4(38)=fmin(kf1,sivao0td36s003+gcvmo0td36s003+sivmo0td36s003);
 /*
  *  Equation: 10072   One valve on the line p-p:     39
  */
 sivlvpp_4(39)=fmin(kf1,sivao0td36s002+gcvmo0td36s002+sivmo0td36s002);
 /*
  *  Equation: 10073   One valve on the line p-p:     40
  */
 sivlvpp_4(40)=fmin(kf1,sivao0td38s003+gcvmo0td38s003+sivmo0td38s003);
 /*
  *  Equation: 10074   No valve on the line p-p:      41
  */
 /*
  *  Equation: 10075   One valve on the line p-p:     42
  */
 sivlvpp_4(42)=fmin(kf1,sivax0td14s001+gcvmx0td14s001+sivmx0td14s001);
 /*
  *  Equation: 10076   No valve on the line p-p:      43
  */
 /*
  *  Equation: 10077   No valve on the line p-p:      44
  */
 /*
  *  Equation: 10078   No valve on the line p-p:      45
  */
 /*
  *  Equation: 10079   No valve on the line p-p:      46
  */
 /*
  *  Equation: 10080   No valve on the line p-p:      47
  */
 /*
  *  Equation: 10081   No valve on the line p-p:      48
  */
 /*
  *  Equation: 10082   No valve on the line p-p:      49
  */
 /*
  *  Equation: 10083   No valve on the line p-p:      50
  */
 /*
  *  Equation: 10084   No valve on the line p-p:      51
  */
 /*
  *  Equation: 10085   No valve on the line p-p:      52
  */
 /*
  *  Equation: 10086   No valve on the line p-p:      53
  */
 /*
  *  Equation: 10087   One valve on the line p-p:     54
  */
 sivlvpp_4(54)=fmin(kf1,sivax0td14s002+gcvmx0td14s002+sivmx0td14s002);
 /*
  *  Equation: 10088   No valve on the line p-p:      55
  */
 /*
  *  Equation: 10089   No valve on the line p-p:      56
  */
 /*
  *  Equation: 10090   No valve on the line p-p:      57
  */
 /*
  *  Equation: 10091   No valve on the line p-p:      58
  */
 /*
  *  Equation: 10092   One valve on the line p-p:     59
  */
 sivlvpp_4(59)=fmin(kf1,sivao0td33s001+gcvmo0td33s001+sivmo0td33s001);
 /*
  *  Equation: 10093   One valve on the line p-p:     60
  */
 sivlvpp_4(60)=fmin(kf1,sivao0td22s002+gcvmo0td22s002+sivmo0td22s002);
 /*
  *  Equation: 10094   One valve on the line p-p:     61
  */
 sivlvpp_4(61)=fmin(kf1,sivao0td23s001+gcvmo0td23s001+sivmo0td23s001);
 /*
  *  Equation: 10095   One valve on the line p-p:     62
  */
 sivlvpp_4(62)=fmin(kf1,sivao0td24s001+gcvmo0td24s001+sivmo0td24s001);
 /*
  *  Equation: 10096   No valve on the line p-p:      63
  */
 /*
  *  Equation: 10097   No valve on the line p-p:      64
  */
 /*
  *  Equation: 10098   No valve on the line p-p:      65
  */
 /*
  *  Equation: 10099   No valve on the line p-p:      66
  */
 /*
  *  Equation: 10100   No valve on the line p-p:      67
  */
 /*
  *  Equation: 10101   No valve on the line p-p:      68
  */
 /*
  *  Equation: 10102   No valve on the line p-p:      69
  */
 /*
  *  Equation: 10103   No valve on the line p-p:      70
  */
 /*
  *  Equation: 10104   No valve on the line p-p:      71
  */
 /*
  *  Equation: 10105   No valve on the line p-p:      72
  */
 /*
  *  Equation: 10106   No valve on the line p-p:      73
  */
 /*
  *  Equation: 10107   No valve on the line p-p:      74
  */
 /*
  *  Equation: 10108   No valve on the line p-p:      75
  */
 /*
  *  Equation: 10109   No valve on the line p-p:      76
  */
 /*
  *  Equation: 10110   No valve on the line p-p:      77
  */
 /*
  *  Equation: 10111   No valve on the line p-p:      78
  */
 /*
  *  Equation: 10112   No valve on the line p-p:      79
  */
 /*
  *  Equation: 10113   No valve on the line p-p:      80
  */
 /*
  *  Equation: 10114   No valve on the line p-p:      81
  */
 /*
  *  Equation: 10115   No valve on the line p-p:      82
  */
 /*
  *  Equation: 10116   No valve on the line p-p:      83
  */
 /*
  *  Equation: 10117   No valve on the line p-p:      84
  */
 /*
  *  Equation: 10118   No valve on the line p-p:      85
  */
 /*
  *  Equation: 10119   No valve on the line p-v:      1
  */
 /*
  *  Equation: 10120   No valve on the line p-v:      2
  */
 /*
  *  Equation: 10121   No valve on the line p-v:      3
  */
 /*
  *  Equation: 10122   No valve on the line p-v:      4
  */
 /*
  *  Equation: 10123   No valve on the line p-v:      5
  */
 /*
  *  Equation: 10124   No valve on the line p-v:      6
  */
 /*
  *  Equation: 10125   No valve on the line v-bc:     1
  */
 /*
  *  Equation: 10126   No valve on the line v-bc:     2
  */
 /*
  *  Equation: 10127   No valve on the line v-bc:     3
  */
 /*
  *  Equation: 10128   No valve on the line v-bc:     4
  */
 /*
  *  Equation: 10129   No valve on the line v-v:      1
  */
 /*
  *  Equation: 10130   No valve on the line v-v:      2
  */
}

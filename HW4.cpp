#include "config.h"
#include "Splitter.h"
#include "MapReducer.h"

int main() 
{
    auto start = time(NULL);

    Splitter splitter(fileName, filePrefix, fileFormat, numTradeDays);
    splitter.split();
    auto end = time(NULL);
    cout << "Time taken to splite the file: " << (end - start) << " seconds" << endl;

    start = end;

    MapReducer mapReducer(numTradeDays);

    mapReducer.Map(filePrefix, fileFormat);
    mapReducer.Reduce();

    end = time(NULL);
    cout << "Time taken to fetch complete the map and reduce processes: " << (end - start) << " seconds" << endl;

    return 0;
}
/*
Number of lines: 1000000
SPY,01-MAY-2012,19:56:53.197,-4,Trade,140.7,100,140.9167,,,,,MSW[CTS_QUAL]; F    [GV1_TEXT];   [PRC_QL2]
Number of lines: 2000000
SPY,02-MAY-2012,19:48:36.151,-4,Quote,,,,140.37,144,140.38,218,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 3000000
SPY,03-MAY-2012,18:17:42.232,-4,Quote,,,,139.25,35,139.26,72,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 4000000
SPY,04-MAY-2012,15:43:37.609,-4,Trade,137.369995,300,137.8906,,,,,MSW[CTS_QUAL]; F    [GV1_TEXT];   [PRC_QL2]
Number of lines: 5000000
SPY,07-MAY-2012,14:40:59.749,-4,Quote,,,,136.65,122,136.66,119,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 6000000
SPY,08-MAY-2012,14:06:00.638,-4,Quote,,,,135.94,122,135.94,4,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 7000000
SPY,08-MAY-2012,18:58:06.701,-4,Quote,,,,136.02,3,136.03,365,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 8000000
SPY,09-MAY-2012,14:49:48.428,-4,Quote,,,,135.17,66,135.18,124,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 9000000
SPY,09-MAY-2012,19:17:43.247,-4,Quote,,,,135.85,111,135.86,440,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 10000000
SPY,10-MAY-2012,17:11:02.001,-4,Trade,136.51,900,136.3750,,,,,MSW[CTS_QUAL]; F    [GV1_TEXT];   [PRC_QL2]
Number of lines: 11000000
SPY,11-MAY-2012,15:34:13.651,-4,Trade,136.82,100,136.0631,,,,,"   [CTS_QUAL];@     [GV1_TEXT];   [PRC_QL2]"
Number of lines: 12000000
SPY,14-MAY-2012,14:45:50.670,-4,Quote,,,,134.18,560,134.19,12,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 13000000
SPY,15-MAY-2012,13:53:21.563,-4,Quote,,,,134.35,13,134.36,83,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 14000000
SPY,15-MAY-2012,19:27:27.782,-4,Quote,,,,133.17,124,133.18,52,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 15000000
SPY,16-MAY-2012,16:03:08.133,-4,Quote,,,,133.78,106,133.78,1,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 16000000
SPY,17-MAY-2012,13:55:05.595,-4,Quote,,,,132.37,71,132.38,55,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 17000000
SPY,17-MAY-2012,17:30:21.887,-4,Trade,132.07,1200,132.2177,,,,,MSW[CTS_QUAL]; F    [GV1_TEXT];   [PRC_QL2]
Number of lines: 18000000
SPY,18-MAY-2012,14:45:42.639,-4,Quote,,,,131.3,149,131.31,560,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 19000000
SPY,18-MAY-2012,19:06:10.672,-4,Trade,130.16,224,130.7895,,,,,MSW[CTS_QUAL]; F    [GV1_TEXT];   [PRC_QL2]
Number of lines: 20000000
SPY,21-MAY-2012,15:31:36.851,-4,Trade,131.08,100,130.7117,,,,,"   [CTS_QUAL];@     [GV1_TEXT];   [PRC_QL2]"
Number of lines: 21000000
SPY,22-MAY-2012,14:17:04.820,-4,Trade,132.91,400,132.4148,,,,,"   [CTS_QUAL];@     [GV1_TEXT];   [PRC_QL2]"
Number of lines: 22000000
SPY,22-MAY-2012,19:48:09.955,-4,Trade,131.4,100,132.5503,,,,,"   [CTS_QUAL];@     [GV1_TEXT];   [PRC_QL2]"
Number of lines: 23000000
SPY,23-MAY-2012,15:57:13.947,-4,Quote,,,,130.36,23,130.36,75,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 24000000
SPY,24-MAY-2012,13:30:05.387,-4,Quote,,,,132.64,3,132.65,155,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 25000000
SPY,24-MAY-2012,16:56:26.220,-4,Quote,,,,131.86,46,131.86,1,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 26000000
SPY,25-MAY-2012,13:36:44.636,-4,Trade,132.71,100,132.5246,,,,,MSW[CTS_QUAL]; F    [GV1_TEXT];   [PRC_QL2]
Number of lines: 27000000
SPY,25-MAY-2012,20:07:44.187,-4,Quote,,,,132.07,20,132.08,247,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 28000000
SPY,29-MAY-2012,18:03:15.128,-4,Quote,,,,133.03,30,133.04,120,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 29000000
SPY,30-MAY-2012,15:35:00.330,-4,Quote,,,,131.93,124,131.94,89,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 30000000
SPY,31-MAY-2012,14:06:42.852,-4,Quote,,,,130.8,79,130.8,12,R  [PRC_QL3];R  [PRC_QL_CD]
Number of lines: 31000000
SPY,31-MAY-2012,18:25:00.842,-4,Trade,131.39,100,131.1311,,,,,MSW[CTS_QUAL]; F    [GV1_TEXT];   [PRC_QL2]
Total number of lines = 31416986
Part_1.csv is created
Part_2.csv is created
Part_3.csv is created
Part_4.csv is created
Part_5.csv is created
Part_6.csv is created
Part_7.csv is created
Part_8.csv is created
Part_9.csv is created
Part_10.csv is created
Part_11.csv is created
Part_12.csv is created
Part_13.csv is created
Part_14.csv is created
Part_15.csv is created
Time taken to splite the file: 64 seconds
Part_1.csv:QtyPriceMap is populated
Part_2.csv:QtyPriceMap is populated
Part_3.csv:QtyPriceMap is populated
Part_4.csv:QtyPriceMap is populated
Part_5.csv:QtyPriceMap is populated
Part_6.csv:QtyPriceMap is populated
Part_7.csv:QtyPriceMap is populated
Part_8.csv:QtyPriceMap is populated
Part_9.csv:QtyPriceMap is populated
Part_10.csv:QtyPriceMap is populated
Part_11.csv:QtyPriceMap is empty
Part_12.csv:QtyPriceMap is empty
Part_13.csv:QtyPriceMap is empty
Part_14.csv:QtyPriceMap is empty
Part_15.csv:QtyPriceMap is empty
Time taken to fetch complete the map and reduce processes: 15 seconds
 */

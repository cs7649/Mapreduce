#pragma once
#include "config.h"

class Parser {
private:
    string sConvertToKey(char* pTime)
    {
        string sTime = string(pTime);
        for (unsigned int i = 0; i < sizeof(sTimePoints); i++)
        {
            if (sTime.compare(sTimePoints[i].second) == 0)
                return sTimePoints[i].first;
            else if (sTime.compare(sTimePoints[i].second) < 0 && i > 0)
            {
                i--;
                return sTimePoints[i].first;
            }
        }
        cout << "Wrong sTime = " << sTime << endl;
        return sTime;
    }
public:
    void operator()(string fileName, map< string, Result >* pQtyPriceMap)
    {
        FILE* inputFile = fopen(fileName.c_str(), "r");

        if (inputFile == NULL)
        {
            cout << "Open file failed" << endl;
            return;
        }
        char buffer[BUF_SIZE];
        char date1[DATE_SIZE + 1];
        char time[TIME_SIZE + 1];
        double price = 0;
        int qty = 0;

        char* p = NULL, * p1 = NULL, * p2 = NULL, * p3 = NULL;
        memset(date1, '\0', DATE_SIZE + 1);
        memset(time, '\0', TIME_SIZE + 1);

        while (fgets(buffer, BUF_SIZE, inputFile))
        {
            p = strstr(buffer, "Trade");
            if (p != NULL)
            {
                p1 = strstr(buffer, SYMBOL.c_str());
                if (p1 == 0)
                {
                    cout << "Invalid line in the file " << buffer << endl;
                    continue;
                }
                p2 = strchr(p1, DELIMITER);
                p2++;
                p1 = p2;
                p2 = strchr(p1, DELIMITER);
                *p2 = '\0';
                strncpy(date1, p1, DATE_SIZE);
                date1[DATE_SIZE] = '\0';
                p2++;
                p1 = p2;
                p2 = strchr(p1, DELIMITER);
                *p2 = '\0';
                strncpy(time, p1, TIME_SIZE);
                time[TIME_SIZE] = '\0';
                p2++;
                p1 = p2;
                p2 = strchr(p1, DELIMITER);
                p2++;
                p1 = p2;
                p2 = strchr(p1, DELIMITER);
                p2++;
                p1 = p2;
                p2 = strchr(p1, DELIMITER);
                *p2 = '\0';
                price = (double)atof(p1);
                p2++;
                p1 = p2;
                p2 = strchr(p1, DELIMITER);
                *p2 = '\0';
                qty = atoi(p1);

                p3 = strchr(time, '.');
                *p3 = '\0';

                if (string(time).compare(TIME_MKT_START) < 0 || string(time).compare(TIME_MKT_END) >= 0)
                    continue;

                if (string(date1).compare(TRADING_DATE) < 0)
                    (*pQtyPriceMap)[sConvertToKey(time)].qty += qty;
                else if (string(date1).compare(TRADING_DATE) == 0)
                {
                    if ((int)(*pQtyPriceMap)[sConvertToKey(time)].price == 0.0)
                        (*pQtyPriceMap)[sConvertToKey(time)].price = price;
                }
                else
                    break;

            }
        }

        if (pQtyPriceMap->empty()) {
            cerr << fileName << ":QtyPriceMap is empty" << endl;
        }
        else
        {
            cerr << fileName << ":QtyPriceMap is populated" << endl;
        }
        fclose(inputFile);
    }
};
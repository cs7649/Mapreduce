#pragma once
#include "config.h"

class Counter
{
public:
    void operator()(int numTradeDays, vector<ResultMap>* pResultMapCollection, ResultMap* pFinalResultMap)
    {
        Result Zero;
        for (unsigned int i = 0; i < sizeof(sTimePoints) / sizeof(sTimePoints[1]) - 1; i++)
        {
            (*pFinalResultMap)[sTimePoints[i].first] = Zero;
        }

        for (int i = 0; i < numTradeDays; i++)
        {
            for (ResultMap::iterator mapIt = (*pResultMapCollection)[i].begin(); mapIt != (*pResultMapCollection)[i].end(); mapIt++)
            {
                (*pFinalResultMap)[mapIt->first].qty += mapIt->second.qty;
                if ((*pFinalResultMap)[mapIt->first].price <= 0.0)
                    (*pFinalResultMap)[mapIt->first].price = mapIt->second.price;
            }
        }

        for (auto mapIt = pFinalResultMap->begin(); mapIt != pFinalResultMap->end(); mapIt++)
            mapIt->second.qty = (long)(mapIt->second.qty / numTradeDays);

	ofstream fout;
	fout.open ("outputs.txt");
        for (unsigned int i = 0; i < sizeof(sTimePoints) / sizeof(sTimePoints[1]) - 1; i++)
        {
            //cout << sTimePoints[i].first
            //    << setiosflags(ios::fixed) << setprecision(2)
            //    << setw(15) << (*pFinalResultMap)[sTimePoints[i].first].qty << "	"
            //    << (*pFinalResultMap)[sTimePoints[i].first].price << endl;
            fout << sTimePoints[i].first
                << setiosflags(ios::fixed) << setprecision(2)
                << setw(15) << (*pFinalResultMap)[sTimePoints[i].first].qty << "	"
                << (*pFinalResultMap)[sTimePoints[i].first].price << endl;
        }
    }
};

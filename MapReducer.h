#pragma once
#include "config.h"
#include "Parser.h"
#include "Counter.h"

class MapReducer
{
private:
    int numTradeDays;
    vector<ResultMap> resultMapCollection;
    ResultMap finalResultMap;

public:
    MapReducer(int numTradeDays_) :numTradeDays(numTradeDays_)
    {
        resultMapCollection.resize(numTradeDays);
    }
    void Map(string filePrefix, string fileFormat)
    {
        for (int i = 0; i < numTradeDays; i++)
        {
            string fileName = filePrefix + std::to_string(i + 1) + "." + fileFormat;
            thread parser_thread(Parser(), fileName, &resultMapCollection[i]);
            parser_thread.join();
        }
    }
    void Reduce()
    {
        thread counter_thread(Counter(), numTradeDays - 1, &resultMapCollection, &finalResultMap);
        counter_thread.join();
    }
};

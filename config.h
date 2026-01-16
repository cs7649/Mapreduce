#pragma once
#include <cmath>
#include <cstring>
#include <string>
#include <vector>
#include <map>
#include <iostream>
#include <iomanip>
#include <fstream>
#include <thread>

using namespace std;

const string FILE_NAME = "SPY_May_2012.csv";
const string SYMBOL = "SPY";
const char DELIMITER = ',';
const int BUF_SIZE = 2048;
const int DATE_SIZE = 12;
const int TIME_SIZE = 13;
const int LEN_TIME_POINTS = 15;
typedef pair<string, string> TimePointPair;

// Time offset is -4
const string TIME_MKT_START = "13:30:00";
const string TIME_MKT_END = "20:15:00";

const string TRADING_DATE = "21-MAY-2012";

TimePointPair sTimePoints[] = {
    TimePointPair(string("09:30:00"), string("13:30:00")),
    TimePointPair(string("09:45:00"), string("13:45:00")),
    TimePointPair(string("10:00:00"), string("14:00:00")),
    TimePointPair(string("10:15:00"), string("14:15:00")),
    TimePointPair(string("10:30:00"), string("14:30:00")),
    TimePointPair(string("10:45:00"), string("14:45:00")),
    TimePointPair(string("11:00:00"), string("15:00:00")),
    TimePointPair(string("11:15:00"), string("15:15:00")),
    TimePointPair(string("11:30:00"), string("15:30:00")),
    TimePointPair(string("11:45:00"), string("15:45:00")),
    TimePointPair(string("12:00:00"), string("16:00:00")),
    TimePointPair(string("12:15:00"), string("16:15:00")),
    TimePointPair(string("12:30:00"), string("16:30:00")),
    TimePointPair(string("12:45:00"), string("16:45:00")),
    TimePointPair(string("13:00:00"), string("17:00:00")),
    TimePointPair(string("13:15:00"), string("17:15:00")),
    TimePointPair(string("13:30:00"), string("17:30:00")),
    TimePointPair(string("13:45:00"), string("17:45:00")),
    TimePointPair(string("14:00:00"), string("18:00:00")),
    TimePointPair(string("14:15:00"), string("18:15:00")),
    TimePointPair(string("14:30:00"), string("18:30:00")),
    TimePointPair(string("14:45:00"), string("18:45:00")),
    TimePointPair(string("15:00:00"), string("19:00:00")),
    TimePointPair(string("15:15:00"), string("19:15:00")),
    TimePointPair(string("15:30:00"), string("19:30:00")),
    TimePointPair(string("15:45:00"), string("19:45:00")),
    TimePointPair(string("16:00:00"), string("20:00:00")),
    TimePointPair(string("16:00:00"), string("20:15:00"))
};

struct Result
{
    long qty;
    double price;
    Result() : qty(0), price(0.0) {}
};

typedef map<string, Result> ResultMap;

string fileName = "SPY_May_2012.csv";
string filePrefix = "Part_";
string fileFormat = "csv";

int numTradeDays = 15;

#pragma once
#include "config.h"

class Splitter
{
private:
    string fileName;
    string outputPrefix;
    string fileFormat;
    int numFiles;
public:
    Splitter(string fileName_, string outputPrefix_, string fileFormat_, int numFiles_) :
        fileName(fileName_), outputPrefix(outputPrefix_), fileFormat(fileFormat_), numFiles(numFiles_)
    {}
    int split()
    {
	long numLines = 0;
	int linesOneFile = 0;
	string line;
        ifstream inputFile(fileName);
	if (inputFile.is_open()) 
	{
        	while (getline(inputFile, line))
        	{
            		numLines++;
            		if (numLines % 1000000 == 0)
            		{
                		cout << "Number of lines: " << numLines << endl;
                		cout << line << endl;
            		}
        	}
        
        	cout << "Total number of lines = " << numLines << endl;

        	// Reset the file pointer to the beginning
        	inputFile.clear(); // Clear the end-of-file flag
        	inputFile.seekg(0, std::ios::beg);
        	linesOneFile = ceil(numLines / numFiles);
        	numLines = 0;
		int i = 0;
        	string outputFileName = outputPrefix + std::to_string(i+1) + "." + fileFormat;
        	ofstream outputFile(outputFileName);
        	while (getline(inputFile, line))
        	{
            		numLines++;
            		outputFile << line << endl;
            		if (numLines >= linesOneFile)
            		{
        			outputFile.close();
				outputFile.clear();
        			cerr << outputFileName << " is created" << endl;
				i++;
        			outputFileName = outputPrefix + std::to_string(i+1) + "." + fileFormat;
        			outputFile.open(outputFileName);
                		numLines = 0;
            		}
        	}
        	inputFile.close();
    	}
    	else
    	{
        	cerr << "Unable to open file: " << fileName << endl;
        	return -1;
    	}
    	return 0;
	}
};

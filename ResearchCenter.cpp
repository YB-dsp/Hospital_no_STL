#pragma warning (disable: 4996)
#include "ResearchCenter.h"
#include "Researcher.h"
#include <cstring>

ResearchCenter::ResearchCenter(const char* n)
{
    name = new char[strlen(n) + 1];
    strcpy(name, n);

    logicalNumOfResearchers = 0;
    physicalNumOfResearchers = 2;  
    researchers = new Researcher * [physicalNumOfResearchers];
}

ResearchCenter::~ResearchCenter()
{
    delete[] name;
    for (int i = 0; i < logicalNumOfResearchers; i++)
    {
        delete researchers[i];  
    }
    delete[] researchers;
}

const char* ResearchCenter::getName() const
{
    return name;
}



void ResearchCenter::growResearchersIfNeeded()
{
    if (logicalNumOfResearchers < physicalNumOfResearchers)
        return;

    physicalNumOfResearchers *= 2;

    Researcher** temp = new Researcher * [physicalNumOfResearchers];
    for (int i = 0; i < logicalNumOfResearchers; ++i)
        temp[i] = researchers[i];

    delete[] researchers;
    researchers = temp;
}


void ResearchCenter::addResearcher(Researcher* r)
{
    growResearchersIfNeeded();

    researchers[logicalNumOfResearchers] = r;
    logicalNumOfResearchers++;
}
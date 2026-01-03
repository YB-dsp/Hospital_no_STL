#pragma warning (disable: 4996)
#include "ResearchCenter.h"
#include <cstring>

ResearchCenter::ResearchCenter(const char* n)
{
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

ResearchCenter::~ResearchCenter()
{
    delete[] name;
}

const char* ResearchCenter::getName() const
{
    return name;
}

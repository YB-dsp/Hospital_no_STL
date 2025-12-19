#include "ResearchCenter.h"

ResearchCenter::ResearchCenter(char* n)
{
	name = new char[strlen(n) + 1];
	strcpy(name, n);
}

ResearchCenter::~ResearchCenter()
{
	delete[]name;
}

char* ResearchCenter::getName()
{
	return name;
}

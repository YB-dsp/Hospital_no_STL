#include <iostream>
using namespace std;
#pragma warning(disable:4996)

#ifndef __RESEARCHCENTER_H
#define __RESEARCHCENTER_H

class ResearchCenter
{
	ResearchCenter(char* n);
	~ResearchCenter();

	char* getName();

private:
	char* name;
	
	ResearchCenter(ResearchCenter&);
};

#endif //__RESEARCHCENTER_H

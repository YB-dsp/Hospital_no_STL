#ifndef __RESEARCHCENTER_H
#define __RESEARCHCENTER_H

#include <iostream>
using namespace std;
#include <cstring>

class Researcher;
class ResearchCenter
{
public:
    ResearchCenter(const char* n);
    ~ResearchCenter();

    const char* getName() const;

  void addResearcher(Researcher* r);
    

private:
	    // disable copy
    ResearchCenter(const ResearchCenter&) = delete;
    ResearchCenter& operator=(const ResearchCenter&) = delete;

    char* name;
    Researcher** researchers;
    int logicalNumOfResearchers;
    int physicalNumOfResearchers;
    void growResearchersIfNeeded();
    
};




#endif // __RESEARCHCENTER_H

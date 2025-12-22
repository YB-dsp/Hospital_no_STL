#ifndef __RESEARCHCENTER_H
#define __RESEARCHCENTER_H

#include <iostream>

class ResearchCenter
{
public:
    ResearchCenter(const char* n);
    ~ResearchCenter();

    const char* getName() const;


private:
	    // disable copy
    ResearchCenter(const ResearchCenter&) = delete;
    ResearchCenter& operator=(const ResearchCenter&) = delete;

    char* name;
};

#endif // __RESEARCHCENTER_H

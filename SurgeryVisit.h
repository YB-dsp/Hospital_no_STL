#include <iostream>
using namespace std;

#ifndef __SURGERYVISIT_H
#define __SURGERYVISIT_H

#include "Visit.h"
class Department; // Forward declaration


class Surgeryvisit : public Visit
{
private:
	int roomNumber;
    bool hasFasted;

public:
    Surgeryvisit(Patient* p, const char* purpose, const Date& arrival, Employee* caretaker, Department* dept, int roomNum, bool fast = true);
    Surgeryvisit(const Surgeryvisit& v);
    Surgeryvisit& operator=(const Surgeryvisit& v);

};

#endif //__SURGURYVISIT_H


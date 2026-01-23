#include "SurgeryVisit.h"

Surgeryvisit::Surgeryvisit(Patient* p, const char* purpose, const Date& arrival, Employee* caretaker, Department* dept, int roomNum, bool fast)
	: Visit(p, purpose, arrival, caretaker, dept)
{
	roomNumber = roomNum;
	hasFasted = fast;
}

// 1. Copy Constructor
Surgeryvisit::Surgeryvisit(const Surgeryvisit& v)
    : Visit(v), roomNumber(v.roomNumber), hasFasted(v.hasFasted)    
{
}

// 2. Assignment Operator
Surgeryvisit& Surgeryvisit::operator=(const Surgeryvisit& v)
{ 
    Visit::operator=(v);

    // Assign Derived parts
    roomNumber = v.roomNumber;
    hasFasted = v.hasFasted;
    return *this;
}

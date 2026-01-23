#include <iostream>
using namespace std;

#ifndef __VISIT_H
#define __VISIT_H

#include "Patient.h"
class Employee; // Forward declaration
class Department; // Forward declaration


class Visit 
{
private:
	Patient* patient;
    // Visit Card Specific Details (from text)
    const char* purposeOfVisit;     // "Purpose of arrival"
    Date arrivalDate;               // "Date of arrival"
    Employee* caretaker;             // "Main staff member treating them"
    Department* assignedDepartment; // "Department where the patient is being treated"

public:
	Visit(Patient* p, const char* purpose, const Date& arrival, Employee* caretaker, Department* dept);
	Visit(const Visit& v);
	void operator=(const Visit& v);
	virtual ~Visit() {} // d'tor

};

#endif //__VISIT_H

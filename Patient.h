#include <iostream>
using namespace std;

#ifndef __PATIENT_H
#define __PATIENT_H

#include "Person.h"
class Employee; // Forward declaration
class Department; // Forward declaration
class Visit; // Forward declaration
class Surguryvisit; // Forward declaration

class Patient : public Person {
private:
	Visit** visits;
	int logicalNumOfVisits;
	int physicalNumOfVisits;
	Department* assignedDepartment;

public:
    Patient(const char* name, const Date& bday, int id, Person::eGender gender, Department* dept);
    Patient(Patient& p);
	~Patient(); // d'tor

	Visit* createVisit(const char* purpose, const Date& arrival, Employee* caretaker, Department* dept);
	Visit* createSurgeryVisit(const char* purpose, const Date& arrival, Employee* caretaker, Department* dept, int roomNum, bool fast = true);
	Visit* getLastVisit();
	void growVisitsIfNeeded();
	void changeAssignedDepartment(Department* dept);
	Department* getAssignedDepartment();
};

#endif //__PATIENT_H
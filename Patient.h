#include <iostream>
using namespace std;

#ifndef __PATIENT_H
#define __PATIENT_H

#include "Person.h"
class Employee; // Forward declaration
class Department; // Forward declaration


class Patient : public Person {
private:
    // Visit Card Specific Details (from text)
    char* purposeOfVisit;     // "Purpose of arrival"
    Date arrivalDate;         // "Date of arrival"
    Employee* caretaker;      // "Main staff member treating them"
	Department* assignedDepartment; // "Department where the patient is being treated"

public:
    Patient(char* name, Date bday, int id, Person::eGender gender, char* visitReason, Date arrival, Employee* care, Department* dept);
    Patient(Patient& p);
	~Patient(); // d'tor
};

#endif //__PATIENT_H
#include "Patient.h"

Patient::Patient(char* name, Date bday, int id, Person::eGender gender, char* visitReason, Date arrival, Employee* care, Department* dept)
	: Person(name, bday,id,gender)
{
	purposeOfVisit = new char[strlen(visitReason) + 1];
	strcpy(purposeOfVisit, visitReason);
	arrivalDate = arrival;
	caretaker = care;
	assignedDepartment = dept;
}

Patient::Patient(Patient& p): Person(p)
{
	purposeOfVisit = new char[strlen(p.purposeOfVisit) + 1];
	strcpy(purposeOfVisit, p.purposeOfVisit);
	arrivalDate = p.arrivalDate;
	caretaker = p.caretaker;
	assignedDepartment = p.assignedDepartment;
}

Patient::~Patient()
{
	delete[] purposeOfVisit;
}

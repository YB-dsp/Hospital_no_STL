#include "Patient.h"
#include "Visit.h"

Patient::Patient(const char* name, const Date& bday, int id, Person::eGender gender, Department* dept): Person(name,bday,id,gender)
{
	physicalNumOfVisits = 2;
	logicalNumOfVisits = 0;
	visits = new Visit* [physicalNumOfVisits];
	assignedDepartment = dept;
}

Patient::Patient(Patient& p): Person(p)
{
	physicalNumOfVisits = 2;
	logicalNumOfVisits = 0;
	visits = new Visit * [physicalNumOfVisits];
	assignedDepartment = p.assignedDepartment;
}

Patient::~Patient()
{
	for (int i = 0; i < logicalNumOfVisits; i++)
	{
		delete visits[i];
	}
	delete[] visits;
}

Visit* Patient::createVisit(const char* purpose, const Date& arrival, Employee* caretaker, Department* dept)
{
	growVisitsIfNeeded();
	visits[logicalNumOfVisits] = new Visit(this, purpose, arrival, caretaker, dept);
	logicalNumOfVisits++;
	return visits[logicalNumOfVisits - 1];
}

void Patient::growVisitsIfNeeded()
{
	if (logicalNumOfVisits == physicalNumOfVisits)
	{
		physicalNumOfVisits *= 2;
		Visit** temp = new Visit * [physicalNumOfVisits];
		for (int i = 0; i < logicalNumOfVisits; i++)
		{
			temp[i] = visits[i];
		}
		delete[] visits;
		visits = temp;
	}
}

void Patient::changeAssignedDepartment(Department* dept)
{
	assignedDepartment = dept;
}

Department* Patient::getAssignedDepartment()
{
	return assignedDepartment;
}


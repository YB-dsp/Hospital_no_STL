#include "Patient.h"
#include "Visit.h"
#include "Surgeryvisit.h"


Patient::Patient(const char* name, const Date& bday, int id, Person::eGender gender, Department* dept): Person(name,bday,id,gender)
{
	physicalNumOfVisits = 2;
	logicalNumOfVisits = 0;
	visits = new Visit* [physicalNumOfVisits];
	assignedDepartment = dept;
}

Patient::Patient(Patient& p): Person(p)
{
	physicalNumOfVisits = p.physicalNumOfVisits;
	logicalNumOfVisits = p.logicalNumOfVisits;
	visits = new Visit * [physicalNumOfVisits];
	for (int i = 0; i < logicalNumOfVisits; i++)
	{
		visits[i] = new Visit(*p.visits[i]);
	}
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

Visit* Patient::createSurgeryVisit(const char* purpose, const Date& arrival, Employee* caretaker, Department* dept, int roomNum, bool fast)
{
	growVisitsIfNeeded();
	visits[logicalNumOfVisits] = new Surgeryvisit(this, purpose, arrival, caretaker, dept, roomNum, fast);
	logicalNumOfVisits++;
	return visits[logicalNumOfVisits - 1];
}

Visit* Patient::getLastVisit()
{
	if(!visits[logicalNumOfVisits-1])
		return nullptr;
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


#include "Visit.h"

Visit::Visit(Patient* p, const char* purpose, const Date& arrival, Employee* caretaker, Department* dept) 
	: purposeOfVisit(purpose) , arrivalDate(arrival)
{
	patient = p;
	this-> caretaker = caretaker;
	assignedDepartment = dept;
}

Visit::Visit(const Visit& v)
{
	*this = v;
}

void Visit::operator=(const Visit& v)
{
	this->patient = v.patient;
	this->caretaker = v.caretaker;
	this->assignedDepartment = v.assignedDepartment;
	this->purposeOfVisit = v.purposeOfVisit;
	this->arrivalDate = v.arrivalDate;
}

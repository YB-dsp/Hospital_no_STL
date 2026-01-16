#pragma warning (disable: 4996)
#include "Employee.h"

int Employee::workerCnt = 0;

Employee::Employee(const char* n, const Date& bday, int id, eGender gender) : Person(n, bday, id, gender)
{
	workId = workerCnt++; 
}

Employee::Employee(Employee& E) : Person(E)
{
	workId = E.workId;
}

int Employee::getWorkId()
{
	return workId;
}

ostream& operator<<(ostream& os, Employee& emp)
{
	os << "Employee Name: " << emp.getName() << ", Work ID: " << emp.getWorkId();
	return os;
}

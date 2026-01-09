#pragma warning (disable: 4996)
#include "Employee.h"

int Employee::workerCnt = 0;

Employee::Employee(const char* n, Date bday, int id, eGender gender) : Person(n, bday, id, gender)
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

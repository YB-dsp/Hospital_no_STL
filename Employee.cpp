#pragma warning (disable: 4996)
#include "Employee.h"

int Employee::workerCnt = 0;

Employee::Employee(char* n, Date bday, int id, eGender gender) : Person(n, bday, id, gender)
{
	workId = workerCnt++; 
}

int Employee::getWorkId()
{
	return workId;
}

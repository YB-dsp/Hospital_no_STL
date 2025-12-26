#include "Employee.h"

Employee::Employee(char* n, Date bday, int id, eGender gender) : Person(n, bday, id, gender)
{
	workId = workerCnt++; 
}

int Employee::getWorkId()
{
	return workId;
}

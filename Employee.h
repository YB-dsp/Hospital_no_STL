#include <iostream>
using namespace std;

#include "Person.h"

#ifndef __EMPLOYEE_H
#define __EMPLOYEE_H

class Employee : protected Person
{
private:
	static int workerCnt;
	int workId;

	
protected:
	Employee(char* n, Date bday, int id, eGender gender);
	/// We still need to decide if copy/move costructors are necessary
public:
	int getWorkId();
};
int Employee::workerCnt = 0;

#endif //__EMPLOYEE_H
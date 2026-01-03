#ifndef __EMPLOYEE_H
#define __EMPLOYEE_H

#include <iostream>
using namespace std;
#include "Person.h"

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


#endif //__EMPLOYEE_H
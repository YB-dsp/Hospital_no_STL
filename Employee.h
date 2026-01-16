#ifndef __EMPLOYEE_H
#define __EMPLOYEE_H

#include <iostream>
using namespace std;
#include "Person.h"

class Employee : public Person
{
private:
	static int workerCnt;
	int workId;

	
protected:
	Employee(const char* n, const Date& bday, int id, eGender gender);
	Employee(Employee& E);
	virtual ~Employee() = default; // d'tor
public:
	int getWorkId();
	friend ostream& operator<<(ostream& os, Employee& emp);
	
};


#endif //__EMPLOYEE_H
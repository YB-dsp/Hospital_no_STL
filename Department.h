#include <iostream>
using namespace std;
#pragma warning(disable:4996)

#ifndef __DEPARTMENT_H
#define __DEPARTMENT_H

class Department
{
	Department(char* n);
	~Department();

	char* getName();

private:
	char* name;

	Department(Department&);
};

#endif //__DEPARTMENT_H


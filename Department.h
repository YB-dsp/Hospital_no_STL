#include <iostream>
using namespace std;
#pragma warning(disable:4996)

#ifndef __DEPARTMENT_H
#define __DEPARTMENT_H

class Department
{
	Department(char* n);
	~Department();

private:
	char* name;

	Department(Department&);
};

#endif //__SURVIVOUR_H


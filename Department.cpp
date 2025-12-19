#include "Department.h"

Department::Department(char* n)
{
	name = new char[strlen(n) + 1];
	strcpy(name, n);

}

Department::~Department()
{
	delete[]name;
}

char* Department::getName()
{
	return name;
}

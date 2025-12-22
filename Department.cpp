#include "Department.h"
#include <cstring>

Department::Department(const char* n)
{
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

Department::~Department()
{
    delete[] name;
}

const char* Department::getName() const
{
    return name;
}

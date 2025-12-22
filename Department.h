#ifndef __DEPARTMENT_H
#define __DEPARTMENT_H

#include <iostream>


class Department
{
public:
    Department(const char* n);
    ~Department();

    const char* getName() const;


private:

	    // disable copy
    Department(const Department&) = delete;
    Department& operator=(const Department&) = delete;

    char* name;
};

#endif // __DEPARTMENT_H

#include <iostream>
using namespace std;


#ifndef __NURSE_H
#define __NURSE_H

#include "Employee.h"
#include "Department.h"


class Nurse : public Employee
{
private:
	int experienceYears;
	Department* dept;

public:
	Nurse(const char* n, const Date& bday, int id, Person::eGender gender, int expYears, Department* d = nullptr);
	Nurse(Nurse& n);
	
	int getExperienceYears();
	Department* getDepartment();
	void setExperience(int xp);
	void setDepartment(Department* newDept);
};
#endif //__NURSE_H
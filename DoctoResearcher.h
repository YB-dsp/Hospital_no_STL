#ifndef __DOCTORESEARCER_H
#define __DOCTORESEARCER_H

#include <iostream>
using namespace std;
#include "Doctor.h"
#include "Researcher.h"

class DoctoResearcher : public Doctor, public Researcher
{
public:
    DoctoResearcher(const char* n, const Date& bday, int id, Person::eGender gender, const char* spec, Department* dept = nullptr);  // c'tor
    ~DoctoResearcher(); //d'tor

    void setSpeciality(char* spec);
    char* getSpeciality();
    void setDepartment(Department* newDept);
    Department* getDepartment();
   
};

#endif //__DOCTORESEARCER_H

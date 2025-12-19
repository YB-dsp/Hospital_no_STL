#ifndef HOSPITAL_H
#define HOSPITAL_H
#include "Department.h"
#include <string>
#include <iostream>
using namespace std;

class Hospital
{
private:
    char* name;
    Department* departments;

    // copy constructor and assignment operator are disabled
    Hospital(const Hospital&) = delete;
    Hospital& operator=(const Hospital&) = delete;

public:
    // Constructor
    Hospital(const string& name);

    // Destructor
    ~Hospital();

    // Getter
    char* getHospitalName() const;
    

    // Setter
    void setHospitalName(const string& name);
};

#endif // HOSPITAL_H

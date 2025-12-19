#include "Hospital.h"
#include <cstring>

// Constructor
Hospital::Hospital(const string& name)
{
    this->name = new char[name.length() + 1];
    strcpy(this->name, name.c_str());
}

// Destructor
Hospital::~Hospital()
{
    delete[] name;
}

// Getter
char* Hospital::getHospitalName() const
{
    return name;
}

// Setter
void Hospital::setName(const string& name)
{
    if (this->name != nullptr)
    {
    delete[] this->name;
    this->name = new char[name.length() + 1];
    strcpy(this->name, name.c_str());
    }
}

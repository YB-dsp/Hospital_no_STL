#ifndef __SURGEON_H
#define __SURGEON_H

#include <iostream>
using namespace std;
#include "Doctor.h"

class Surgeon :public Doctor
{
private:
	int numOfSurgeries;
public:
    Surgeon(const char* n, const Date& bday, int id, Person::eGender gender, const char* spec, Department* dept = nullptr, int surguries = 0 );  // c'tor
    Surgeon(Surgeon& surg);

	int getNumOfSurgeries() const { return numOfSurgeries; }
	void performSurgery() { numOfSurgeries++; };
};

#endif //__SURGEON_H
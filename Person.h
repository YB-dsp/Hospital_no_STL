#include <iostream>
using namespace std;

#ifndef __PERSON_H
#define __PERSON_H

#include "Date.h"


class Person
{
public:
	enum eGender { MALE, FEMALE };
	int getId();
	const char* getName();
	eGender getGender();
	const Date getBirthDay();

private:
	char* name;
	const Date birthDay;
	const int id;
	eGender gender;


	
	void operator=(Person& P); // block operator =
protected:
	Person(const char* n, const Date& bday, int id , eGender gender);
	Person(Person& P);
	~Person(); //d'tor

	void setName(char* n);
};

#endif //__PERSON_H
#include <iostream>
using namespace std;

#ifndef __PERSON_H
#define __PERSON_H

#include "Date.h"


class Person
{
public:
	enum eGender { MALE, FEMALE };

private:
	char* name;
	const Date birthDay;
	const int id;
	eGender gender;


	Person(Person& P); // block copy c'tor
	void operator=(Person& P); // block operator =
protected:
	Person(char* n, Date bday, int id , eGender gender);
	~Person(); //d'tor

	void setName(char* n);
	char* getName();
	const int getId();
	eGender getGender();
	const Date getBirthDay();
};

#endif //__PERSON_H
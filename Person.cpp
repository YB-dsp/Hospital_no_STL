#pragma warning (disable: 4996)
#include "Person.h"

Person::Person(char* n, Date bday, int id, eGender gender) :id(id) , birthDay(bday)
{
	int L = strlen(n)+1;
	name = new char[L];
	strcpy(name, n);
	this->gender = gender;
}

Person::~Person()
{
	delete[]name;
}

void Person::setName(char* n)
{
	delete[]name;
	int L = strlen(n) + 1;
	name = new char[L];
	strcpy(name, n);
}

char* Person::getName()
{
	return name;
}

const int Person::getId()
{
	return id;
}

Person::eGender Person::getGender()
{
	return gender;
}

const Date Person::getBirthDay()
{
	return birthDay;
}



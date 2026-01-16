#pragma warning (disable: 4996)
#include "Person.h"
#include <cstring>
Person::Person(const char* n, const Date& bday, int id, eGender gender) :id(id) , birthDay(bday)
{
	int L = strlen(n)+1;
	name = new char[L];
	strcpy(name, n);
	this->gender = gender;
}

Person::Person(Person& P) : id(P.id), birthDay(P.birthDay)
{
	name = new char[strlen(P.name) + 1];
	strcpy(name, P.name);
	this->gender = P.gender;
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

const char* Person::getName()
{
	return name;
}

int Person::getId()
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



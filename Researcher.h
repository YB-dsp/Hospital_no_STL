#ifndef __RESEARCHER_H
#define __RESEARCHER_H

#include <iostream>
using namespace std;


#include "Employee.h"
#include "Article.h"

class Researcher : public Employee
{
private:
	int logicalNumOfArticles;
	int physicalNumOfArticles;
	Article** articles;

	void growArticlesIfNeeded();

public:
	Researcher(const char* n, Date bday, int id, Person::eGender gender);
	Researcher(Researcher& r);
	~Researcher();

	void addArticle(const char* title, Date publishment, const char* mag);
};

#endif //__RESEARCHER_H             
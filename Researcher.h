#ifndef __RESEARCHER_H
#define __RESEARCHER_H

#include <iostream>
using namespace std;


#include "Employee.h"
#include "Article.h"

class Researcher : protected Employee
{
private:
	int logicalNumOfArticles;
	int physicalNumOfArticles;
	Article** articles;

	void growArticlesIfNeeded();

public:
	Researcher(char* n, Date bday, int id, Person::eGender gender);
	Researcher(Researcher& r);
	~Researcher();

	void addArticle(Article* a);
};

#endif //__RESEARCHER_H             
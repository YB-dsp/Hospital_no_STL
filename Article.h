#ifndef __ARTICLE_H
#define __ARTICLE_H

#include <iostream>
using namespace std;
#include <cstring>
#include "Date.h"

class Article
{
private:
	char* title;
	Date dateOfPublishment;
	char* magazine;

	

public:
	Article(const char* n, const Date& d, const char* c);
	void operator=(const Article& a);
	Article(const Article& a);
	~Article();
	const char* getTitle() const;
	Date getDateOfPublishment() const;
	const char* getMagazine() const { return magazine; }
	friend ostream& operator<<(ostream& os, Article art);
};

#endif //__ARTICLE_H
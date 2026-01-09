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
	Article(const char* n, Date d, const char* c);
	void operator=(const Article& a);
	Article(const Article& a);
	~Article();

	
};

#endif //__ARTICLE_H
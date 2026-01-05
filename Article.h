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

	void operator=(const Article& a);
	Article(const Article& a);

public:
	Article(char* n, Date d, char* c);
	~Article();

	
};

#endif //__ARTICLE_H
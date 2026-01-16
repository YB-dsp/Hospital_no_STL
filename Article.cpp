#pragma warning (disable: 4996)
#include "Article.h"

Article::Article(const char* n, const Date& d,const char* mag)
{
	title = new char[strlen(n) + 1]; 
	strcpy(title, n);
	magazine = new char[strlen(mag) + 1];
	strcpy(magazine, mag);
	dateOfPublishment = d;
}

void Article::operator=(const Article& a)
{
	title = new char[strlen(a.title) + 1];
	strcpy(title, a.title);
	magazine = new char[strlen(a.magazine) + 1];
	strcpy(magazine, a.magazine);
	dateOfPublishment = a.dateOfPublishment;
}

Article::Article(const Article& a)
{
	*this = a;
}

Article::~Article()
{
	delete[]title;
	delete[]magazine;
}

const char* Article::getTitle() const
{
	return title;
}

Date Article::getDateOfPublishment() const
{
	return dateOfPublishment;
}

ostream& operator<<(ostream& os, Article art)
{
	os << "Title: " << art.title << ", Magazine: " << art.magazine << ", Date of Publishment: " << art.dateOfPublishment;
	return os;
}

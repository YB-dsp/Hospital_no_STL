#pragma warning (disable: 4996)
#include "Article.h"

Article::Article(char* n, Date d, char* mag)
{
	title = new char[strlen(n) + 1]; 
	strcpy(title, n);
	magazine = new char[strlen(mag) + 1];
	strcpy(magazine, mag);
	dateOfPublishment = d;
}

Article::~Article()
{
	delete[]title;
	delete[]magazine;
}


#pragma warning (disable: 4996)
#include "Researcher.h"

Researcher::Researcher(const char* n, Date bday, int id, Person::eGender gender)
    : Employee(n, bday, id, gender) 
{
    logicalNumOfArticles = 0;
    physicalNumOfArticles = 2;
    articles = new Article * [physicalNumOfArticles];
}

Researcher::Researcher(Researcher& r) : Employee(r)
, logicalNumOfArticles(r.logicalNumOfArticles)
, physicalNumOfArticles(r.physicalNumOfArticles)
{
    articles = new Article * [physicalNumOfArticles];
    for (int i = 0; i < logicalNumOfArticles; i++)
    {
		articles[i] = new Article(*r.articles[i]);      // Deep copy of articles
    }
}

Researcher::~Researcher()
{
    for (int i = 0; i < logicalNumOfArticles; i++)
    {
        delete articles[i];      // Delete each Article
	}
    delete[] articles; 
}

void Researcher::addArticle(const char* title, Date publishment, const char* mag)
{
    growArticlesIfNeeded();

	articles[logicalNumOfArticles] = new Article(title, publishment, mag);
    logicalNumOfArticles++;
}

void Researcher::growArticlesIfNeeded()
{
    if (logicalNumOfArticles < physicalNumOfArticles)
        return;

    physicalNumOfArticles *= 2;
    Article** temp = new Article * [physicalNumOfArticles];

    for (int i = 0; i < logicalNumOfArticles; i++)
    {
        temp[i] = articles[i];
    }

    delete[] articles;
    articles = temp;
}

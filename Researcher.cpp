#pragma warning (disable: 4996)
#include "Researcher.h"

Researcher::Researcher(char* n, Date bday, int id, Person::eGender gender)
    : Employee(n, bday, id, gender) 
{
    logicalNumOfArticles = 0;
    physicalNumOfArticles = 2;
    articles = new Article * [physicalNumOfArticles];
}

Researcher::~Researcher()
{
    delete[] articles; // If a resercher quits the reserch center, his papers remain in the world.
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

void Researcher::addArticle(Article* a)
{
    growArticlesIfNeeded();

    articles[logicalNumOfArticles] = a;
    logicalNumOfArticles++;
}
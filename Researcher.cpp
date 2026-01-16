#pragma warning (disable: 4996)
#include "Researcher.h"

Researcher::Researcher(const char* n, const Date& bday, int id, Person::eGender gender)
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

int Researcher::getArticlesCount() const
{
    return this->logicalNumOfArticles;
}

void Researcher::showResearcherArticles() 
    {
        cout << "Articles by Researcher " << getName() << ":\n";
        for (int i = 0; i < logicalNumOfArticles; i++)
        {
            cout << " - " << articles[i]->getTitle() << ", Published on: ";
            Date pubDate = articles[i]->getDateOfPublishment();
            cout << pubDate.getDay() << "/" << pubDate.getMonth() << "/" << pubDate.getYear();
			cout << " in " << articles[i]->getMagazine() << endl;
        }

    }
	

// implementation of the > operator
bool Researcher::operator>(const Researcher& other) const
{
    // Compare based on the number of articles
    return this->logicalNumOfArticles > other.logicalNumOfArticles;
}


#pragma once
#include <string>
#include <iostream>
#include <utility>

using namespace std;

class Book {
private:
	string title;
	string author;
	int pages;

public:
	Book();

	Book(string t, string a, int p);

	Book(const Book& other);

	Book(Book&& other);
	
	void printInfo() const;
	double getAvgPagesPerChapter(int chapters) const;

	void setTitle(string t);
	void setAuthor(string a);
	void setPages(int p);


};

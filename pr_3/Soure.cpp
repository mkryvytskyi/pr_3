#include "Head.h"

Book::Book() {
	title = "";
	author = "";
	pages = 0;

}

Book::Book(string t, string a, int p) {
	title = t;
	author = a;
	pages = p;
}

Book::Book(const Book& other) {
	title = other.title;
	author = other.author;
	pages = other.pages;
}

Book::Book(Book&& other)
{
	title = std::move(other.title);
	author = std::move(other.author);
	pages = other.pages;
	other.pages = 0;
}

void Book::printInfo() const {
	cout << "Title: " << title << endl;
	cout << "Author: " << author << endl;
	cout << "Pages: " << pages << endl;
}

double Book::getAvgPagesPerChapter(int chapters) const {
	if (chapters <= 0) {
		cout << "Number of chapters must be greater than zero." << endl;
		return 0.0;
	}
	return (pages * 1.0) / chapters;
}

void Book::setTitle(string t) {
	title = t;
}

void Book::setAuthor(string a) {
	author = a;
}

void Book::setPages(int p) {
	pages = p;
}
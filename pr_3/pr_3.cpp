#include <iostream>
#include <utility>
#include "Head.h"

using namespace std;

int main()
{
	Book emptyBook;

	Book book1("Kobzar", "Taras Shevchenko", 200);
	cout << "Book 1 Info:" << endl; 
	book1.printInfo();
	cout << "Average pages per chapter (10 chapters): " << book1.getAvgPagesPerChapter(10) << endl;

	Book copyBook = book1;
	cout << "Copy Book Info:" << endl;
	copyBook.printInfo();

	book1.setTitle("Tini zabytux predkiv");
	book1.setAuthor("Myhailo Kotsyubynsky");
	book1.setPages(240);

	cout << "Updated Book 1 Info:" << endl;
	book1.printInfo();

	cout << "copy stay the same:" << endl;
	copyBook.printInfo();

	cout << "move object:" << endl;
	Book movedBook = move(book1);
	movedBook.printInfo(); 

	return 0;
}

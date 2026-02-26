#include <iostream>
using namespace std;

struct Book
{
	int book_id;
	char title[200];
	float price;
};

int main()
{
	Book book_1;
	Book title_1;
	Book price_1;

	cout << "Enter the following information: " << endl;

	cout << "Book ID: ";
	cin >> book_1.book_id;

	cin.ignore();

	cout << "Title: ";
	cin.getline(title_1.title, 200);

	cout << "Price: ";
	cin >> price_1.price;

	cout << endl;

	cout << "Information Entered: " << endl;
	cout << "Book ID: " << book_1.book_id << endl;
	cout << "Tile: " << title_1.title << endl;
	cout << "Price: " << price_1.price << endl;


	return 0;
}
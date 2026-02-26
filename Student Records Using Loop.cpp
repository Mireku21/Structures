#include <iostream>
using namespace std;

struct Record
{
	int roll_number;
	char name[200];
	float marks;

};

int main()
{
	const int size = 3;
	Record students[size];

	cout << "Enter the following student information: " << endl;

	for (int index = 0; index < size; index++)
	{
		cout << "Student " << index + 1 << " S-Number: ";
		cin >> students[index].roll_number;

		cin.ignore();

		cout << "Student " << index + 1 << " Name: ";
		cin.getline(students[index].name, 200);

		cout << "Student " << index + 1 << " Marks: ";
		cin >> students[index].marks;

		cout << endl;
	}

	cout << "Student Information Summary: " << endl;

	for (int index = 0; index < size; index++)
	{
		cout << "\nStudent " << index + 1 << " S-Number: ";
		cout << students[index].roll_number;

		cout << "\nStudent " << index + 1 << " Name: ";
		cout << students[index].name;

		cout << "\nStudent " << index + 1 << " Marks: ";
		cout << students[index].marks;

		cout << endl;
	}




	return 0;
}
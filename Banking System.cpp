#include <iostream>
using namespace std;

struct Bank_Details
{
	int account_number;
	char account_name[200];
	float account_balance;
};


int main()
{
	Bank_Details account_1;
	Bank_Details name_1;
	Bank_Details balance_1;

	cout << "Enter your account number: " << endl;
	cin >> account_1.account_number;

	cin.ignore();

	cout << "Enter your account name: " << endl;
	cin.getline(name_1.account_name, 200);

	cout << "Enter account balance: " << endl;
	cin >> balance_1.account_balance;

	cout << endl;

	cout << "Account information entered: " << endl;
	cout << "Account number: " << account_1.account_number << endl;;
	cout << "Account name: " << name_1.account_name << endl;
	cout << "Account balance: " << balance_1.account_balance << endl;



	return 0;
}
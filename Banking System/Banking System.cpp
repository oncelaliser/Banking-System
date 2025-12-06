#include <iostream>
#include <cmath>
#include <stdio.h>

using namespace std;

class Account {
public:
	string name = " Cody";
	int balance = 10000;
	int id = 2224;

	void introduce() {
		cout << "Name :" << name << endl;
		cout << "Balance :" << balance << "$" << endl;
		cout << "ID :" << id << endl;
	}
};

class Transactions :Account {
public:
	int withdraw;
	int date;
	string user;

	void transfermoney() {
		int amount;
		cout << "Enter the amount of money yo want to send :" << endl;
		cin >> amount;

		cout << "Enter the ID of the user who you wanted to send money :" << endl;
		cin >> user;
		int date = 0;
		cout << "Add the date for transaction records :" << endl;
		cin >> date;

		cout << amount << " of money sent to the " << user << " at the date of " << date << endl;
		balance = balance - amount;
		if (amount > balance) {
			cout << "You can't choose that amount" << endl;
		}
	}
	void withdrawmoney() {
		cout << "Hello please enter the amount of money which you want to withdraw :" << endl;
		cin >> withdraw;

		cout << withdraw << " amount of money have just withdrawn. " << endl;
		balance = balance - withdraw;
		if (withdraw > balance) {
			cout << "You can't withdraw that money " << endl;
		}
	}


	void menu() {

		int choice;
		do {
			cout << "\n Welcome to the Bank Application " << endl;
			cout << "Choose your transaction :" << endl;
			cout << "1 Withdraw amount of money you want" << endl;
			cout << "2 Send to somebody " << endl;
			cout << "3 Exit the program " << endl;
			cin >> choice;

			switch (choice) {
			case 1:
				withdrawmoney();
				break;

			case 2:
				transfermoney();
				break;

			case 3:

				cout << "Goodbye";
				break;
			default:
				cout << "Invalid choice. Try again." << endl;
			}
		} while (choice != 3);
	}
};

int main() {

	Account account1;
	account1.introduce();

	Transactions transaction;
	transaction.menu();
	return 0;
}

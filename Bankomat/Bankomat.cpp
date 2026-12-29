#include <iostream>
#include <cstdlib>
#include <string>
#include <vector>
using namespace std;

class Account {
private:
	int balance;
	int Code;
	string name;

public:
	Account(int b, int c, string n) {
		balance = b;
		Code = c;
		name = n;
	}
	void show() {
		cout << "Баланс: " << balance << endl;
	}

	void withdraw(int& removal) {
		cout << "Введите сумму которую хотите снять: ";
		cin >> removal;
		if (balance < removal) {
			cout << "Недостаточно средств!" << endl;
		}
		else {
			balance -= removal;
			cout << "Новый баланс: " << balance << endl;
		}

	}

	void deposit(int& amount) {
		cout << "Введите сумму которую хотите пополнить: " << endl;
		cin >> amount;
		balance += amount;
	}

	bool code() {
		int pin;
		cout << "Введите ваш пинкод: ";
		cin >> pin;
		if (pin == Code) {
			cout << "Добро пожаловать! " << name << endl;
			return true;
		}
		else {
			cout << "Неверный код!" << endl;
			return false;
		}

	}
};

int main() {
	system("chcp 1251 > nul");
	vector <Account> clients;
	clients.push_back(Account(1000, 4321, "Иван"));
	clients.push_back(Account(10000, 1234, "Андрей"));
	clients.push_back(Account(5000, 1050, "Мария")); 
	Account ivan(1000, 4321, "Иван");
	if (!ivan.code()) {
		return 0;
	}
	
	while (true) {
		int choice;
		int removal;
		int amount;
		cout << endl;
		cout << "1 — Проверить баланс" << endl;
		cout << "2 — Снять деньги" << endl;
		cout << "3 — Пополнить" << endl;
		cout << "0 — Выход" << endl;
		cin >> choice;
		switch (choice) {
		case 1: ivan.show(); break;
		case 2: ivan.withdraw(removal); break;
		case 3: ivan.deposit(amount); break;
		case 0: return 0;
		default: cout << "Нет такого пункта" << endl; break;
		}

	}


	return 0;
}
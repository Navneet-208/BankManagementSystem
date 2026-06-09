#include <iostream>
#include <fstream>
using namespace std;

class BankAccount {
private:
    int accNo;
    string name;
    float balance;

public:
    void createAccount() {
        cout << "Enter Account Number: ";
        cin >> accNo;

        cout << "Enter Customer Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void deposit() {
        float amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;
        balance += amount;
        cout << "Amount Deposited Successfully!\n";
    }

    void withdraw() {
        float amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        if (amount <= balance) {
            balance -= amount;
            cout << "Amount Withdrawn Successfully!\n";
        } else {
            cout << "Insufficient Balance!\n";
        }
    }

    void display() {
        cout << "\nAccount Number: " << accNo;
        cout << "\nCustomer Name: " << name;
        cout << "\nBalance: Rs. " << balance << endl;
    }

    void saveToFile() {
        ofstream file("bankdata.txt");
        file << accNo << endl;
        file << name << endl;
        file << balance << endl;
        file.close();
    }

    void loadFromFile() {
        ifstream file("bankdata.txt");

        if (file) {
            file >> accNo;
            file.ignore();
            getline(file, name);
            file >> balance;
            file.close();
        }
    }
};

int main() {
    BankAccount account;
    int choice;

    account.loadFromFile();

    do {
        cout << "\n===== BANK MANAGEMENT SYSTEM =====";
        cout << "\n1. Create Account";
        cout << "\n2. Deposit";
        cout << "\n3. Withdraw";
        cout << "\n4. Balance Check";
        cout << "\n5. Save Data";
        cout << "\n6. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            account.createAccount();
            break;

        case 2:
            account.deposit();
            break;

        case 3:
            account.withdraw();
            break;

        case 4:
            account.display();
            break;

        case 5:
            account.saveToFile();
            cout << "Data Saved Successfully!\n";
            break;

        case 6:
            cout << "Thank You!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}
#include <iostream>
using namespace std;

void addToLog(int log[], int &count, int val) {
    if (count < 5) {
        log[count] = val;
        count++;
    } else {
        for (int i = 0; i < 4; i++) {
            log[i] = log[i + 1];
        }
        log[4] = val;
    }
}

void showStatement(int log[], int count) {
    cout << "Mini Statment: ";
    if (count == 0) {
        cout << "No transactions yet." << endl;
        return;
    }
    for (int i = 0; i < count; i++) {
        cout << log[i] << " ";
    }
    cout << endl;
}

bool deposit(int *bal, int amount) {
    if (amount <= 0) {
        cout << "Deposit failed: Amount must be greater than 0" << endl;
        return false;
    }
    *bal = *bal + amount;
    cout << "Deposit successful. New balance: " << *bal << endl;
    return true;
}

bool withdraw(int *bal, int amount, int &withdrawnToday) {
    if (amount <= 0 || amount % 500 != 0) {
        cout << "Withdraw failed: Amount must be positive multiple of 500" << endl;
        return false;
    }
    if (amount > *bal - 500) {
        cout << "Withdraw failed: Minimum Rs 500 must stay in account" << endl;
        return false;
    }
    if (withdrawnToday + amount > 20000) {
        cout << "Withdraw failed: Daily limit of 20000 exceeded" << endl;
        return false;
    }
    *bal = *bal - amount;
    withdrawnToday = withdrawnToday + amount;
    cout << "Withdraw successful. New balance: " << *bal << endl;
    return true;
}

int main() {
    int balance = 10000;
    int withdrawnToday = 0;
    int log[5];
    int logCount = 0;
    int choice, amount;

    do {
        cout << "\n1 Check balance\n2 Deposit\n3 Withdraw\n4 Mini statement\n5 Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Current balance: Rs " << balance << endl;
                break;
            case 2:
                cout << "Enter amount: ";
                cin >> amount;
                if (deposit(&balance, amount)) {
                    addToLog(log, logCount, amount);
                }
                break;
            case 3:
                cout << "Enter amount: ";
                cin >> amount;
                if (withdraw(&balance, amount, withdrawnToday)) {
                    addToLog(log, logCount, -amount);
                }
                break;
            case 4:
                showStatement(log, logCount);
                break;
            case 5:
                cout << "Exiting ATM" << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 5);

    return 0;
}
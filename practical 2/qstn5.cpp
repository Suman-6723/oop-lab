/*Create a class called "Account" and initialize private member balance to
1000 Create methods money() to input for amount to be deposited in the
bank and deposit() to check for new balance after depositing amount (New
balance = banalce + amount deposited). Also handle the case if deposited
amount is less than 0.*/
#include <iostream>
using namespace std;

class Account {
    private:
        float balance = 1000.0;
    public:
        float amount;
        void money() {
            cout << "Enter amount to deposit: ";
            cin >> amount;
        }
        void deposit() {
            if (amount < 0) {
                cout << "Error: Cannot deposit negative amount." << endl;
            } else {
                balance += amount;
                cout << "New Balance: " << balance << endl;
            }
        }
};

int main() {
    Account acc;
    acc.money();
    acc.deposit();
    return 0;
}
#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    float balance;
    char ownerName[20];

public:
    BankAccount(int accNo, float bal, char name[])
    {
        accountNumber = accNo;
        balance = bal;

        int i = 0;
        while (name[i] != '\0')
        {
            ownerName[i] = name[i];
            i++;
        }
        ownerName[i] = '\0';
    }

    void credit(float amount)
    {
        balance = balance + amount;
        cout << "Credited Amount: " << amount << endl;
    }

    void debit(float amount)
    {
        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Debited Amount: " << amount << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }

    void display()
    {
        cout << "\nAccount Number: " << accountNumber << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount acc(101, 5000, (char*)"Rayyan");

    acc.display();

    acc.credit(2000);
    acc.debit(1000);

    acc.display();
}

/*output

Account Number: 101
Owner Name: Rayyan
Current Balance: 5000
Credited Amount: 2000
Debited Amount: 1000

Account Number: 101
Owner Name: Rayyan
Current Balance: 6000
*/
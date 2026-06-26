#include<iostream>

using namespace std;

class BankAccount
{
    
private:
    string name;
    int acc_num;
    double balance;

public:
    BankAccount(string n, int acc, double bal)
    {
        name = n;
        acc_num = acc;
        balance = bal;
    }

    void deposit(double amount)
    {
        balance += amount;
        cout << "Deposit successful. New balance: " << balance << endl;
    }

    void withdraw(double amount)
    {
        if (balance >= amount)
        {
            balance -= amount;
            cout << "Withdrawal successful. New balance: " << balance << endl;
        }
        else
        {
            cout << "Insufficient balance." << endl;
        }
    }

    void display()
    {
        cout << "Account Holder: " << name << endl;
        cout << "Account Number: " << acc_num << endl;
        cout << "Balance: " << balance << endl;
    }

};

int main()
{
    int choice;
    do
    {
        cout<<"1. for deposit\n";
        cout<<"2. for withdraw\n";
        cout<<"3. for display\n";
        cout<<"0. for exit\n";
        cout<<"Enter your choice:\n";
        cin>>choice;

        switch(choice)
        {
            case 1:
            {
                cout<<"Enter the ownername:";
                cin>>name;
                string name;
                cin>>name;
                cout<<"Enter the account number:";
                int acc_num;
                cin>>acc_num;
                cout<<"Enter the balance:";
                double balance;
                cin>>balance;
                cout<<"Enter the amount of deposit:";
                double amount;
                cin>>amount;
            }
            break;
            case 2:
            {
                cout<<"Enter the ownername:";
                string name;
                cin>>name;
                cout<<"Enter the account number:";
                int acc_num;
                cin>>acc_num;
                cout<<"Enter the balance:";
                double balance;
                cin>>balance;
            }
            break;
            case 3:
            {
            cout<<"display the thing:";
            cin>>display;
            break;
            }
            default:
            cout<<"invalid choice";
            break;
        }
    } while(choice!=0);
    return 0;
}


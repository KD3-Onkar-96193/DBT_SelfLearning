#include <iostream>
using namespace std;

class BankAccount
{

private:
    int accountNumber;
    string accountHolderName;
    int balance;

public:
    BankAccount() {}

    void setaccNO(int accountNumber)
    {
        this->accountNumber = accountNumber;
    }

    void setaccHolderName(string accountHolderName)
    {
        this->accountHolderName = accountHolderName;
    }

    void setBalance(int balance)
    {
        this->balance = balance;
    }

    int getaccNo()
    {
        return this->accountNumber;
    }

    string getaccHolderName()
    {
        return this->accountHolderName;
    }

    int getBalance()
    {

        return this->balance;
    }

    void acceptRecord()
    {
        cout << "Enter account No: " << endl;
        cin >> accountNumber;
        cout << "Enter Account Holder Name: " << endl;
        cin >> accountHolderName;
        cout << "Enter Initial Bank Balance :" << endl;
        cin >> balance;
    }
    void deposit()
    {
        int acNo;
        cout << "Enter accNo: " << endl;
        cin >> acNo;
        if (acNo == accountNumber)
        {
            int amt1;
            cout << "Enter deposite amount : ";
            cin >> amt1;
            balance = amt1 + balance;
        }
    }

    void withdraw()
    {
        int acNo;
        cout << "Enter accNo: " << endl;
        if (acNo == accountNumber)
        {
            int withdr;
            cout << "Enter money u want to withdraw : ";
            cin >> withdr;
            if (balance >= withdr)
            {
                balance = balance - withdr;
            }
            else
            {
                cout << "Insufficient Balance" << endl;
            }
        }
    }

    void availableBal()
    {
        int acNo;
        cout << "Enter accNo: " << endl;
        cin>>acNo;
        if (acNo == accountNumber)
        {
            cout << "Balance : " << this->balance << endl;
        }
    }
    void display()
    {
        int acNo;
        cout << "Enter accNo: " << endl;
        cin>>acNo;
        if (acNo == accountNumber)
        {
            cout << "Account Number: " << this->accountNumber << endl;
            cout << "Account Holder Name : " << this->accountHolderName << endl;
            cout << "Balance : " << this->balance << endl;
        }
    }
};

int main()
{

    BankAccount obj;
    int choice;
 cout<<"Warning ---First Insert at least One Record !"<<endl;

    do
    {
        cout<<endl;
        cout << "  :Enter 1 for Accept Record" << endl;
        cout << "  :Enter 2 for Deposit Money" << endl;
        cout << "  :Enter 3 for withdraw Money" << endl;
        cout << "  :Enter 4 for display Records " << endl;
        cout << "  :Enter 5 for Balance Check: " << endl;
        cout << "  :Enter Valid choice" << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            obj.acceptRecord();
            break;
        case 2:
            obj.deposit();
            break;
        case 3:
            obj.withdraw();
            break;
        case 4:
            obj.display();
            break;
        case 5:
            obj.availableBal();
            break;
        case 6:
            cout << "Program End";
            break;
        default:
            cout << "Enter valid choice: ";
            break;
        }
    } while (choice != 6);

    return 0;
}
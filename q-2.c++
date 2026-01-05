// Define a class named `BankAccount` with private attributes `accountNumber`, `balance`, and `ownerName`. Encapsulate these attributes using
// apropriate access specifiers. Implement public member functions to credit, debit, and display the balance. Demonstrate encapsulation by interacting with the class through its member functions.

#include<iostream>
#include<vector>
using namespace std;

class BankAccount{
    protected:
    int accountNumber;
    double balance;
    string ownerName;

    public:
    BankAccount(){

    }
    BankAccount(int accountNumber,double balance,string ownerName){
        this->accountNumber = accountNumber;
        this->balance = balance;
        this->ownerName = ownerName;
    }

    void creditBalance(){
        balance++;
        cout << "credited succesfully...";
    }

    void debitBalance(){
        balance--;
        cout << "debit succesfully...";
    }

    void displayBalance(){
        cout << "account number : " << this->accountNumber << endl;
        cout << "balance : " << this->balance << endl;
        cout << "owner name : " << this->ownerName << endl;
    }
};

int main(){

    BankAccount arr[100];

    int accountNumber;
    double balance;
    string ownerName;
    int choice;

    do
    {
        cout << "press 1 to credit balance..." << endl;
        cout << "press 2 to dedit balance..." << endl;
        cout << "press 1 to display balance..." << endl;

        switch (choice)
        {
        case 1:{
            
            break;
        }

        case 2:{
            
            break;
        }

        case 3:{
            for (int i = 0; i < sizeof(arr); i++)
            {
                arr[i].displayBalance();
            }
            break;
        }
        default:
            break;
        }
    } while (choice != 0);
    
    
    return 0;
}
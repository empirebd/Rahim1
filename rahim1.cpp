//question 02
#include<iostream>
#include<string>
using namespace std;

class BankAccount {
     private:
    int accountNumber;
    string accountHolder;
    double balance;

    public:
    void setAccountNumber(int accountNumber){
        this-> accountNumber= accountNumber;
    }
    void setAccountHolder(string accountHolder){
        this-> accountHolder=accountHolder;
    }
    void setBalance(double balance){
        if(balance>=0) {
            this-> balance=balance;
        }
            else {
                cout<<"Invalid balance!Balance cannot be negative."<<endl;
            }
        }
        int getAccountNumber() {
            return accountNumber;
        }
        string getAccountHolder() {
            return accountHolder;
        }
        double getBalance() {
            return balance;
        }
    
};
int main() {

    BankAccount acc1;
    acc1.setAccountNumber(25467868);
    acc1.setAccountHolder("RahimEmpire");
acc1.setBalance(10028390);
cout<<"Account Number: " <<acc1.getAccountNumber()<<endl;
cout<<"Account Holder:" <<acc1.getAccountHolder()<<endl;
cout<<"Balance:"<< acc1.getBalance()<<endl;
return 0;
}
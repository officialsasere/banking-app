#include <iostream>
#include <format>
#include <string>


void showBalance(double balance){
 std::cout<<"Balance = "<< balance << "\n";
}

double withdraw(double balance, int amount) {
    if (amount <= 0) {
        std::cout << "Invalid withdraw amount\n";
        return balance;
    }
    if (balance < amount) {
        std::cout << "Insufficient funds\n";
        return balance;
    }
    return balance - amount;
}

double deposit(double balance, double dep_amt){

    if(dep_amt <= 0){
        std::cout<< dep_amt <<" is an Invalid amount\n";
        std::cout<<"Please enter a valid amount";
        return balance;
    }
    double new_balance = balance + dep_amt;
    std::cout << "Successfully credited: $" << dep_amt << "\n";
     return new_balance;

}

int main(){

    double acct_balance = 200.0;
     int choice;
    
    
   do{
     std::cout<<"=========== WELCOME BANKING ==========\n";
    std::cout<<"What will you like to do today? \n";
    std::cout<<"1. Show Balance\n 2. Withdraw \n 3. Deposit\n 4. Exit\n";
    std::cout<<"=======================================\n";
   
     std::cout<<"=========== Input Choice ==========\n";
     std::cin>> choice;


 
    switch(choice){
        case 1:

            showBalance(acct_balance);
            break;
        case 2:
            double amount;
            std::cout<<"Enter the amount you want to withdral: ";
            std::cin>> amount;

           acct_balance = withdraw(acct_balance, amount);
           
            break;
        case 3:
            double dep_amt;
            std::cout<<"Enter amount to deposit: ";
            std::cin>> dep_amt;

            acct_balance = deposit(acct_balance, dep_amt);
            break;
        case 4:
            std::cout<<"Thank you for banking with us... \n";
            break;
        default:
            std::cout<<"Your Choice was invalid, Please enter number between 1 - 4";
            return 0;

    }


   } while(choice != 4);
  
    
    return 0;
}
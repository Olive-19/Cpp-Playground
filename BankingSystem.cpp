#include<iostream>
#include<iomanip>
void showBalance(double balance);
double deposit();
double withdraw(double balance);
int main()
{
    double balance = 0;
    int choice = 0;
    do
    {
    std::cout<<"\n*** BANKING SYSTEM ***\n";
    std::cout<<"1. Show Balance\n2. Deposit\n3. Withdraw\n4. Exit\n";
    std::cout<<"**********************\n";
    std::cout<<"Enter your choice(1-4): ";
    std::cin>>choice;
    std::cin.clear();
    fflush(stdin);
    switch(choice){
        case 1:
        showBalance(balance);
        break;
        case 2:
        balance += deposit();
        break;
        case 3:
        balance -= withdraw(balance);
        break;
        case 4:
        std::cout<<"System: Session Terminated\n";
        break;
        default:
        std::cout<<"Error: Invalid value entered\n";
    }
    } while (choice != 4);
    return 0;
}

void showBalance(double balance){
   std::cout<<"Balance: ₹" <<std::setprecision(2) <<std::fixed <<balance <<"\n";
}
double deposit(){
  double amount = 0.0;
  std::cout<<"Enter an amount to deposit: ";
  std::cin>> amount;
  if(amount <= 0){
    std::cout<<"Error: Transaction failed. Invalid amount entered\n";
    return 0;
  }
  std::cout<<"System: ₹" <<amount <<" deposited successfully\n";
  return amount;
}
double withdraw(double balance){
    double amount;
    std::cout<<"Enter an amount to withdraw: ";
    std::cin>>amount;
    if(amount <= balance && amount > 0){
        std::cout<<"System: ₹" <<amount <<" withdrawn successfully\n";
        return amount;
    }
    else if(amount > balance){
        std::cout<< "Error: Insufficient funds\n";
        return 0;
    }
    else if(amount <= 0){
        std::cout<<"Error: Transaction failed. Invalid amount entered\n";
        return 0;
    }
}
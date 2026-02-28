#include <iostream>
//#include <manip>

// this function helps to create account
void create_acct(){
    std::cout << "you created account";
}
//  this function helps users login
void login(){
    std::cout << "you are logged in";
}

// function for user to make transfer
void transfer(double balance){
    double amount;
    std::string acct_num;
    std::cout << "Enter Receipient Account Number...";
    std::cin >> acct_num;
    std::cout << "Enter the amount you want to transfer...";
    std::cin >> amount;
    double debit = balance - amount;

    if(amount >= balance){
        std::cout << "insufficient funds\n";
    }
    else if(amount <= 0){
        std::cout << "You can't transfer less than $1 \n";

    }
    else{
        std::cout << "Successfully Transferred $" << amount << " to " << acct_num << "\n";
        std::cout << "Transferred: $" << amount << "\nBalance: $" << debit << "\nReceipient: " << acct_num << "\n";
    }
}

// function for user to withdraw
double withdraw(double balance){

    double amount = 0;

    std::cout << "Enter the amount you want to withdraw....";
    std::cin >> amount;
    double new_amt = balance - amount;


    if(amount >= balance){
        std::cout << "Insufficient Funds...\n";
    }
    else if(amount <= 0){
        std::cout << "Can't Withdraw less than $1...\n";

    }
    else{
        std::cout << "withdrawal successful...\n";
        std::cout << "Balance: $" << new_amt << "\nWithdrawed: $" << amount << "\n";
    };
    
    return  new_amt;
    

}

// function for user to make deposit
double deposit(double balance){

    double credit;
    std::cout << "Enter the amount you want to deposit....";
    std::cin >> credit;
    double alert = balance += credit;
    

    if(credit <= 0){
        std::cout << "deposit failed, can't deposit less than $1 \n";
    }
    else{
        std::cout << "you have successfully deposited money into your account \n";
        std::cout << "Deposited: $" << credit << "\nBalance: $" << alert << "\n";
    }

    return credit;
}

// function for user to get their account balance
double get_balance(double balance){
    int check;
    std::cout << "Check Account Balance\n1.YES\n2.NO\n.......";
    std::cin >> check;

    if(check == 1){
        std::cout << "Balance: $" << balance << "\n";
    }
    else{
        std::cout << "You exited";
    }
    return balance;
}


// the  main function
int main(){

    double balance = 100;
    int choice;
    // this do while loop runs the code until choice is 5, which is exit
    do{
        std::cout << "****Welcome To PlusBank****\n1.Transfer\n2.Withdraw\n3.Deposit\n4.Get Balance\n5.Exit\nChose your operation....";
        std::cin >> choice;
        switch (choice)
        {
        case 1:
            transfer(balance);
            break;
        case 2:
            withdraw(balance);
            break;
        case 3:
            deposit(balance);
            break;
        case 4:
            get_balance(balance);
            break;
        default:
            std::cout << "you did not choose an operation";
        }
    }
    while(choice != 5);


    
    


    return 0;
}
#include <iostream>
#include <string>

using namespace std;

int main()
{
    double balance = 5000;
    double newbalance;
    bool isopen = true;
    int choice = 0;
    double amount;
    string name;
    int pin = 5342;
    int pininput;
    int depositcount = 0;
    int withdrawcount = 0;

    cout << "What is your name? " <<  endl;
    getline(cin, name);
    cout << "Enter Pin " <<  endl;
    cin >> pininput;
    if (pininput == pin){

       while (isopen){
    cout << "Welcome To SuxyBanx " << name << endl;
    cout << "Current Balance: " << balance << endl;

    cout << "Choose an option" <<  endl;
    cout << "1. Deposit Money " << endl;
    cout << "2. Withdraw Money " << endl;
    cout << "3. Check Balance " << endl;
    cout << "4. Transaction History "<< endl;
    cout << "5. Exit " << endl;

    cout << "Input: ";
    cin >> choice;

    if(choice == 1){
        cout << "Enter amount to deposit " << endl;
        cin >> amount;
        if (amount < 0) {
            cout << "Not allowed " << endl;
        }
        else {
        newbalance = balance + amount;
        balance = newbalance;
        cout << "Deposit Successful!!!" << endl;
        cout << balance << endl;
        depositcount++;
        }

    }
    else if (choice == 2){
cout << "Enter amount to withdrawal " << endl;
        cin >> amount;
        if (amount == 0){
            cout << "Not allowed!!!" << endl;
        }
        else {
            newbalance = balance - amount;
        if (newbalance < 0){
            cout << "You Broke ASS N... gOLD DIGGA "<< endl;
            cout << "Try Again "<< endl;
        }
        else {
        char choicew;
        cout << "Are you sure you want to withdraw (y/N)" << endl;
        cin >> choicew;
        if (choicew == 'y' || choicew == 'Y' ){
           balance = newbalance;
        cout << "Withdrawal Successful!!!" << endl;
        withdrawcount++;
        cout << balance << endl;
        }
        else {
            cout << "Withdrawal has ended!!!" << endl;
        }
        }

          }

        }
        else if (choice == 3){
            cout << "Your Balance: " << balance << endl;
        }
        else if (choice == 4){
        cout << "Number of Deposits: " << depositcount << endl;
        cout << "Number of Withdrawals: " << withdrawcount << endl;
        }
        else if (choice == 5){
            isopen = false;
            break;
        }
        else {
            cout << "Invalid Request" << endl;
        }

    }

    }
    else {
          cout<< "Hacker Alert!" << endl;
    }




     return 0;
}

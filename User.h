#ifndef USER_H  
#define USER_H

#include <iostream>
#include <string>
#include "Wallet.h" 

using namespace std;


class User : public Wallet {
    private:
    string username;
    string password;

    public:
    Wallet wallet;
    User(string n , string p, double Ballance) : wallet(Ballance) {
        username = n;
        password = p;
    };
    void Dashboard() {
        cout << "Username: " << username << endl;
        cout << " Your Balance: " << wallet.getBalance() << endl;
    }
};


#endif //E_WALLET_USER_H

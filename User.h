#ifndef USER_H  // حماية من التكرار
#define USER_H

#include <iostream>
#include <string>
#include "Wallet.h" // السطر ده مهم جداً عشان يشوف كلاس المحفظة

using namespace std;


class User {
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
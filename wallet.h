//
// Created by HP on 01/05/2026.
//

#ifndef E_WALLET_WALLET_H
#define E_WALLET_WALLET_H
#include<iostream>
#include "Wallet.h"
using namespace std;

class Wallet {
    private:
       double Balance;
public:
    //constructor
    Wallet(double Balance) {
        if (Balance < 0.0) {
            return;
        }
        this->Balance = Balance;
    }
    void setBalance(double value) {
        if (Balance < 0.0) {
            return;
        }
        else {
            Balance = value;
        }
    }
    double getBalance() {
        return Balance;
    }
    //ايداع
    void Deposit(double amount) {
        Balance += amount;
    }
    //سحب
    bool Withdraw(double amount) {
        if (Balance >= amount) {
            Balance -= amount;
            return true;
        }
        else {
            return false;
        }
    }
};


#endif //E_WALLET_WALLET_H
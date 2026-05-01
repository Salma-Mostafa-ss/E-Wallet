#include <iostream>

#include "User.h"
using namespace std;

int main () {
    User u("Salma", "1234",1000 );
    u.Dashboard(); //print

    u.wallet.Deposit(200);
    cout << "After deposit:" << u.wallet.getBalance() << endl;

}


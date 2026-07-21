//
// Created by mariam on 7/17/2026.
//
#include <bits/stdc++.h>
using namespace std;
#include "my_lib.h"

int main()
{
    Account a1("A100", "Mariam");
    Account a2("A200", "Ali", 200);

    cout << "==Initial state==" << endl;
    cout << a1.get_ID() << " | " << a1.get_name() << " | balance: " << a1.get_balance() << endl;
    cout << a2.get_ID() << " | " << a2.get_name() << " | balance: " << a2.get_balance() << endl;

    cout << "\n==Credit a1 with 500==" << endl;
    a1.credit(500);
    cout << a1.get_name() << "'s balance: " << a1.get_balance() << endl;

    cout << "\n==Debit a1 by 150==" << endl;
    a1.debit(150);
    cout << a1.get_name() << "'s balance: " << a1.get_balance() << endl;

    cout << "\n==Debit a1 by 10000 (should fail)==" << endl;
    a1.debit(10000);
    cout << a1.get_name() << "'s balance: " << a1.get_balance() << endl;

    cout << "\n==Transfer 100 from a1 to a2==" << endl;
    a1.transfer_to(a2, 100);
    cout << a1.get_name() << "'s balance: " << a1.get_balance() << endl;
    cout << a2.get_name() << "'s balance: " << a2.get_balance() << endl;

    cout << "\n==Transfer 10000 from a1 to a2 (should fail)==" << endl;
    a1.transfer_to(a2, 10000);
    cout << a1.get_name() << "'s balance: " << a1.get_balance() << endl;
    cout << a2.get_name() << "'s balance: " << a2.get_balance() << endl;

    return 0;
}
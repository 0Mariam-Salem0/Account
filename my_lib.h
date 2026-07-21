//
// Created by mariam on 7/17/2026.
//

#ifndef ACCOUNT_MY_LIB_H
#define ACCOUNT_MY_LIB_H
#include <bits/stdc++.h>
using namespace std;

class Account
{
    string id;
    string name;
    double balance=0;
public:
    Account(string id, string name);
    Account(string id, string name, double balance);
    string get_ID();
    string get_name();
    double get_balance();
    double credit(double amount);
    double debit(double amount);
    double transfer_to(Account &another, double amount);
};


#endif //ACCOUNT_MY_LIB_H
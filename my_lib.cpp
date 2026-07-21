//
// Created by mariam on 7/17/2026.
//

#include "my_lib.h"

Account::Account(string id, string name)
{
    this->id = id;
    this->name = name;
    this->balance = 0;
}

Account::Account(string id, string name, double balance)
{
    this->id = id;
    this->name = name;
    this->balance = balance;
}

string Account::get_ID()
{
    return id;
}

string Account::get_name()
{
    return name;
}

double Account::get_balance()
{
    return balance;
}

double Account::credit(double amount)
{
    balance += amount;
    return balance;
}

double Account::debit(double amount)
{
    if (amount <= balance)
    {
        balance -= amount;
    }
    else
    {
        cout << "Amount exceeded balance" << endl;
    }
    return balance;
}

double Account::transfer_to(Account &another, double amount)
{
    if (amount <= balance)
    {
        balance -= amount;
        another.credit(amount);
    }
    else
    {
        cout << "Amount exceeded balance" << endl;
    }
    return balance;
}
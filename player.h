#pragma once
#include <iostream>
using namespace std;

class Player
{
private:
    string name;
    double amountOfMoney, betAmount;
    int choice;

public:
    Player(string n, double m, double b, int c) : name(n), amountOfMoney(m), betAmount(b), choice(c) {}
    void setMoney(double m) { amountOfMoney += m; }
    void ifLost(double m) { amountOfMoney -= m; }
    void setBetAmount(double b)
    {
        while (b > amountOfMoney)
        {
            cout << "You can't bet more than your balance \n";
            cout << "Enter bet amount again \n";
            cin >> b;
        }

        betAmount = b;
    }
    void setChoice(int c) { choice = c; }
    string getName() const { return name; }
    double getmoney() const { return amountOfMoney; }
    double getBetAmount() const { return betAmount; }
    int getChoice() const { return choice; }
};

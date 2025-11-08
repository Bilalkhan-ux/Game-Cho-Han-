#pragma once
#include "player.h"

class Dealer
{
private:
    int sum;
    Player &P;

public:
    Dealer(Player &player) : sum(0), P(player) {}
    void calculate(int result)
    {
        sum = result;
        int resultType = sum % 2;
        int playerChoice = P.getChoice() % 2;
        if (resultType == playerChoice)
        {
            cout << "You won! 🎉 \n";
            P.setMoney(P.getBetAmount());
        }
        else
        {
            cout << "You lost. :( \n";
            P.ifLost(P.getBetAmount());
        }
        cout << "Your balance : " << P.getmoney() << endl;
        cout << "______________________________________\n";
    }
};
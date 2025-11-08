#include <iostream>
#include <cstdlib>
#include <ctime>
#include "dice.h"
#include "player.h"
#include "dealer.h"
using namespace std;
int main()
{
    string name;
    int choice, sum;
    double money, bet;
    srand(time(0));
    cout << "-----Welcome to the Cho-Han game -----\n";
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter the amount of money in your account: ";
    cin >> money;

    Player p(name, money, 0, 0);
    Dice d;
    Dealer D(p);
    int playAgain = 1;
    while (playAgain != 0)
    {
        cout << "Enter amount of money you want to bet: ";
        cin >> bet;
        p.setBetAmount(bet);
        cout << "Enter your choice ( 1 = odd / 2 = even ) ";
        cin >> choice;
        p.setChoice(choice);
        cin.ignore();
        cout << "Press enter to roll the die :";
        cin.get();
        Dice d;
        sum = d.rolltheDie();
        cout << "_________________________________\n";
        cout << "Dice total: " << sum << endl;
        D.calculate(sum);
        if (p.getmoney() <= 0)
        {
            cout << "You are run out of money :)\n";
            break;
        }

        cout << "Do you want to play again ? \n (Yes = 1 / No = 0 )\n";
        cin >> playAgain;
    }
    cout << "Thanks for Playing\nFinal balance " << p.getmoney() << endl;
    return 0;
}
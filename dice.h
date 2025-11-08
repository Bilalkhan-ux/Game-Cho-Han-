#pragma once
#include <cstdlib>
#include <ctime>
using namespace std;

class Dice
{
private:
    int die1, die2;

public:
    Dice() : die1(0), die2(0) {}
    int rolltheDie()
    {

        die1 = (rand() % 6) + 1;
        die2 = (rand() % 6) + 1;
        return (die1 + die2);
    }
};
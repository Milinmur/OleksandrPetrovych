#pragma once

#include <iostream>
#include <string>

using namespace std;

class BoardGame {
private:
    string GameName;
    string Author;
    int MinAge;
    static int objectCount;

public:
    BoardGame();
    BoardGame(const string& name, const string& author = "Unknown", int minAge = 0);
    BoardGame(const BoardGame& other);

    friend int forYoungerAudience(const BoardGame& first, const BoardGame& second);
};
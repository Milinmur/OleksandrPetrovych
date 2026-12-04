#include "boardgame.h"

int BoardGame::objectCount = 0;

BoardGame::BoardGame() : GameName("Unknown"), Author("Unknown"), MinAge(0) {
    ++objectCount;
}

BoardGame::BoardGame(const string& name, const string& author, int minAge)
    : GameName(name), Author(author), MinAge(minAge) {
    ++objectCount;
}

BoardGame::BoardGame(const BoardGame& other)
    : GameName(other.GameName), Author(other.Author), MinAge(other.MinAge) {
    ++objectCount;
}


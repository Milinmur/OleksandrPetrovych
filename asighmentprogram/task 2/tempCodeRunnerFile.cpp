#include <iostream>
#include "boardgame.h"
#include "boardgame.cpp"

using namespace std;

int main() {
    BoardGame item1("Dune", "Frank Herbert", 14);
    BoardGame item2("The Hobbit", "J.R.R. Tolkien", 10);
    BoardGame item3("1984", "George Orwell", 16);

    cout << item1 << endl;
    cout << item2 << endl;
    cout << item3 << endl;

    return 0;
}
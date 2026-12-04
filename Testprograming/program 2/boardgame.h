#include <iostream>
#include <string>

using namespace std;

class BoardGame{
string GameName;
string Author;
int MinAge;
public:
string getGameName = GameName;
string getAuthor = Author;
int getAgeRequirement = MinAge;
friend int forYoungerAudience(int, int);
};

int setinfo(){
BoardGame set;
set.getGameName ;

}
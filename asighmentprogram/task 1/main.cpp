#include <iostream>
#include <string>

using namespace std;

struct GameSesion {
    const string Name = "Dnd";
    const string Mechanics = "Roleplay/Dice roling";
    int NumberPlayers;
    int SesionTime;
};

void print(GameSesion& session) {
    cout << "------------------------------------------\n";
    cout << " Table: " << session.Name << " [" << session.NumberPlayers << "players]\n";
    cout << " Mechanics: " << session.Mechanics << "\n";
    cout << " Time: " << session.SesionTime << " h\n";
    cout << "------------------------------------------\n";
}

GameSesion* findShortestSession(GameSesion* arr, int size) {
    if (arr == nullptr || size <= 0) {
        return nullptr;
    }

    GameSesion* shortest = &arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i].SesionTime < shortest->SesionTime) {
            shortest = &arr[i];
        }
    }
    return shortest;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    if (n < 1) {
        n = 1;
    }

    GameSesion* GamesArr = new GameSesion[n];
    int hours = 4;

    for (int i = 0; i < n; i++) {
        GamesArr[i].NumberPlayers = 4;
        GamesArr[i].SesionTime = hours;
        if (hours >= 4 && hours < 8) {
            hours++;
        } else {
            hours--;
        }
    }

    for (int i = 0; i < n; i++) {
        print(GamesArr[i]);
    }

    GameSesion* shortestSession = findShortestSession(GamesArr, n);
    if (shortestSession != nullptr) {
        cout << "\nShortest session:\n";
        print(*shortestSession);
    } else {
        cout << "\nNo sessions found (nullptr).\n";
    }

    delete[] GamesArr;
    return 0;
}
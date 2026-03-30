#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");


    int maxCoordinateX = 15;
    int maxCoordinateY = 20;
    int minCoordinateX = 1;
    int minCoordinateY = 1;
    
    int currentCoordinateX = maxCoordinateX / 2;
    int currentCoordinateY = maxCoordinateY / 2;


    string answer;
    while (true) {
        cout << "Марсоход находится на позиции " << currentCoordinateX << ", " << currentCoordinateY << ", введите команду:\n";
        cin >> answer;

        if (answer == "W") {
            if (currentCoordinateY < maxCoordinateY)
                currentCoordinateY++;
        }
        else if (answer == "S") {
            if (currentCoordinateY > minCoordinateY)
                currentCoordinateY--;
        }
        else if (answer == "D") {
            if (currentCoordinateX < maxCoordinateX)
                currentCoordinateX++;
        }
        else if (answer == "A") {
            if (currentCoordinateX > minCoordinateX)
                currentCoordinateX--;
        }
        else {
            cout << "Вы можете контролировать робота тольео с помощью команд W,S,A,D\n";
        }
    }
}
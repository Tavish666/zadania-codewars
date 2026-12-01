#include <iostream>
#include <string>

using namespace std;

int main() {
    string p1, p2;
    
    cout << "Player 1 (rock, paper, scissors): ";
    cin >> p1;
    
    cout << "Player 2 (rock, paper, scissors): ";
    cin >> p2;

    if (p1 == p2) {
        cout << "Draw!\n";
    } else if ((p1 == "rock" && p2 == "scissors") ||
               (p1 == "scissors" && p2 == "paper") ||
               (p1 == "paper" && p2 == "rock")) {
        cout << "Player 1 won!\n";
    } else {
        cout << "Player 2 won!\n";
    }

    return 0;
}

#include <iostream>
using namespace std;

bool hasKey = false;
bool gameOver = false;
int room = 1;

void livingRoom() {
    int choice;

    cout << "\nYou are in the living room." << endl;
    cout << "1. Go to the kitchen" << endl;
    cout << "2. Go to the bedroom" << endl;
    cout << "3. Open the front door" << endl;
    cin >> choice;

    if (choice == 1) {
        room = 2;
    }
    else if (choice == 2) {
        room = 3;
    }
    else if (choice == 3) {
        if (hasKey) {
            cout << "You escaped the house!" << endl;
            cout << "YOU WIN!" << endl;
            gameOver = true;
        }
        else {
            cout << "The door is locked. Find the key!" << endl;
        }
    }
    else {
        cout << "Invalid choice." << endl;
    }
}

void kitchen() {
    int choice;

    cout << "\nYou are in the kitchen." << endl;
    cout << "There is nothing here." << endl;
    cout << "1. Return to the living room" << endl;
    cin >> choice;

    if (choice == 1) {
        room = 1;
    }
    else {
        cout << "Invalid choice." << endl;
    }
}

void bedroom() {
    int choice;

    cout << "\nYou are in the bedroom." << endl;
    cout << "1. Search for the key" << endl;
    cout << "2. Return to the living room" << endl;
    cin >> choice;

    if (choice == 1) {
        if (!hasKey) {
            cout << "You found the key!" << endl;
            hasKey = true;
        }
        else {
            cout << "You already have the key." << endl;
        }
    }
    else if (choice == 2) {
        room = 1;
    }
    else {
        cout << "Invalid choice." << endl;
    }
}

int main() {
    cout << "Welcome to Escape the House!" << endl;
    cout << "Find the key to escape." << endl;

    while (!gameOver) {
        if (room == 1) {
            livingRoom();
        }
        else if (room == 2) {
            kitchen();
        }
        else if (room == 3) {
            bedroom();
        }
    }

    return 0;
}

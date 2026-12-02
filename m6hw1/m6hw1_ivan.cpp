// Ivan 
// CSC 134
// M6HW1 - Project Prototype
// Haunted Mansion Escape
// AI assistance was used.

#include <iostream>
using namespace std;

int room = 1;
bool hasKey = false;
bool gameOver = false;

void entranceHall() {
    int choice;

    cout << "\n--- Entrance Hall ---" << endl;
    cout << "Find the hidden key to escape the mansion!" << endl;
    cout << "1. Go to the Library" << endl;
    cout << "2. Go to the Kitchen" << endl;
    cout << "3. Go to the Garden" << endl;
    cout << "4. Quit" << endl;
    cin >> choice;

    if (choice == 1) {
        room = 2;
    }
    else if (choice == 2) {
        room = 3;
    }
    else if (choice == 3) {
        room = 4;
    }
    else if (choice == 4) {
        gameOver = true;
    }
    else {
        cout << "Invalid choice." << endl;
    }
}

void library() {
    int choice;

    cout << "\n--- Library ---" << endl;
    cout << "1. Read the note" << endl;
    cout << "2. Return to the Entrance Hall" << endl;
    cin >> choice;

    if (choice == 1) {
        cout << "The key is hidden in the basement!" << endl;
    }
    else if (choice == 2) {
        room = 1;
    }
    else {
        cout << "Invalid choice." << endl;
    }
}

void kitchen() {
    int choice;

    cout << "\n--- Kitchen ---" << endl;
    cout << "You see stairs leading to the basement." << endl;
    cout << "1. Go to the Basement" << endl;
    cout << "2. Return to the Entrance Hall" << endl;
    cin >> choice;

    if (choice == 1) {
        room = 5;
    }
    else if (choice == 2) {
        room = 1;
    }
    else {
        cout << "Invalid choice." << endl;
    }
}

void garden() {
    int choice;

    cout << "\n--- Garden ---" << endl;
    cout << "There is a locked gate." << endl;
    cout << "1. Open the gate" << endl;
    cout << "2. Return to the Entrance Hall" << endl;
    cin >> choice;

    if (choice == 1) {
        if (hasKey == true) {
            cout << "You unlocked the gate!" << endl;
            cout << "You escaped the mansion!" << endl;
            cout << "YOU WIN!" << endl;
            gameOver = true;
        }
        else {
            cout << "You need a key to open the gate." << endl;
        }
    }
    else if (choice == 2) {
        room = 1;
    }
    else {
        cout << "Invalid choice." << endl;
    }
}

void basement() {
    int choice;

    cout << "\n--- Basement ---" << endl;
    cout << "1. Pick up the key" << endl;
    cout << "2. Return to the Kitchen" << endl;
    cin >> choice;

    if (choice == 1) {
        if (hasKey == false) {
            hasKey = true;
            cout << "You found the key!" << endl;
        }
        else {
            cout << "You already have the key." << endl;
        }
    }
    else if (choice == 2) {
        room = 3;
    }
    else {
        cout << "Invalid choice." << endl;
    }
}

int main() {
    cout << "Welcome to Haunted Mansion Escape!" << endl;

    while (gameOver == false && cin) {
        if (room == 1) {
            entranceHall();
        }
        else if (room == 2) {
            library();
        }
        else if (room == 3) {
            kitchen();
        }
        else if (room == 4) {
            garden();
        }
        else if (room == 5) {
            basement();
        }
    }

    cout << "Thanks for playing!" << endl;

    return 0;
}
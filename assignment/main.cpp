#include <iostream>
#include <string>
using namespace std;

string transition(string currentState, char input) {
    if (currentState == "DEAD") {
        return "DEAD";
    }
    if (currentState == "A") {
        if (input == 'a') return "B";
        else if (input == 'b') return "C";
        else return "DEAD";
    }
    else if (currentState == "B") {
        if (input == 'a') return "D";
        else if (input == 'b') return "E";
        else return "DEAD";
    }
    else if (currentState == "C") {
        if (input == 'a') return "F";
        else if (input == 'b') return "G";
        else return "DEAD";
    }
    else if (currentState == "D") {
        if (input == 'a') return "D";
        else if (input == 'b') return "H";
        else return "DEAD";
    }
    else if (currentState == "E") {
        if (input == 'a') return "F";
        else if (input == 'b') return "I";
        else return "DEAD";
    }
    else if (currentState == "F") {
        if (input == 'a') return "F";
        else if (input == 'b') return "J";
        else return "DEAD";
    }
    else if (currentState == "G") {
        if (input == 'a') return "F";
        else if (input == 'b') return "G";
        else return "DEAD";
    }
    else if (currentState == "H") {
        if (input == 'a') return "F";
        else if (input == 'b') return "G";
        else return "DEAD";
    }
    else if (currentState == "I") {
        if (input == 'a') return "F";
        else if (input == 'b') return "I";
        else return "DEAD";
    }
    else if (currentState == "J") {
        if (input == 'a') return "F";
        else if (input == 'b') return "K";
        else return "DEAD";
    }
    else if (currentState == "K") {
        if (input == 'a') return "F";
        else if (input == 'b') return "K";
        else return "DEAD";
    }
    return "DEAD";
}

bool isFinalState(string state) {
    if (state == "A" || state == "B" || state == "C" ||
        state == "D" || state == "E" || state == "F" ||
        state == "G" || state == "H" || state == "I" ||
        state == "J" || state == "K") {
        return true;
    } else {
        return false;
    }
}
int main() {
    string input;
    string currentState = "A";
    cout << "\nEnter one input string: ";
    cin >> input;
    cout << "\nStart State: " << currentState << endl;

    for (int i = 0; i < input.length(); i++) {
        char symbol = input[i];

        string nextState = transition(currentState, symbol);

        cout << "Read '" << symbol << "' : "
<< currentState << " -> "
<< nextState << endl;

        currentState = nextState;

        if (currentState == "DEAD") {
            break;
        }
    }
    cout << "Final State: " << currentState << endl;

    if (isFinalState(currentState)) {
        cout << "Result: Accepted" << endl;
    } else {
        cout << "Result: Rejected" << endl;
    }
    return 0;
}

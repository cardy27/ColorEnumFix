// Kristoffer Carlino
// C++ 310
// ColorEnumFix.cpp
// Dr. Robert Flowers
// Fixing Classmate's code 

#include <iostream>
using namespace std;

// Added YELLOW to the enumeration list
enum Color { RED, GREEN, BLUE, YELLOW };

int main() {
    // Now YELLOW is defined, so this assignment is valid
    Color favoriteColor = YELLOW;

    cout << "Your favorite color is: " << favoriteColor << endl;

    // Corrected the conditional to use comparison (==) instead of assignment (=)
    if (favoriteColor == RED) {
        cout << "Red is a bold choice!" << endl;
    }
    else if (favoriteColor == GREEN) {
        cout << "Green is a calm and refreshing choice!" << endl;
    }
    else if (favoriteColor == BLUE) {
        cout << "Blue is a classic favorite!" << endl;
    }
    else if (favoriteColor == YELLOW) {
        cout << "Yellow is bright and cheerful!" << endl;
    }

    return 0;
}

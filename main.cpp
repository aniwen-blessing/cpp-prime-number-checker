#include <iostream>
#include <limits>
#include <sstream>
#include <string>

using namespace std;

// Return true only when number is a prime number.
bool isPrime(long long number) {
    if (number < 2) {
        return false;
    }

    // A divisor larger than the square root cannot be needed. The division
    // condition is equivalent to i * i <= number, without risking overflow.
    for (long long divisor = 2; divisor <= number / divisor; ++divisor) {
        if (number % divisor == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    string input;

    while (true) {
        cout << "Enter an integer (or q to quit): ";

        if (!(cin >> input)) {
            // End the program cleanly if no more input is available.
            break;
        }

        if (input == "q") {
            cout << "Goodbye!\n";
            break;
        }

        long long number;
        istringstream inputStream(input);
        char extraCharacter;

        // Reject non-integers and tokens that contain extra characters.
        if (!(inputStream >> number) || (inputStream >> extraCharacter)) {
            cout << "Error: please enter a whole integer or q to quit.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (isPrime(number)) {
            cout << "Prime\n";
        } else {
            cout << "Not prime\n";
        }
    }

    return 0;
}

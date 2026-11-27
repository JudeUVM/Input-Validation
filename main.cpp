#include <ctype.h>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

char get_char_from_user();
string get_word_from_user();
string get_sentence_from_user();
int get_int_from_user();
double get_float_from_user();

int main() {
    char letter = get_char_from_user();
    cout << "You entered the character " << letter << endl;
    string word = get_word_from_user();
    cout << "You entered the word " << word << endl;
    string sentence = get_sentence_from_user();
    cout << "You entered the sentence: " << sentence << endl;
    int num = get_int_from_user();
    cout << "You entered the number " << num << endl;
    double flo = get_float_from_user();
    cout << "You entered the floating-point number " << flo << endl;
    return 0;
}

char get_char_from_user() {
    string userInput;
    cout << "Enter a single character:";
    // loops until user enters a string of length one (a char)
    while (userInput.length() != 1) {
        getline(cin, userInput);
        // stops the user from entering nothing
        if (userInput.empty()) {
            cout << "No input. Enter a single character:";
        }
        // handles when user puts in anything longer than one character
        else if (userInput.length() > 1) {
            cout << "Invalid input. Enter a single character:";
            cin.clear();
        }
    }
    // converts the character the user entered into a char variable and returns it
    char userChar = userInput[0];
    return userChar;
}

string get_word_from_user() {
    string userInput;
    string approvedWord;
    cout << "Enter a single word:";
    // loops until an approved word is chosen
    while (approvedWord.empty()) {
        getline(cin, userInput);
        // stops user from entering nothing
        if (userInput.empty()) {
            cout << "No input. Enter a single word:";
        }
        // deals with any other input from user
        else {
            bool noSpaces = true;
            // checks each character of string to see if there are any spaces
            for (int i = 0; i < userInput.length(); i++) {
                if (isspace(userInput[i])) {
                    cout << "Invalid input. Enter a single word:";
                    cin.clear();
                    noSpaces = false;
                    break; // breaks out of for loop so line is not printed multiple times
                }
            }
            // if no spaces were found in the input, sets the approved word
            if (noSpaces) {
                approvedWord = userInput;
            }
        }
    }
    // returns approved word
    return approvedWord;
}

string get_sentence_from_user() {
    string userInput;
    cout << "Enter a sentence:";
    // loops until user inputs something
    while (userInput.empty()) {
        getline(cin, userInput);
        // stops the user from entering nothing
        if (userInput.empty()) {
            cout << "No input. Enter a sentence:";
        }
    }
    // returns whatever sentence user wrote
    return userInput;
}

int get_int_from_user() {
    string userInput;
    stringstream ss;
    int userInt;
    bool validInt = false;
    cout << "Enter a number:";
    // loops until a valid integer is entered with no extra character
    while (!validInt) {
        getline(cin,  userInput);
        // handles if the user enters nothing
        if (userInput.empty()) {
            cout << "No input. Enter a number:";
            cin.clear();
        }
        // handles any other input using string streams
        else {
            ss << userInput;
            // reads user input into a string stream
            if (ss >> userInt) {
                char extra;
                // only breaks out of loop if no extra characters are found
                if (!(ss >> extra)) {
                    validInt = true;
                }
                // clears cin and string stream
                else {
                    cin.clear();
                    ss.str("");
                    ss.clear();
                    cout << "Invalid input. Enter a number:";
                }
            }
            // clears cin and string stream
            else {
                cin.clear();
                ss.str("");
                ss.clear();
                cout << "Invalid input. Enter a number:";
            }
        }
    }
    return userInt;
}

double get_float_from_user() {
    string userInput;
    stringstream ss;
    float userFloat;
    bool validFloat = false;
    cout << "Enter a number:";
    // loops until a valid float is entered
    while (!(validFloat)) {
        getline(cin,  userInput);
        // handles if the user enters nothing
        if (userInput.empty()) {
            cout << "No input. Enter a number:";
            cin.clear();
        }
        // handles any other input using string streams
        else {
            ss << userInput;
            // reads user input into a string stream
            if (ss >> userFloat) {
                char extra;
                // only stops loop if string stream can be converted to a float
                if (!(ss >> extra)) {
                    validFloat = true;
                }
                // clears cin and string stream
                else {
                    cin.clear();
                    ss.str("");
                    ss.clear();
                    cout << "Invalid input. Enter a number:";
                }
            }
            // clears cin and string stream
            else {
                cin.clear();
                ss.str("");
                ss.clear();
                cout << "Invalid input. Enter a number:";
            }
        }
    }
    return userFloat;
}
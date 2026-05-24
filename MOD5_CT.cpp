#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
using namespace std;

// Method to reverse all characters in a file and write to another file
void reverseFile(const string& inputFile, const string& outputFile) {
    ifstream inFile(inputFile);
    if (!inFile) {
        cout << "Error: Could not open " << inputFile << endl;
        return;
    }

    string content((istreambuf_iterator<char>(inFile)),
                    istreambuf_iterator<char>());
    inFile.close();

    reverse(content.begin(), content.end());

    ofstream outFile(outputFile);
    if (!outFile) {
        cout << "Error: Could not create " << outputFile << endl;
        return;
    }

    outFile << content;
    outFile.close();

    cout << "Reversed file created: " << outputFile << endl;
}

int main() {
    string filename = "CSC450_CT5_mod5.txt";
    string reverseFilename = "CSC450-mod5-reverse.txt";

    // Step 1: Append user input to the provided file
    ofstream outFile(filename, ios::app);
    if (!outFile) {
        cout << "Error: Could not open " << filename << endl;
        return 1;
    }

    cout << "Enter text to append to " << filename << ":" << endl;
    string userInput;
    getline(cin, userInput);

    outFile << userInput << endl;
    outFile.close();

    cout << "Data appended successfully." << endl;

    // Step 2: Reverse the file contents and write to new file
    reverseFile(filename, reverseFilename);

    return 0;
}

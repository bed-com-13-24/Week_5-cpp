#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <algorithm>

using namespace std;

int countVowels(string fileData){
    string vowels = "AEIOUaeiou";
    int count = 0;

    for(int i = 0; i < fileData.length(); i++){
         if (vowels.find(fileData[i]) != string::npos) {
            count++;
        }
    }

    return count;

}

int numberOfWords(string fileData){
    int count = 0;
    stringstream ss(fileData);
    string word;

    while (ss >> word) {
        count++;
    }
    return count;
}

string reverse(string fileData){
    string reversedString = fileData;

    reverse(reversedString.begin(), reversedString.end());

    return reversedString;
}

string CapitalizeLetterTwo(string fileData){
    stringstream ss(fileData);
    string word;
    string result = "";

    while (ss >> word) {
        // Check if word has at least 2 characters
        if (word.length() >= 2) {
            word[1] = toupper(word[1]);
        }
        result += word + " ";
    }

    // Remove trailing space
    if (!result.empty()) {
        result.pop_back();
    }

    return result;
}
int main(){

    ifstream inputData("TEXT.txt");
    string fileData;

    if (!inputData) {
        cout << "Error: Could not open file." << endl;
        return 1;
    }

    getline(inputData, fileData);
    inputData.close();

    cout << "File content: " << fileData << endl;
    cout << "----------------------------------------" << endl;

    // Count and output vowels
    cout << "Number of vowels: " << countVowels(fileData) << endl;

    // Count and output words
    cout << "Number of words: "  << numberOfWords(fileData)  << endl;

    // Reverse and output the string
    cout << "Reversed statement: " << reverse(fileData) << endl;

    // Capitalize second letter of each word
    cout << "Second letter capitalized: " 
         << CapitalizeLetterTwo(fileData) << endl;

    return 0;



}
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

//Function to reverse a string
string reverseText(string text)
{
    string reversed = "";

    //Start at the end of the string
    for (int i = text.length() - 1; i >= 0; i--)
    {
        reversed += text[i];
    }

    return reversed;
}

int main()
{
    string userInput;
    string fileContents = "";
    string line;

    //Ask user for input
    cout << "Enter text you want to add to the file: ";
    getline(cin, userInput);

    //Open the file in append mode
    ofstream outFile("CSC450_CT5_mod5.txt", ios::app);

    //Check if file opened correctly
    if (!outFile)
    {
        cout << "Error opening file for writing." << endl;
        return 1;
    }

    //Add user input to the file
    outFile << userInput << endl;

    //Close the file
    outFile.close();

    cout << "Text was added to the file." << endl;

    //Open the original file for reading
    ifstream inFile("CSC450_CT5_mod5.txt");

    //Check if file opened correctly
    if (!inFile)
    {
        cout << "Error opening file for reading" << endl;
        return 1;
    }

    // Read all lines from the file
    while (getline(inFile, line))
    {
        fileContents += line + "\n";
    }

    // Close input file
    inFile.close();

    // Reverse all characters
    string reversedText = reverseText(fileContents);

    // Create the reverse output file
    ofstream reverseFile("CSC450-mod5-reverse.txt");

    // Check if reverse file opened correctly
    if (!reverseFile)
    {
        cout << "Error creating reverse file" << endl;
        return 1;
    }

    // Write reversed text into new file
    reverseFile << reversedText;

    // Close reverse file
    reverseFile.close();

    cout << "Reversed file has been created." << endl;

    return 0;
}





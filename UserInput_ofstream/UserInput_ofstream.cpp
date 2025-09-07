// UserInput_ofstream.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>    // Required for ofstream
#include <iostream>  // Required for cerr and endl
#include <string>   // Required for string
#include <cstdio>  // For string remove
#include <limits> // Required for numeric_limits

using namespace std;
             
             //fullPath (orginal)         fullPath_reverse             This function to reverse the whole contents
void reverse(string& inputFilename, string& outputFilename) {            //passing by reference to the memory location

    ifstream fromFile(inputFilename);                                   //read from source file
    if (!fromFile.is_open()) {
        cerr << "Error: Could not open the source file " << inputFilename << " for reading." <<endl;
        return;
    }

    string content((istreambuf_iterator<char>(fromFile)), istreambuf_iterator<char>()); //iterate over all the charcters in the source file
    fromFile.close();

    reverse(content.begin(), content.end()); // Reverse the entire string

    ofstream myFile(outputFilename);
    if (!myFile.is_open()) {
        cerr << "Error: Could not open " << outputFilename << " for writing." << std::endl;
        return;
    }

    myFile << content;
    myFile.close();
    cout << "Contents  reversed and stored in " << outputFilename << " successfully." <<endl;
}


int main() {
    // Define the directory and filename
    string directoryPath = "C:/Users/gabri/C_C++_projects/CSC450/Sam Nissan_CSC450_Week5";
    string fileName = "CSC450_CT5_mod5.txt";
    string fullPath = directoryPath + "/" + fileName;                       // Construct the full path

    string reverseFileName = "CSC450-mod5-reverse.txt";                    //varaible for reverse content text. 
    string fullPath_reverse = directoryPath + "/" + reverseFileName;      // Construct the full path reverse text file

    ofstream myFile(fullPath);                                           // Creating myFile object and opening the fileName in the specified directory
  
    if (!myFile.is_open()) {                                            // Check if the file opened successfully
        cerr << "Error: Could not open file at " << fullPath << endl;
        return 1;                                                      // Indicate an error
    } 

    else {

    myFile << "Please be sure to append your data to this text file." << endl;  
    myFile << "" << endl;
    myFile << "If these first three lines are deleted, then your program is not functioning as expected. \n" << endl; 

    cout << "Write what you want to file name '" <<fileName<< "' ? or type 'exit' to exit the application" << endl;
    string text;
    myFile << "You typed the following sentence below:\n" << endl;
    
    while (getline(cin, text) && text != "exit") {                    // Getting user input and write to the fileName
    myFile << text <<"\n"<< endl;                                   // Save the user inputs to the text file, followed by a newline
    
    } //End of While Loop. 

    myFile << "The file name '" <<fileName<< "' was successfully created & updated in the '" << directoryPath << "' directory." << endl;  // Confirmation line tells updated contents went to the file in the required directory     
    myFile.close(); // Close the file
    } //end of Else
    
    //Reverse the whole contents & save to new file
     
     string answer;
     cout << "Do you want to reverse the whole contents of the file? (yes/no): ";
     getline(cin, answer); // Read the entire line of input

     for (char& c : answer) { c = tolower(c); }   // Convert the response to lowercase for case-insensitive comparison

       if (answer == "yes" || answer == "y") {
        cout << "You chose yes to reverse." <<endl;
        reverse(fullPath, fullPath_reverse);     //simply invoking reverse function to reverse teh entered content. 
        } //End of IF-Statement 

       else {
        cout << "You chose not to reverse. Hit X at the upper right corner to exit" <<endl;        
        cin.clear();  // Clear any error flags in cin and ignore remaining characters in the buffer
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }


    cout << "\n" << endl;
    cout << "File '" << fileName << "' created and updated successfully in '" << directoryPath << "'." << endl;

    return 0; // Running successful 
}



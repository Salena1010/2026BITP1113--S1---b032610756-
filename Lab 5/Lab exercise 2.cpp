/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer; // Declare variables
    char choice; // Declare variable
    do { // Start repetition
        // Create a random question
        srand(time(0)); // Initialize a random number generator
        // Assign random number within range 0 to 10 to the variables
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;

        // Display question and read the answer from user
        cout << "What is the answer of ";
        cout << number1 << " X " << number2 << "? : ";
        cin >> userAnswer;

        // Compare answers
        actualAnswer = number1 * number2;
        if (userAnswer == actualAnswer)
            cout << "Congratulation";
        else
            cout << "The correct answer is " << actualAnswer;

        // Ask user to continue answering question
        cout << "Do you want to continue? (Y|N) : ";
        cin >> choice;
    } while (choice == 'Y'); // End repetition
    return 0;
}
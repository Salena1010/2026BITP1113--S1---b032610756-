/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

int main()
{
    int multiplier, multiplicand, product; // Declare variables
    cout << "Set the maximum multiplier: ";
    cin >> multiplier;
    cout << "Set the multiplicand: ";
    cin >> multiplicand;

    // Display times table title
    cout << "\n----------------\n";
    cout << multiplicand << " Times Table\n";
    cout << "----------------\n";
    // Calculate the product and display the times table
    for (int count = 1; count <= multiplier; count++) {
    product = count * multiplicand;
    cout << count << " x " << multiplicand
         << " = " << product << endl;
    }

    return 0;
}
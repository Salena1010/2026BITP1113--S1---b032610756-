#include <iostream> 
using namespace std; 
 
const int GRADE = 5; 
 
int main() { 
 
    int students[GRADE]; 
    char grade = 'A'; 
    for (int row = 0; row < GRADE; row++) { 
        cout << "Enter number of grade " << grade << " students: "; 
        cin >> students[row]; 
        grade++; 
    } 
    cout << endl; 
    cout << "-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n"; 
    grade = 'A'; 
    for (int row = 0; row < GRADE; row++) { 
        cout << "Grade " << grade << " | "; 
        for (int col = 0; col < students[row]; col++) { 
            cout << "* "; 
        } 
 
        cout << students[row] << endl; 
 
        grade++; 
    } 
 
    return 0; 
}

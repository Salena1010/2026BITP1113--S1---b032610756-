#include <iostream>
#include <iomanip>
using namespace std;

void displayMessage();
int getScore();
double calculateAverage(int total);
char calculateGrade(double average);
void displayResult(double average, char grade);

int main()
{
    int score1, score2, score3, score4, score5;
    int total;
    double average;
    char grade;

    displayMessage();

    score1 = getScore();
    score2 = getScore();
    score3 = getScore();
    score4 = getScore();
    score5 = getScore();

    total = score1 + score2 + score3 + score4 + score5;

    average = calculateAverage(total);

    grade = calculateGrade(average);

    displayResult(average, grade);

    return 0;
}

void displayMessage()
{
    cout << "Enter 5 scores" << endl;
}

int getScore()
{
    int score;

    cout << "Enter score: ";
    cin >> score;

    return score;
}

double calculateAverage(int total)
{
    return total / 5.0;
}

char calculateGrade(double average)
{
    if (average >= 80)
        return 'A';
    else if (average >= 65)
        return 'B';
    else if (average >= 50)
        return 'C';
    else if (average >= 40)
        return 'D';
    else
        return 'F';
}

void displayResult(double average, char grade)
{
    cout << fixed << setprecision(2);

    cout << "Average Score: " << average << endl;
    cout << "Grade: " << grade << endl;
}

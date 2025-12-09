#include<iostream>
#include<iomanip>

using namespace std;

int main() {
    int hindi;
    int english;
    int math;
    int science;
    int social_studies;
    int score;
    // define the identifier setprecision for formated output
    cout.setf(ios::fixed);
    cout << "Enter the marks of each subject in given formate ==> (0-100): "<< endl;
    cout << "Hindi: ";
    cin >> hindi;
    cout << "English: ";
    cin >> english;
    cout << "Math: ";
    cin >> math;
    cout << "Science: ";
    cin >> science;
    cout << "Social Studies: ";
    cin >> social_studies;

    score = (hindi + english + math + science + social_studies) / 5;

// two  types of output operation  formated percenctage upto two decimal place and grade letter
    cout << "The percentage is: " << fixed << setprecision(2) << score << "%" << endl;
    if (score < 0 || score > 100) {
        cout << "Invalid score. Please enter a score between 0 and 100." << endl;
        return 1;
    }

    char grade;

    if (score >= 90) {
        grade = 'A';
    } else if (score >= 80) {
        grade = 'B';
    } else if (score >= 70) {
        grade = 'C';
    } else if (score >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    cout << "The letter grade is: " << grade << endl;

    return 0;
}
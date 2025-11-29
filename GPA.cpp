#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    int CREDIT_HOURS;
    double gpa = 0;
    int subjects;

    cout << "Total credit hours of semester: ";
    cin >> CREDIT_HOURS;
    cout << "Enter the number of subjects: ";
    cin >> subjects;

    for (int i = 0; i < subjects; i++) {
        string subject_grade;
        int credit_hour = 1;

        cout << "Enter your grade for subject " << i + 1 << ": ";
        cin >> subject_grade;
        cout << "Enter credit hour for subject " << i + 1 << ": ";
        cin >> credit_hour;

        if (subject_grade == "A") {
            gpa += credit_hour * 4;
        } else if (subject_grade == "A-") {
            gpa += credit_hour * 3.67;
        } else if (subject_grade == "B+") {
            gpa += credit_hour * 3.33;
        } else if (subject_grade == "B") {
            gpa += credit_hour * 3;
        } else if (subject_grade == "B-") {
            gpa += credit_hour * 2.67;
        } else if (subject_grade == "C+") {
            gpa += credit_hour * 2.33;
        } else if (subject_grade == "C") {
            gpa += credit_hour * 2;
        } else if (subject_grade == "C-") {
            gpa += credit_hour * 1.67;
        } else if (subject_grade == "D+") {
            gpa += credit_hour * 1.33;
        } else if (subject_grade == "D") {
            gpa += credit_hour * 1;
        }

    }

    gpa /= CREDIT_HOURS;

    cout << fixed << setprecision(2);
    cout << "Your GPA: " << gpa << endl;

    return 0;
}

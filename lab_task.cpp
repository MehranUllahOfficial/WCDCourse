#include <iostream>
#include <limits>
#include <string>
#include <vector>

using namespace std;

// Read each student's name and a score from 0 to 100.
void readStudents(int studentCount, vector<string>& studentNames, vector<int>& studentScores) {
    for (int i = 0; i < studentCount; i++) {
        string studentName;
        int studentScore;

        cout << "Enter name: ";
        cin >> studentName;

        cout << "Enter score: ";
        while (!(cin >> studentScore) || studentScore < 0 || studentScore > 100) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Enter score: ";
        }

        studentNames.push_back(studentName);
        studentScores.push_back(studentScore);
    }
}

// Return the average score, or 0 when there are no scores.
double calculateAverage(const vector<int>& studentScores) {
    if (studentScores.empty()) {
        return 0;
    }

    int totalScore = 0;
    for (int score : studentScores) {
        totalScore += score;
    }

    return static_cast<double>(totalScore) / studentScores.size();
}

// Return the letter grade for one score.
string getGrade(int score) {
    if (score >= 90) {
        return "A";
    } else if (score >= 80) {
        return "B";
    } else if (score >= 70) {
        return "C";
    } else {
        return "F";
    }
}

// Print each student's name and letter grade.
void printGrades(const vector<string>& studentNames, const vector<int>& studentScores) {
    for (int i = 0; i < static_cast<int>(studentNames.size()); i++) {
        cout << studentNames[i] << " got " << getGrade(studentScores[i]) << endl;
    }
}

// Read the student count, then print the average and grades.
int main() {
    int studentCount;
    cout << "Enter num of students: ";
    cin >> studentCount;

    if (studentCount < 0) {
        studentCount = 0;
    }

    vector<string> studentNames;
    vector<int> studentScores;
    readStudents(studentCount, studentNames, studentScores);

    double average = calculateAverage(studentScores);
    cout << "Average score is: " << average << endl;
    cout << "--- Grades ---" << endl;
    printGrades(studentNames, studentScores);

    return 0;
}

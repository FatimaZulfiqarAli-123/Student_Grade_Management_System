#include <iostream>
#include "Student-class.h"

using namespace std;

int main()
{
    Student student;

    int numStudents;
    int numTests;

    // Allocate memory for students and their test scores
    Student* students = student.allocateArray(numStudents, numTests);

    // Get student information and test scores
    student.getInput(students, numStudents, numTests);

    // Display all students
    cout << "\n==============================\n";
    cout << "       STUDENT DETAILS\n";
    cout << "==============================\n";

    student.displayStudents(students, numStudents, numTests);

    // Display class average
    cout << "\n==============================\n";
    cout << "        CLASS AVERAGE\n";
    cout << "==============================\n";

    student.displayClassAverage(students, numStudents);

    // Display number of students for each grade
    cout << "\n==============================\n";
    cout << "        GRADE SUMMARY\n";
    cout << "==============================\n";

    cout << "Grade A: " << student.getStudentCount(students, numStudents, 'A') << endl;
    cout << "Grade B: " << student.getStudentCount(students, numStudents, 'B') << endl;
    cout << "Grade C: " << student.getStudentCount(students, numStudents, 'C') << endl;
    cout << "Grade D: " << student.getStudentCount(students, numStudents, 'D') << endl;
    cout << "Grade E: " << student.getStudentCount(students, numStudents, 'E') << endl;
    cout << "Grade F: " << student.getStudentCount(students, numStudents, 'F') << endl;

    // Display best student
    cout << "\n==============================\n";
    cout << "         BEST STUDENT\n";
    cout << "==============================\n";

    student.displayBestStudent(students, numStudents, numTests);

    // Deallocate dynamically allocated memory
    student.deallocateArray(students, numStudents, numTests);

    cout << "\nProgram completed successfully.\n";

    return 0;
}
#ifndef STUDENT_CLASS_H
#define STUDENT_CLASS_H

#include <string>

class Student
{
private:
    std::string name;
    int idNumber;
    int* tests;
    double average;
    char grade;

    // Validation functions
    bool isIdValid(int idNum);
    bool isTestNumValid(int testNum);

public:

    // Allocate memory for students and tests
    Student* allocateArray(int& numStudents, int& numTests);

    // Get student information and test scores
    void getInput(Student* arr, int numStudents, int numTests);

    // Calculate average and grade
    void calcAvgAndGrade(
        Student* arr,
        int numStudents,
        int numTests
    );

    // Display one student's information
    void displayOneStudent(
        const Student& st,
        int numTests
    );

    // Display all students
    void displayStudents(
        Student* arr,
        int numStudents,
        int numTests
    );

    // Count students with a particular grade
    int getStudentCount(
        Student* arr,
        int numStudents,
        char grade
    );

    // Find the best student
    Student* getBestStudent(
        Student* arr,
        int numStudents
    );

    // Display the best student
    void displayBestStudent(
        Student* arr,
        int numStudents,
        int numTests
    );

    // Calculate and display class average
    void displayClassAverage(
        Student* arr,
        int numStudents
    );

    // Deallocate dynamic memory
    void deallocateArray(
        Student*& arr,
        int numStudents,
        int numTests
    );

    // Destructor
    ~Student();
};

#endif
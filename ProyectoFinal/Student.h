#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include "LinkedListProjects.h"

using namespace std;

class Student {
public:

    int studentId;
    string fullName;
    string career;
    int semester;
    float gpa;
    int skillScore;

    LinkedListProjects projects;

    Student();

    Student(
        int studentId,
        string fullName,
        string career,
        int semester,
        float gpa,
        int skillScore
    );

    void displayInfo();
};

#endif
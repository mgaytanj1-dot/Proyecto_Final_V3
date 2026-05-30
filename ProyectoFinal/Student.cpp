#include <iostream>
#include "Student.h"

using namespace std;

Student::Student() {

    studentId = 0;
    fullName = "";
    career = "";
    semester = 0;
    gpa = 0;
    skillScore = 0;
}

Student::Student(
    int studentId,
    string fullName,
    string career,
    int semester,
    float gpa,
    int skillScore
) {

    this->studentId = studentId;
    this->fullName = fullName;
    this->career = career;
    this->semester = semester;
    this->gpa = gpa;
    this->skillScore = skillScore;
}

void Student::displayInfo() {

    cout << "\n============================";
    cout << "\nID: " << studentId;
    cout << "\nNombre: " << fullName;
    cout << "\nCarrera: " << career;
    cout << "\nSemestre: " << semester;
    cout << "\nGPA: " << gpa;
    cout << "\nSkill Score: " << skillScore;
    cout << "\n============================\n";
}
#include "SocialNetwork.h"

#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

SocialNetwork::SocialNetwork() {

    totalStudents = 0;

    loadTimeMs = 0;
}

bool SocialNetwork::loadCSV(string filename) {

    ifstream file(filename);

    if(!file.is_open()) {

        cout << "\nError al abrir el archivo CSV.\n";

        return false;
    }

    auto start =
        chrono::high_resolution_clock::now();

    string line;

    getline(file, line);

    while(getline(file, line)) {

        stringstream ss(line);

        string studentIdStr;
        string fullName;
        string career;
        string semesterStr;
        string gpaStr;
        string skillScoreStr;

        getline(ss, studentIdStr, ',');
        getline(ss, fullName, ',');
        getline(ss, career, ',');
        getline(ss, semesterStr, ',');
        getline(ss, gpaStr, ',');
        getline(ss, skillScoreStr, ',');

        int studentId = stoi(studentIdStr);

        int semester = stoi(semesterStr);

        float gpa = stof(gpaStr);

        int skillScore = stoi(skillScoreStr);

        Student* student =
            new Student(
                studentId,
                fullName,
                career,
                semester,
                gpa,
                skillScore
            );

        hashTable.insert(student);

       avlTree.insert(student);

        totalStudents++;
    }

    auto end =
        chrono::high_resolution_clock::now();

    loadTimeMs =
        chrono::duration<double, milli>(
            end - start
        ).count();

    file.close();

    return true;
}

void SocialNetwork::showStatistics() {

    cout << "\n=========== ESTADISTICAS ===========\n";

    cout << "\nTotal estudiantes: "
         << totalStudents;

    cout << "\nColisiones Hash: "
         << hashTable.getCollisions();

    cout << "\nFactor de carga: "
         << hashTable.getLoadFactor();

    cout << "\nTiempo carga CSV: "
         << loadTimeMs
         << " ms";

    cout << "\n\n====================================\n";
}

void SocialNetwork::showRanking() {

    cout << "\n=========== RANKING ACADEMICO ===========\n\n";

    avlTree.showRanking();

    cout << "\n\nAltura AVL: "
         << avlTree.getTreeHeight()
         << endl;
}

HashTable& SocialNetwork::getHashTable() {

    return hashTable;
}

Student* SocialNetwork::searchStudent(
    int studentId
) {

    return hashTable.search(
        studentId
    );
}

bool SocialNetwork::removeStudent(
    int studentId
) {

    return hashTable.remove(
        studentId
    );
}

bool SocialNetwork::addStudent(
    Student* student
) {

    if(
        hashTable.insert(student)
    ) {

        avlTree.insert(student);

        totalStudents++;

        return true;
    }

    return false;
}

void SocialNetwork::connectStudents(
    int student1,
    int student2
) {

    graph.addConnection(
        student1,
        student2
    );
}

void SocialNetwork::showConnections(
    int studentId
) {

    graph.showConnections(
        studentId
    );
}

void SocialNetwork::BFS(
    int studentId
) {

    graph.BFS(
        studentId
    );
}

void SocialNetwork::DFS(
    int studentId
) {

    graph.DFS(
        studentId
    );
}
bool SocialNetwork::addProjectToStudent(
    int studentId,
    Project project
) {

    Student* student =
        hashTable.search(studentId);

    if(student == nullptr) {

        return false;
    }

    return student->projects.addProject(
        project
    );
}

void SocialNetwork::showStudentProjects(
    int studentId
) {

    Student* student =
        hashTable.search(studentId);

    if(student == nullptr) {

        cout
            << "\nEstudiante no encontrado.\n";

        return;
    }

    student->projects.displayProjects();
}
#ifndef SOCIALNETWORK_H
#define SOCIALNETWORK_H

#include <string>
#include <chrono>
#include "HashTable.h"
#include "AVLTree.h"
#include "Graph.h"
#include "Project.h"
using namespace std;

class SocialNetwork {

private:

    HashTable hashTable;

    AVLTree avlTree;

    Graph graph;

    int totalStudents;

    double loadTimeMs;

public:

    SocialNetwork();

    bool addProjectToStudent(
    int studentId,
    Project project
);

void showStudentProjects(
    int studentId
);

    bool loadCSV(string filename);

    void showStatistics();

    void showRanking();

    void connectStudents(
    int student1,
    int student2
);

void showConnections(
    int studentId
);

void BFS(
    int studentId
);

void DFS(
    int studentId
);
Student* searchStudent(
    int studentId
);

bool removeStudent(
    int studentId
);

bool addStudent(
    Student* student
);

    HashTable& getHashTable();
};
#endif
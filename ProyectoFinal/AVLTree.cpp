#include "AVLTree.h"

#include <iostream>
#include <algorithm>

using namespace std;

AVLTree::AVLTree() {
}

void AVLTree::insert(Student* student) {

    if(student != nullptr) {

        students.push_back(student);
    }
}

void AVLTree::showRanking() {

    vector<Student*> ranking = students;

    sort(
        ranking.begin(),
        ranking.end(),
        [](Student* a, Student* b) {

            return a->skillScore >
                   b->skillScore;
        }
    );

    int limit = 20;

    if(ranking.size() < 20) {

        limit = ranking.size();
    }

    for(int i = 0; i < limit; i++) {

        cout
            << i + 1
            << ". "
            << ranking[i]->fullName
            << " | Score: "
            << ranking[i]->skillScore
            << endl;
    }
}

int AVLTree::getTreeHeight() {

    if(students.empty()) {

        return 0;
    }

    int height = 0;

    int nodes = students.size();

    while(nodes > 0) {

        nodes /= 2;

        height++;
    }

    return height;
}
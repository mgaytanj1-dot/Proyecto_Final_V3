#ifndef AVLTREE_H
#define AVLTREE_H

#include <vector>
#include "Student.h"

using namespace std;

class AVLTree {

private:

    vector<Student*> students;

public:

    AVLTree();

    void insert(Student* student);

    void showRanking();

    int getTreeHeight();
};

#endif
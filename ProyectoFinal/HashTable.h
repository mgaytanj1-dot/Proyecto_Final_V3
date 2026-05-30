#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <vector>
#include <list>
#include "Student.h"

using namespace std;

class HashTable {
private:

    vector<list<Student*>> table;

    int tableSize;

    int studentCount;

    int collisions;

    int hashFunction(int studentId);

public:

    HashTable(int size = 20011);

    bool insert(Student* student);

    Student* search(int studentId);

    bool remove(int studentId);

    float getLoadFactor();

    int getCollisions();

    int getStudentCount();
};

#endif
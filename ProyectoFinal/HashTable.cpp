#include "HashTable.h"

HashTable::HashTable(int size) {

    tableSize = size;

    table.resize(tableSize);

    studentCount = 0;

    collisions = 0;
}

int HashTable::hashFunction(int studentId) {

    return studentId % tableSize;
}

bool HashTable::insert(Student* student) {

    int index = hashFunction(student->studentId);

    for(Student* s : table[index]) {

        if(s->studentId == student->studentId) {

            return false;
        }
    }

    if(!table[index].empty()) {

        collisions++;
    }

    table[index].push_back(student);

    studentCount++;

    return true;
}

Student* HashTable::search(int studentId) {

    int index = hashFunction(studentId);

    for(Student* student : table[index]) {

        if(student->studentId == studentId) {

            return student;
        }
    }

    return nullptr;
}

bool HashTable::remove(int studentId) {

    int index = hashFunction(studentId);

    for(auto it = table[index].begin();
        it != table[index].end();
        ++it) {

        if((*it)->studentId == studentId) {

            table[index].erase(it);

            studentCount--;

            return true;
        }
    }

    return false;
}

float HashTable::getLoadFactor() {

    return (float)studentCount / tableSize;
}

int HashTable::getCollisions() {

    return collisions;
}

int HashTable::getStudentCount() {

    return studentCount;
}
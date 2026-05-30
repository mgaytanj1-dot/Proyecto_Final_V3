#ifndef LINKEDLISTPROJECTS_H
#define LINKEDLISTPROJECTS_H

#include <iostream>
#include "Project.h"

using namespace std;

class ProjectNode {
public:
    Project data;
    ProjectNode* next;

    ProjectNode(Project project);
};

class LinkedListProjects {
private:
    ProjectNode* head;

public:
    LinkedListProjects();

    bool addProject(Project project);

    bool removeProject(int projectId);

    Project* searchProject(int projectId);

    void displayProjects();

    bool isDuplicate(int projectId);

    int countProjects();

    ~LinkedListProjects();
};

#endif
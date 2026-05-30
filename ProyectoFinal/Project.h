#ifndef PROJECT_H
#define PROJECT_H

#include <string>

using namespace std;

class Project {
public:
    int projectId;
    string title;
    string description;
    int completionYear;

    Project();

    Project(
        int projectId,
        string title,
        string description,
        int completionYear
    );
};

#endif
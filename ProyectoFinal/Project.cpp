#include "Project.h"

Project::Project() {
    projectId = 0;
    title = "";
    description = "";
    completionYear = 0;
}

Project::Project(
    int projectId,
    string title,
    string description,
    int completionYear
) {
    this->projectId = projectId;
    this->title = title;
    this->description = description;
    this->completionYear = completionYear;
}
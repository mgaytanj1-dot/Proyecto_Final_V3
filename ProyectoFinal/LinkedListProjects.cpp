#include "LinkedListProjects.h"

ProjectNode::ProjectNode(Project project) {
    data = project;
    next = nullptr;
}

LinkedListProjects::LinkedListProjects() {
    head = nullptr;
}

bool LinkedListProjects::isDuplicate(int projectId) {

    ProjectNode* current = head;

    while(current != nullptr) {

        if(current->data.projectId == projectId) {
            return true;
        }

        current = current->next;
    }

    return false;
}

bool LinkedListProjects::addProject(Project project) {

    if(isDuplicate(project.projectId)) {
        return false;
    }

    ProjectNode* newNode = new ProjectNode(project);

    if(head == nullptr) {
        head = newNode;
        return true;
    }

    ProjectNode* current = head;

    while(current->next != nullptr) {
        current = current->next;
    }

    current->next = newNode;

    return true;
}

Project* LinkedListProjects::searchProject(int projectId) {

    ProjectNode* current = head;

    while(current != nullptr) {

        if(current->data.projectId == projectId) {
            return &(current->data);
        }

        current = current->next;
    }

    return nullptr;
}

bool LinkedListProjects::removeProject(int projectId) {

    if(head == nullptr) {
        return false;
    }

    if(head->data.projectId == projectId) {

        ProjectNode* temp = head;

        head = head->next;

        delete temp;

        return true;
    }

    ProjectNode* current = head;

    while(current->next != nullptr &&
          current->next->data.projectId != projectId) {

        current = current->next;
    }

    if(current->next == nullptr) {
        return false;
    }

    ProjectNode* temp = current->next;

    current->next = temp->next;

    delete temp;

    return true;
}

void LinkedListProjects::displayProjects() {

    if(head == nullptr) {

        cout << "\nNo hay proyectos registrados.\n";

        return;
    }

    ProjectNode* current = head;

    while(current != nullptr) {

        cout << "\n-------------------------";
        cout << "\nID: " << current->data.projectId;
        cout << "\nTitulo: " << current->data.title;
        cout << "\nDescripcion: " << current->data.description;
        cout << "\nAnio: " << current->data.completionYear;
        cout << "\n-------------------------\n";

        current = current->next;
    }
}

int LinkedListProjects::countProjects() {

    int total = 0;

    ProjectNode* current = head;

    while(current != nullptr) {

        total++;

        current = current->next;
    }

    return total;
}

LinkedListProjects::~LinkedListProjects() {

    ProjectNode* current = head;

    while(current != nullptr) {

        ProjectNode* temp = current;

        current = current->next;

        delete temp;
    }
}
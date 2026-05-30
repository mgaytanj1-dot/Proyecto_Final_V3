#ifndef GRAPH_H
#define GRAPH_H

#include <unordered_map>
#include <vector>

using namespace std;

class Graph {

private:

    unordered_map<int, vector<int>> adjacencyList;

public:

    void addConnection(
        int student1,
        int student2
    );

    bool areConnected(
        int student1,
        int student2
    );

    void showConnections(
        int studentId
    );

    void BFS(
        int startId
    );

    void DFS(
        int startId
    );
};

#endif
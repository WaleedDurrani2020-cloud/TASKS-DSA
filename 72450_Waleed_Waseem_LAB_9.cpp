#include <iostream>
#include <list>
#include <utility>

using namespace std;

class ListGraph {
public:
    list<pair<int, int> > adj[6];

    void addEdge(int u, int v, int weight) {
        adj[u].push_back(make_pair(v, weight));
        adj[v].push_back(make_pair(u, weight));
    }
};

void BFS(ListGraph& graph, int start) {
    bool visited[6] = {false};
    list<int> q;

    visited[start] = true;
    q.push_back(start);

    cout << "BFS Traversal starting from A: ";

    while (!q.empty()) {
        int current = q.front();
        q.pop_front();
        cout << char('A' + current);

        list<pair<int, int> >::iterator it;
        for (it = graph.adj[current].begin(); it != graph.adj[current].end(); ++it) {
            int next = it->first;
            if (!visited[next]) {
                visited[next] = true;
                q.push_back(next);
            }
        }
    }
    cout << endl;
}

void DFSUtil(ListGraph& graph, int current, bool visited[]) {
    visited[current] = true;
    cout << char('A' + current);

    list<pair<int, int> >::iterator it;
    for (it = graph.adj[current].begin(); it != graph.adj[current].end(); ++it) {
        int next = it->first;
        if (!visited[next]) {
            DFSUtil(graph, next, visited);
        }
    }
}

void DFS(ListGraph& graph, int start) {
    bool visited[6] = {false};
    cout << "DFS Traversal starting from A: ";
    DFSUtil(graph, start, visited);
    cout << endl;
}

int main() {
    ListGraph graph;

    graph.addEdge(0, 1, 3);
    graph.addEdge(0, 3, 3);
    graph.addEdge(0, 5, 6);
    graph.addEdge(1, 3, 1);
    graph.addEdge(1, 4, 3);
    graph.addEdge(2, 4, 2);
    graph.addEdge(2, 5, 3);
    graph.addEdge(3, 4, 1);
    graph.addEdge(3, 5, 2);
    graph.addEdge(4, 5, 5);

    cout << "Graph Traversals" << endl;
    BFS(graph, 0);
    DFS(graph, 0);

    return 0;
}

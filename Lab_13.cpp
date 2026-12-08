#include <iostream>
using namespace std;


const int MAX_V = 9;

struct Node {
    int vertex;
    Node* next;
};

class Queue {
private:
    int arr[MAX_V];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

    bool isEmpty() {
        return front > rear;
    }

    void enqueue(int val) {
        if (rear < MAX_V - 1) {
            arr[++rear] = val;
        }
    }

    int dequeue() {
        return arr[front++];
    }
};

class Graph {
private:
    Node* adj[MAX_V];

    int toIndex(char c) {
        return c - 'A';
    }

    char toChar(int idx) {
        return 'A' + idx;
    }

    void insertSorted(int u, int v) {
        Node* newNode = new Node();
        newNode->vertex = v;
        newNode->next = NULL;

        if (adj[u] == NULL || adj[u]->vertex > v) {
            newNode->next = adj[u];
            adj[u] = newNode;
            return;
        }

        Node* curr = adj[u];
        while (curr->next != NULL && curr->next->vertex < v) {
            curr = curr->next;
        }
        newNode->next = curr->next;
        curr->next = newNode;
    }

public:
    Graph() {
        for (int i = 0; i < MAX_V; i++) {
            adj[i] = NULL;
        }
    }

    void addEdge(char uChar, char vChar) {
        int u = toIndex(uChar);
        int v = toIndex(vChar);
        insertSorted(u, v);
        insertSorted(v, u);
    }

    void performBFS(char startChar) {
        bool visited[MAX_V];
        int parent[MAX_V];
        char traversal[MAX_V];
        int orderCount = 0;

        for (int i = 0; i < MAX_V; i++) {
            visited[i] = false;
            parent[i] = -1;
        }

        Queue q;
        int start = toIndex(startChar);
        visited[start] = true;
        q.enqueue(start);

        while (!q.isEmpty()) {
            int curr = q.dequeue();
            traversal[orderCount++] = toChar(curr);

            Node* temp = adj[curr];
            while (temp != NULL) {
                int neighbor = temp->vertex;
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    parent[neighbor] = curr;
                    q.enqueue(neighbor);
                }
                temp = temp->next;
            }
        }

        cout << "BFS Traversal: ";
        for (int i = 0; i < orderCount; i++) {
            cout << traversal[i];
        }
        cout << "\n\n";

        cout << "Station | Parent\n";
        cout << "----------------\n";
        for (int i = 0; i < MAX_V; i++) {
            cout << "   " << toChar(i) << "    |   ";
            if (parent[i] == -1) {
                cout << "None (Start)\n";
            } else {
                cout << toChar(parent[i]) << "\n";
            }
        }
    }
};

int main() {
    Graph g;

    g.addEdge('A', 'B');
    g.addEdge('A', 'C');
    g.addEdge('B', 'D');
    g.addEdge('B', 'E');
    g.addEdge('C', 'F');
    g.addEdge('C', 'G');
    g.addEdge('D', 'H');
    g.addEdge('E', 'H');
    g.addEdge('F', 'I');
    g.addEdge('G', 'I');
    g.addEdge('H', 'I');

    g.performBFS('A');

    return 0;
}
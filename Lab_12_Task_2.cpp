#include <iostream>
#include <queue>

using namespace std;

class Graph {
	private:
    	int adj[10][10];
    	int vertices;

	public:
    	Graph(int v) {
        	vertices = v;
        	for (int i = 0; i < vertices; i++) {
            	for (int j = 0; j < vertices; j++) {
            	    adj[i][j] = 0;
            	}
        	}
    	}

    	void addEdge(int u, int v) {
        	adj[u][v] = 1;
        	adj[v][u] = 1;
    	}

    	void displayGraph() {
        	cout << "\nAdjacency Matrix:\n";
        	for (int i = 0; i < vertices; i++) {
            	for (int j = 0; j < vertices; j++) {
                	cout << adj[i][j] << " ";
            	}
            	cout << endl;
        	}
    	}

    	void BFS(int start) {
        	bool visited[10] = {false};
        	queue<int> q;

        	visited[start] = true;
        	q.push(start);

        	cout << "\nBFS Traversal: ";
        	while (!q.empty()) {
            	int current = q.front();
            	q.pop();
            	cout << current << " ";

            	for (int i = 0; i < vertices; i++) {
                	if (adj[current][i] == 1 && !visited[i]) {
                    	visited[i] = true;
                    	q.push(i);
                	}
            	}
        	}
    	}

    	void DFSUtil(int current, bool visited[]) {
        	visited[current] = true;
        	cout << current << " ";

        	for (int i = 0; i < vertices; i++) {
            	if (adj[current][i] == 1 && !visited[i]) {
                	DFSUtil(i, visited);
            	}
        	}
    	}

    	void DFS(int start) {
        	bool visited[10] = {false};
        	cout << "\nDFS Traversal: ";
        	DFSUtil(start, visited);
    	}

    	void degree() {
        	cout << "\n\nVertex Degrees:\n";
        	for (int i = 0; i < vertices; i++) {
            	int count = 0;
            	for (int j = 0; j < vertices; j++) {
                	if (adj[i][j] == 1) {
                    	count++;
                	}
            	}
            	cout << "Vertex " << i << " = " << count << endl;
        	}
    	}
    	
    	void isConnected(int u, int v) {
    		if (u < 0 || u >= vertices || v < 0 || v >= vertices) {
        		cout << "Invalid vertices.\n";
        		return;
    		}
   			if (adj[u][v] == 1) {
        		cout << "=====Connected=====\n";
    		}
			else {
        		cout << "=====Not Connected======\n";
    		}
		}
		
		int countEdges() {
    		int edgeCount = 0;
    		for (int i = 0; i < vertices; i++) {
        		for (int j = i + 1; j < vertices; j++) {
            		if (adj[i][j] == 1) {
                	edgeCount++;
            		}
        		}
    		}
    		return edgeCount;
		}
};

int main() {

    Graph g(8);

    g.addEdge(1, 1);
    g.addEdge(2, 3);
    g.addEdge(4, 2);
    g.addEdge(7, 0);
    g.addEdge(6, 3);

    g.displayGraph();

   g.isConnected(0, 7);

    g.BFS(1);
    g.DFS(0);
    g.degree();
    
    cout<<"Total Edges: "<<g.countEdges()<<endl;

    return 0;
}
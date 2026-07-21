#include <iostream>
#include <vector>
#include <map>

using namespace std;

class Graph {
public:
    int vertices;
    vector <map <int, int>> v;
    Graph(int n) {
        this->vertices = n;
        v.resize(n);
    }

    void addEdge(int x, int y) {
        v[x][y] = 1;
        v[y][x] = 1;
    }

    void print() {
        for(int i = 0; i < vertices; i++) {
            for(int j = 0; j < vertices; j++) {
                if(v[i].count(j)) {
                    cout << 1 << " ";
                } else {
                    cout << 0 << " ";
                }
            }
            cout << endl;
        }
    }

    // void dfs(Graph g, int node, vector <boolean> &visited, vector <int> &result) {
    //     visited[node] = true;
    //     result.push_back(node);
    //     vector<int> x = getNeighbours(node);
    //     for(auto &&i : x) {
    //         if(!visited[i]) {
    //             dfs(g, i, visited, result);
    //         }
    //     }
    // }

    // vector <int> getNeighbours(int node) {
    //     vector <int> neighbours;
    //     for(int i=0;i<vertices;i++) {
    //         if(v[i][node] == 1) {
    //             neighbours.push_back(i);
    //         }
    //     }

    //     return neighbours;
    // }
};

int main() {
    Graph g(4);
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);

    g.print();
}
#include <iostream>
#include <algorithm> 
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

#define MAXEDGE 100
#define MAXVERTEX 100

struct Edge{
    int begin;
    int end;
    int weight;
};

struct Graph{
    char vertex[MAXVERTEX];
    Edge edges[MAXEDGE];
    int numvertex, numedges;//顶点的个数和边的个数
};

bool CompareWeight(Edge a, Edge b){
    return a.weight < b.weight;
}

void CreateGraph(Graph* G){
    cout << "请输入顶点和边的个数:" << endl;
    cin >> G->numvertex >> G->numedges;
    cout << "请输入顶点:";
    for(int i = 0; i < G->numvertex; i++){
        cin >> G->vertex[i];
    }
    cout << "请输入边（vi,vj）对应的起点和终点的下标，begin，end以及权值weight（顺序无要求）:" << endl;
    for (int k = 0; k < G->numedges; k++){
        Edge e;
        cin >> e.begin >> e.end >> e.weight;
        G->edges[k] = e;
    }
}

int Find(int *parent, int f){
    while(parent[f] > 0){
        f = parent[f];
    }
    return f;
}

void Kruskal(Graph *G){
    int parent[MAXVERTEX] = {0};
    int n, m;
    int edgeCount = 0;

    sort(G->edges, G->edges + G->numedges, CompareWeight);

    for (int i = 0; i < G->numedges; i++){
        n = Find(parent, G->edges[i].begin);
        m = Find(parent, G->edges[i].end);
        
        if(n != m){
            parent[n] = m;
            cout << "边: " << G->edges[i].begin << " - " << G->edges[i].end 
                 << "  权值: " << G->edges[i].weight << endl;
            edgeCount++;

            if(edgeCount == G->numvertex - 1) {
                break; 
            }
        }
    }
}

int main(){
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    Graph G;
    CreateGraph(&G);
    Kruskal(&G);
    return 0;
}

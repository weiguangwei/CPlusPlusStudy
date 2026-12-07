#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include <vector>
using namespace std;
string color[] = {"红","蓝","绿"};
int n = 5;
int m = 3;
int graph[5][5] = {
    {0,1,1,0,1},
    {1,0,1,1,0},
    {1,1,0,1,0},
    {0,1,1,0,1},
    {1,0,0,1,0}
};
int x[5] = {0};
int solutionCount = 0;
bool check(int k,int c){
    for (int j = 0;j < n;j++){
        if(graph[k][j] == 1 && x[j] == c){
            return false;
        }
    }
    return true;
}
void printSolution(){
    solutionCount++;
    cout << "方案" << solutionCount << ": ";
    for (int i = 0; i < n;i++){
        cout << color[x[i]-1] << " ";
    }
    cout << endl;
}
void backtrack(int k){
    if(k == n){
        printSolution();
        return;
    }
    for (int c = 1; c <= m; c++){
        if(check(k,c)){
            x[k] = c;
            backtrack(k+1);
            x[k] = 0;
        }
    }
}
int main(){
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
    backtrack(0);
    if (solutionCount == 0){
        cout << "无可行着色方案（需要更多颜色）" << endl;
    } else {
        cout << "共找到" << solutionCount << "种方案" << endl;
    }
    return 0;
}
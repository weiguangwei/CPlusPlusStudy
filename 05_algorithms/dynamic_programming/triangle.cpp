#include <iostream>
#include <vector>
#include <cmath>
#include <windows.h>
#include <limits>
using namespace std;

struct Point {
    double x, y;
};
// 计算由顶点 i、j、k 围成三角形的权值（取三边周长）
double weight(const vector<Point>& p, int i, int j, int k) {
    double a = sqrt(pow(p[i].x - p[j].x, 2) + pow(p[i].y - p[j].y, 2));
    double b = sqrt(pow(p[j].x - p[k].x, 2) + pow(p[j].y - p[k].y, 2));
    double c = sqrt(pow(p[k].x - p[i].x, 2) + pow(p[k].y - p[i].y, 2));
    return a + b + c;
}
// 凸多边形最优三角剖分（动态规划）
double optimal_triangulation(const vector<Point>& p, vector<vector<int>>& s) {
    int n = p.size();
    vector<vector<double>> t(n, vector<double>(n, 0.0));
    s.assign(n, vector<int>(n, -1));
    for (int len = 2; len < n; ++len) {          // 枚举子区间长度
        for (int i = 0; i + len < n; ++i) {      // 枚举子区间起点
            int j = i + len;
            t[i][j] = numeric_limits<double>::infinity();
            for (int k = i + 1; k < j; ++k) {    // 枚举剖分点
                double cost = t[i][k] + t[k][j] + weight(p, i, k, j);
                if (cost < t[i][j]) {
                    t[i][j] = cost;
                    s[i][j] = k;
                }
            }
        }
    }
    return t[0][n - 1];
}
// 递归输出剖分得到的三角形
void print_triangles(const vector<vector<int>>& s, int i, int j) {
    if (j <= i + 1) return;
    int k = s[i][j];
    cout << "(" << i << "," << k << "," << j << ")\n";
    print_triangles(s, i, k);
    print_triangles(s, k, j);
}
int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    int n;
    cout << "请输入凸多边形顶点个数:";
    cin >> n;
    vector<Point> p(n);
    for (int i = 0; i < n; ++i) {
        cout << "\n请输入第" << i << "个顶点的坐标(x y):";
        cin >> p[i].x >> p[i].y;
    }
    vector<vector<int>> s;
    double ans = optimal_triangulation(p, s);
    cout << "\n最小剖分权值为:" << ans << endl;
    cout << "剖分三角形为:\n";
    print_triangles(s, 0, n - 1);
    cout << "\n结束" << endl;
    return 0;
}
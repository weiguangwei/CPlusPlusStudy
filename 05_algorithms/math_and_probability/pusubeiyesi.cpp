#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <cmath>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    vector<vector<string>> data = {
        {"Sunny",    "Hot",  "High",   "Weak",   "No"},
        {"Sunny",    "Hot",  "High",   "Strong", "No"},
        {"Overcast", "Hot",  "High",   "Weak",   "Yes"},
        {"Rain",     "Mild", "High",   "Weak",   "Yes"},
        {"Rain",     "Cool", "Normal", "Weak",   "Yes"},
        {"Rain",     "Cool", "Normal", "Strong", "No"},
        {"Overcast", "Cool", "Normal", "Strong", "Yes"},
        {"Sunny",    "Mild", "High",   "Weak",   "No"},
        {"Sunny",    "Cool", "Normal", "Weak",   "Yes"},
        {"Rain",     "Mild", "Normal", "Weak",   "Yes"},
        {"Sunny",    "Mild", "Normal", "Strong", "Yes"},
        {"Overcast", "Mild", "High",   "Strong", "Yes"},
        {"Overcast", "Hot",  "Normal", "Weak",   "Yes"},
        {"Rain",     "Mild", "High",   "Strong", "No"},
    };

    int total = data.size();
    int K[4] = {3, 3, 2, 2};
    // 训练：数数
    map<string, int> labelCount;
    map<string, int> featCount;

    for (auto& row : data) {
        string label = row[4];
        labelCount[label]++;
        for (int i = 0; i < 4; i++) {
            string key = label + "," + to_string(i) + "," + row[i];
            featCount[key]++;
        }
    }

    // 预测
    vector<string> test = {"Sunny", "Cool", "High", "Strong"};

    string bestLabel;
    double bestScore = -1e18;

    for (auto& kv : labelCount) {
        string label = kv.first;
        int n = kv.second;
        double score = log((double)n / total);

        for (int i = 0; i < 4; i++) {
            string key = label + "," + to_string(i) + "," + test[i];
            int c = featCount[key];
            double p = (double)(c + 1) / (n + K[i]);//拉普拉斯防范出现零点
            score += log(p);
        }
        cout << label << " 得分 = " << score << endl;
        if (score > bestScore) {
            bestScore = score;
            bestLabel = label;
        }
    }
    cout << "预测结果：" << bestLabel << endl;
    return 0;
}
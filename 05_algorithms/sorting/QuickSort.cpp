#include <iostream>
#include <vector>
#include <windows.h>
using namespace std;

vector<double> quick_sort(vector<double> arr) {
    if (arr.size() < 2) return arr;

    double pivot = arr.back();
    vector<double> left, right;
    for (size_t i = 0; i + 1 < arr.size(); ++i) {
        if (arr[i] <= pivot)
            left.push_back(arr[i]);
        else
            right.push_back(arr[i]);
    }
    vector<double> sorted_left  = quick_sort(left);
    vector<double> sorted_right = quick_sort(right);
    vector<double> result = sorted_left;
    result.push_back(pivot);
    result.insert(result.end(), sorted_right.begin(), sorted_right.end());
    return result;
}

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    string count;
    int num;
    cout << "请输入准备排序的数字的个数:";
    cin >> count;
    int count_int = stoi(count);
    vector<double> vec(count_int,0);
    for (int i = 0; i < count_int ; i++){
        cout << "\n请输入第" << i+1 << "个数:";
        cin >> num;
        vec[i] = num;
    }
    vector<double> result = quick_sort(vec);
    cout << "排序后的结果为:\n";
    for (int i = 0; i < count_int ; i++){
        cout << result[i] << " ";
    }
    cout << "\n结束" <<endl;
    return 0;
}

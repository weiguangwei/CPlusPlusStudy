#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include <vector>
using namespace std;


class Dict{
    vector<pair<int,string>> data;
public:
    void put(int k,const string& v){
        for (auto& p : data)
            if(p.first == k) {p.second = v; return;}
        data.push_back({k,v});
    }
    bool get(int k,string& out) const{
        for (auto& p : data)
            if(p.first == k) {out = p.second;return true;}
        return false;
    }
    const vector<pair<int,string>>& getData() const { return data; }
};
int main(){
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
    Dict d;
    d.put(1,"苹果");
    for (auto& p : d.getData())
    cout << p.first << " -> " << p.second << "\n";
    return 0;
}
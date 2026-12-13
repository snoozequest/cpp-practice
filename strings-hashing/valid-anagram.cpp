#include <iostream>
#include <unordered_map>
using namespace std;

int main(){
    string str1, str2;
    cin >> str1 >> str2;
    if(str1.size() != str2.size()){
        cout << "false";
        return 0;
    }
    unordered_map<char, int>m;
    for(int i = 0; i < str1.size(); i++){
        m[str1[i]]++;
    }
    for(int i = 0; i < str2.size(); i++){
        if(m.find(str2[i]) == m.end() || m[str2[i]] == 0){
            cout << "false";
            return 0;
        }
        m[str2[i]]--;
    }
    cout << "true";
    return 0;
}
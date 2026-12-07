#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    int a[n], b[m];
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    for(int i = 0; i < m; i++){
        cin >> b[i];
    }
    
    vector<int>ans;
    int first = 0, sec = 0;
    while(first < n && sec < m){
        if(a[first] <= b[sec]){
            ans.push_back(a[first]);
            first++;
        } else {
            ans.push_back(b[sec]);
            sec++;
        }
    }
    while(first < n){
        ans.push_back(a[first++]);
    }
    while(sec < m){
        ans.push_back(b[sec++]);
    }
    for(int x : ans){
        cout << x << " ";
    }
    return 0;
}
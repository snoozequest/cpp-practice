#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    stack<int>s;
    s.push(arr[n-1]);
    vector<int>ans(n, -1);
    for(int i = n-2; i >= 0; i--){
        while(!s.empty() && s.top() <= arr[i]){
            s.pop();
        }
        if(!s.empty()){
            ans[i] = s.top();
        }
        s.push(arr[i]);
    }
    for(int x : ans){
        cout << x << " ";
    }
    return 0;
}
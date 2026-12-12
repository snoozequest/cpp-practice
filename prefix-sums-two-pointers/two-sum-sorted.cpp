#include <iostream>
using namespace std;

int main(){
    int n, k;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    cin >> k;
    int l = 0, r = n-1;
    while(l < r){
        if(arr[l] + arr[r] == k){
            cout << l << " " << r << endl;
            return 0;
        } else if(arr[l] + arr[r] < k){
            l++;
        } else {
            r--;
        }
    }

    return 0;
}
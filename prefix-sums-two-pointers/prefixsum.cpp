#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int q, l, r;
    cin >> q;
    for(int i = 0; i < q; i++){
        int sum = 0;
        cin >> l >> r;
        while(l <= r){
            sum += arr[l];
            l++;
        }
        cout << sum << endl;
    }
    
    return 0;
}
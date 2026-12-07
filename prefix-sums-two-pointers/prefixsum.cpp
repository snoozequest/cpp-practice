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
    int prefix[n];
    prefix[0] = arr[0];
    for(int i = 1; i < n; i++){
        prefix[i] = prefix[i-1] + arr[i];
    }
    for(int i = 0; i < q; i++){
        int sum = 0;
        cin >> l >> r;
        if(l == 0){
            cout << prefix[r] << endl;
        } else {
            cout << prefix[r] - prefix[l-1] << endl;
        }
    }
    
    return 0;
}
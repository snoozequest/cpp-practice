#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "enter length: ";
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int curr = 0, next = 0;
    while(curr < n && next < n){
        if(arr[curr] != 0){
            curr++;
            next = curr;
        } else {
            next = curr+1;
            while(next < n && arr[next]==0){
                next++;
            }
            if(next < n){
                swap(arr[curr], arr[next]);
                curr++;
            }
        }
    }
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}
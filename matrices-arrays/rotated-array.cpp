#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int x;
    cout << "x = ";
    cin >> x;
    int st = 0, end = n-1;
    while(st <= end){
        int mid = st+(end-st)/2;
        if(arr[mid] == x){
            cout << mid << endl;
            return 0;
        }
        if(arr[st] <= arr[mid]){
            if(arr[st] <= x && arr[mid] >= x){
                end = mid-1;
            } else {
                st = mid+1;
            }
        } else {
            if(arr[mid] <= x && arr[end] >= x){
                st = mid+1;
            } else {
                end = mid-1;
            }
        }
        
    }
    if(st < n && arr[st] == x){
        cout << st << endl;
    } else {
        cout << -1 << endl;
    }
    return 0;
}
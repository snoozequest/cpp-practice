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
    int x;
    cout << "find first occurrence of: ";
    cin >> x;
    int st = 0, end = n-1;
    while(st <= end){
        int mid = st+(end-st)/2;
        if(arr[mid] < x){
            st = mid+1;
        } else {
            end = mid-1;
        }
    }
    if(st < n && arr[st] == x){
        cout << st << endl;
    } else {
        cout << -1 << endl;
    }
    
    return 0;
}
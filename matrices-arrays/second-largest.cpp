#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "enter length of array: "<< endl;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i ++){
        cin >> arr[i];
    }
    int lar = arr[0], secLar = arr[0];
    int found = 0;
    for(int i = 1; i < n; i++){
        if(arr[i] > lar){
            secLar = lar;
            lar = arr[i];
            found = 1;
        } else if(arr[i] < lar && (!found || arr[i] > secLar)){
            secLar = arr[i];
            found = 1;
        }
    }
    if(!found){
        cout << -1 << endl;
    } else {
        cout << secLar << endl;
    }
    return 0;
}
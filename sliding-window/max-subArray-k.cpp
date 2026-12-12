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
    int sum = 0;
    int maxSum = sum;
    for(int i = 0; i < k; i++){
        sum += arr[i];
    }
    for(int i = 1; i < n-k; i++){
        sum = sum - arr[i-1] + arr[i+k-1];
        maxSum = max(sum, maxSum);
    }
    cout << maxSum;
    return 0;
}
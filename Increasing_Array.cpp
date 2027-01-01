#include <iostream>
using namespace std;

int main(){
    long long n , numberOfMoves = 0;
    cin >> n;

    long long arr[n];

    for(int i = 0 ; i < n; i++){
        cin >> arr[i];
    }

    for(long i = 1 ; i < n; i++ ){
        if(arr[i] < arr[i-1]){
            long diff = arr[i-1] - arr[i];
            arr[i] +=  diff;
            numberOfMoves += diff;
        }
    }
    cout << numberOfMoves;
}
#include <iostream>
using namespace std;

int main(){
    long long n , sum = 0 ;

    

    cin >> n;


   


    for(int i=0;i<=n-2;i++){
        long long x;
        cin >>  x;
        sum += x;
    }

    long long missing_number = n * (n+1) /2 - sum;

    cout << missing_number;



}
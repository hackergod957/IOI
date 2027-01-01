#include <iostream>
#include <vector>
#include <algorithm> 


using namespace std;

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int arrSize;

    cin >> arrSize;

    vector<long long> arr(arrSize);

    for(int i = 0; i < arrSize ; i++){

        cin >> arr[i];

    }

    sort(arr.begin(),arr.end());

    int unique = (arrSize > 0) ? 1 : 0; 

    for(int i = 1 ; i < arrSize ; i++){
        if(arr[i-1] != arr[i]){
            unique++;
        }
    }
    
    cout << unique << "\n";
    return 0;
}
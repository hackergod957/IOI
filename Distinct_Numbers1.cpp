#include <iostream>
using namespace std;

int main(){
    long long arrSize , unique = 0;
    bool flag = false; 
    
    cin >> arrSize;

    long long arr[arrSize];

    for(int i =0 ; i < arrSize ; i++){
        cin >> arr[i];
    }

    for(int i = 0 ;i < arrSize; i++){
        
        flag = true;

        for (int j = i + 1; j < arrSize; j++ ){
            if(arr[j] == arr[i]){
                flag = false;
                break;
            }
           
        }
        if(flag == true){
            unique += 1;
        }
    }

    cout << unique;
}
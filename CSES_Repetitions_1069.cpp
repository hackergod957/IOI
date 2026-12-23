#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
    string text;
    int n;
    int highestIteration = 0;
    
    cin >> text;
    n = text.length();

    int textScore = 1;

    for(int i = 1 ; i <= n; i++){
        if(text[i] == text[i-1]){
            textScore = textScore + 1 ;
        }
        else{
            textScore = 1;
        }

        if(textScore > highestIteration){
            highestIteration = textScore;
        }
    }

    cout << highestIteration;
}
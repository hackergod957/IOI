#include <iostream>
#include <string>
using namespace std;

int main(){
  long long total = 0;
  string numbers;
  cin >> numbers;
  
  if(numbers.length() > 3){
    for(int i =0; i < (numbers.length()+1)/4;i++){
    string number = numbers.substr(4*i,3);
    cout << number << endl;
    long long a = stoll(number);
    cout << a << endl;
    total += a%100 + (a%10 - a%100)/10 + (a - a%10)/100;
    cout << total <<endl;

    }
    cout << total;
  }
  else{
    long long a = stoll(numbers);
    cout << a%10 + (a%100 - a%10)/10 + (a - a%10)/100;
    
  }
  
}
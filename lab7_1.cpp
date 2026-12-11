#include<iostream>
#include<string>

using namespace std;

int main(){
  int i = 0;
  string b = "",a;

  cout << "Create a password: ";
  cin >> a;
  
  while(i < 9){
    if(i != 0){
       if (a[i] == '7' and a[i+1] == '7' and a[i+2] == '7' and a[i+3] != a[i] and a[i-1] != a[i]){
          b = "Good password.";
          i = 10;
        }else{
          b = "Bad password.";
        }
    }else if(a[i] == '7' and a[i+1] == '7' and a[i+2] == '7' and a[i+3] != a[i]){
        b = "Good password.";
        i = 10;
    }
    i++;
  }
  cout << b << endl;

  return 0;
}

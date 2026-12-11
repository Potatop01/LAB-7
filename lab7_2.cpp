#include<iostream>
using namespace std;

int i = 0, j = 0, k = 1;

int main(){

    while (k != 0){
        cout << "Enter an integer: ";
        cin >> k;
        if (k != 0){
            if (k % 2 == 0){
                i++;
            }else{
                j++;
            }
        }
    }
    
    cout << "#Even numbers = " << i << endl;
    cout << "#Odd numbers = " << j << endl;
    return 0;
}
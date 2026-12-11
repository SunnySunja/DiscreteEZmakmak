#include<iostream>
using namespace std;

int main(){
    int integer ;
    int even = 0  ;
    int odd =0;
    while (integer != 0){
            cout << "Enter an integer: ";
            cin >> integer ;
            if (integer%2 == 0 && integer != 0){
                even =even+1;
            }
            if (integer%2 != 0){
                odd = odd+1;
            }
            
    }
    cout << "#Even numbers = "<< even<< endl;
    cout << "#Odd numbers = " << odd<<endl ;
    return 0;
}

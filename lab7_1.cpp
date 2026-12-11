#include<iostream>
#include<string>

using namespace std;

int main(){
  cout << "Create a password: ";
  string pass;
  cin >> pass;
  int i = 0 ;
  int h = 0 ;
  while(i<6){
    if(pass[i] == '7' && pass[i+1] == '7' && pass[i+2] == '7'  )
    { h=h+3;
      
      if(pass[i+3] == '7'){
        h = h-1;
    }
    }
    i=i+1;
    }
    if(pass[6] == '7' && pass[6+1] == '7' && pass[6+2] == '7')
    {
      h=h+3;
    }
  
  if(h%3 == 0 && h != 0)cout << "Good passowd.";
  else cout << "Bad password.";

  return 0;
}

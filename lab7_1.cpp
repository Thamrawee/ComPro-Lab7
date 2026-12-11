#include<iostream>
#include<string>

using namespace std;

int main(){
    string pass;
    cout << "Create a password: ";
    cin >> pass;
    int i=0,j=0;
    while (i<=6){
        if( i>=2 && i<6 && pass[i] == '7' && pass[i+1] == '7' && pass[i-1] == '7' && pass[i+2] != '7'&& pass[i-2] != '7' ){
            j++;
        }else if (i==0 && pass[i] =='7' && pass [i+1] =='7' && pass[i+2] == '7' && pass[i+3]!='7'){
            j++;
        }else if (i==6 && pass[i] == '7' && pass [i+1] =='7' && pass [i+2] == '7' && pass[i-1] != '7'){
            j++;
        }
        i++;
    }
    if(j!=0){
        cout << "Good password.";
    }else {
        cout << "Bad password.";
    }
  return 0;
}
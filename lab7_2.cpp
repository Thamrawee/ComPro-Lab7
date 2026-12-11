#include<iostream>
using namespace std;

int main(){
    int x,odd=0,even=0;
    while (x!=0){
        cout << "Enter an integer: ";
        cin >> x;
        if(x!=0 && x%2==0){
            even++;
        } else if(x!=0 && x%2!=0) {
            odd++;
        } else{
           cout << "#Even numbers = " <<even<<endl;
            cout << "#Odd numbers = "<< odd; 
        }
    }
    
    
    return 0;
}
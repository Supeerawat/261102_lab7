#include<iostream>
using namespace std;

int main(){
    int i=67,j=0;
    int k[100];
    while(i!=0){
        cout << "Enter an integer: ";
        cin >> i;
        k[j] = i;
        j++;
    }
    int z=0,even=0,odd=0;
    while (z<j-1){
        if (k[z]%2!=0){
            odd++;
        }else{
            even++;
        }
        z++;
    }
    cout << "#Even numbers = "<<even<<"\n";
    cout << "#Odd numbers = "<<odd;
    return 0;
}

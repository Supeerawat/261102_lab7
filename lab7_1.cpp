#include<iostream>
#include<string>
using namespace std;

int main(){
    cout << "Create a password: ";
    string pass;
    cin >> pass;
    int i = 0;
    pass = "0"+pass+"0";
    while (i<=6){
        if (pass[i] != '7' and pass[i+1] == '7' and pass[i+2] == '7' and pass[i+3] == '7' and pass[i+4] !='7'){
            cout << "Good password.";
            return 0;
        }
        i++;
    }
    cout << "Bad password.";

  return 0;
}
#include<iostream>
using namespace std;
int main (){
int a;int h;int b;string ans;
cout << "Enter your age: ";
cin >> a;
if(a <= 25){
    cout << "Enter your height: ";
    cin >> h;
    if (h<100) ans = "Chopper";
    else if (h<180) ans = "Usopp";
    else {
        cout << "Enter your bounty: ";
        cin >> b;
        if(b>1100000000) ans = "Zoro";
        else ans = "Sanji";
    }
}else{
    if(a <= 60){
        cout << "Enter your bounty: ";
        cin >> b;
        if(b > 500000000) ans = "Jinbe";
        else ans = "Franky";
    }else{
        ans = "Brook";
    }
}
cout << "Your character = " << ans;
}

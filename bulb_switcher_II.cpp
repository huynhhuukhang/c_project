#include<bits/stdc++.h>

using namespace std;

int flipLights(int n, int presses){
    if(presses==0) return 1;
    if(n==1) return 2;
    if(n==2) return (presses==1)?3:4;
    if(presses==1) return 4;
    if(presses==2) return 7;
    return 8;
}
int main(){
    int n;cin>>n;
    int presses;cin>>presses;
    cout<< flipLights(n,presses)<<endl;
    return 0;
}
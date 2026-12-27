#include<bits/stdc++.h>

using namespace std;

int main(){
    vector<int> num={1,17,99,50,4,0};
    vector<string> XE = {"Volvo", "BMW", "Ford", "Mazda"};
    for(string xe : XE){
        cout<< xe <<" ";
    }

    cout<<"+++++++++++"<<endl;
    cout<< XE[0]<<endl;
    cout<<XE[1]<<endl;
    cout<< XE.front()<<endl;
    cout<<XE.back()<<endl;
    cout<<"+++++++++++"<<endl;
    XE.push_back("Toyota");
    cout<<XE.back()<<endl;
    XE.pop_back();
    cout<<XE.back()<<endl;
    cout<< XE.size()<<endl;
    XE.insert(XE.begin() + 2, "Honda");
    for(string xe : XE){
        cout<< xe <<" ";
    }
    cout<<endl;
    XE.erase(XE.begin() + 2);
    for(string xe : XE){
        cout<< xe <<" ";
    }
    cout<<endl;
    sort(num.begin(), num.end());
    for(int x : num){
        cout << x << " ";
    }
    cout<<"\n";
    reverse(num.begin(), num.end());
    for(int x : num){
        cout << x << " ";
    }
    cout<<"\n";
    int cnt = count(num.begin(), num.end(), 2);

    cout << cnt << endl;
    num.erase(remove(num.begin(), num.end(), 1), num.end());
    for(int x : num){
        cout << x << " ";
    }
    cout<<"\n";
}
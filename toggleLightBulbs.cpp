#include<bits/stdc++.h>

using namespace std;

vector<int> toggleLightBulbs(vector<int>& bulbs){
    vector<int> res;
    vector<int> on(101, false);
        for(int b : bulbs){
            on[b] = !on[b];
        }

        for(int i=1;i<=100;i++){
            if(on[i]) res.push_back(i);
        }
        return res;
}
int main(){
    int n;cin>>n;
    vector<int> bulbs(n);
   
    for(int i=0;i<n;i++){
        cout<< "vui long nhap phan tu thu: " << i <<endl;
        cin>>bulbs[i];
    }
    vector<int> ans=toggleLightBulbs(bulbs);
    cout << "[";
    for(int i=0;i<(int)ans.size();i++){
        if(i>0) cout<<",";
        cout<< ans[i];
    }
cout<< "]\n";
    return 0;
}
#include<bits/stdc++.h>
using namespace std;

typedef long long int lli;

void solve(){
    int n;
    cin>>n;

    map<char,lli> lt;
    string aux;
    for(int i=0;i<n;i++){
        cin>>aux;
        lt[aux[0]]++;
    }

    lli ans=0;
    for(auto x:lt){
        // cout<<x<<" ";
        lli p1=floor((double)(x.second)/2);
        lli p2=ceil((double)(x.second)/2);
        // cout<<p1<<" "<<p2<<"\n";
        if(p1>1)ans+=(p1*(p1-1))/2;
        if(p2>1)ans+=(p2*(p2-1))/2;
    }
    cout<<ans;
}

int main(){
    cin.tie(0);
    ios_base::sync_with_stdio(0);

    lli t=1;
    // cin>>t;
    while(t--)solve();
}
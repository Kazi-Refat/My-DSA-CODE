#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int q;
    cin>>q;

    map<int,int>d;
    
    while(q--)
    {
      int l,r;
      cin>>l>>r;
      d[l]+=1;
      d[r+1]-=1;
    }
    
    int sum=0,mx=0;
    for(auto it:d)
    {
      sum+=it.second;
      mx=max(sum,mx);
    }
    cout<<mx<<'\n';
    return 0;
}


#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
//less=set and less_equla=multiset
template <typename T> using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;
    string s;
    cin>>s;
    string r=s;
    reverse(r.begin(),r.end());

    map<char,vector<int>>s_pos,r_pos;
    for(int i=0;i<n;i++)
    {
      s_pos[s[i]].push_back(i);
      r_pos[r[i]].push_back(i);
    }
    // for(auto it:s_pos)
    // {
    //   cout<<it.first<<"-> ";
    //   vector<int> t=it.second;
    //   for(auto x:t)
    //     cout<<x<<" ";
    //   cout<<endl;
    // }
    // cout<<endl;
    // for(auto it:r_pos)
    // {
    //   cout<<it.first<<"-> ";
    //   vector<int> t=it.second;
    //   for(auto x:t)
    //     cout<<x<<" ";
    //   cout<<endl;
    // }
    vector<int> permutation(n);
    for(char ch='a';ch<='z';ch++)
    {
      for(int i=0;i<s_pos[ch].size();i++)
      {
        permutation[r_pos[ch][i]]=s_pos[ch][i];
      }
    }
    // for(auto it:permutation)
    //   cout<<it<<" ";
    // cout<<endl;
    pbds<int>p;
    long long cnt=0;
    for(int i=n-1;i>=0;i--)
    {
      int x=permutation[i];
      cnt+=p.order_of_key(x);
      p.insert(x);
    }
    cout<<cnt;
    return 0;
}
#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
//less=set and less_equla=multiset
template <typename T> using pbds = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--)
    {
        int n,operation;
        cin>>n>>operation;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            int x;
            cin>>x;
            v[i]=x;
        }
        long long AND=(1LL<<31)-1;
        vector<int>bits(31);
        for(int i=0;i<n;i++)
        {
            for(int k=30;k>=0;k--)
            {
                if((v[i]>>k)&1)
                    bits[k]++;
            }
        }
        long long ans=0;
        for(int k=30;k>=0;k--)
        {
            if(bits[k]==n)
                ans+=(1LL<<k);
            else
            {
                int need=n-bits[k];
                if(operation>=need)
                {    
                    ans+=(1LL<<k);
                    operation-=need;
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
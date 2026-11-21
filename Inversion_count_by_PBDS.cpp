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

    int n;
    cin >> n;
    vector<int>v(n+1);
    int cnt=0;
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        v[i]=x;
    }

    pbds<int> p;
    for (int j = n; j >=1; j--) {
        int x=v[j];
        cnt+=p.order_of_key(x);
        p.insert(x);
    }
    cout<<cnt<<'\n';
    return 0;
}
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
    cin >> t;
    while (t--) 
    {
        /* 
        ম্যাট্রিক্স বা গ্রিডের একটি পয়েন্ট (r_1, c_1) থেকে অন্য একটি পয়েন্ট (r_2, c_2)
        -এ যাওয়ার জন্য minimum move.
        */
        int r,c;
        cin>>r>>c;
        int r1,c1;
        cin>>r1>>c1;
        int arr[4][2]={{1,1},{1,c},{r,1},{r,c}};
        
        int shortest_path=INT_MAX;

        for(int i=0;i<4;i++)
        {
          int move=max(abs(r1-arr[i][0]),abs(c1-arr[i][1]));
          shortest_path=min(shortest_path,move);
        }

        cout<<shortest_path<<'\n';
    }

    return 0;
}
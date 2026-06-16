/*Date Created: 2026-06-16*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1000000000;

void solve() {
    int n,q;cin>>n>>q;
    int k=0;
    vector<int> d(1e7,0);
    vector<int> l(1e7,0);
    vector<int> curr(n+1,0);
    while(q--)
    {
        int a,b;cin>>a>>b;
        if(d[1+k]==n)
        {
            k++;
        }
        if(a==1)
        {
           l[b]+=1;
           d[l[b]]++;
        }
        else
        {
          cout<<d[b+k]<<"\n";
        }
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
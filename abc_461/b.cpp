/*Date Created: 2026-06-06*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1000000000;

void solve() {
    int n;cin>>n;
    vector<int> a(n),b(n);
    for(int i = 0; i < n; i++) {
        cin>>a[i];
    }
    for(int i = 0; i < n; i++) {
        cin>>b[i];
        if(a[b[i]-1]!=i+1)
    {
        cout<<"No"<<"\n";
        return;
    }
    }
    cout<<"Yes"<<"\n";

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
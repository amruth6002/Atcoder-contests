/*Date Created: 2026-06-13*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1000000000;

void solve() {
    string s;
    cin>>s;
int n=s.size();
    for(int i = 0; i < n; i++) {
        if(s[i]>='0'&&s[i]<='9')
        {
            cout<<s[i];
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
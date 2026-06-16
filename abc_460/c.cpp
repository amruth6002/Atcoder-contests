/*Date Created: 2026-06-16*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 1000000000;

void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin >> b[i];
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    int j=m-1;int ans=0;
    for(int i = n-1; i>=0; i--) {
        while(j>=0)
        {
           if(b[j]<=2*a[i])
           {
            ans++;
            j--;
            break;
           }
           else{
            j--;
           }
        }
    }
    cout<<ans<<"\n";
    
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e6+10;
LL pref[N];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n=0;
    cin >> n;
    for(int i=1;i<=n;i++)
    {
        LL a;
        cin >> a;
        pref[i]=pref[i-1]+a;
    }
    LL res=LLONG_MIN;
    LL pre_min=0;
    for(int i=1;i<=n;i++)
    {
        res=max(res,pref[i]-pre_min);
        pre_min=min(pre_min,pref[i]);
    }
    cout << res;
    return 0;
}

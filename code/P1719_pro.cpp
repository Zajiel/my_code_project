#include <bits/stdc++.h>
using namespace std;
int A[125][125];
int main()
{
    int n=0;
    int res=INT_MIN;
    cin >> n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin >> A[i][j];
        }
    }
    for(int top=1;top<=n;top++)
    {
        int col[125]={0};
        for(int bottom=top;bottom<=n;bottom++)
        {
            for(int j=1;j<=n;j++)
            {
                col[j]+=A[bottom][j];
            }
        int pref=0;
             int pre_min=0;
            for(int j=1;j<=n;j++)
            {
                pref+=col[j];
                res=max(res,pref-pre_min);
                pre_min=min(pre_min,pref);
            }
        }
    }
    cout << res;
    return 0;
}

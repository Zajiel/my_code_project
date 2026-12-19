#include <bits/stdc++.h>
using namespace std;
int S[125][125];
int A[125][125];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n=0;
    int sum=0;
    int res=INT_MIN;
    cin >> n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin >> A[i][j];
        }
    }
     for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            S[i][j]=S[i-1][j]+S[i][j-1]-S[i-1][j-1]+A[i][j];
        }
    }
    for(int x1=1;x1<=n;x1++)
    {
        for(int x2=x1;x2<=n;x2++)
        {
            for(int y1=1;y1<=n;y1++)
            {
                for(int y2=y1;y2<=n;y2++)
                {
                    sum=S[x2][y2]-S[x1-1][y2]-S[x2][y1-1]+S[x1-1][y1-1];
                    res=max(res,sum);
                }
            }
        }
    }
    cout << res;
    return 0;
}

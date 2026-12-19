#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int n=1e5+10;
LL diff[n];
int main()
{
    LL total=0;
    int N=0;
    int M=0;
    cin >> N >> M;
    int x=0;
    cin >> x;
    for(int i=2;i<=M;i++)
    {
        int y;
        cin >> y;
        if(x>y){diff[x]--,diff[y]++;}
        else{diff[x]++,diff[y]--;}
        x=y;
    }
    for(int i=1;i<=N;i++)
    {
        diff[i]+=diff[i-1];
    }
    for(int i=1;i<N;i++)
    {
        LL A,B,C;
        cin >> A >> B >> C;
    total+=min(A*diff[i],C+B*diff[i]);
    }
    cout << total;
    return 0;
}

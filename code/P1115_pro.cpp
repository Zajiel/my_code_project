#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e6;
LL n;
LL a[N];
int main()
{
	cin >> n;
	for(int i=0;i<n;i++)
	{
		cin >> a[i];
	}
	LL sum=0,res=LLONG_MIN;
	for(int i=0;i<n;i++)
	{
		sum+=a[i];
		res=max(res,sum);
		if(sum<0)
		sum=0;
	}
	cout << res << endl;
	return 0;
}

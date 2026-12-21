#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int main()
{
	LL N,C;
	LL res=0;
	cin >> N >> C;
	vector<LL> v(N,0);
	for(int i=0;i<N;i++)
	{
		cin >> v[i];
	}
	sort(v.begin(),v.end());
	for(int i=0;i<N;i++)
{
	auto it_left=lower_bound(v.begin(),v.end(),v[i]-C);
	auto it_right=upper_bound(v.begin(),v.end(),v[i]-C);
	res+=it_right-it_left;
}
cout << res;
	return 0;
}

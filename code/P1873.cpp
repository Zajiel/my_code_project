#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
bool check(LL x,LL y,LL n,LL m,const vector<LL> &v)
{
	LL sum=0;
	for(int i=y;i<n;i++)
	{
		sum+=v[i]-x;
	}
	if(sum>=m){return true;}
	else return false;
}
int main()
{
	LL N,M;
	cin >> N >> M;
	vector<LL> v(N,0);
	for(int i=0;i<N;i++)
	{
		cin >> v[i];
	}
	sort(v.begin(),v.end());
	LL left=0;
	LL right=v.back();
	while(left<right)
	{
		LL mid=left+(right-left+1)/2;
		LL it=upper_bound(v.begin(),v.end(),mid)-v.begin();
		if(check(mid,it,N,M,v)){left=mid;}
		else{right=mid-1;}
	}
	cout << right;
	return 0;
}

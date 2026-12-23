#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
LL n,k,total;
vector<LL> v;
bool check(LL x)
{
	LL sum=0; 
	for(int i=0;i<n;i++)
	{
		if(v[i]>x)
		{
			sum+=v[i]/x;
		}
	}
	if(sum>=k){return true;}
	return false;
}
int main()
{
	
	cin >> n >> k;
	v.resize(n);
	for(int i=0;i<n;i++)
	{
		cin >> v[i];
		total+=v[i];
	}
	if(total<k){cout << "0";return 0;}
	sort(v.begin(),v.end());
	LL left=0;
	LL right=v.back();
	LL mid=0;
	while(left<right)
	{
		mid=left+(right-left+1)/2;
		if(check(mid)){left=mid;}
		else{right=mid-1;}
	}
	cout << right;
	
	return 0;
}

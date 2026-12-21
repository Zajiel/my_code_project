#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int main()
{
	LL n,m,x;
	cin >> n >> m;
	vector<LL> v(n,0);
	for(int i=0;i<n;i++)
	{
		cin >> v[i];
	}
	for(int i=0;i<m;i++)
{
	cin >> x;
	LL mid=0;
	LL right=v.size()-1;
	LL left=0;
	while(left<right)
	{
		
		mid=(left+right)/2;
		if(v[mid]>=x){right=mid;}
		else{left=mid+1;}
	}
	if(v[left]!=x){cout << "-1 ";}
	else{cout << left+1 << " ";}
}
	return 0;
}

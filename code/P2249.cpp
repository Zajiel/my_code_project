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
	 	auto it=lower_bound(v.begin(),v.end(),x);
	 	if(it==v.end()||*it!=x)
	 	{
	 		cout << "-1 ";
	 	}
	 		else
	 		{
	 			int res=it-v.begin()+1;
	 			cout << res << " " ;
			 }
		 }
	 
	return 0;
}

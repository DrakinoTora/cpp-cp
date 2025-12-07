#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll n, m, d[1005], ans, s; 
double h[1005], k[1005];
pair <double, int> p[1005];

int main(){
	cin>>n>>m;
	for(int i=1; i<=n; i++){
		cin>>h[i]>>k[i]>>d[i];
		p[i].first=k[i]/h[i];
		p[i].second=i;
	}
	sort(p+1, p+n+1);
	reverse(p+1, p+n+1);
	int c=1;
	while(m>0){
		s=p[c].second;
		if(c>n){
			break;
		}
		if(m>=h[s]){
			ans+=k[s];
			if(d[s]==1){
				c++;
			}
		}
		else{
			c++;
		}
	}
	cout<<ans<<endl;
}

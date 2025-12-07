#include <bits/stdc++.h>
using namespace std;

int n, m, g, ans, dp[20000], a, c, s, b, o;

int main(){
	cin>>n>>m;
	s=n;
	if(n>=m){
		cout<<n-m<<endl;
	}
	else{
		while(n<m){
			n*=2;
			g++;
		}
		if(n-m==0){
			cout<<g<<endl;
		}
		else{
			dp[1]=1;
			for(int i=2; i<=n-m; i++){
				if(i%2==0){
					dp[i]=dp[i/2]+1;
				}
				else{
					dp[i]=dp[i-1]+1;
				}
			}
			a=1;
			while(a<=n-m){
				a*=2;
				c++;
			}
			if(c-1>g){
				n=s;
				while(n<m){
					if(m%2==1){
						m++;
						o++;
					}
					m/=2;
					b++;
				}
				cout<<n-m+b+o<<endl;
			}
			else{
				cout<<dp[n-m]-(c-1)+g<<endl;
			}
		}
	}
}

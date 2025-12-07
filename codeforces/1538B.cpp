#include <bits/stdc++.h>
using namespace std;

int t, n, a[200005], s, m, ans;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		s=0;
		for(int j=1; j<=n; j++){
			cin>>a[j];
			s+=a[j];
		}
		ans=0;
		if(s%n==0){
			m=s/n;
			for(int j=1; j<=n; j++){
				if(a[j]>m){
					ans++;
				}
			}
			cout<<ans<<endl;
		}
		else{
			cout<<-1<<endl;
		}
	}
}

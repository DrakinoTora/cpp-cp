#include <bits/stdc++.h>
using namespace std;

int t, n, a[105], s, ans[105], c, m;
bool b, d;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		m=n;
		s=0;
		for(int j=1; j<=n; j++){
			cin>>a[j];
			s+=a[j];
		}
		while(1==1){
			c=s/m;
			b=false;
			for(int j=1; j<=n; j++){
				if(a[j]>c){
					ans[i]++;
					s-=a[j];
					a[j]=0;
					m--;
					b=true;
				}
			}
			if(!b){
				break;
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}

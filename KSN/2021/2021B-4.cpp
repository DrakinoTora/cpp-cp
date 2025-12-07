#include <bits/stdc++.h>
using namespace std;

int n, b[100005], m, ans, f;
bool c, d;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>b[i];
		if(i==1){
			m=b[i];
			b[i]=0;
			ans++;
			f=2;
		}
		else if(b[i]<=m){
			m=b[i];
			b[i]=0;
		}
	}
	while(true){
		c=true;
		d=false;
		for(int i=f; i<=n; i++){
			if(b[i]==0){
				continue;
			}
			else if(c){
				m=b[i];
				b[i]=0;
				ans++;
				c=false;
			}
			else if(b[i]<=m){
				m=b[i];
				b[i]=0;
			}
			if(b[f]==0){
				f++;
			}
			d=true;
		}
		if(!d){
			break;
		}
	}
	cout<<ans<<endl;
}

#include <bits/stdc++.h>
using namespace std;

int n, x, y, z, a[20005], b[20005], c[20005], m, mc;
bool k[20005];

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>x>>y>>z;
		m=min(x, min(y, z));
		mc=0;
		if(x==m){
			mc++;
		}
		if(y==m){
			mc++;
		}
		if(z==m){
			mc++;
		}
		if(x!=y && x!=z && y!=z){
			k[i]=false;
		}
		else if(mc==2){
			k[i]=false;
		}
		else{
			k[i]=true;
			a[i]=max(x, max(y, z));
			b[i]=min(x, min(y, z));
			c[i]=1;
		}
	}
	for(int i=1; i<=n; i++){
		if(k[i]==true){
			cout<<"YES"<<endl;
			cout<<a[i]<<" "<<b[i]<<" "<<c[i]<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}

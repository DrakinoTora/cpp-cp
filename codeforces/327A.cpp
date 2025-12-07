#include <bits/stdc++.h>
using namespace std;

int n, a[105], b[105], c[105], ans;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
	}
	if(a[1]==0){
		b[1]=1;
	}
	else{
		c[1]=1;
	}
	for(int i=2; i<=n; i++){
		if(a[i]==0){
			b[i]=b[i-1]+1;
			c[i]=c[i-1];
		}
		else{
			b[i]=b[i-1];
			c[i]=c[i-1]+1;
		}
	}
	for(int i=1; i<=n; i++){
		for(int j=1; j<=n-i+1; j++){
			if((b[j+i-1]-b[j-1])-(c[j+i-1]-c[j-1])>0){
				if(c[n]+(b[j+i-1]-b[j-1])-(c[j+i-1]-c[j-1])>ans){
					ans=c[n]+(b[j+i-1]-b[j-1])-(c[j+i-1]-c[j-1]);
				}
			}
		}
	}
	if(ans==0){
		ans=n-1;
	}
	cout<<ans<<endl;
}

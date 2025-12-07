#include <bits/stdc++.h>
using namespace std;
 
int n, s, k[5], ans; 
 
int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>s;
		k[s]++;
	}
	ans+=k[4];
	ans+=k[3];
	if(k[1]<=k[3]){
		k[1]=0;
	}
	else{
		k[1]-=k[3];
	}
	ans+=(k[2]*2+k[1])/4;
	if((k[2]*2+k[1])%4 != 0){
		ans++;
	}
	cout<<ans<<endl;
}

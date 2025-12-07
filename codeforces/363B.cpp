#include <bits/stdc++.h>
using namespace std;

int n, k, h[150023], s[150023], j, c;

int main(){
	cin>>n>>k;
	s[0]=0;
	for(int i=1; i<=n; i++){
		cin>>h[i];
		s[i]=s[i-1]+h[i];
	}
	for(int i=1; i<=n-k+1; i++){
		if(i==1){
			c=s[k];
			j=1;
		}
		else if(s[k+i-1]-s[i-1]<c){
			c=s[k-1+i]-s[i-1];
			j=i;
		}
	}
	cout<<j<<endl;
}

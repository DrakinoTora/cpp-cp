#include <bits/stdc++.h>
using namespace std;

int n, a[40], b[40], c[40];

int main(){
	cin>>n;
	for(int i=1; i<=39; i++){
		a[i]=i;
	}
	b[1]=a[1];
	for(int i=2; i<=39; i++){
		b[i]=b[i-1]+a[i];
	}
	c[1]=b[1];
	for(int i=2; i<=39; i++){
		c[i]=c[i-1]+b[i];
	}
	
	for(int i=1; i<=39; i++){
		if(n==c[i]){
			cout<<i<<endl;
			return 0;
		}
		if(n<c[i]){
			cout<<i-1<<endl;
			return 0;
		}
	}
}

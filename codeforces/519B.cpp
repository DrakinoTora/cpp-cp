#include <bits/stdc++.h>
using namespace std;

int n, a, b, c, d, ans[5];

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a;
		b+=a;
	}
	for(int i=1; i<=n-1; i++){
		cin>>a;
		c+=a;
	}
	for(int i=1; i<=n-2; i++){
		cin>>a;
		d+=a;
	}
	ans[1]=b-c;
	ans[2]=c-d;
	cout<<ans[1]<<endl<<ans[2]<<endl;
}

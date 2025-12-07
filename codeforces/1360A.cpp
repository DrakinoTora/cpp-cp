#include <bits/stdc++.h>
using namespace std;

int t, a, b, c, ans[11234];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b;
		c=a;
		a=min(a, b);
		b=max(c, b);
		if(2*a>=b){
			ans[i]=4*a*a;
		}
		else{
			ans[i]=b*b;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}

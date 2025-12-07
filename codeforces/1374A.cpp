#include <bits/stdc++.h>
using namespace std;

long long t, x, y, n, ans[51234];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>x>>y>>n;
		if(n%x>=y){
			ans[i]=x*(n/x)+y;
		}
		else{
			ans[i]=x*(n/x-1)+y;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}

#include <bits/stdc++.h>
using namespace std;

long long t, x, y, a, b, ans[105];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>x>>y;
		cin>>a>>b;
		if(2*a>=b){
			ans[i]=(min(x, y)*b)+(abs(x-y)*a);
		}
		else{
			ans[i]=(x+y)*a;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}

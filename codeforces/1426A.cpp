#include <bits/stdc++.h>
using namespace std;

int t, ans[1005];
double n, x;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>x;
		if(n<=2){
			ans[i]=1;
		}
		else{
			ans[i]=ceil((n-2)/x)+1;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}

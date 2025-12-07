#include <bits/stdc++.h>
using namespace std;

int t, n, ans[10005], s;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		if(n<10){
			ans[i]=n;
		}
		else if(n<=100){
			s=n/11;
			ans[i]=9+s;
		}
		else if(n<=1000){
			s=n/111;
			ans[i]=18+s;
		}
		else if(n<=10000){
			s=n/1111;
			ans[i]=27+s;
		}
		else if(n<=100000){
			s=n/11111;
			ans[i]=36+s;
		}
		else if(n<=1000000){
			s=n/111111;
			ans[i]=45+s;
		}
		else if(n<=10000000){
			s=n/1111111;
			ans[i]=54+s;
		}
		else if(n<=100000000){
			s=n/11111111;
			ans[i]=63+s;
		}
		else if(n<=1000000000){
			s=n/111111111;
			ans[i]=72+s;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}

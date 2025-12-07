#include <bits/stdc++.h>
using namespace std;

int t, x, a, ans[40];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>x;
		if(x>1000){
			a=10;
		}
		else if(x>100){
			a=6;
		}
		else if(x>10){
			a=3;
		}
		else{
			a=1;
		}
		ans[i]=((x%10)-1)*10+a;
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}

#include <bits/stdc++.h>
using namespace std;

int t, n, ans[123];

int pangkat(int x){
	if(x==0){
		return 1;
	}
	else if(x==1){
		return 2;
	}
	else{
		int a=1;
		for(int i=1; i<=x; i++){
			a*=2;
		}
		return a;
	}
}

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		ans[i]=pangkat(n/2-1)*2-2+pangkat(n)-(pangkat(n-1)*2-pangkat(n/2));
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}

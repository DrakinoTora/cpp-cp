#include <bits/stdc++.h>
using namespace std;

int t, w, h, n, a, b, fw, fh, ans[10005];

int pangkat(int x){
	a=1;
	if(x==0){
		return 1;
	}
	else{
		for(int i=1; i<=x; i++){
			a*=2;
		}
		return a;
	}
}

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>w>>h>>n;
		fw=0;
		fh=0;
		while(w%2==0){
			w/=2;
			fw++;
		}
		while(h%2==0){
			h/=2;
			fh++;
		}
		b=pangkat(fw)*pangkat(fh);
		if(b>=n){
			ans[i]=1;
		}
		else{
			ans[i]=0;
		}
	}
	for(int i=1; i<=t; i++){
		if(ans[i]==1){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}

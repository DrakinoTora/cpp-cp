#include <bits/stdc++.h>
using namespace std;

int n, a[123], s, maks;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
		if(i==1){
			maks=a[i];
		}
		else if(a[i]>maks){
			maks=a[i];
		}
	}
	for(int i=1; i<=n; i++){
		s+=maks-a[i];
	}
	cout<<s<<endl;
}

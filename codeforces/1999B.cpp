#include <bits/stdc++.h>
using namespace std;

int t, a1, a2, b1, b2;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a1>>a2>>b1>>b2;
		if(max(a1, a2) <= min (b1, b2)){
			cout<<0<<endl;
			continue;
		}
		if(min(a1, a2) >= max(b1, b2)){
			cout<<4<<endl;
			continue;
		}
		cout<<2<<endl;
	}
}

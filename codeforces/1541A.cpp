#include <bits/stdc++.h>
using namespace std;

int t, n;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		for(int i=1; i<=n; i++){
			if(n%2==0){
				if(i==1){
					cout<<2;
				}
				else if(i%2==0){
					cout<<" "<<i-1;
				}
				else{
					cout<<" "<<i+1;
				}
			}
			else{
				if(i==1){
					cout<<3;
				}
				else if(i==2){
					cout<<" "<<1;
				}
				else if(i==3){
					cout<<" "<<2;
				}
				else if(i%2==0){
					cout<<" "<<i+1;
				}
				else{
					cout<<" "<<i-1;
				}
			}
		}
		cout<<endl;
	}
}

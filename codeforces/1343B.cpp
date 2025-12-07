#include <bits/stdc++.h>
using namespace std;

int t, n;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		if(n%4==0){
			cout<<"YES"<<endl;
			for(int i=1; i<=n/2; i++){
				cout<<2*i<<" ";
			}
			for(int i=1; i<=n/2; i++){
				if(i==n/2){
					cout<<2*i-1+(n/2)<<endl;
				}
				else{
					cout<<2*i-1<<" ";
				}
			}
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}

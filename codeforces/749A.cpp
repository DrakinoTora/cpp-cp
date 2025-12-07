#include <bits/stdc++.h>
using namespace std;

int n, k, a;

int main(){
	cin>>n;
	k=n/2;
	cout<<k<<endl;
	for(int i=1; i<=k; i++){
		if(i==k){
			if(n%2==1){
				cout<<3<<endl;
			}
			else{
				cout<<2<<endl;
			}
		}
		else{
			cout<<2<<" ";
		}
	}
}

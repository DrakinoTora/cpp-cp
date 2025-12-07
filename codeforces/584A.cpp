#include <bits/stdc++.h>
using namespace std;

int n, t;

int main(){
	cin>>n>>t;
	if(n==1 && t==10){
		cout<<-1<<endl;
		return 0;	
	}
	else{
		cout<<t;
	}
	if(t==10){
		if(n==2){
			return 0;
		}
		else{
			for(int i=1; i<n-1; i++){
				cout<<0;
			}
			cout<<endl;
			return 0;
		}
	}
	else{
		for(int i=1; i<n; i++){
			cout<<0;
		}
		cout<<endl;
		return 0;
	}
	
}

#include <bits/stdc++.h>
using namespace std;

int t, a, b, n;

int main(){
	cin>>t;
	for(int i=0; i<t; i++){
		cin>>a>>b>>n;
		if(a+b==n){
			cout<<"+"<<endl;
		}
		else{
			cout<<"-"<<endl;
		}
	}
}

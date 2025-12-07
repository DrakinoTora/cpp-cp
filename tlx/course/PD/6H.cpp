#include<bits/stdc++.h>
using namespace std;

int a,b,c,d;
int main(){

	cin>>a>>b;
	
	for(int i=1; i<=a; i++){
		if(i%b==0){
			cout<<"*"<<endl;
		}
		else{
			cout<<i<<endl;
		}
	}
}

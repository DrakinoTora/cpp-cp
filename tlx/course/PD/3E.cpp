#include<bits/stdc++.h>
using namespace std;

int a, b;
int main(){

	cin>>a>>b;
	cout<<a*b/2;
	if(a*b%2==1){
		cout<<".50"<<endl;
	}
	else{
		cout<<".00"<<endl;
	}
}

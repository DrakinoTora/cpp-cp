#include<bits/stdc++.h>
using namespace std;

double a;
int main(){

	cin>>a;
	cout<<floor(a)<<" "<<ceil(a)<<endl;
	return 0;
	if(a!=trunc(a)){
		if(a>=0){
			cout<<trunc(a)<<" "<<trunc(a)+1<<endl;
		}
		else{
			cout<<trunc(a)-1<<" "<<trunc(a)<<endl;
		}	
	}
	else{
		cout<<a<<" "<<a<<endl;
	}
}

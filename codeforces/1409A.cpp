#include <bits/stdc++.h>
using namespace std;

int t; 
long long a, b;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b;
		if(abs(a-b)%10==0){
			cout<<abs(a-b)/10<<endl;
		}
		else{
			cout<<(abs(a-b)/10)+1<<endl;
		}
	}
}

#include <bits/stdc++.h>
using namespace std;

string a;
int c;

int main(){
	cin>>a;
	c=1;
	for(int i=1; i<a.length(); i++){
		if(a[i-1]==a[i]){
			c++;
		}
		else{
			c=1;
		}
		if(c>=7){ 
			cout<<"YES"<<endl;
			return 0;
		}
	}
	cout<<"NO"<<endl;
} 

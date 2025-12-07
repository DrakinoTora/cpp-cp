#include <bits/stdc++.h>
using namespace std;

int n, a, b;

int main(){
	cin>>n>>a>>b;
	if(n>a+b+1){
		cout<<b+1<<endl;
	}
	else{
		cout<<n-a<<endl;
	}
}

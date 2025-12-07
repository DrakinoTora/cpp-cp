#include <bits/stdc++.h>
using namespace std;

int n;

int faktorial(int n){
	if(n==1){
		return 1;
	}
	if(n%2==0){
		return n/2*faktorial(n-1);
	}
	return n*faktorial(n-1);
}

int main(){
	cin>>n;
	cout<<faktorial(n)<<endl;
}

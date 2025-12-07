#include <bits/stdc++.h>
using namespace std;

int n;

long long faktorial(int a){
	if(a==0){
		return 1;
	}
	return a*faktorial(a-1);
}

long long combinasi(int x, int y){
	return faktorial(x)/(faktorial(y)*faktorial(x-y));
}

int main(){
	cin>>n;
	cout<<combinasi(2*n-2, n-1)<<endl;
}

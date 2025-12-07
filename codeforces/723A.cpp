#include <bits/stdc++.h>
using namespace std;

int x[5];

int main(){
	cin>>x[1]>>x[2]>>x[3];
	sort(x+1, x+4);
	cout<<x[3]-x[1]<<endl;
}

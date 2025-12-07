#include <bits/stdc++.h>
using namespace std;

string c;

int main(){
	cin>>c;
	if(c[0]>='a'&&c[0]<='z'){
		c[0]-=32;
	}
	cout<<c<<endl;
}

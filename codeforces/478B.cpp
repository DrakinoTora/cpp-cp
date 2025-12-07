#include <bits/stdc++.h>
using namespace std;

long long n, m, kmi, kma, p;

int main(){
	cin>>n>>m;
	if(n%m==0){
		p=n/m;
		kmi=((p*(p-1))/2)*m;
	}
	else{
		p=n/m;
		kmi=((p*(p-1))/2)*(m-n%m);
		p=(n/m)+1;
		kmi+=((p*(p-1))/2)*(n%m);
	}
	p=n-(m-1);
	kma=(p*(p-1))/2;
	cout<<kmi<<" "<<kma<<endl;
}

#include <bits/stdc++.h>
using namespace std;

int x1, y1, x2, y2, s;

int main(){
	cin>>x1>>y1>>x2>>y2;
	if(x1==x2){
		s=abs(y1-y2);
		if(x1>=0){
			cout<<x1-s<<" "<<y1<<" "<<x2-s<<" "<<y2<<endl;
		}
		else{
			cout<<x1+s<<" "<<y1<<" "<<x2+s<<" "<<y2<<endl;
		}
	}
	else if(y1==y2){
		s=abs(x1-x2);
		if(y1>=0){
			cout<<x1<<" "<<y1-s<<" "<<x2<<" "<<y2-s<<endl;
		}
		else{
			cout<<x1<<" "<<y1+s<<" "<<x2<<" "<<y2+s<<endl;
		}
	}
	else{
		if(abs(x1-x2)==abs(y1-y2)){
			cout<<x1<<" "<<y2<<" "<<x2<<" "<<y1<<endl;
		}
		else{
			cout<<-1<<endl;
		}
	}
}

#include<bits/stdc++.h>
using namespace std;
int main(){//123456123456123456...
	string in; cin>>in;
	string b="";
	for(int i=0; i<in.size(); i++){
		if(in[i]=='r'){b+='1';}
		if(in[i]=='o'){b+='2';}
		if(in[i]=='y'){b+='3';}
		if(in[i]=='g'){b+='4';}
		if(in[i]=='b'){b+='5';}
		if(in[i]=='v'){b+='6';}
	}
	string a="";
	int values[7]={};
	for(int i=0; i<b.size(); i++){
		values[b[i]-'0']++;
	}
	for(int i=0; i<values[1]; i++){
		a+='1';
	}
	for(int i=0; i<values[6]; i++){
		a+='6';
	}
	for(int i=0; i<values[5]; i++){
		a+='5';
	}
	for(int i=0; i<values[4]; i++){
		a+='4';
	}
	for(int i=0; i<values[3]; i++){
		a+='3';
	}
	for(int i=0; i<values[2]; i++){
		a+='2';
	}
	int out=0;
	int current=1;
	for(int i=0; i<a.size(); i++){
		if((a[i]-'0')<=current){
			out+=6-current+1;
			current=1;
			out+=a[i]-'0'-current;
			current=a[i]-'0';
			
		}else{
			out+=a[i]-'0'-current;
			current=a[i]-'0';
				
		}
	}
	cout<<a<<endl;
	cout<<out;
}
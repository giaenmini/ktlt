#include<iostream>
#include<string>
using namespace std;
#define MAX 100

struct stack{
	char a[MAX];
	int top;
};

void init(stack&s){
	s.top = -1;
}

bool isempty(stack s){
	return s.top == -1;
}

bool isfull(stack s){
	return s.top == MAX-1;
}

void push(stack &s, char x){
	if(isfull(s)) return;
	s.a[++s.top] = x;
}
char pop(stack &s){
	if(isempty(s)) return '\0';
	return s.a[s.top--];
}

bool kiemtrangoac(string str){
	stack s;
	init(s);
	for(char c : str){
		if(c == '(' || c == '[' || c == '{'){
		     push(s, c);
		}
		else if(c == ')' || c == ']' || c == '}'){
		if(isempty(s)) return false;
		
		char mo = pop(s);
		if((c == ')' && mo != '(') || (c == ']' && mo != '[') || (c == '}' && mo != '{')) return false;
	}
	}
	return isempty(s);
}

int main(){
	string tests[] = {"()", "([{}])", "([)]", "((())"};
	
	cout<<"kiem thu cac chuoi mau: "<<endl;
	for(string t : tests){
	    if(kiemtrangoac(t) == true){
	    	cout << t << "-> hople" << endl;
		}else{
			cout<< t << "-> khong hople"<< endl;
		}
	}
	
	string nhap;
	cout<<"nhap chuoi dau ngoac can kiem tra: ";
	cin >> nhap;
	cout << "ketqua: "<< (kiemtrangoac(nhap) ? "hople":"khonghople")<< endl;
	return 0;
}

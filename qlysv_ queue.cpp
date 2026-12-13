#include<iostream>
using namespace std;

#define MAX 100

struct queue{
	string a[MAX];
	int front, rear;
};

void init(queue& q){
	 q.front = 0;
	 q.rear = -1;
}

bool isempty(queue q){
	return q.front > q.rear;
}

bool isfull(queue q){
	return q.rear == MAX - 1;
}

void enqueue(queue&q, string sv){
	if(isfull(q)){
		cout << "hang doi da day !"<< endl;
		return;
	}
	q.a[++q.rear] = sv;
	cout << "-> da xep "<< sv << "vao cuoi hang" << endl;
}

string dequeue(queue& q){
	if(isempty(q)) return "rong";
	
	return q.a[q.front++];
}

string getfront(queue q){
	if(isempty(q)){
		return "khong co ai";
	}
	return q.a[q.front];
}

void display(queue q){
	if(isempty(q)){
		cout<<"hang cho dang rong";
		return;
	}
	cout <<"hang doi hien tai: ";
	for(int i = q.front; i <= q.rear; i++){
		cout<<"[" << q.a[i] << "]";
	}
	cout << endl;
}

int main(){
	queue q;
	init(q);
	
    enqueue(q, "SV01 - An");
    enqueue(q, "SV02 - Binh");
    enqueue(q, "SV03 - Cuong");
    enqueue(q, "SV04 - Dung");
    
    cout<<"\n";
    display(q);
    
    cout<<"dang xu ly ho so cho: " << dequeue(q) << endl;
    cout<<"dang xu ly ho so cho: "<< dequeue(q) << endl;
    
    cout<<"\n";
    display(q);
    cout<<"nguoi tiep theo se duoc goi: " << getfront(q) << endl;
    
    return 0;
}

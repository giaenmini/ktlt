#include <iostream>
using namespace std;

struct Node{
	int data;
	Node* next;
};

void insertFirst(Node*& head, int x){
	Node* p = new Node;
	p->data = x;
	p->next = head;
	head = p;
}

void insertLast(Node*& head, int x){
	Node* p = new Node;
	p->data = x;
	p->next = NULL;
	if(head == NULL){
		head = p;
		return;
	}
	Node* q = head;
	while(q->next != NULL){
		q = q->next;
	}
	q->next = p;
}

void xuatds(Node* head){
	Node* p = head;
	while(p != NULL){
		cout<< p->data <<" ";
		p = p->next;
	}
	cout << endl;
}

Node* search(Node* head, int x){
	Node* p = head;
	while(p != NULL){
		if(p->data == x){
			return p;
		}
		p = p->next;
	}
	return NULL;
}

void deleteNode(Node*& head, int x){
	if(head == NULL) return;
	
	if(head->data == x){
		Node* temp = head;
		head = head->next;
		delete temp;
		return;
	}
	
	Node* prev = head;
	Node* curr = head->next;
	while(curr != NULL && curr->data != x){
		prev = curr;
		curr = curr->next;
	}
	if(curr != NULL){
		prev->next = curr->next;
		delete curr;
	}
	
}

int main(){
	Node* head = NULL;
	
	cout<<"danh sach rong: ";
	xuatds(head);
	deleteNode(head, 50);
	
	insertFirst(head, 10);
	cout <<"them 1 node: ";
	xuatds(head);
	deleteNode(head, 10);
	cout<<"sau khi xoa 1 node: ";
	xuatds(head);
	
	insertLast(head, 10);
	insertLast(head, 30);
	insertLast(head, 42);
	insertLast(head, 68);
	insertLast(head, 128);
	cout<<"danh sach nhieu node: ";
	xuatds(head);
	
	cout<<"tim 42: "<< (search(head, 42) ? "tim thay":"khong tim thay") << endl;
	cout<<"tim 40: "<< (search(head, 40) ? "tim thay":"khong tim thay") << endl;
    
    deleteNode(head, 10);
    deleteNode(head, 42);
    deleteNode(head, 128);
    cout<<"ds khi xoa dau giua cuoi: ";
    xuatds(head);
    
    deleteNode(head, 999);
    cout<<"sau khi xoa node k ton tai: ";
    xuatds(head);
    
    return 0;
}

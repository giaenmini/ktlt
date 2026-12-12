#include<iostream>
#include<algorithm>
using namespace std;

struct SinhVien{
	string mssv;
	string hoten;
	string lop;
	float diemtb;
};

struct Node{
	SinhVien data;
	Node* next;
};

void insertlast(Node*& head, SinhVien sv){
	Node* p = new Node;
	p->data = sv;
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

void deletesv(Node*& head, string ma){
	if(head == NULL) return;
	
	if(head->data.mssv == ma){
		Node* temp = head;
		head = head->next;
		delete temp;
		return;
	}
	
	Node* prev = head;
	Node* curr = head->next;
	while(curr != NULL && curr->data.mssv != ma){
		prev = curr;
		curr = curr->next;
	}
	
	if(curr != NULL && curr->data.mssv == ma){
		prev->next = curr->next;
		delete curr; 
	}
}

void capnhatdiem(Node* head , string ma, float diemmoi){
	Node* p = head;
	while(p != NULL){
		if(p->data.mssv == ma){
			p->data.diemtb = diemmoi;
			return;
		}
		p = p->next;
	}
	cout<<"khong tim thay ma sinh vien !" << endl;
}

void sapxep(Node* head){
	for(Node* p = head; p != NULL; p = p->next){
		for(Node* q = p->next; q != NULL; q= q->next){
			if(q->data.diemtb > p->data.diemtb){
				swap(p->data, q->data);
			}
		}
	}
}

Node* timdiemcaonhat(Node* head){
	if(head == NULL) return NULL;
	
	Node* maxNode = head;
	Node* p = head->next;
	while(p != NULL){
		if(p->data.diemtb > maxNode->data.diemtb){
			maxNode = p;
		}
		p = p->next;
	}
	return maxNode;
}

void xuatds(Node*head){
	if(head == NULL){
		cout<<"danh sach rong !";
		return;
	}
	
	Node* p = head;
	while(p != NULL){
		cout<< p->data.mssv << " | ";
		cout<< p->data.hoten << " | ";
		cout<< p->data.lop << " | ";
		cout<< p->data.diemtb << " | " << endl;
		
		p = p->next;
	}
}

Node* timsv(Node* head, string ma){
	if(head == NULL) return NULL;
	Node* p = head;
	while(p != NULL){
		if(p->data.mssv == ma){
			return p;
		}
		p = p->next;
	}
	return NULL;
}

int main(){
	Node* head = NULL;
	
	insertlast(head, {"SV01", "Nguyen Van An", "CNTT1", 7.5});
    insertlast(head, {"SV02", "Tran Thi Binh", "CNTT2", 8.8});
    insertlast(head, {"SV03", "Le Hoang Cuong", "CNTT1", 6.2});
    insertlast(head, {"SV04", "Pham Minh Dung", "CNTT3", 9.1});
    
    cout<<"danh sach sinh vien: "<< endl;
    xuatds(head);
    
    cout<< "tim sv:" << endl;
    Node* tim = timsv(head, "SV02");
    if(tim != NULL){
    	cout<< "tim thay: " << tim->data.hoten << endl;
	}
	
	cout<<"cap nhat diem cho sv 03"<< endl;
	capnhatdiem(head, "SV03", 9.2);
	xuatds(head);
	
	cout<<"tim sv co diem cao nhat: "<<endl;
	Node* svMax = timdiemcaonhat(head);
		if(svMax != NULL){
			cout << svMax->data.mssv << " - " << svMax->data.hoten << " (" << svMax->data.diemtb << ")" << endl;
		}
	 cout << "\n=== DANH SACH SAU KHI SAP XEP GIAM DAN ===" << endl;
    sapxep(head);
    xuatds(head);
    
     cout << "\n=== DANH SACH SAU KHI XOA SV01 ===" << endl;
    deletesv(head, "SV01");
    xuatds(head);
    
    return 0;
}

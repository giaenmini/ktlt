#include <iostream>
#include <string>
#include <algorithm>
#include <iomanip>
using namespace std;

struct Student{
	string id;
	string name;
	float score;
};

struct Node{
	Student data;
	Node* next;
};

Student nhapsv(){
	Student sv;
	cout<<"nhap	mssv: "; cin>> sv.id;
	cin.ignore();
	cout<<"nhap ho ten: ";
	getline(cin, sv.name);
	cout<<"nhap diem: ";
	cin>> sv.score;
	return sv;
}

void insertlast(Node*& head, Student sv){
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

void inds(Node* head){
	Node* p = head;
	while(p != NULL){
		cout << "MSSV: " << p->data.id 
             << " | Ten: " << p->data.name
             << " | Diem: " << p->data.score << endl;
		p=p->next;
	}
}

Node* searchsv(Node* head, string ma){
	if(head == NULL) return NULL;
	
	Node* p = head;
	while(p != NULL){
		if(p->data.id == ma){
			return p;
		}
		p=p->next;
	}
	return NULL;
}

void deletesv(Node*& head, string ma){
	if(head == NULL){
		cout<<"danh sach rong!";
		return;
	}
	
	Node* p = head;
	if(head->data.id == ma){
		Node* temp = head;
		head = head->next;
		delete temp;
		return;
	}
	
	Node* prev = head;
	Node* curr = head->next;
	while(curr != NULL && curr->data.id != ma){
		prev = curr;
		curr = curr->next;
	}
	if(curr != NULL){
		prev->next = curr->next;
		delete curr;
		return;
	}
}

void capnhatsv(Node*& head, string ma){
	Node*p = head;
	while(p != NULL){
		if(p->data.id == ma){
			cin.ignore();
			cout<<"nhap ho ten sinh vien: "<< endl;
			getline(cin, p->data.name);
			cout<<"nhap diem moi: "<<endl;
			cin>> p->data.score;
			cout<<"cap nhat thanh cong! ";
			return;
		}
		p = p->next;
	}
	cout << "Khong tim thay sinh vien co MSSV: " << ma << "\n";
}

void sortsv(Node* head){
	for(Node* p = head; p != NULL; p=p->next){
		for(Node* q = p->next; q != NULL; q=q->next){
			if(q->data.score > p->data.score){
				swap(q->data, p->data);
			}
		}
	}
}

void sortsvsbestscore(Node* head){
	    if (head == NULL) return;
	    float maxdiem = head->data.score; 
		for(Node*p = head; p != NULL; p = p->next){
			if(p->data.score > maxdiem){
				maxdiem = p->data.score;
			}
		}
		
	cout<<"sinh vien co diem cao nhat: "<<endl;
	for(Node*p = head; p != NULL; p=p->next){
		if(p->data.score == maxdiem){
			cout << "MSSV: " << p->data.id
                 << " | Ten: " << p->data.name
                 << " | Diem: " << p->data.score << "\n";
		}
	}
}

void thongkehocluc(Node* head){
	if(head == NULL){
		cout<<"danh sach rong !";
		return;
		}
    int tong = 0;
    int xuatsac = 0, gioi = 0, kha = 0, trungbinh = 0, yeu = 0;
    
    for(Node* p = head; p != NULL; p=p->next){
    	tong++;
    	if(p->data.score >= 9.0) xuatsac++;
    	else if(p->data.score >= 8.0) gioi++;
    	else if(p->data.score >= 6.5) kha++;
    	else if(p->data.score >= 5.0) trungbinh++;
    	else yeu++;
	}
	
	cout << "\n--- THONG KE HOC LUC ---\n";
    cout << fixed << setprecision(2);
    cout << "Xuat sac (>= 9.0) : " << xuatsac << " SV (" << (xuatsac * 100.0 / tong) << "%)\n";
    cout << "Gioi (8.0 - 8.9)  : " << gioi << " SV (" << (gioi * 100.0 / tong) << "%)\n";
    cout << "Kha (6.5 - 7.9)   : " << kha << " SV (" << (kha * 100.0 / tong) << "%)\n";
    cout << "Trung binh (5-6.4): " << trungbinh << " SV (" << (trungbinh * 100.0 / tong) << "%)\n";
    cout << "Yeu (< 5.0)       : " << yeu << " SV (" << (yeu * 100.0 / tong) << "%)\n";
}

void giaiphongbonho(Node*& head){
	while(head != NULL){
		Node* temp = head;
		head = head->next;
		delete temp;
	}
	cout<<"da giai phong bo nho !";
}

int main(){
	Node* head = NULL;
	int chon;
	string ma;
	
	do{
		system("cls");
        cout << "==========================================\n";
        cout << "         QUAN LY DANH SACH SINH VIEN      \n";
        cout << "==========================================\n";
        cout << "  1. Them sinh vien vao cuoi danh sach\n";
        cout << "  2. In toan bo danh sach sinh vien\n";
        cout << "  3. Tim kiem sinh vien theo MSSV\n";
        cout << "  4. Xoa sinh vien theo MSSV\n";
        cout << "  5. Cap nhat ho ten va diem theo MSSV\n";
        cout << "  6. Sap xep sinh vien theo diem giam dan\n";
        cout << "  7. Tim sinh vien co diem cao nhat\n";
        cout << "  8. Thong ke ty le hoc luc\n";
        cout << "  0. Thoat chuong trinh\n";
        cout << "==========================================\n";
        cout << "-> Nhap lua chon: ";
        cin >> chon;
		
		system("cls");
		switch(chon){
			case 1: {
			 Student sv = nhapsv();
			insertlast(head, sv);
			cout << "Them sinh vien thanh cong!\n";
			break;
			 }
			case 2: inds(head); break;
			case 3: {
			cout<<"nhap mssv can tim "; cin>>ma;
			Node* res = searchsv(head, ma);
			if(res != NULL){
				cout<<"tim thay -> MSSV: " << res->data.id
				<<" | Ten: " << res->data.name
				<<" | Diem: "<<res->data.score<< "\n";		
			}
			else{
				cout << "Khong tim thay sinh vien co MSSV: " << ma << "\n";
			}
			 break;
			 }
			case 4: cout<<"nhap ma sv can xoa: ";
			cin>>ma;
			deletesv(head, ma); break;
			case 5: cout<<"nhap ma sinh vien can cap nhat: "; cin>> ma;
			capnhatsv(head, ma); break;
			case 6:sortsv(head); inds(head); break;
			case 7: sortsvsbestscore(head); break;
			case 8: thongkehocluc(head); break;
			case 0: giaiphongbonho(head); cout << "Tam biet!\n"; break;
			default: cout<<"lua chon khong hop le!" << endl; break;
		}
		if (chon != 0) {
            cout << "\n";
            system("pause");
        }
	} while (chon != 0);
	return 0;
}

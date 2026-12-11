#include<iostream>

using namespace std;

void nhapso(int &n, int a[]){
	cout<<"nhap n: "; cin>>n;
	for(int i = 0; i<n; i++){
		cout<<"nhap so thu: "<< i+1 << endl;
		cin>>a[i];
	}
}

int sum(int n, int a[]){
	int sum = 0;
	for(int i = 0; i<n; i++){
		sum+= a[i];
	}
	return sum;
}

int timmax(int n, int a[]){
	int max = a[0];
	int temp;
	for(int i = 0; i<n; i++){
		if(a[i] > max){
			max = a[i];
		}
	}
	return max;
}

int timmin(int n, int a[]){
    int min = a[0];
	for(int i = 0; i<n; i++){
		if(a[i] < min){
			min = a[i];
		}
	}
	return min;
}

int search(int a[], int n, int x){
	for(int i = 0; i < n; i++){
		if(a[i] == x)
		return i;
	}
	return -1;
}

int appear(int a[], int n, int x){
	int count = 0;
	for(int i=0; i<n; i++){
		if(a[i] == x){
			count++;
		}
	}
	return count;
}

void xuatmang(int a[], int n){
	for(int i=0; i<n; i++){
		cout<< a[i] << endl;
	}
}

int main(){
	int a[100],n , x;
	nhapso(n,a);
	xuatmang(a,n);
	
	cout<< "tong mang: " << sum(n,a) << endl;
	cout<< "gia tri lon nhat la: "<< timmax(n,a) << endl;
	cout<< "gia tri nho nhat la: "<< timmin(n,a) << endl;
    
    cout << "Nhap gia tri x can tim va dem: ";
    cin >> x;
    
    int vt = search(a, n, x);
    if (vt != -1) {
        cout << "Tim thay " << x << " dau tien tai vi tri chi so: " << vt << endl;
    } else {
        cout << "Khong tim thay " << x << " trong mang" << endl;
    }
    
    cout << "So lan xuat hien cua " << x << ": " << appear(a, n, x) << endl;
    
    return 0;
}

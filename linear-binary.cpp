#include<iostream>
using namespace std;

int linearsearch(int a[], int n, int x){
	for(int i = 0; i < n; i++){
		if(a[i] == x) return i;
	}
	return -1;
}

int binarysearch(int a[], int n, int x){
	int left = 0;
	int right = n-1;
	
	while(left <= right){
		int mid = left + (right - left) / 2;
		
		if(a[mid] == x) return mid;
		if(a[mid] < x){
			left = mid+1;
		}
		else{
			right = mid-1;
		} 
	}
	return -1;
}

int main(){
	int n;
	int a[100];
	cout<<"nhap so luong phan tu: "; cin>>n;
	for(int i = 0; i<n; i++){
		cout<<"nhap ptu thu "<< i+1<<":" << endl;
		cin>> a[i];
	}
	
	cout<<"linearsearch: "<< linearsearch(a, n, 7) << endl;
	cout << "binarysearch tim 7: " << binarysearch(a, n, 7) << endl;
	cout<<"binarysearch: "<< binarysearch(a, n, 9) << endl;
	
	return 0;
}

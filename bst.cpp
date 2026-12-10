#include<iostream>

using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int x){
    Node* p = new Node;
    p->data = x;
    p->left = nullptr;
    p->right = nullptr;
    return p;
}

Node* insert(Node* root, int x){
    if(root == nullptr){
        return createNode(x);
    }
    if(x < root->data){
        root->left = insert(root->left, x);
    }
    if(x > root->data){
        root->right = insert(root->right, x);
    }
    return root;
}

Node* search(Node* root, int x){
    if(root == nullptr){
        return nullptr;
    }
    if(root->data == x){
        return root;
    }
    if(x < root->data){
        return search(root->left, x);
    }
    return search(root->right, x);
}

void preorder(Node* root){
    if(!root) return;
    cout<< root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root){
    if(!root) return;
    inorder(root->left);
    cout<< root->data << " ";
    inorder(root->right);
}

void postorder(Node* root){
    if(!root) return;
    postorder(root->left);
    postorder(root->right);
    cout<< root->data << " ";
}

Node* deleteNode(Node* root, int x){
    if(!root) return nullptr;
    if(x < root->data) root->left = deleteNode(root->left, x);
    else if(x > root->data) root->right = deleteNode(root->right, x);
    else{
        if(!root->left) return root->right;
        if(!root->right) return root->left;

        Node* temp = root->right;
        while(temp->left) temp = temp->left;
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}
int main(){
    Node* root = nullptr;
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);
    
    cout<< "preorder: "; preorder(root);  cout<<endl;
    cout<< "inorder: "; inorder(root);  cout<<endl;
    cout<< "postorder: "; postorder(root);  cout<<endl;
    
    int cantim[] = {40, 100};
    for(int x : cantim){
        Node* kq = search(root, x);
        if(kq != nullptr){
            cout<<"search: " << x << " tim thay " << kq->data << endl;
        }
        else{
            cout<<"search: " << x << " khong tim thay" << endl;
        }
    }

    root = deleteNode(root, 20);
    cout<< "sau khi xoa 20(inorder): "; inorder(root); cout<<endl;

    root = deleteNode(root, 30);
    cout<< "sau khi xoa 30(inorder): "; inorder(root); cout<<endl;

    root = deleteNode(root, 50);
    cout<< "sau khi xoa 50(inorder): "; inorder(root); cout<<endl;

    return 0;
    
}

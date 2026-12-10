#include <iostream>
using namespace std;

struct node{
    int data;
    node* left;
    node* right;
    node(int value){
        data = value;
        left = nullptr;
        right = nullptr;
    }
}

struct BST{
    node* root;
    BST(){
        root = nullptr;
    }
    void insert(int value){
        root = insertRec(root, value);
    }
    node* insertRec(node* root, int value){
        if(root == nullptr){
            return new node(value);
        }
        if(value < root->data){
            root->left = insertRec(root->left, value);
        }else{
            root->right = insertRec(root->right, value);
        }
        return root;
    }
    void inorder(){
        inorderRec(root);
    }
    void inorderRec(node* root){
        if(root != nullptr){
            inorderRec(root->left);
            cout << root->data << " ";
            inorderRec(root->right);
        }
    }
};

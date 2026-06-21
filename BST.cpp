#include<iostream>
#include<vector>
using namespace std;

class Node{
  
    public:
    int data;
    Node*left;
    Node*right;

    Node(int val){
        data = val;
        left=right=NULL;
    }
  

};

Node* insert(Node* root,int val){
 
    if(root == NULL)return new Node(val);
     
    if(val < root->data){
        root->left = insert(root->left,val);
    }
    else
    root->right = insert(root->right,val);



    return root;

}
Node*BuildBST(vector<int>arr){

    Node*root = NULL;

     for(int i=0;i<arr.size();i++){

       root = insert(root,arr[i]);
     }
 
     
return root;
}


void inorder(Node*root){
     
    if(root == NULL){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}


void search(Node*root ,int val){
      
    if(root == NULL){
        cout<<"Not found";
        return;
    }

    if(root->data == val){
        cout<<"found";
    }

    if(val < root->data ){
            search(root->left,val);
    } 
    else
    search(root->right,val);
      

}
 
 Node* getinordersuccor(Node*root){
     
     
   while(root != NULL && root->left != NULL){
    root = root->left;  
   }
return root;

 }
  

Node* deletenode(Node*root,int val){
     
    if(root == NULL)return NULL;

    if( val < root->data ){
       root->left = deletenode(root->left,val);
    }
    else if (val > root->data){
       root->right = deletenode(root->right,val);
    }
    else{

        if(root->left == NULL && root->right == NULL){
            delete(root);
            return NULL;
        }
        else if(root->left == NULL){
             delete(root);
             return root->right;   

        }
        else if(root->right == NULL){
            delete(root);
            return root->left;

        }
        else{
  
             Node* is =getinordersuccor(root->right);

             root->data = is->data;
            root->right = deletenode(root->right,is->data);
             
 
             
        }


    }

     return root;
     
  
      
}


int main(){

    vector<int> arr = {3,2,1,5,6,4};

           Node *root = BuildBST(arr);

           inorder(root);


           search(root,5);
           deletenode(root,5);

    return 0;
}
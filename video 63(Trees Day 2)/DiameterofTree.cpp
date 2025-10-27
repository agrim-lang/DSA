#include<iostream>
#include<queue>
using namespace std;

class node {
    public:
        int data;
        node* left;
        node* right;

    node(int d) {
        this -> data = d;
        this -> left = NULL;
        this -> right = NULL;
    }
};

node* buildTreeLevelOrder() {
    int data;
    cout << "Enter data for root: ";
    cin >> data;

    if (data == -1) return NULL;

    node* root = new node(data);
    queue<node*> q;
    q.push(root);

    while (!q.empty()) {
        node* temp = q.front();
        q.pop();

        int leftData;
        cout << "Enter left child of " << temp->data << " (-1 for NULL): ";
        cin >> leftData;
        if (leftData != -1) {
            temp->left = new node(leftData);
            q.push(temp->left);
        }

        int rightData;
        cout << "Enter right child of " << temp->data << " (-1 for NULL): ";
        cin >> rightData;
        if (rightData != -1) {
            temp->right = new node(rightData);
            q.push(temp->right);
        }
    }

    return root;
}

int heightofTree(node* root){
    if(root==NULL) return 0;

    int left=heightofTree(root->left);
    int right=heightofTree(root->right);
    int ans=max(left,right)+1;;
    return ans;
}

int diameterofTree(node* root){
    if(root==NULL) return 0;

    int option1=diameterofTree(root->left);
    int option2=diameterofTree(root->right);
    int option3=heightofTree(root->left)+heightofTree(root->right)+1;
    int ans=max(option1,max(option2,option3));
    return ans;
}
int main(){
    node* root=buildTreeLevelOrder();

    int ans=heightofTree(root);
    cout<<"Height of the tree is:"<<ans<<endl;

    ans=diameterofTree(root);
    cout<<"Diameter of the tree is:"<<ans<<endl;
}
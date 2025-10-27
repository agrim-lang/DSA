#include<iostream>
#include<queue>
using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int d) {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

void levelOrderTraversal(node* root) {
    queue<node*> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()) {
        node* temp = q.front();
        q.pop();

        if(temp == NULL) {
            cout << endl;
            if(!q.empty()) {
                q.push(NULL);
            }
        } else {
            cout << temp->data << " ";
            if(temp->left) q.push(temp->left);
            if(temp->right) q.push(temp->right);
        }
    }
}

node* buildFromLevelOrder() {
    queue<node*> q;
    int data;
    cout << "Enter data for root: ";
    cin >> data;
    node* root = new node(data);
    q.push(root);

    while(!q.empty()) {
        node* temp = q.front();
        q.pop();

        int leftData;
        cout << "Enter data for left of " << temp->data << " (-1 for NULL): ";
        cin >> leftData;
        if(leftData != -1) {
            temp->left = new node(leftData);
            q.push(temp->left);
        }

        int rightData;
        cout << "Enter data for right of " << temp->data << " (-1 for NULL): ";
        cin >> rightData;
        if(rightData != -1) {
            temp->right = new node(rightData);
            q.push(temp->right);
        }
    }
    return root;
}

int main() {
    int choice;
    cout << "Choose option:\n1. Build tree from level order input\n2. Use hardcoded tree\nEnter choice (1 or 2): ";
    cin >> choice;

    node* root = NULL;

    if(choice == 1) {
        root = buildFromLevelOrder();
    } else {
        root = new node(1);
        root->left = new node(2);
        root->right = new node(3);
        root->left->left = new node(4);
        root->left->right = new node(5);
        root->right->right = new node(6);
    }

    cout << "\nLevel Order Traversal is:\n";
    levelOrderTraversal(root);

    return 0;
}
/* 
             1
            / \
           2   3
          / \   \
         4   5   6
*/
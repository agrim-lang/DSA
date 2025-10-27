#include<iostream>
using namespace std;

class node {
    public:
        int data;
        node* left;
        node* right;

    node(int d) {
        cout << "\n[Constructor] Creating node with data: " << d << endl;
        this -> data = d;
        this -> left = NULL;
        this -> right = NULL;
    }
};

node* buildTree(node* root) {

    cout << "\n[Input] Enter the data: ";
    int data;
    cin >> data;

    if(data == -1) {
        cout << "[Base Case] Received -1, returning NULL\n";
        return NULL;
    }

    root = new node(data);    

    cout << "[Left Subtree] Enter data for inserting in left of " << data << endl;
    root->left = buildTree(root->left);

    cout << "\n[Right Subtree] Enter data for inserting in right of " << data << endl;
    root->right = buildTree(root->right);

    cout << "\n[Return] Returning node with data: " << root->data << "\n";
    return root;
}

int main() {
    node* root = NULL;

    cout << "\n=============================\n";
    cout << "[Main] Starting to build tree...\n";
    cout << "=============================\n";

    root = buildTree(root);

    cout << "\n=============================\n";
    cout << "[Main] Tree has been built successfully!\n";
    cout << "=============================\n";
}

/*                                      -----------1-----------
                                        |                     |
                                   -----3-----           -----5-----
                                   |         |           |         |
                                ---7---   ---11---    ---17---    NULL
                                |     |   |      |    |      |    (-1)
                              NULL  NULL NULL  NULL  NULL  NULL
                              (-1)  (-1) (-1)  (-1)  (-1)  (-1)
*/
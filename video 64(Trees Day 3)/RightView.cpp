#include <iostream>
#include <map>
#include <queue>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int d) {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

void solve(Node* root, vector<int> &ans, int level) {
    if (root == NULL)
        return;

    if (level == ans.size())
        ans.push_back(root->data);

    solve(root->right, ans, level + 1);
    solve(root->left, ans, level + 1);
}

vector<int> leftView(Node *root) {
    vector<int> ans;
    solve(root, ans, 0);
    return ans;
}

int main() {
/*
              1
             / \
            2   3
           / \   \
          4   5   6
               \
                7
*/
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);
    root->left->right->right = new Node(7);

    vector<int> view = leftView(root);

    cout << "Right View of Binary Tree: ";
    for (int i = 0; i < view.size(); i++) {
        cout << view[i] << " ";
    }
    cout << endl;
}
/*
| Call No. | `root->data` | `level` | `ans.size()` | Condition `level == ans.size()`   | Action         | `ans` after action |
| -------- | ------------ | ------- | ------------ | -------------------------------   | -------------- | ------------------ |
| 1        | 1            | 0       | 0            | ✅                               | Add 1 to `ans` | \[1]               |
| 2        | 3            | 1       | 1            | ✅                               | Add 3 to `ans` | \[1, 3]            |
| 3        | 6            | 2       | 2            | ✅                               | Add 6 to `ans` | \[1, 3, 6]         |
| 4        | NULL         | 3       | 3            | ❌                               | Return         | \[1, 3, 6]         |
| 5        | NULL         | 3       | 3            | ❌                               | Return         | \[1, 3, 6]         |
| 6        | 2            | 1       | 3            | ❌                               | Skip insert    | \[1, 3, 6]         |
| 7        | 5            | 2       | 3            | ❌                               | Skip insert    | \[1, 3, 6]         |
| 8        | 7            | 3       | 3            | ✅                               | Add 7 to `ans` | \[1, 3, 6, 7]      |
| 9        | NULL         | 4       | 4            | ❌                               | Return         | \[1, 3, 6, 7]      |
| 10       | NULL         | 4       | 4            | ❌                               | Return         | \[1, 3, 6, 7]      |
| 11       | 4            | 2       | 4            | ❌                               | Skip insert    | \[1, 3, 6, 7]      |
| 12       | NULL         | 3       | 4            | ❌                               | Return         | \[1, 3, 6, 7]      |
| 13       | NULL         | 3       | 4            | ❌                               | Return         | \[1, 3, 6, 7]      |

✅ Final Output:Right View of Binary Tree: 1 3 6 7
*/
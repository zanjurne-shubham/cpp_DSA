#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int data)
    {
        val = data;
        left = NULL;
        right = NULL;
    }
};

void sum(Node *root)
{

    if (root == NULL)
    {
        return;
    }

    sum(root->left);
    sum(root->right);

    int temp = root->val;

    if (root->left != NULL)
    {
        temp += root->left->val;
    }
    if (root->right != NULL)
    {
        temp += root->right->val;
    }

    root->val = temp;
    return;
}

void preorder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    cout << root->val << " - ";
    preorder(root->left);
    preorder(root->right);
}

int main()
{

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    // root->left->right = new Node(5);
    root->right->left = new Node(6);
    // root->right->right = new Node(7);

    sum(root);
    preorder(root);
    return 0;
}

//           1
//       2       3
//    4    5    6   7

//           28
//       11       16
//    4    5    6   7

// 28 11 4 5 16 6  7

//           1
//       2       3
//    4       6

//           21
//       11       9
//    4     5    6

// 20 11 4 5 9 6

//           1
//       2       3
//    4       6

//           16
//       6       9
//    4       6

//  16 6 4  9 6

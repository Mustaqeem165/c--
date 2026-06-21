#include <iostream>
#include <queue>
using namespace std;
struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int val)
    {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
void preorder(Node *root)
{
    if (root == nullptr)
    {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(Node *root)
{
    if (root == nullptr)
    {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
void postorder(Node *root)
{
    if (root == nullptr)
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}
void bfs(Node *root)
{
    if (root == nullptr)
    {
        return;
    }
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *current = q.front();
        q.pop();
        cout << current->data << " ";
        if (current->left != nullptr)
        {
            q.push(current->left);
        }
        if (current->right != nullptr)
        {
            q.push(current->right);
        }
    }
}
int main()
{
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    cout << "Preorder : ";
    preorder(root);
    cout << "\nInorder : ";
    inorder(root);
    cout << "\nPostorder : ";
    postorder(root);
    cout << "\nBFS : ";
    bfs(root);
    return 0;
}

// #include <iostream>
// #include <queue>

// using namespace std;

// struct Node
// {
//     int data;
//     Node *left;
//     Node *right;

//     Node(int value)
//     {
//         data = value;
//         left = NULL;
//         right = NULL;
//     }
// };

// // Inorder Traversal
// void inorder(Node *root)
// {
//     if (root == NULL)
//         return;

//     inorder(root->left);
//     cout << root->data << " ";
//     inorder(root->right);
// }

// // Preorder Traversal
// void preorder(Node *root)
// {
//     if (root == NULL)
//         return;

//     cout << root->data << " ";
//     preorder(root->left);
//     preorder(root->right);
// }

// // Postorder Traversal
// void postorder(Node *root)
// {
//     if (root == NULL)
//         return;

//     postorder(root->left);
//     postorder(root->right);
//     cout << root->data << " ";
// }

// // Level Order Traversal (BFS)
// void levelOrder(Node *root)
// {
//     if (root == NULL)
//         return;

//     queue<Node *> q;
//     q.push(root);

//     while (!q.empty())
//     {
//         Node *temp = q.front();
//         q.pop();

//         cout << temp->data << " ";

//         if (temp->left != NULL)
//             q.push(temp->left);

//         if (temp->right != NULL)
//             q.push(temp->right);
//     }
// }

// // Search Function
// bool search(Node *root, int key)
// {
//     if (root == NULL)
//         return false;

//     if (root->data == key)
//         return true;

//     return search(root->left, key) ||
//            search(root->right, key);
// }

// // Insert Node Level Wise
// void insert(Node *root, int value)
// {
//     queue<Node *> q;
//     q.push(root);

//     while (!q.empty())
//     {
//         Node *temp = q.front();
//         q.pop();

//         if (temp->left == NULL)
//         {
//             temp->left = new Node(value);
//             return;
//         }
//         else
//         {
//             q.push(temp->left);
//         }

//         if (temp->right == NULL)
//         {
//             temp->right = new Node(value);
//             return;
//         }
//         else
//         {
//             q.push(temp->right);
//         }
//     }
// }

// // Delete Deepest Node
// void deleteDeepest(Node *root, Node *dNode)
// {
//     queue<Node *> q;
//     q.push(root);

//     while (!q.empty())
//     {
//         Node *temp = q.front();
//         q.pop();

//         if (temp->left)
//         {
//             if (temp->left == dNode)
//             {
//                 delete temp->left;
//                 temp->left = NULL;
//                 return;
//             }
//             else
//                 q.push(temp->left);
//         }
//         if (temp->right)
//         {
//             if (temp->right == dNode)
//             {
//                 delete temp->right;
//                 temp->right = NULL;
//                 return;
//             }
//             else
//                 q.push(temp->right);
//         }
//     }
// }
// // Delete Node
// void deleteNode(Node *root, int key)
// {
//     if (root == NULL)
//         return;
//     if (root->left == NULL && root->right == NULL)
//     {
//         if (root->data == key)
//             root = NULL;
//         return;
//     }
//     queue<Node *> q;
//     q.push(root);
//     Node *keyNode = NULL;
//     Node *temp;
//     while (!q.empty())
//     {
//         temp = q.front();
//         q.pop();
//         if (temp->data == key)
//             keyNode = temp;
//         if (temp->left)
//             q.push(temp->left);
//         if (temp->right)
//             q.push(temp->right);
//     }
//     if (keyNode != NULL)
//     {
//         int deepestValue = temp->data;
//         deleteDeepest(root, temp);
//         keyNode->data = deepestValue;
//     }
// }
// int main()
// {
//     Node *root = new Node(50);
//     root->left = new Node(30);
//     root->right = new Node(70);
//     root->left->left = new Node(20);
//     root->left->right = new Node(40);
//     root->right->left = new Node(60);
//     root->right->right = new Node(80);
//     int choice, value;
//     do
//     {
//         cout << "\n===== BINARY TREE MENU =====";
//         cout << "\n1. Inorder Traversal";
//         cout << "\n2. Preorder Traversal";
//         cout << "\n3. Postorder Traversal";
//         cout << "\n4. Level Order Traversal";
//         cout << "\n5. Search";
//         cout << "\n6. Insert";
//         cout << "\n7. Delete";
//         cout << "\n8. Exit";

//         cout << "\nEnter Choice: ";
//         cin >> choice;

//         switch (choice)
//         {
//         case 1:
//             cout << "Inorder: ";
//             inorder(root);
//             cout << endl;
//             break;

//         case 2:
//             cout << "Preorder: ";
//             preorder(root);
//             cout << endl;
//             break;

//         case 3:
//             cout << "Postorder: ";
//             postorder(root);
//             cout << endl;
//             break;

//         case 4:
//             cout << "Level Order: ";
//             levelOrder(root);
//             cout << endl;
//             break;

//         case 5:
//             cout << "Enter Value to Search: ";
//             cin >> value;

//             if (search(root, value))
//                 cout << "Value Found\n";
//             else
//                 cout << "Value Not Found\n";

//             break;

//         case 6:
//             cout << "Enter Value to Insert: ";
//             cin >> value;

//             insert(root, value);

//             cout << "Node Inserted Successfully\n";
//             break;

//         case 7:
//             cout << "Enter Value to Delete: ";
//             cin >> value;

//             deleteNode(root, value);

//             cout << "Node Deleted Successfully\n";
//             break;

//         case 8:
//             cout << "Program Ended\n";
//             break;

//         default:
//             cout << "Invalid Choice\n";
//         }

//     } while (choice != 8);
//     return 0;
// }
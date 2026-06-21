#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int value)
    {
        data = value;
        left = NULL;
        right = NULL;
    }
};

class BST
{
private:
    Node *root;

    Node *Insert(Node *root, int value)
    {
        if (root == NULL)
        {
            return new Node(value);
        }

        if (value > root->data)
        {
            root->right = Insert(root->right, value);
        }
        else
        {
            root->left = Insert(root->left, value);
        }

        return root;
    }

    bool search(Node *root, int value)
    {
        if (root == NULL)
        {
            return false;
        }

        if (root->data == value)
        {
            return true;
        }

        if (value > root->data)
        {
            return search(root->right, value);
        }

        return search(root->left, value);
    }

    Node *findMin(Node *root)
    {
        if (root == NULL)
        {
            return NULL;
        }

        while (root->left != NULL)
        {
            root = root->left;
        }

        return root;
    }

    Node *deleteNode(Node *root, int value)
    {
        if (root == NULL)
        {
            return NULL;
        }

        if (value < root->data)
        {
            root->left = deleteNode(root->left, value);
        }
        else if (value > root->data)
        {
            root->right = deleteNode(root->right, value);
        }
        else
        {
            // No Child
            if (root->left == NULL && root->right == NULL)
            {
                delete root;
                return NULL;
            }

            // Only Right Child
            else if (root->left == NULL)
            {
                Node *temp = root->right;
                delete root;
                return temp;
            }

            // Only Left Child
            else if (root->right == NULL)
            {
                Node *temp = root->left;
                delete root;
                return temp;
            }

            // Two Children
            Node *temp = findMin(root->right);

            root->data = temp->data;

            root->right = deleteNode(root->right, temp->data);
        }

        return root;
    }

    void inorder(Node *root)
    {
        if (root == NULL)
        {
            return;
        }

        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }

    void preorder(Node *root)
    {
        if (root == NULL)
        {
            return;
        }

        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }

    void postorder(Node *root)
    {
        if (root == NULL)
        {
            return;
        }

        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }

public:
    BST()
    {
        root = NULL;
    }

    void insert(int value)
    {
        root = Insert(root, value);
    }

    void searchValue(int value)
    {
        if (search(root, value))
        {
            cout << "Value Found\n";
        }
        else
        {
            cout << "Value Not Found\n";
        }
    }

    void deleteValue(int value)
    {
        root = deleteNode(root, value);
    }

    void inorderTraversal()
    {
        cout << "Inorder: ";
        inorder(root);
        cout << endl;
    }

    void preorderTraversal()
    {
        cout << "Preorder: ";
        preorder(root);
        cout << endl;
    }

    void postorderTraversal()
    {
        cout << "Postorder: ";
        postorder(root);
        cout << endl;
    }

    void minimum()
    {
        Node *temp = findMin(root);

        if (temp == NULL)
        {
            cout << "Tree is Empty\n";
        }
        else
        {
            cout << "Minimum Value = " << temp->data << endl;
        }
    }

    void maximum()
    {
        if (root == NULL)
        {
            cout << "Tree is Empty\n";
            return;
        }

        Node *temp = root;

        while (temp->right != NULL)
        {
            temp = temp->right;
        }

        cout << "Maximum Value = " << temp->data << endl;
    }
};

int main()
{
    BST tree;

    int choice, value;

    do
    {
        cout << "\n===== BST MENU =====\n";
        cout << "1. Insert\n";
        cout << "2. Search\n";
        cout << "3. Delete\n";
        cout << "4. Inorder Traversal\n";
        cout << "5. Preorder Traversal\n";
        cout << "6. Postorder Traversal\n";
        cout << "7. Find Minimum\n";
        cout << "8. Find Maximum\n";
        cout << "9. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Value: ";
            cin >> value;
            tree.insert(value);
            break;

        case 2:
            cout << "Enter Value to Search: ";
            cin >> value;
            tree.searchValue(value);
            break;

        case 3:
            cout << "Enter Value to Delete: ";
            cin >> value;
            tree.deleteValue(value);
            break;

        case 4:
            tree.inorderTraversal();
            break;

        case 5:
            tree.preorderTraversal();
            break;

        case 6:
            tree.postorderTraversal();
            break;

        case 7:
            tree.minimum();
            break;

        case 8:
            tree.maximum();
            break;

        case 9:
            cout << "Program Ended\n";
            break;

        default:
            cout << "Invalid Choice\n";
        }

    } while (choice != 9);

    return 0;
}
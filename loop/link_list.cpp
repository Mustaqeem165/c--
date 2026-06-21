#include <iostream>
using namespace std;
struct node
{
    int data;
    node *next;
};
class linklist
{
private:
    node *head;
public:
    linklist()
    {
        head = nullptr;
    }
    void insertatstart(int data)
    {
        node *temp = new node{data, head};
        head = temp;
        return;
    }
    void insertatend(int data)
    {
        node *temp = new node{data, nullptr};

        if (head == nullptr)
        {
            head = temp;
            return;
        }
        node *current = head;
        while (current->next != nullptr)
        {
            current = current->next;
        }
        current->next = temp;
    }
    void insertatposition(int data, int pos)
    {
        if (pos <= 0)
        {
            cout << "Invalid Position\n";
            return;
        }
        if (pos == 1)
        {
            insertatstart(data);
            return;
        }
        node *current = head;
        for (int i = 1; i < pos - 1 && current != nullptr; i++)
        {
            current = current->next;
        }
        if (current == nullptr)
        {
            cout << "Invalid Position\n";
            return;
        }
        node *temp = new node{data, current->next};
        current->next = temp;
    }
    void deletefromstart()
    {
        if (head == nullptr)
        {
            cout << "List is Empty\n";
            return;
        }

        node *temp = head;
        head = head->next;
        delete temp;
    }

    void deletefromend()
    {
        if (head == nullptr)
        {
            cout << "List is Empty\n";
            return;
        }

        if (head->next == nullptr)
        {
            delete head;
            head = nullptr;
            return;
        }

        node *prev = nullptr;
        node *current = head;

        while (current->next != nullptr)`
        {
            prev = current;
            current = current->next;
        }

        delete current;
        prev->next = nullptr;
    }

    void deleteatposition(int pos)
    {
        if (head == nullptr)
        {
            cout << "List is Empty\n";
            return;
        }

        if (pos <= 0)
        {
            cout << "Invalid Position\n";
            return;
        }
        if (pos == 1)
        {
            deletefromstart();
            return;
        }
        node *current = head;
        for (int i = 1; i < pos - 1 && current != nullptr; i++)
        {
            current = current->next;
        }
        if (current == nullptr || current->next == nullptr)
        {
            cout << "Invalid Position\n";
            return;
        }
        node *temp = current->next;
        current->next = temp->next;
        delete temp;
    }
    void search(int key)
    {
        node *current = head;
        int pos = 1;
        while (current != nullptr)
        {
            if (current->data == key)
            {
                cout << "Element Found at Position " << pos << endl;
                return;
            }

            current = current->next;
            pos++;
        }

        cout << "Element Not Found\n";
    }

    void display()
    {
        if (head == nullptr)
        {
            cout << "List is Empty\n";
            return;
        }

        node *current = head;

        while (current != nullptr)
        {
            cout << current->data << " -> ";
            current = current->next;
        }

        cout << "NULL\n";
    }
};

int main()
{
    linklist l1;
    int choice, data, pos, key;

    do
    {
        cout << "\n----- LINK LIST MENU -----\n";
        cout << "1. Insert at Start\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert at Position\n";
        cout << "4. Delete from Start\n";
        cout << "5. Delete from End\n";
        cout << "6. Delete at Position\n";
        cout << "7. Search\n";
        cout << "8. Display\n";
        cout << "0. Exit\n";
        cout << "Enter Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Data : ";
            cin >> data;
            l1.insertatstart(data);
            break;

        case 2:
            cout << "Enter Data : ";
            cin >> data;
            l1.insertatend(data);
            break;

        case 3:
            cout << "Enter Data and Position : ";
            cin >> data >> pos;
            l1.insertatposition(data, pos);
            break;

        case 4:
            l1.deletefromstart();
            break;

        case 5:
            l1.deletefromend();
            break;

        case 6:
            cout << "Enter Position : ";
            cin >> pos;
            l1.deleteatposition(pos);
            break;

        case 7:
            cout << "Enter Element : ";
            cin >> key;
            l1.search(key);
            break;

        case 8:
            l1.display();
            break;

        case 0:
            cout << "Program Ended\n";
            break;

        default:
            cout << "Invalid Choice\n";
        }

    } while (choice != 0);

    return 0;
}

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next || k == 0) return head;

        // Step 1: Find length and tail
        ListNode* temp = head;
        int length = 1;

        while (temp->next) {
            temp = temp->next;
            length++;
        }

        // Step 2: Make circular
        temp->next = head;

        // Step 3: Find new tail
        k = k % length;
        int stepsToNewTail = length - k;

        ListNode* newTail = head;
        for (int i = 1; i < stepsToNewTail; i++) {
            newTail = newTail->next;
        }

        // Step 4: Break the circle
        ListNode* newHead = newTail->next;
        newTail->next = nullptr;

        return newHead;
    }
};
 */

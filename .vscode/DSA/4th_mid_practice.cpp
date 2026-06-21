// #include <iostream>
using namespace std;
int main()
{
   int x = 3;
   int arr[] = {1, 2, 4, 3, 2, 1, 4, 5};
   for (int i = 0; i < 8; i++)
   {
      if (x == arr[i])
      {
         cout << "value is present at index: " << i;
         break;
      }
   }
   for (int i = 0; i < 8 - 1; i++)
   {
      for (int j = 0; j < 8 - i - 1; j++)
      {
         if (arr[j] > arr[j + 1])
         {
            int temp = arr[j];
            arr[j] = arr[j + 1];
            arr[j + 1] = temp;
         }
      }
   }
   cout << endl;
   cout << "bubble sort:";
   for (int i = 0; i < 8; i++)
   {
      cout << " " << arr[i];
   }
   for (int i = 0; i < 8 - 1; i++)
   {
      int si = i;
      for (int j = i; j < 8; j++)
      {
         if (arr[j] < arr[si])
         {
            si = j;
         }
      }
      swap(arr[i], arr[si]);
   }
   cout << endl;
   cout << "selection sort:";
   for (int i = 0; i < 8; i++)
   {
      cout << " " << arr[i];
   }
   for (int i = 1; i < 8; i++)
   {
      int current = arr[i];
      int prev = i - 1;
      while (prev >= 0 && arr[prev] > current)
      {
         arr[prev + 1] = arr[prev];
         prev--;
      }
      arr[prev + 1] = current;
   }
   cout << endl;
   cout << "insertion sort:";
   for (int i = 0; i < 8; i++)
   {
      cout << " " << arr[i];
   }
   int st = 0, end = 7;
   cout << endl;
   cout << "binary search:";
   while (st <= end)
   {
      int mid = st + (end - st) / 2;
      if (arr[mid] == x)
      {
         cout << " " << mid;
         break;
      }
      else if (arr[mid] < x)
      {
         st = mid + 1;
      }
      else
      {
       end = mid - 1;
      }
   }
}


stack

#include <iostream>
using namespace std;

#define size 5

class stack {
    int arr[size];
    int top;

public:
    stack() { top = -1; }

    bool underflow() { return top == -1; }
    bool overflow() { return top == size - 1; }

    void push(int val) {
        if (overflow()) cout << "stack overflow\n";
        else arr[++top] = val;
    }

    void pop() {
        if (underflow()) cout << "stack underflow\n";
        else {
            int popvalue = arr[top];
            top--;
            cout << "value " << popvalue << " is out of the stack\n";
        }
    }

    int count() {
        return top + 1;
    }

    void peek(int pos) {
        if (pos < 0 || pos > top) cout << "position not in range\n";
        else cout << "element at position " << pos << " is " << arr[pos] << endl;
    }

    void change(int pos, int val) {
        if (pos < 0 || pos > top) cout << "position not in range\n";
        else {
            arr[pos] = val;
            cout << "value at position changed\n";
        }
    }

    void search(int val) {
        bool found = false;
        for (int i = 0; i <= top; i++) {
            if (arr[i] == val) {
                cout << "value " << val << " found at position " << i << endl;
                found = true;
                break;
            }
        }
        if (!found) cout << "value " << val << " not found\n";
    }

    void display() {
        if (underflow()) cout << "stack empty\n";
        else {
            cout << "stack elements: ";
            for (int i = 0; i <= top; i++) cout << arr[i] << " ";
            cout << endl;
        }
    }
};

int main() {
    stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.display();
    s.pop();
    s.display();
    s.peek(0);
    s.change(1, 9);
    s.display();
    s.search(9);
    cout << "total elements: " << s.count() << endl;
    return 0;
}



// queue 

#include <iostream>
using namespace std;

#define size 5

class queue {
    int arr[size];
    int front, rear;

public:
    queue() {
        front = -1;
        rear = -1;
    }

    bool isempty() { return front == -1; }
    bool isfull() { return rear == size - 1; }

    void enqueue(int val) {
        if (isfull()) cout << "queue full\n";
        else {
            if (isempty()) front = 0;
            arr[++rear] = val;
            cout << val << " enqueued\n";
        }
    }

    void dequeue() {
        if (isempty()) cout << "queue empty\n";
        else {
            cout << arr[front] << " dequeued\n";
            if (front == rear) front = rear = -1;
            else front++;
        }
    }

    void peek() {
        if (isempty()) cout << "queue empty\n";
        else cout << "front element: " << arr[front] << endl;
    }

    void display() {
        if (isempty()) cout << "queue empty\n";
        else {
            cout << "queue elements: ";
            for (int i = front; i <= rear; i++) cout << arr[i] << " ";
            cout << endl;
        }
    }
};

int main() {
    queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();
    q.peek();
    q.dequeue();
    q.display();
    return 0;
}



// circular queue

#include <iostream>
using namespace std;

#define size 5

class cqueue {
    int arr[size];
    int front, rear;

public:
    cqueue() {
        front = -1;
        rear = -1;
    }

    bool isempty() { return front == -1; }
    bool isfull() { return ( (rear + 1) % size == front ); }

    void enqueue(int val) {
        if (isfull()) cout << "queue full\n";
        else {
            if (isempty()) front = rear = 0;
            else rear = (rear + 1) % size;
            arr[rear] = val;
            cout << val << " enqueued\n";
        }
    }

    void dequeue() {
        if (isempty()) cout << "queue empty\n";
        else {
            cout << arr[front] << " dequeued\n";
            if (front == rear) front = rear = -1;
            else front = (front + 1) % size;
        }
    }

    void peek() {
        if (isempty()) cout << "queue empty\n";
        else cout << "front element: " << arr[front] << endl;
    }

    void display() {
        if (isempty()) cout << "queue empty\n";
        else {
            cout << "queue elements: ";
            int i = front;
            while (true) {
                cout << arr[i] << " ";
                if (i == rear) break;
                i = (i + 1) % size;
            }
            cout << endl;
        }
    }
};

int main() {
    cqueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();
    q.peek();
    q.dequeue();
    q.display();
    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60); // will show full
    q.display();
    return 0;
}

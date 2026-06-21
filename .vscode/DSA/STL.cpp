#include <unordered_map>
#include <unordered_set>
#include <algorithm>
#include <iostream>
#include <vector>
#include <deque> // double ended queue
#include <list>
#include <stack>
#include <queue>
#include <set>
#include <map>
using namespace std;
bool comparator(pair<int, int> p1, pair<int, int> p2)
{
    if (p1.second < p2.second)
        return true;
    else
        return false;
}
// vector iterator
int main()
{
    vector<int> vec{1, 2, 3, 4, 5};
    // vector<int>::iterator it;
    //  vector<int>::reverse_iterator It;
    for (auto It = vec.begin(); It != vec.end(); It++)
    {
        cout << *(It) << " ";
    }
    cout << endl;
    for (auto It = vec.rbegin(); It != vec.rend(); It++)
    {
        cout << *(It) << " ";
    }
    cout << endl;
    list<int> l = {4, 3, 2, 5, 6};
    l.push_back(3);
    l.push_back(4);
    l.push_front(2);
    l.push_front(1);
    l.pop_back();
    l.pop_front();
    l.emplace_back(3);
    for (auto It = l.rbegin(); It != l.rend(); It++)
    {
        cout << *(It) << " ";
    }
    cout << endl;
    deque<string> d; // deque work as a array we access random index data arrange in input order
    d.push_back("Mustaqeem");
    d.push_back("Zimmal");
    d.push_front("Sarim");
    d.push_front("Arham");
    for (auto It = d.rbegin(); It != d.rend(); It++)
    {
        cout << *(It) << " ";
    }
    cout << endl;
    for (string name : d)
    {
        cout << name << " ";
    }
    list<string> l2;
    l2.push_back("Mustaqeem");
    l2.push_back("Zimmal");
    l2.push_front("Sarim");
    l2.push_front("Arham");
    for (auto It = l2.rbegin(); It != l2.rend(); It++)
    {
        cout << *(It) << " ";
    }
    cout << endl;
    cout << "Pair vector " << endl;
    vector<pair<string, int>> st = {{"mus", 34}, {"sd", 22}};
    st.emplace_back("23", 34);
    for (auto p : st)
    {
        cout << p.first << " " << p.second << endl;
    }

    // stack last in and first out data structure which is non sequential
    // we add element in one direction also remove in that direction enter from top and remove from top one by one
    cout << "Stack " << endl;
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout << s.top() << endl;
    cout << s.top() - 1 << endl;
    cout << s.top() - 2 << endl;
    stack<int> s1;
    s1.swap(s); // use for swap one stack to another
    while (!s1.empty())
    {
        cout << s1.top() << " ";
        s1.pop();
    }

    // queue work in line in---->out >....321>
    cout << "Queue: ";
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }
    // priority queue
    /* Store largest value on top called max heap.
       store smallest value on top called min heap.
       */
    cout << "print priority queue " << endl;
    // priority_queue<int> pq; // for descending order .....3 2 1
    priority_queue<int, vector<int>, greater<int>> pq; // for asending order 1 2 3....
    pq.push(3);
    pq.push(4);
    pq.push(2);
    pq.push(1);
    pq.push(6);
    while (!pq.empty())
    {
        cout << pq.top() << " ";
        pq.pop();
    }
    // set
    cout << "\n set values: ";
    set<int> x{2, 3, 1, 4, 6, 5};
    // x.insert(2);
    // x.insert(1);
    // x.insert(3);
    for (auto s : x)
    {
        cout << s << " ";
    }
    // lowerbound
    cout << "\n lower boundry: " << *(x.lower_bound)(3);
    cout << "\n Upper boundry: " << *(x.upper_bound(3));
    // Multiset
    cout << "\n Multiset: "; // can store multiple values
    multiset<int> mx{2, 3, 1, 4, 6, 5};
    mx.insert(2);
    mx.insert(1);
    mx.insert(3);
    for (auto s : mx)
    {
        cout << s << " ";
    }
    cout << "\n unorderd set: ";
    unordered_set<int> ux{2, 3, 1, 4, 6, 5}; // can store differnt value but in no speacial order
    ux.insert(2);
    ux.insert(1);
    ux.insert(3);
    for (auto s : ux)
    {
        cout << s << " ";
    }
    cout << "\n unorderd multiset: ";
    unordered_multiset<int> ox{2, 3, 1, 4, 6, 5};
    ox.insert(2);
    ox.insert(1);
    ox.insert(3);
    for (auto s : ox)
    {
        cout << s << " ";
    }
    // sort of array
    cout << "\n Sorted array: ";
    int arr[5]{1, 3, 5, 2, 6};
    // sort(arr, arr+5); // for asending order
    sort(arr, arr + 5, greater<int>()); // for desending order
    for (int val : arr)
    {
        cout << val << " ";
    }
    // pair vector sorting
    cout << "\n sorting Pair vector " << endl;
    vector<pair<int, int>> sp = {{3, 34}, {4, 22}, {2, 11}};
    sp.emplace_back(8, 34);
    // sort(sp.begin(), sp.end()); // that sort on the base of 1st values
    //  sorted by second number of pair
    // sort(sp.begin(), sp.end(), comparator); //need function
    sort(sp.begin(), sp.end(), [](auto &p1, auto &p2) { // short version
        return p1.second < p2.second;
    });
    for (auto p : sp)
    {
        cout << p.first << " " << p.second << endl;
    }
    //                  \Algorithms/
    // reverse
    // next permutation ....>algorithms
    // swap min max
    vector<char> ch{'a', 'c', 'b'};
    cout << "next permutation: ";
    next_permutation(ch.begin(), ch.end());
    for (char c : ch)
    {
        cout << c << " ";
    }
    cout << endl;
    cout << "prev permutation: ";
    prev_permutation(ch.begin(), ch.end());
    for (char c : ch)
    {
        cout << c << " ";
    }

    // max_element find max from vector
    // max_element(vec.begin(), vec.end());
    // binary_search(vec.begin(), v.end(), target);
}
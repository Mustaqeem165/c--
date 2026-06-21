#include <iostream>
#include <map>
#include <unordered_map>
using namespace std;
int main()
{
    map<int, string> m; // first element is key which should be different
    m[1] = "mu";
    m[2] = "se";
    m[3] = "de";
    m[4] = "ue";
    m[5] = "ro";
    m.emplace(6, "no");
    m.erase(6);
    for (auto p : m)
    {
        cout << p.first << ": " << p.second << endl;
    }
    cout << "Count: " << m.count(1) << endl;
    if (m.find(6) != m.end())
    {
        cout << "found";
    }
    else
    {
        cout << "Not found";
    }
    cout << endl;
    // multi map in this case we can not insert data with the help of[] we use insert key word data inserting
    // also we can add multiple values of same key
    cout << "multimap" << endl;
    multimap<int, string> mm;
    mm.emplace(1, "ai");
    mm.emplace(1, "su");
    mm.emplace(1, "cv");
    mm.emplace(1, "kd");
    mm.emplace(1, "on");
    mm.erase(mm.find(1)); // remove first
    // mm.erase(1); // remove all
    for (auto p : mm)
    {
        cout << p.first << ": " << p.second << endl;
    }
    // un_orderd map not store data in sorted form also not accept doublicate data
    // use most due to less time complexity O(1) and max O(n)
    cout << "unorderd map" << endl;
    unordered_map<int, string> uo; // not stored multiples values 
    uo.emplace(1, "ai");
    uo.emplace(2, "su");
    uo.emplace(3, "cv");
    uo.emplace(4, "kd");
    uo.emplace(5, "on");
    uo.emplace(5, "on");
    for (auto p : uo)
    {
        cout << p.first << ": " << p.second << endl;
    }
}
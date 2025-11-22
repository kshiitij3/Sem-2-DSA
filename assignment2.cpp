#include <bits/stdc++.h>
using namespace std;

int main() {

// ----------------------------------------------------
// 1. VECTOR
// ----------------------------------------------------
    cout << "\n--- VECTOR ---\n";
    vector<int> v = {10, 20, 30};    // create

    cout << "Front: " << v.front() << endl;
    cout << "Back: " << v.back() << endl;
    cout << "At(1): " << v.at(1) << endl;

    v.push_back(40);                 // insert
    v[0] = 100;                      // alter
    v.erase(v.begin() + 2);          // delete element at index 2

    cout << "Vector elements: ";
    for (int x : v) cout << x << " ";
    cout << endl;


// ----------------------------------------------------
// 2. LIST
// ----------------------------------------------------
    cout << "\n--- LIST ---\n";
    list<int> li = {1, 2, 3};

    cout << "Front: " << li.front() << endl;
    cout << "Back: " << li.back() << endl;

    li.push_back(4);       // insert end
    li.push_front(0);      // insert front

    li.pop_back();         // delete last

    cout << "List elements: ";
    for (int x : li) cout << x << " ";
    cout << endl;


// ----------------------------------------------------
// 3. STACK
// ----------------------------------------------------
    cout << "\n--- STACK ---\n";
    stack<int> st;

    st.push(10);
    st.push(20);
    st.push(30);       // insert

    cout << "Top element: " << st.top() << endl;

    st.top() = 100;    // alter top
    st.pop();          // delete top

    cout << "Stack elements: ";
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl;


// ----------------------------------------------------
// 4. QUEUE
// ----------------------------------------------------
    cout << "\n--- QUEUE ---\n";
    queue<int> q;

    q.push(5);
    q.push(15);
    q.push(25);          // insert

    cout << "Front: " << q.front() << endl;
    cout << "Back: " << q.back() << endl;

    q.front() = 50;      // alter

    cout << "Queue elements: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();          // delete
    }
    cout << endl;


// ----------------------------------------------------
// 5. SET
// ----------------------------------------------------
    cout << "\n--- SET ---\n";
    set<int> s;

    s.insert(30);
    s.insert(10);
    s.insert(20);
    s.insert(20);      // duplicate ignored automatically

    s.erase(10);       // delete

    cout << "Set elements (sorted & unique): ";
    for (int x : s) cout << x << " ";
    cout << endl;


// ----------------------------------------------------
// 6. MAP
// ----------------------------------------------------
    cout << "\n--- MAP ---\n";
    map<int, string> mp;

    mp[1] = "A";       // insert
    mp[2] = "B";
    mp[3] = "C";

    mp[2] = "Z";       // alter/update

    cout << "Access mp[2]: " << mp[2] << endl;

    mp.erase(1);       // delete

    cout << "Map elements:\n";
    for (auto &p : mp)
        cout << p.first << " -> " << p.second << endl;

    return 0;
}

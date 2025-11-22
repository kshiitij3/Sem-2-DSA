#include <bits/stdc++.h>
using namespace std;

class SocialNetwork {
public:
    vector<string> people;                 // stores names
    vector<vector<int>> graph;             // adjacency list

    // Find index of a person by name
    int getIndex(string name) {
        for (int i = 0; i < people.size(); i++)
            if (people[i] == name) return i;
        return -1;
    }

    // Add a new person (node)
    void addPerson(string name) {
        if (getIndex(name) != -1) {
            cout << "Person already exists.\n";
            return;
        }

        people.push_back(name);
        graph.push_back(vector<int>());    // add empty list
        cout << "Person added.\n";
    }

    // Create friendship (undirected edge)
    void addFriendship(string a, string b) {
        int u = getIndex(a);
        int v = getIndex(b);

        if (u == -1 || v == -1) {
            cout << "One or both persons not found.\n";
            return;
        }

        graph[u].push_back(v);
        graph[v].push_back(u);
        cout << "Friendship added.\n";
    }

    // BFS: list all reachable friends
    void BFS(string name) {
        int start = getIndex(name);
        if (start == -1) {
            cout << "Person not found.\n";
            return;
        }

        vector<int> visited(people.size(), 0);
        queue<int> q;

        visited[start] = 1;
        q.push(start);

        cout << "Friends (BFS): ";

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            cout << people[u] << " ";

            for (int v : graph[u]) {
                if (!visited[v]) {
                    visited[v] = 1;
                    q.push(v);
                }
            }
        }
        cout << "\n";
    }

    // DFS helper
    bool dfsHelper(int u, int target, vector<int>& visited) {
        if (u == target) return true;

        visited[u] = 1;

        for (int v : graph[u]) {
            if (!visited[v]) {
                if (dfsHelper(v, target, visited))
                    return true;
            }
        }
        return false;
    }

    // Check connection using DFS
    void DFS(string a, string b) {
        int u = getIndex(a);
        int v = getIndex(b);

        if (u == -1 || v == -1) {
            cout << "Person not found.\n";
            return;
        }

        vector<int> visited(people.size(), 0);

        if (dfsHelper(u, v, visited))
            cout << "A connection EXISTS.\n";
        else
            cout << "No connection found.\n";
    }

    // Display the network
    void displayNetwork() {
        cout << "\n--- Social Network (Adjacency List) ---\n";
        for (int i = 0; i < people.size(); i++) {
            cout << people[i] << " -> ";
            for (int x : graph[i])
                cout << people[x] << " ";
            cout << "\n";
        }
        if (people.empty()) cout << "(empty)\n";
    }
};

int main() {
    SocialNetwork sn;
    int choice;
    string name, a, b;

    while (true) {
        cout << "\n1. Add Person\n2. Add Friendship\n3. BFS Friends\n4. DFS Connection\n5. Display Network\n6. Exit\n";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter name: ";
            cin >> name;
            sn.addPerson(name);
        }

        else if (choice == 2) {
            cout << "Person 1: ";
            cin >> a;
            cout << "Person 2: ";
            cin >> b;
            sn.addFriendship(a, b);
        }

        else if (choice == 3) {
            cout << "Enter name: ";
            cin >> name;
            sn.BFS(name);
        }

        else if (choice == 4) {
            cout << "Enter first name: ";
            cin >> a;
            cout << "Enter second name: ";
            cin >> b;
            sn.DFS(a, b);
        }

        else if (choice == 5) {
            sn.displayNetwork();
        }

        else if (choice == 6) {
            cout << "Exit.\n";
            break;
        }

        else {
            cout << "Invalid choice.\n";
        }
    }

    return 0;
}

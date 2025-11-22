#include <iostream>
using namespace std;

class Song {
public:
    string title;
    float duration;
    Song* next;

    Song(string t, float d) {
        title = t;
        duration = d;
        next = NULL;
    }
};

class Playlist {
public:
    Song* head;   // first song

    Playlist() {
        head = NULL;
    }

    // Add song at end
    void addSong(string t, float d) {
        Song* newSong = new Song(t, d);

        if (head == NULL) {
            head = newSong;
            newSong->next = newSong;      // circular
        } 
        else {
            Song* temp = head;

            while (temp->next != head)
                temp = temp->next;

            temp->next = newSong;
            newSong->next = head;
        }

        cout << "Song added.\n";
    }

    // Delete song
    void deleteSong(string t) {
    if (head == NULL) {
        cout << "Playlist empty.\n";
        return;
    }

    Song* temp = head;
    Song* prev = NULL;

    // Special case: only 1 song
    if (head->next == head && head->title == t) {
        delete head;
        head = NULL;
        cout << "Song deleted.\n";
        return;
    }

    // Search for song using while loop
    while (temp->next != head) {
        if (temp->title == t) {
            break;
        }
        prev = temp;
        temp = temp->next;
    }

    // Check last node also (because while skips last)
    if (temp->title == t) {
        // If deleting head
        if (temp == head) {
            // Move head forward
            head = head->next;

            // Find last node to fix circular link
            Song* last = head;
            while (last->next != temp)
                last = last->next;

            last->next = head;
        } 
        else {
            prev->next = temp->next;
        }

        delete temp;
        cout << "Song deleted.\n";
    } 
    else {
        cout << "Song not found.\n";
    }
}


    // Next song
    void nextSong() {
        if (head == NULL) {
            cout << "Playlist empty.\n";
            return;
        }

        head = head->next;   // move head pointer

        cout << "Now playing: " << head->title
             << " (" << head->duration << " mins)\n";
    }

    // Display playlist
    void showPlaylist() {
        if (head == NULL) {
            cout << "Playlist empty.\n";
            return;
        }

        Song* temp = head;
        cout << "\n--- Playlist ---\n";

        do {
            cout << temp->title << " | " << temp->duration << " mins\n";
            temp = temp->next;

        } while (temp != head);
    }
};

int main() {
    Playlist p;
    int ch;
    string title;
    float duration;

    while (1) {
        cout << "\n1.Add Song\n2.Delete Song\n3.Next Song\n4.Show Playlist\n5.Exit\n";
        cin >> ch;

        if (ch == 1) {
            cout << "Enter title: ";
            cin >> ws;
            getline(cin, title);
            cout << "Enter duration: ";
            cin >> duration;
            p.addSong(title, duration);
        }
        else if (ch == 2) {
            cout << "Enter title to delete: ";
            cin >> ws;
            getline(cin, title);
            p.deleteSong(title);
        }
        else if (ch == 3) {
            p.nextSong();
        }
        else if (ch == 4) {
            p.showPlaylist();
        }
        else if (ch == 5) {
            break;
        }
        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}

#include <iostream>
#include <string>

using namespace std;

class Node
{
public:
    string url;
    Node* next;

    Node(string u)
    {
        url = u;
        next = NULL;
    }
};

class BrowserHistory
{
private:
    Node* head;
    int count;

public:
    BrowserHistory()
    {
        head = NULL;
        count = 0;
    }

    ~BrowserHistory()
    {
        while (head != NULL)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
        cout << "\nAll memory released successfully." << endl;
    }

    bool isEmpty()
    {
        return head == NULL;
    }

    int size()
    {
        return count;
    }

    void visit(string url)
    {
        Node* newNode = new Node(url);
        newNode->next = head;
        head = newNode;
        count++;
        cout << "Visited: " << url << endl;
    }

    void back()
    {
        if (isEmpty())
        {
            return;
        }

        Node* temp = head;
        cout << "Back button pressed. Removed: " << temp->url << endl;
        head = head->next;
        delete temp;
        count--;
    }

    string currentPage()
    {
        if (isEmpty())
        {
            return "No pages";
        }
        return head->url;
    }

    void display()
    {
        cout << "--- History (Top to Bottom) ---" << endl;
        Node* current = head;
        while (current != NULL)
        {
            cout << current->url << endl;
            current = current->next;
        }
    }
};

int main()
{
    cout << "========== BROWSER HISTORY MANAGEMENT ==========" << endl;

    BrowserHistory history;

    history.visit("google.com");
    history.visit("youtube.com");
    history.visit("github.com");
    history.visit("stackoverflow.com");

    cout << endl;
    history.display();

    cout << endl;
    history.back();

    cout << endl;
    history.display();

    cout << "\nCurrent Page: " << history.currentPage() << endl;
    cout << "History Size: " << history.size() << endl;
    cout << endl;

    history.back();
    history.back();
    history.back();

    if (history.isEmpty())
    {
        cout << "\nHistory is now empty." << endl;
    }

    return 0;
}

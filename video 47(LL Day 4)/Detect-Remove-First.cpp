#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};
Node *floydDetectLoop(Node *head)
{
    if (head == NULL)
        return NULL;
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL && fast->next != NULL)
    {
        fast = fast->next->next;
        slow = slow->next;
        if (slow == fast)
        {
            return slow;
        }
    }
    return NULL;
}
Node *getStartingNode(Node *head)
{
    if (head == NULL)
        return NULL;
    Node *intersection = floydDetectLoop(head);
    if (intersection == NULL)
        return NULL;
    Node *slow = head;

    while (slow != intersection)
    {
        slow = slow->next;
        intersection = intersection->next;
    }

    return slow;
}
Node *removeLoop(Node *head)
{
    if (head == NULL)
        return NULL;

    Node *startOfLoop = getStartingNode(head);

    if (startOfLoop == NULL)
        return head;

    Node *temp = startOfLoop;

    while (temp->next != startOfLoop)
    {
        temp = temp->next;
    }

    temp->next = NULL;
    return head;
}
int main()
{
    // Creating nodes
    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    // Creating a loop: 5 -> 3
    head->next->next->next->next->next = head->next->next; // Node(5)->next = Node(3)

    // Detecting loop
    Node *loopNode = floydDetectLoop(head);
    if (loopNode != NULL)
        cout << "Loop detected at node with data: " << loopNode->data << endl;
    else
        cout << "No loop detected." << endl;

    // Finding start of loop
    Node *start = getStartingNode(head);
    if (start != NULL)
        cout << "Loop starts at node with data: " << start->data << endl;
    else
        cout << "No loop found, so no starting node." << endl;

    // Removing loop
    head = removeLoop(head);

    // Verifying loop removal
    if (floydDetectLoop(head) == NULL)
        cout << "Loop successfully removed." << endl;
    else
        cout << "Loop still present." << endl;

    // Print list to confirm it's linear now
    Node *temp = head;
    cout << "Linked List: ";
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
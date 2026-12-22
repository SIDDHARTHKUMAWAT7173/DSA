#include <bits/stdc++.h>
using namespace std;

struct Node {
public:
    int data;
    Node* next;

public:
    Node(int data1, Node* next1) {
        data = data1;
        next = next1;
    }

public:
    Node(int data1) {
        data = data1;
        next = nullptr;
    }
};

Node* convertArr2LL(vector<int> &arr) {
    if(arr.empty()) return nullptr;

    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i = 1; i < arr.size(); i++) {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

void print(Node* head) {
    Node* temp = head;

    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

// Insert at Head
Node* insertHead(Node* head, int val) {
    return new Node(val, head);
}

// Insert at Tail
Node* insertTail(Node* head, int val) {
    if(head == NULL) {
        return new Node(val);
    }

    Node* temp = head;

    while(temp->next != NULL) {
        temp = temp->next;
    }

    Node* newNode = new Node(val);
    temp->next = newNode;

    return head;
}

// Insert at Kth Position (1-based indexing)
Node* insertPosition(Node* head, int el, int k) {
    if(k < 1) return head;

    if(head == NULL) {
        if(k == 1) {
            return new Node(el);
        }
        else {
            return head;
        }
    }

    if(k == 1) {
        return new Node(el, head);
    }

    int cnt = 1;
    Node* temp = head;

    while(temp != NULL) {
        if(cnt == k - 1) {
            Node* x = new Node(el, temp->next);
            temp->next = x;
            return head;
        }

        cnt++;
        temp = temp->next;
    }

    return head;
}

int main() {
    vector<int> arr = {12, 5, 8, 7};

    Node* head = convertArr2LL(arr);

    // Insert at Head
    // head = insertHead(head, 100);

    // Insert at Tail
    // head = insertTail(head, 100);

    // Insert at Kth Position
    head = insertPosition(head, 100, 3);

    print(head);

    return 0;
}
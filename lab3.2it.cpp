#include <iostream>
using namespace std;

// Структура вузла однонаправленого списку
struct Node {
    int data;       // інформаційне поле
    Node* next;     // вказівник на наступний елемент
};

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

void appendNode(Node*& head, int value) {
    Node* newNode = createNode(value);
    if (head == nullptr) {
        head = newNode;
    }
    else {
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;
}

int countNegativeElements(Node* head) {
    int count = 0;
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data < 0) {
            count++;
        }
        temp = temp->next;
    }
    return count;
}

int main() {
    Node* head = nullptr;  // порожній список

    // Створюємо список
    appendNode(head, 5);
    appendNode(head, -3);
    appendNode(head, 7);
    appendNode(head, -1);
    appendNode(head, 0);

    // Друкуємо список
    cout << "spysok: ";
    printList(head);

    // Обчислюємо кількість від'ємних елементів
    int negativeCount = countNegativeElements(head);
    cout << "neg elements: " << negativeCount << endl;

    return 0;
}
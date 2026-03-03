#include <iostream>

struct Node {
    int data;
    Node* next;
};

// Функція створення вузла
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

// Функція додавання в кінець (використовує tail для швидкості)
void addToEnd(Node*& head, Node*& tail, int value) {
    Node* newNode = createNode(value);
    if (head == nullptr) {
        head = newNode;
        tail = newNode;
    }
    else {
        tail->next = newNode;
        tail = newNode;
    }
}

// ФУНКЦІЯ ВВОДУ: Користувач вводить числа, поки не введе 0 (або задану кількість)
void inputList(Node*& head, Node*& tail) {
    int value;
    std::cout << "Enter list items (0 to end):" << std::endl;
    while (true) {
        std::cout << "Value: ";
        if (!(std::cin >> value)) break; // Перевірка на коректність вводу
        if (value == 0) break;           // Термінальний символ
        addToEnd(head, tail, value);
    }
}

void printList(const char* label, Node* head) {
    std::cout << label << ": ";
    if (head == nullptr) {
        std::cout << "empty" << std::endl;
        return;
    }
    Node* curr = head;
    while (curr != nullptr) {
        std::cout << curr->data << (curr->next ? " -> " : " -> NULL");
        curr = curr->next;
    }
    std::cout << std::endl;
}

void splitList(Node* source, Node*& posHead, Node*& negHead) {
    Node* posTail = nullptr, * negTail = nullptr;
    Node* curr = source;
    while (curr != nullptr) {
        if (curr->data > 0) addToEnd(posHead, posTail, curr->data);
        else if (curr->data < 0) addToEnd(negHead, negTail, curr->data);
        curr = curr->next;
    }
}

void clearList(Node*& head) {
    while (head) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* L = nullptr, * L_tail = nullptr;
    Node* L1 = nullptr, * L2 = nullptr;

    // 1. Введення даних користувачем
    inputList(L, L_tail);

    // 2. Виведення початкового списку
    std::cout << "\n--- The results ---" << std::endl;
    printList("Initial list L", L);

    // 3. Розподіл
    splitList(L, L1, L2);

    // 4. Виведення результатів
    printList("List L1 (positive)", L1);
    printList("List L2 (negative)", L2);

    // 5. Очищення
    clearList(L); clearList(L1); clearList(L2);

    return 0;
}
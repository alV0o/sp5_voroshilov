// pr5_voroshilov_sp.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

class DoublyLinkedList {
private:
    struct Node { //узел
        int data;
        Node* next;
        Node* prev;

        Node(int value) : data(value), next(nullptr), prev(nullptr) {}
    };

    Node* head = nullptr;
    Node* tail = nullptr;

public:
    void push_front(int value){
        Node* node = new Node(value);
        node->next = head;
        if (head != nullptr) {
            head->prev = node;
        }
        else { //если head == nullptr -> список пустой
            tail = node;
        }
        head = node;
    }
    void push_back(int value) {
        Node* node = new Node(value);
        node->prev = tail;
        if (tail != nullptr) {
            tail->next = node;
        }
        else {
            head = node;
        }
        tail = node;
    }
    void pop_front() {
        if (head == nullptr) {
            std::cout<<"empty list";
        }
        else {
            head = head->next;
            delete head->prev;
            head->prev = nullptr;
            if (head == nullptr) tail = nullptr;
        }
    }
    void pop_back() {
        if (tail == nullptr) {
            std::cout << "empty list";
        }
        else {
            tail = tail->prev;
            delete tail->next;
            tail->next = nullptr;
            if (tail == nullptr) head = nullptr;
        }
    }
    void display() {
        Node* node = head;
        while (node != nullptr) {
            std::cout << node->data << " ";
            node = node->next;
        }
        std::cout << std::endl;
        delete node;
    }
    void sort() {
        Node* node = head;
        
        while (node != nullptr) {
            Node* nextnode = node->next;
            while (nextnode!= nullptr) {
                
                if (node->data > nextnode->data) {
                    int temp = node->data;
                    node->data = nextnode->data;
                    nextnode->data = temp;
                }
                
                nextnode = nextnode->next;
            }
            delete nextnode;
            node = node->next;
        }
    }
    void remove_duplicates() {
        Node* node = head;

        while (node != nullptr) {
            Node* nextnode = node->next;
            while (nextnode != nullptr) {
                if (node->data == nextnode->data) {

                    nextnode->prev->next = nextnode->next;
                    
                    if (nextnode == tail) {
                        tail = nextnode->prev;
                    }
                    else {
                        nextnode->next->prev = nextnode->prev;
                    }
                    
                    Node* saveNodeToDelete = nextnode;
                    nextnode = nextnode->next;
                    delete saveNodeToDelete;
                }
                else nextnode = nextnode->next;
            }

            node = node->next;
        }
    }
};

int menu(DoublyLinkedList &list) {
    std::cout << "[1] - push_front\n"
              << "[2] - push_back\n" 
              << "[3] - pop_front\n" 
              << "[4] - pop_back\n" 
              << "[5] - display\n" 
              << "[6] - sort\n" 
              << "[7] - remove_duplicates\n"
              << "[8] - exit" << std::endl;

    int answer;
    std::cin >> answer;
    int num;

    switch (answer) {
        case 1:
            std::cout << "Write num: " << std::endl;
            std::cin >> num;
            list.push_front(num);
            std::cout << std::endl << "------" << std::endl;
            break;
        case 2:
            std::cout << "Write num: " << std::endl;
            std::cin >> num;
            list.push_back(num);
            std::cout << std::endl << "------" << std::endl;
            break;
        case 3:
            list.pop_front();
            std::cout << std::endl << "------" << std::endl;
            break;
        case 4:
            list.pop_back();
            std::cout << std::endl << "------" << std::endl;
            break;
        case 5:
            list.display();
            std::cout << std::endl << "------" << std::endl;
            break;
        case 6:
            list.sort();
            std::cout << std::endl << "------" << std::endl;
            break;
        case 7:
            list.remove_duplicates();
            std::cout << std::endl << "------" << std::endl;
            break;
        case 8:
            return -1;
        default:
            std::cout <<"incorrect answer" << std::endl << "------" << std::endl;
            break;

    }
    return 0;
}

int main()
{
    DoublyLinkedList list;

    while (true) {
        if (menu(list) == -1) break;
    }

}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.

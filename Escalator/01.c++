#include <iostream>
using namespace std;

// Abstract Base Class (Polymorphism)
class StackBase {
protected:
    int top;
    int size;

public:
    StackBase(int s) {
        size = s;
        top = -1;
    }

    virtual void push(int value) = 0;
    virtual void pop() = 0;
    virtual int peek() = 0;
    virtual bool isEmpty() = 0;
    virtual bool isFull() = 0;

    virtual ~StackBase() {}
};

// Derived Class (Inheritance)
class Stack : public StackBase {
private:
    int *arr;

public:
    Stack(int s) : StackBase(s) {
        arr = new int[size];
    }

    // Push operation
    void push(int value) override {
        if (isFull()) {
            cout << "Stack Overflow! Cannot push.\n";
        } else {
            arr[++top] = value;
            cout << "Element pushed successfully.\n";
        }
    }

    // Pop operation
    void pop() override {
        if (isEmpty()) {
            cout << "Stack Underflow! Cannot pop.\n";
        } else {
            cout << "Popped element: " << arr[top--] << endl;
        }
    }

    // Peek operation
    int peek() override {
        if (isEmpty()) {
            cout << "Stack is empty.\n";
            return -1;
        }
        return arr[top];
    }

    // Check empty
    bool isEmpty() override {
        return top == -1;
    }

    // Check full
    bool isFull() override {
        return top == size - 1;
    }

    ~Stack() {
        delete[] arr;
    }
};

// Main Function (Object Creation & Testing)
int main() {
    int size, choice, value;

    cout << "Enter stack size: ";
    cin >> size;

    Stack s(size);

    do {
        cout << "\n--- STACK MENU ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display Top Element\n";
        cout << "4. Check if Stack is Empty\n";
        cout << "5. Check if Stack is Full\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                value = s.peek();
                if (value != -1)
                    cout << "Top element: " << value << endl;
                break;

            case 4:
                if (s.isEmpty())
                    cout << "Stack is Empty.\n";
                else
                    cout << "Stack is NOT Empty.\n";
                break;

            case 5:
                if (s.isFull())
                    cout << "Stack is Full.\n";
                else
                    cout << "Stack is NOT Full.\n";
                break;

            case 6:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0; 
}
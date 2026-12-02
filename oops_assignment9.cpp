
#include <iostream>
#include <string>
using namespace std;

//1
template <class T>
T maximum(T a, T b) {
    if (a > b)
        return a;
    else
        return b;
}

//2
template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

//3
template <class T>
class Calculator {
    T a, b;

public:
    Calculator(T x, T y) {
        a = x;
        b = y;
    }

    void add() {
        cout << "Addition = " << a + b << endl;
    }

    void subtract() {
        cout << "Subtraction = " << a - b << endl;
    }

    void multiply() {
        cout << "Multiplication = " << a * b << endl;
    }

    void divide() {
        if (b != 0)
            cout << "Division = " << a / b << endl;
        else
            cout << "Division by zero not possible" << endl;
    }
};

//4
template <class T>
class ArrayOperations {
    T arr[5];

public:
    void input() {
        cout << "Enter 5 elements: ";

        for (int i = 0; i < 5; i++) {
            cin >> arr[i];
        }
    }

    void display() {
        cout << "Array Elements: ";

        for (int i = 0; i < 5; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }

    void largest() {
        T max = arr[0];

        for (int i = 1; i < 5; i++) {
            if (arr[i] > max) {
                max = arr[i];
            }
        }

        cout << "Largest Element = " << max << endl;
    }
};

//5
template <class T1, class T2>
class Pair {
    T1 first;
    T2 second;

public:
    Pair(T1 a, T2 b) {
        first = a;
        second = b;
    }

    void display() {
        cout << "First Value = " << first << endl;
        cout << "Second Value = " << second << endl;
    }
};

//6
template <class T>
class Stack {
    T arr[5];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T value) {
        if (top == 4) {
            cout << "Stack Overflow" << endl;
        }
        else {
            top++;
            arr[top] = value;
            cout << value << " pushed into stack" << endl;
        }
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow" << endl;
        }
        else {
            cout << arr[top] << " popped from stack" << endl;
            top--;
        }
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
        }
        else {
            cout << "Stack Elements: ";

            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }

            cout << endl;
        }
    }
};

int main() {

    //1
    cout << "\nQ1: Maximum" << endl;

    cout << "Maximum Integer = " << maximum(10, 20) << endl;
    cout << "Maximum Float = " << maximum(5.5, 2.3) << endl;


    //2
    cout << "\nQ2: Swap Values" << endl;

    int x = 10, y = 20;

    cout << "Before Swapping: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "After Swapping: " << x << " " << y << endl;

    char a = 'A', b = 'B';

    cout << "Before Swapping: " << a << " " << b << endl;
    swapValues(a, b);
    cout << "After Swapping: " << a << " " << b << endl;


    //3
    cout << "\nQ3: Calculator" << endl;

    Calculator<float> c(20, 10);

    c.add();
    c.subtract();
    c.multiply();
    c.divide();


    //4
    cout << "\nQ4: Array Operations" << endl;

    ArrayOperations<int> ar;

    ar.input();
    ar.display();
    ar.largest();


    //5
    cout << "\nQ5: Pair" << endl;

    Pair<int, string> p(10, "Hello");

    p.display();


    //6
    cout << "\nQ6: Stack" << endl;

    Stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    s.pop();

    s.display();

    return 0;
}

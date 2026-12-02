
#include <iostream>
using namespace std;


//Q1.
void question1() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try {
        if (b == 0) {
            throw b;
        }

        cout << "Division = " << (float)a / b << endl;
    }
    catch (int x) {
        cout << "Error: Division by zero is not allowed" << endl;
    }
}

//  Q2
void question2() {
    int age;

    cout << "Enter age: ";
    cin >> age;

    try {
        if (age < 0) {
            throw age;
        }

        cout << "Age = " << age << endl;
    }
    catch (int x) {
        cout << "Error: Age cannot be negative" << endl;
    }
}

//Q3
void question3() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    try {
        if (num < 0) {
            throw 1;
        }
        else if (num > 100) {
            throw 2;
        }

        cout << "Valid number: " << num << endl;
    }
    catch (int x) {
        if (x == 1) {
            cout << "Error: Number is negative" << endl;
        }
        else if (x == 2) {
            cout << "Error: Number is greater than 100" << endl;
        }
    }
}


//Q4
void question4() {
    int arr[5] = {10, 20, 30, 40, 50};
    int index;

    cout << "Enter array index (0-4): ";
    cin >> index;

    try {
        if (index < 0 || index >= 5) {
            throw index;
        }

        cout << "Array element = " << arr[index] << endl;
    }
    catch (int x) {
        cout << "Error: Invalid array index" << endl;
    }
}


//Q5

class LibraryAccount {
    int availableBooks;

public:
    LibraryAccount(int books) {
        availableBooks = books;
    }

    void issueBook(int amount) {
        try {
            if (amount > availableBooks || amount < 0) {
                throw amount;
            }

            availableBooks = availableBooks - amount;

            cout << "Books issued successfully" << endl;
            cout << "Available Books = "
                 << availableBooks << endl;
        }
        catch (int x) {
            cout << "Error: Invalid number of books to issue"
                 << endl;
        }
    }
};


//Q6
class Student {
    int marks[5];

public:
    void inputMarks() {
        int sum = 0;

        try {
            cout << "Enter marks of five subjects:" << endl;

            for (int i = 0; i < 5; i++) {
                cin >> marks[i];

                if (marks[i] < 0 || marks[i] > 100) {
                    throw marks[i];
                }

                sum = sum + marks[i];
            }

            float average = sum / 5.0;

            cout << "Average Marks = "
                 << average << endl;
        }
        catch (int x) {
            cout << "Error: Invalid marks " << x << endl;
            cout << "Marks must be between 0 and 100"
                 << endl;
        }
    }
};


// MAIN FUNCTION

int main() {

    // Q1.
    cout << "\n----- Q1: Division -----" << endl;
    question1();


    // Q2. 
    cout << "\n----- Q2: Age Validation -----" << endl;
    question2();


    // Q3. 
    cout << "\n----- Q3: Number Validation -----" << endl;
    question3();


    // Q4. 
    cout << "\n----- Q4: Array Index -----" << endl;
    question4();


    // Q5. 
    cout << "\n----- Q5: Library Account -----" << endl;

    LibraryAccount l(5);
    int n;

    cout << "Enter number of books to issue: ";
    cin >> n;

    l.issueBook(n);


    // Q6. 
    cout << "\n----- Q6: Student Marks -----" << endl;

    Student s;
    s.inputMarks();


    return 0;
}

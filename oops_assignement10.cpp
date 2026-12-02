
#include <iostream>
#include <vector>
#include <list>
#include <stack>
#include <queue>
#include <map>
#include <algorithm>
using namespace std;

int main()
{
    //1
    vector<int> v;
    int n, x, sum = 0;

    cout << "Enter 5 integers: ";
    for(int i = 0; i < 5; i++)
    {
        cin >> x;
        v.push_back(x);
    }

    cout << "Vector elements: ";
    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
        sum += v[i];
    }
    cout << "\nSum = " << sum << endl;


    //2
    list<int> l;

    l.push_front(20);
    l.push_front(10);
    l.push_back(30);
    l.push_back(40);

    cout << "\nList elements: ";
    for(int i : l)
        cout << i << " ";

    l.remove(20);

    cout << "\nAfter removing 20: ";
    for(int i : l)
        cout << i << " ";
    cout << endl;


    //3
    vector<int> a;
    int size, key;

    cout << "\nEnter number of elements: ";
    cin >> size;

    cout << "Enter elements: ";
    for(int i = 0; i < size; i++)
    {
        cin >> x;
        a.push_back(x);
    }

    sort(a.begin(), a.end());

    cout << "Sorted elements: ";
    for(int i : a)
        cout << i << " ";

    cout << "\nEnter value to search: ";
    cin >> key;

    if(binary_search(a.begin(), a.end(), key))
        cout << "Element found";
    else
        cout << "Element not found";

    cout << endl;


    //4
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "\nStack top: " << s.top();

    s.pop();

    cout << "\nStack top after pop: " << s.top() << endl;

    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Queue front: " << q.front();

    q.pop();

    cout << "\nQueue front after pop: " << q.front() << endl;


    //5
    map<int, string> students;
    int roll, choice;
    string name;

    cout << "\nEnter number of students: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "Enter roll number and name: ";
        cin >> roll >> name;
        students[roll] = name;
    }

    cout << "\nEnter roll number to search: ";
    cin >> key;

    if(students.find(key) != students.end())
        cout << "Student Name: " << students[key] << endl;
    else
        cout << "Student not found" << endl;

    cout << "\nAll Student Records:\n";
    for(auto p : students)
        cout << "Roll No: " << p.first
             << " Name: " << p.second << endl;

    return 0;
}

#include <iostream>
#include <stack>
#include <queue>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    stack<char> s;
    queue<char> q;

    // Step 1: Push and Enqueue characters
    for (char c : str) {
        s.push(c);
        q.push(c);
    }

    bool isPalindrome = true;

    // Step 2: Compare Stack and Queue
    while (!s.empty() && !q.empty()) {
        if (s.top() != q.front()) {
            isPalindrome = false;
            break;
        }
        s.pop();
        q.pop();
    }

    // Step 3: Display Result
    if (isPalindrome)
        cout << "The string \"" << str << "\" is a Palindrome." << endl;
    else
        cout << "The string \"" << str << "\" is NOT a Palindrome." << endl;

    return 0;
}

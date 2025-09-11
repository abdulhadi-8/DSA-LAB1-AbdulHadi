#include <iostream>
#include <string>
using namespace std;

//Function to find the first occurrence of a pattern in a text
int findSubstring(const string& text, const string& pattern) {
    if (pattern.empty()) return 0;                             //convention: empty pattern found at index 0
    if (pattern.size() > text.size()) return -1;

    for (int i = 0; i <= text.size() - pattern.size(); i++) {
        int j = 0;
        while (j < pattern.size() && text[i + j] == pattern[j]) 
            j++;
        if (j == pattern.size()) 
            return i;           //found match
    }
    return -1;           //not found
}

int main() {
    //Test Case 1: Pattern at the beginning
    string text1 = "hello world";
    string pat1 = "hello";
    cout << "Index: " << findSubstring(text1, pat1) << endl;        //Expected 0

    //Test Case 2: Pattern at the end
    string text2 = "openai chatbot";
    string pat2 = "chatbot";
    cout << "Index: " << findSubstring(text2, pat2) << endl;        //Expected 7

    //Test Case 3: Pattern not present
    string text3 = "abcdefg";
    string pat3 = "xyz";
    cout << "Index: " << findSubstring(text3, pat3) << endl;        //Expected -1

    //Test Case 4: Empty pattern
    string text4 = "sample text";
    string pat4 = "";
    cout << "Index: " << findSubstring(text4, pat4) << endl;        //Expected 0

    return 0;
}

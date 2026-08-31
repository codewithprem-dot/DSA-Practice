#include <iostream>
#include <string>
#include "solution.cpp"

using namespace std;

int main() {

    string s = "abcabcbb";

    Solution obj;

    int result = obj.lengthOfLongestSubstring(s);

    cout << "Longest substring length: " << result << endl;

    return 0;
}
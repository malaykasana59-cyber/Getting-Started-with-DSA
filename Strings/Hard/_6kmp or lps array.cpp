// Given a text and a pattern, return every matching 0-based starting index
// in ascending order. Return an empty vector when there is no match.
// Implement Knuth-Morris-Pratt using the pattern's LPS (longest proper prefix
// that is also a suffix) array. Optimized target: O(n + m) time and O(m) space.

#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> find_using_kmp(const string& text, const string& pattern);

int main(){
    string text{"ababcabcabababd"};
    string pattern{"ababd"};
    return 0;
}

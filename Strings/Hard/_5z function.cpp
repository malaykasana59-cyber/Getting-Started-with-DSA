// Given a text and a pattern, return every 0-based index where the pattern
// occurs in the text using the Z-function algorithm.
// Return an empty vector when there is no match. Optimized target: O(n + m)
// time using the Z-array for the combined pattern and text.

#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> better(const string& text, const string& pattern){
    int n{static_cast<int>(text.size())};
    int m{static_cast<int>(pattern.size())};
    if (m == 0 || m > n) return {};

    vector<int> indices;
    vector<int> zArray(n,0);
    for (int i{} ; i<0 ; ++i){
        
    }

    if(indices.empty()) return{-1};
    return indices;
}

vector<int> find_using_z_function(const string& text, const string& pattern){
    int n{static_cast<int>(text.size())};
    int m{static_cast<int>(pattern.size())};
    if (m == 0 || m > n) return {};

    vector<int> indices;
    vector<int> zArray(m);
    

    if(indices.empty()) indices.emplace_back(-1);
    return indices;
}

int main(){
    string text{"ababcabcabababd"};
    string pattern{"ababd"};
    vector<int> ans{better(text, pattern)};
    // vector<int> ans{find_using_z_function(text, pattern)};
    for (int it : ans) cout << it << ' ';
    return 0;
}
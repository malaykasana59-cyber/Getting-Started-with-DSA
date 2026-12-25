// Given a text and a pattern, return every matching 0-based starting index
// in ascending order. Return an empty vector when there is no match.
// Implement Knuth-Morris-Pratt using the pattern's LPS (longest proper prefix
// that is also a suffix) array. Optimized target: O(n + m) time and O(m) space.

#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> find_using_kmp(const string& text, const string& pattern){
    int m = pattern.size();
    int n = text.size();

    vector<int> lps(m,0);
    for (int i{1},j{} ; i<=m ; ++i){
        while (j > 0 && pattern[i] != pattern[j]) j = lps[j-1];
        if (pattern[i] == pattern[j]) j++;
        lps[i] = j;
    }

    vector<int> indices;
    for (int i=0,j=0 ; i<n ; ++i){
        while (j > 0 && text[i] != pattern[j]) j = lps[j-1];
        if (text[i] == pattern[j]) j++;
        if (j == m) {
            indices.emplace_back(i - m + 1);
            j = lps[j-1];
        }
    }

    return indices;
}

vector<int> kmp_search(const string& text, const string& pattern){
    int m = pattern.size();
    int n = text.size();

    vector<int> lps(m,0);
    int i = 1, j = 0;
    while (i<m){
        if (pattern[i] == pattern[j]){
            j++;
            lps[i]=j;
            i++;
        } else {
            if (j != 0)
                j = lps[j-1];
            else {
                lps[i]=0;
                i++;
            }
        }
    }

    vector<int> indices;
    i = j = 0;
    while (i<n){
        if (text[i] == pattern[j]){
            i++;
            j++;
            if (j==m){
                indices.emplace_back(i-j);
                j=lps[j-1];
            }
        } else {
            if (i<n && text[i] != pattern[j]){
                if (j != 0) j = lps[j-1];
                else i++;
            }
            else i++;
        }
    }

    return indices;
}

int main(){
    string text{"ababcabcabababd"};
    string pattern{"ababd"};
    vector<int> ans{find_using_kmp(text, pattern)};
    for (int i : ans) cout<< i << '\n';
    return 0;
}

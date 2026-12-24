// Given a text and a pattern, return every 0-based index where the pattern
// occurs in the text using the Z-function algorithm.
// Return an empty vector when there is no match. Optimized target: O(n + m)
// time using the Z-array for the combined pattern and text.

#include <algorithm>  // for min
#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> find_using_z_function(const string& text, const string& pattern){
    int n{static_cast<int>(text.size())};
    int m{static_cast<int>(pattern.size())};
    if (m == 0 || m > n) return {};

    vector<int> combined;
    combined.reserve(m + 1 + n);

    for (unsigned char ch : pattern) combined.push_back(ch);
    combined.push_back(-1);  // Separator
    for (unsigned char ch : text) combined.push_back(ch);

    vector<int> zArray(combined.size(), 0);
    int left{};
    int right{-1};  // Inclusive end of the current matching range

    for (int i{1}; i < static_cast<int>(combined.size()); ++i){
        if (i <= right){
            zArray[i] = min(right - i + 1, zArray[i - left]);
        }

        while (i + zArray[i] < static_cast<int>(combined.size()) &&
               combined[zArray[i]] == combined[i + zArray[i]]){
            ++zArray[i];
        }

        if (i + zArray[i] - 1 > right){
            left = i;
            right = i + zArray[i] - 1;
        }
    }

    vector<int> indices;
    for (int textIndex{}; textIndex < n; ++textIndex){
        int combinedIndex = m + 1 + textIndex;
        if (zArray[combinedIndex] >= m){
            indices.push_back(textIndex);
        }
    }

    return indices;
}

vector<int> zfunction(const string& text, const string& pattern){
    int m = pattern.size();
    int n = text.size();
    string combined;
    combined.reserve(m+n+1);
    for (char ch : pattern) combined.push_back(ch);
    combined.push_back(-1);
    for (char ch : text) combined.push_back(ch);
    vector<int> z(combined.size(),0);

    int right = 0;
    int left = -1;

    for (int k = 1 ; k<z.size() ; k++){
        if (k > right){
            left = right = k;
            while (right < combined.size() && combined[right] == combined[right-left]){
                right++;
            }
            z[k]= right - left;
            right--;
        } else {
            int k1 = k - left;
            if (z[k1] < right - k + 1){
                z[k] = z[k1];
            } else {
                left = k;
                while (right<z.size() && combined[right] == combined[right - left]){
                    right++;
                }
                z[k] = right - left;
                right--;
            }
        }
    }

    vector<int> indices;
    for (int textIndex{}; textIndex < n; ++textIndex){
        int combinedIndex = m + 1 + textIndex;
        if (z[combinedIndex] >= m){
            indices.push_back(textIndex);
        }
    }

    return indices;
}

int main(){
    string text{"ababcabcabababd"};
    string pattern{"ababd"};
    vector<int> ans{find_using_z_function(text, pattern)};
    // vector<int> ans{find_using_z_function(text, pattern)};
    for (int it : ans) cout << it << ' ';
    return 0;
}
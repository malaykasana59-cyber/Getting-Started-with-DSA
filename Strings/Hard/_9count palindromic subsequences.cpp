// Count all distinct palindromic subsequences in the given string. A
// subsequence is formed by deleting zero or more characters without changing
// order, and only distinct resulting strings are counted.
// Optimize with dynamic programming and duplicate-boundary handling; target
// O(n^2) time and O(n^2) space, with a stated modulus if constraints require it.

#include <iostream>
#include <string>
using namespace std;

long long count_distinct_palindromic_subsequences(const string& s);

int main(){
    string s{"bccb"};
    return 0;
}

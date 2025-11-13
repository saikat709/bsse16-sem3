#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;

vector<string> tokenize(const string &s) {
    istringstream iss(s);
    vector<string> words;
    string w;
    while (iss >> w) words.push_back(w);
    return words;
}

int lcsRec(const vector<string> &a, const vector<string> &b, int m, int n, vector<vector<int>> &memory) {
    if (m == 0 || n == 0) return 0;
    if (memory[m][n] != -1) return memory[m][n];

    if (a[m - 1] == b[n - 1]) return memory[m][n] = 1 + lcsRec(a, b, m - 1, n - 1, memory);

    return memory[m][n] = max(lcsRec(a, b, m, n - 1, memory), lcsRec(a, b, m - 1, n, memory));
}

int lcs_words(const string &s1, const string &s2) {
    vector<string> a = tokenize(s1);
    vector<string> b = tokenize(s2);

    int m = (int)a.size();
    int n = (int)b.size();
    vector<vector<int>> memory(m + 1, vector<int>(n + 1, -1));

    return lcsRec(a, b, m, n, memory);
}

int main() {
    string s1 = "hello there";
    string s2 = "hi there";

    cout << lcs_words(s1, s2) << endl;

    return 0;
}
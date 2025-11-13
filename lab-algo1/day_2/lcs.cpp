#include <iostream>
#include <vector>
#include <string>
using namespace std;

int lcsRec(string &s1, string &s2, int m, int n, vector<vector<int>> &memory) {

    if (m == 0 || n == 0) return 0;
    if (memory[m][n] != -1) return memory[m][n];

    if (s1[m - 1] == s2[n - 1]) return memory[m][n] = 1 + lcsRec(s1, s2, m - 1, n - 1, memory);

    return memory[m][n] = max(lcsRec(s1, s2, m, n - 1, memory), lcsRec(s1, s2, m - 1, n, memory));
}

int lcs(string &s1,string &s2){
    int m = s1.length();
    int n = s2.length();
    
    vector<vector<int>> memory(m + 1, vector<int>(n + 1, -1));

    return lcsRec(s1, s2, m, n, memory);
}

int main() {

    string s1 = "hello there";
    string s2 = "hi there";

    cout << lcs(s1, s2) << endl;

    return 0;
}
#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

int lcsRec(string &s1, string &s2, int m, int n, vector<vector<int>> &memo) {
    if (m == 0 || n == 0) return 0;
    if (memo[m][n] != -1) return memo[m][n];

    if (s1[m - 1] == s2[n - 1]) return memo[m][n] = 1 + lcsRec(s1, s2, m - 1, n - 1, memo);

    return memo[m][n] = max(lcsRec(s1, s2, m, n - 1, memo), lcsRec(s1, s2, m - 1, n, memo));
}

int lcs(string &s1,string &s2){
    int m = s1.length();
    int n = s2.length();
    vector<vector<int>> memo(m + 1, vector<int>(n + 1, -1));
    return lcsRec(s1, s2, m, n, memo);
}

int main() {
    string s1 = "";
    string s2 = "";
    string textFileLine;

    ifstream TextFile1("file1.txt");
    while (getline (TextFile1, textFileLine)) {
        s1 += textFileLine;
    }
    TextFile1.close();

    ifstream TextFile2("file2.txt");
    while (getline (TextFile2, textFileLine)) {
        s2 += textFileLine;
    }
    TextFile2.close();

    int lcsCount = lcs(s1, s2);
    cout << "LCS      : " <<  lcsCount << endl;
    cout << "Plasarism: " << ( lcsCount * 100.0 / ( s1.length() > s2.length() ? s1.length() : s2.length()) ) << endl;
    return 0;
}
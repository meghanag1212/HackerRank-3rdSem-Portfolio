

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

// Counts how many times each query string appears
vector<int> matchingStrings(vector<string> stringList, vector<string> queries) {
    unordered_map<string, int> frequency;

    // Store the frequency of each string
    for (string s : stringList) {
        frequency[s]++;
    }

    vector<int> result;

    // Find the frequency of every query
    for (string q : queries) {
        result.push_back(frequency[q]);
    }

    return result;
}

int main() {
    int n;
    cin >> n;

    vector<string> stringList(n);

    for (int i = 0; i < n; i++) {
        cin >> stringList[i];
    }

    int q;
    cin >> q;

    vector<string> queries(q);

    for (int i = 0; i < q; i++) {
        cin >> queries[i];
    }

    vector<int> result = matchingStrings(stringList, queries);

    for (int answer : result) {
        cout << answer << endl;
    }

    return 0;
}

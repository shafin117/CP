#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

vector<int> max_score(vector<vector<int>> test_cases) {
    vector<int> results;

    for (auto& test_case : test_cases) {
        int n = test_case.size();
        vector<int> a(n);
        map<int, int> frequency;

        // Count the frequency of each number
        for (int i = 0; i < n; i++) {
            a[i] = test_case[i];
            frequency[a[i]]++;
        }

        int score = 0;

        // Calculate the maximum score
        for (auto& count : frequency) {
            score += count.second / 2;
        }

        results.push_back(score);
    }

    return results;
}

int main() {
    int t;
    cin >> t;

    vector<vector<int>> test_cases;

    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int j = 0; j < n; j++) {
            cin >> a[j];
        }

        test_cases.push_back(a);
    }

    // Get results
    auto results = max_score(test_cases);

    // Output results
    for (int result : results) {
        cout << result << endl;
    }

    return 0;
}

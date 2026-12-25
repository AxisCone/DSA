
#include <bits/stdc++.h>
using namespace std;

int min_substring(string str, string ref) {
    map<char, int> mp;

    for (int x = 0; x < ref.length(); x++) {
        mp[ref[x]]++;
    }

    int i = 0, j = 0;
    int min_str = INT_MAX;
    int count = mp.size();

    while (j < str.length()) {

        if (mp.find(str[j]) != mp.end()) {
            mp[str[j]]--;

            if (mp[str[j]] == 0) {
                count--;
            }
        }

        while (count == 0) {
            min_str = min(min_str, j - i + 1);

            if (mp.find(str[i]) != mp.end()) {
                mp[str[i]]++;

                if (mp[str[i]] > 0) {
                    count++;
                }
            }

            i++;
        }

        j++;
    }

    return min_str == INT_MAX ? 0 : min_str;
}

int main() {
    string str = "ADOBECODEBAAAAMBC";
    string ref = "AABC";

    cout << min_substring(str, ref);
    return 0;
}

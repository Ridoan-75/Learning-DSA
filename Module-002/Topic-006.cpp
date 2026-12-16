// ================= Vector of String =================

// Vector Declare
vector<string> v;

// String Input
int n;
cin >> n;

for (int i = 0; i < n; i++)
{
    string s;
    cin >> s;
    v.push_back(s);
}

// String Output
for (int i = 0; i < v.size(); i++)
{
    cout << v[i] << endl;
}

// Input: O(N)
// Output: O(N)
// Space: O(N)
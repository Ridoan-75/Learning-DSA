// ================= Vector Input =================

// Vector-এর Size Input নেওয়া
int n;
cin >> n;

// Vector Declare করা
vector<int> v(n);

// Vector-এর প্রতিটি Element Input নেওয়া
for (int i = 0; i < n; i++)
{
    cin >> v[i];
}


// ================= Vector Output =================

// Vector-এর প্রতিটি Element Output দেখানো
for (int i = 0; i < n; i++)
{
    cout << v[i] << " ";
}


// Time Complexity: O(N)
// Space Complexity: O(N)

// ================= Vector Input (Without Size) =================

vector<int> v;
int x;

// যতক্ষণ Input পাওয়া যাবে
while (cin >> x)
{
    v.push_back(x);
}

// ================= Vector Output =================

for (int i = 0; i < v.size(); i++)
{
    cout << v[i] << " ";
}

// Input: O(N)
// Output: O(N)
// Space: O(N)
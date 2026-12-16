// ================= Vector Element Access =================

// 1. v[i]
// নির্দিষ্ট Index-এর Element Access করে।
// ব্যবহার: Index অনুযায়ী কোনো Element-এর মান জানতে।
// Time Complexity: O(1)

cout << v[i];


// 2. v.at(i)
// নির্দিষ্ট Index-এর Element Access করে।
// Index ভুল হলে Exception (out_of_range) দেয়।
// ব্যবহার: নিরাপদভাবে Index অনুযায়ী Element Access করতে।
// Time Complexity: O(1)

cout << v.at(i);


// 3. v.back()
// Vector-এর শেষ Element Access করে।
// ব্যবহার: শেষ Element-এর মান জানতে।
// Time Complexity: O(1)

cout << v.back();


// 4. v.front()
// Vector-এর প্রথম Element Access করে।
// ব্যবহার: প্রথম Element-এর মান জানতে।
// Time Complexity: O(1)

cout << v.front();


// ======================================================
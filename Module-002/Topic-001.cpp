// ================= Vector Initialization =================

// 1. Empty Vector
// একটি খালি Vector তৈরি করে। শুরুতে কোনো Element থাকে না।
// ব্যবহার: পরে push_back() দিয়ে Element যোগ করতে চাইলে।
// Time Complexity: O(1)
vector<int> v;


// 2. Vector with N Elements
// N সংখ্যক Element তৈরি করে। প্রতিটির প্রাথমিক মান 0 হয়।
// ব্যবহার: নির্দিষ্ট Size-এর Vector তৈরি করতে চাইলে।
// Time Complexity: O(N)
vector<int> v(N);


// 3. Vector with N Elements and Value V
// N সংখ্যক Element তৈরি করে এবং প্রতিটির মান V হয়।
// ব্যবহার: সব Element একই মান দিয়ে শুরু করতে চাইলে।
// Time Complexity: O(N)
vector<int> v(N, V);


// 4. Copy Another Vector
// v2 Vector-এর সব Element কপি করে নতুন Vector তৈরি করে।
// ব্যবহার: আগের Vector-এর একটি আলাদা কপি তৈরি করতে চাইলে।
// Time Complexity: O(N)
vector<int> v(v2);


// 5. Copy Array Elements
// Array A-এর প্রথম N সংখ্যক Element কপি করে Vector তৈরি করে।
// ব্যবহার: একটি Array-কে Vector-এ রূপান্তর করতে চাইলে।
// Time Complexity: O(N)
vector<int> v(A, A + N);


// =========================================================
// মনে রাখবে:
// N = মোট Element সংখ্যা
// V = প্রতিটি Element-এর প্রাথমিক মান
// A = Array
// =========================================================
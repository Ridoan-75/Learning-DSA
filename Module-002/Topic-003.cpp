// ================= Vector Modifiers =================

// 1. Assignment (=)
// একটি Vector-এর সব Element অন্য Vector-এ কপি করে।
// ব্যবহার: একটি Vector-এর কপি তৈরি করতে।
// Time Complexity: O(N) if sizes are different, O(1) otherwise.

vector<int> v2;
v2 = v;


// 2. assign()
// নির্দিষ্ট সংখ্যক Element এবং Value দিয়ে Vector পূরণ করে।
// ব্যবহার: Vector-এর আগের Element পরিবর্তন করে নতুন মান দিতে।
// Time Complexity: O(N)

v.assign(5, 10);  // 5টি Element, প্রতিটির মান 10


// 3. push_back()
// Vector-এর শেষে নতুন Element যোগ করে।
// ব্যবহার: Vector-এর শেষে Element যোগ করতে।
// Time Complexity: O(1) Amortized

v.push_back(50);


// 4. pop_back()
// Vector-এর শেষ Element মুছে ফেলে।
// ব্যবহার: শেষ Element সরাতে।
// Time Complexity: O(1)

v.pop_back();


// 5. insert()
// নির্দিষ্ট Position-এ নতুন Element যোগ করে।
// ব্যবহার: Vector-এর মাঝখানে বা শুরুতে Element যোগ করতে।
// Time Complexity: O(N + K)
// K = যোগ করা Element-এর সংখ্যা

v.insert(v.begin() + 1, 100);
// Index 1-এ 100 যোগ হবে।


// 6. erase()
// নির্দিষ্ট Position বা Range-এর Element মুছে ফেলে।
// ব্যবহার: Vector থেকে নির্দিষ্ট Element সরাতে।
// Time Complexity: O(N) সাধারণ ক্ষেত্রে

v.erase(v.begin() + 1);
// Index 1-এর Element মুছে যাবে।


// 7. replace()  [STL Function]
// নির্দিষ্ট Value-এর সব occurrence অন্য Value দিয়ে পরিবর্তন করে।
// ব্যবহার: Vector-এর সব 10-কে 20 করতে।
// Time Complexity: O(N)

replace(v.begin(), v.end(), 10, 20);


// 8. find()  [STL Function]
// Vector-এর মধ্যে নির্দিষ্ট Value খুঁজে বের করে।
// ব্যবহার: কোনো Value Vector-এ আছে কি না জানতে।
// Time Complexity: O(N)

find(v.begin(), v.end(), 20);


// ====================================================
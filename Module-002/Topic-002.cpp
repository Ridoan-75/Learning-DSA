// ================= Vector Capacity Functions =================

// 1. size()
// Vector-এ বর্তমানে মোট কয়টি Element আছে তা জানায়।
// ব্যবহার: Vector-এর Element সংখ্যা জানতে।
// Time Complexity: O(1)
v.size();


// 2. max_size()
// Vector সর্বোচ্চ কতগুলো Element রাখতে পারবে তা জানায়।
// ব্যবহার: Vector-এর সর্বোচ্চ ধারণক্ষমতা জানতে।
// Time Complexity: O(1)
v.max_size();


// 3. capacity()
// Vector-এর জন্য বর্তমানে কতগুলো Element রাখার Memory
// বরাদ্দ করা আছে তা জানায়।
// ব্যবহার: Vector-এর বরাদ্দকৃত Memory Capacity জানতে।
// Time Complexity: O(1)
v.capacity();


// 4. clear()
// Vector-এর সব Element মুছে দেয়, কিন্তু Capacity কমায় না।
// ব্যবহার: Vector খালি করতে চাইলে।
// Time Complexity: O(N)
v.clear();


// 5. empty()
// Vector খালি থাকলে true এবং খালি না থাকলে false দেয়।
// ব্যবহার: Vector-এ কোনো Element আছে কি না পরীক্ষা করতে।
// Time Complexity: O(1)
v.empty();


// 6. resize()
// Vector-এর Size পরিবর্তন করে।
// Size বাড়ালে নতুন Element-গুলো Default Value পায়।
// ব্যবহার: Vector-এর Element সংখ্যা বাড়াতে বা কমাতে।
// Time Complexity: O(K)
// K = নতুন Size এবং পুরাতন Size-এর পার্থক্য।

v.resize(N);


// ============================================================
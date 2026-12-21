// Linked List হলো একটি Linear Data Structure,
// যেখানে Data আলাদা আলাদা Memory Location-এ সংরক্ষিত থাকে
// এবং Pointer-এর মাধ্যমে এক Node-এর সাথে অন্য Node যুক্ত থাকে।

// প্রতিটি Linked List-এর Element-কে Node বলা হয়।

// প্রতিটি Node সাধারণত দুটি অংশ নিয়ে গঠিত:
// 1. Data  -> মূল Data সংরক্ষণ করে।
// 2. Next  -> পরবর্তী Node-এর Memory Address সংরক্ষণ করে।

// Linked List কেন প্রয়োজন?
// 1. Array-এর Fixed Size সমস্যার সমাধান করতে।
// 2. প্রয়োজন অনুযায়ী Dynamicভাবে Data সংরক্ষণ করতে।
// 3. সহজে নতুন Node Insert করতে।
// 4. সহজে কোনো Node Delete করতে।
// 5. Contiguous Memory Allocation ছাড়াই Data সংরক্ষণ করতে।

// Linked List-এর বৈশিষ্ট্য:
// 1. এর Size Dynamic, অর্থাৎ প্রয়োজন অনুযায়ী বাড়ানো বা কমানো যায়।
// 2. Node-গুলো Memory-এর বিভিন্ন স্থানে থাকতে পারে।
// 3. Node-গুলো Pointer-এর মাধ্যমে Sequentially যুক্ত থাকে।
// 4. সরাসরি Index ব্যবহার করে Element Access করা যায় না।
// 5. প্রতিটি Node-এর জন্য অতিরিক্ত Pointer Memory প্রয়োজন হয়।

// Linked List কোথায় ব্যবহার হয়?
// 1. Music Playlist
// 2. Browser Back and Forward Navigation
// 3. Undo and Redo Operations
// 4. Stack and Queue Implementation
// 5. Memory Management

// Linked List-এর প্রকারভেদ:
// 1. Singly Linked List:
//    প্রতিটি Node শুধু পরবর্তী Node-এর Address সংরক্ষণ করে।

// 2. Doubly Linked List:
//    প্রতিটি Node আগের এবং পরের উভয় Node-এর Address সংরক্ষণ করে।

// 3. Circular Linked List:
//    শেষ Node-এর Pointer আবার প্রথম Node-কে নির্দেশ করে।

// Linked List-এর Limitations:
// 1. প্রতিটি Node-এর জন্য অতিরিক্ত Pointer Memory প্রয়োজন।
// 2. সরাসরি Index ব্যবহার করে Data Access করা যায় না।
// 3. কোনো নির্দিষ্ট Data Search করতে O(N) সময় লাগে।
// 4. Data Access করতে একের পর এক Node অতিক্রম করতে হয়।
// 5. Pointer পরিচালনা করা তুলনামূলক কঠিন।
// 6. Array-এর তুলনায় Cache Performance সাধারণত কম।

// Array vs Linked List:
// Array:
// - Fixed Size (সাধারণ Array)
// - Contiguous Memory Allocation
// - Random Access: O(1)

// Linked List:
// - Dynamic Size
// - Non-contiguous Memory Allocation
// - Sequential Access: O(N)

// গুরুত্বপূর্ণ:
// Array-এর Element-গুলো পাশাপাশি Contiguous Memory Location-এ থাকে।
// অন্যদিকে Linked List-এর Node-গুলো বিভিন্ন Memory Location-এ থাকতে পারে।
// Pointer-এর মাধ্যমে Node-গুলো একে অপরের সাথে যুক্ত থাকে।
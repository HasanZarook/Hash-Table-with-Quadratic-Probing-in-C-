
# 🗂️ Hash Table with Quadratic Probing in C++

This **C++ program** implements a **hash table** using **quadratic probing** for collision resolution. It reads a list of words from a file, inserts them into a hash table, and keeps track of collisions and probe counts.

---

## ⚡ Features

* ✅ Hash table implementation using **open addressing**
* ✅ **Quadratic probing** for collision resolution
* ✅ Stores number of **collisions** and **probes** per word
* ✅ Reads words from a file and logs status to another file
* ✅ Search for any word and returns the **number of probes** required
* ✅ Tracks **total probes**, **insertions**, and **failures**

---

## 🛠️ How It Works

1. Each word is converted to an **ASCII sum** (hash value).
2. Insertions:

   * If the target index is empty, insert directly.
   * If there’s a collision, quadratic probing is used:

     ```
     index = (hash + i^2) % table_size
     ```
   * Tracks collisions and probing count for each word.
3. Searches:

   * Uses the same quadratic probing formula to locate a word.
   * Returns the **number of probes** used.
4. Status of each word (collisions and probes) is written to a file.

---

## 📋 Example Usage

**File Input:** `engmix.txt` (list of words)
**File Output:** `statusL.txt`

```
word1 0 0
word2 1 1
word3 0 0
...
```

**Searching a word in console:**

```
Enter the word to find: example
Probes needed: 3
```

---

## 💻 How to Run

1. Make sure you have a **C++ compiler** installed (like `g++`).
2. Update the file paths in the program to match your local files.
3. Compile the program:

   ```bash
   g++ hash_quad_probing.cpp -o hash_quad
   ```
4. Run the program:

   ```bash
   ./hash_quad
   ```

---

## 📚 Learning Points

* Implementation of **hash tables** in C++
* **Quadratic probing** for collision resolution
* Tracking **collisions** and **probe counts**
* File handling in C++ using `ifstream` and `ofstream`
* Understanding **load factor** and **hash function design**

---

## 👨‍💻 Author

**Hasan Zarook** – 2021-CE-58

---

## 🎉 Notes

* Table size can be adjusted depending on the **load factor**.
* Make sure the input file exists, otherwise program will not read words.
* Probes in search may not always match the insertion probes if collisions occurred after insertions.

-

# Employee Ranking Management System

A console-based Data Structures and Algorithms (DSA) project built in C++ that stores, manages, and ranks employee performance records using **Arrays**, **Quick Sort**, and **Heap Sort**.

---

## 📌 Overview
Organizations regularly evaluate employee performance based on appraisal scores and KPIs. This system maintains an in-memory database of employee records and demonstrates how two fundamental comparison-based sorting algorithms—**Quick Sort** and **Heap Sort**—can be applied to generate leaderboards and extract top performers efficiently.

---

## 🚀 Features
* **Employee Record Management:** Store employee IDs, names, and performance scores using an array of structures, with support for adding new records dynamically.
* **Full Leaderboard Generation (Quick Sort):** Ranks all employees in descending order of performance score using divide-and-conquer partitioning.
* **Guaranteed $O(n \log n)$ Ranking (Heap Sort):** Uses a Min-Heap structure to sort employee records in-place without extra memory overhead.
* **Top-$K$ Performers Extraction:** Quickly displays the top $K$ highest-scoring employees for awards or bonus shortlists.
* **Deterministic Tie-Breaking:** If two employees share the exact same score, the employee with the smaller Employee ID is ranked higher.

---

## 🛠️ Data Structures & Algorithms Used

| Component | Implementation | Purpose | Time Complexity | Space Complexity |
| :--- | :--- | :--- | :--- | :--- |
| **Array of Structures** | `struct Employee` | Contiguous in-memory storage of employee records | $O(1)$ access / $O(1)$ insert at end | $O(n)$ |
| **Quick Sort** | Lomuto Partitioning | Fast average-case sorting for full leaderboards | Avg: $O(n \log n)$ / Worst: $O(n^2)$ | $O(\log n)$ |
| **Heap Sort** | Min-Heap (`heapify`) | In-place sorting and Top-$K$ performer extraction | Best/Avg/Worst: $O(n \log n)$ | $O(1)$ |

---

## 📂 Project Structure
```text
Employee-Ranking-System/
│
├── main.cpp        # Complete C++ source code (Array CRUD, Quick Sort, Heap Sort)
└── README.md       # Project documentation
#include <iostream>
#include <string>

using namespace std;

const int MAX = 50;

struct Employee {
    int id;
    string name;
    float score;
};

void swapEmp(Employee &a, Employee &b) {
    Employee temp = a;
    a = b;
    b = temp;
}

// Tie-breaker: higher score wins; smaller ID breaks ties
bool comesBefore(Employee a, Employee b) {
    if (a.score != b.score)
        return a.score > b.score;
    return a.id < b.id;
}

// ---------------- QUICK SORT ----------------
int partition(Employee arr[], int low, int high) {
    Employee pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (comesBefore(arr[j], pivot)) {
            i++;
            swapEmp(arr[i], arr[j]);
        }
    }
    swapEmp(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(Employee arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// ---------------- HEAP SORT ----------------
void heapify(Employee arr[], int n, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && comesBefore(arr[smallest], arr[left]))
        smallest = left;
    if (right < n && comesBefore(arr[smallest], arr[right]))
        smallest = right;

    if (smallest != i) {
        swapEmp(arr[i], arr[smallest]);
        heapify(arr, n, smallest);
    }
}

void heapSort(Employee arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i > 0; i--) {
        swapEmp(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

void display(Employee arr[], int limit) {
    cout << "\nRank\tID\tName\t\tScore\n";
    cout << "--------------------------------------\n";
    for (int i = 0; i < limit; i++) {
        cout << i + 1 << "\t" << arr[i].id << "\t"
             << arr[i].name << "\t\t" << arr[i].score << endl;
    }
}

int main() {
    Employee emp[MAX] = {
        {101, "Aarav", 84.5},
        {102, "Priya", 92.0},
        {103, "Rohan", 76.5},
        {104, "Sneha", 95.5},
        {105, "Vikram", 88.0}
    };
    int n = 5, choice, k;

    while (true) {
        cout << "\n1. Add Employee\n2. Rank via Quick Sort\n3. Rank via Heap Sort\n4. Top K Performers\n5. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1 && n < MAX) {
            cout << "Enter ID, Name, Score: ";
            cin >> emp[n].id >> emp[n].name >> emp[n].score;
            n++;
        } else if (choice == 2) {
            quickSort(emp, 0, n - 1);
            display(emp, n);
        } else if (choice == 3) {
            heapSort(emp, n);
            display(emp, n);
        } else if (choice == 4) {
            cout << "Enter K: ";
            cin >> k;
            if (k > 0 && k <= n) {
                heapSort(emp, n);
                display(emp, k);
            }
        } else if (choice == 5) {
            break;
        } else {
            cout << "Invalid input!\n";
        }
    }
    return 0;
}
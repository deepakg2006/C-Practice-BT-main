# 🔷 1️⃣ Move All Zeros To End of Array

### 👉 Logic

* Create a position index
* First store non-zero elements
* Fill remaining positions with 0

```c
#include <stdio.h>

int main() {
    int arr[] = {1,0,2,0,3,0,4};
    int n = 7;
    int pos = 0;

    // Move non-zero elements forward
    for(int i = 0; i < n; i++) {
        if(arr[i] != 0) {
            arr[pos] = arr[i];
            pos++;
        }
    }

    // Fill remaining with zeros
    while(pos < n) {
        arr[pos] = 0;
        pos++;
    }

    printf("After moving zeros: ");
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
```

### ✅ Output

```
After moving zeros: 1 2 3 4 0 0 0
```

---

# 🔷 2️⃣ Count of Prime Factors

### 👉 Logic

* Divide number from 2 onwards
* Count how many times divisible

```c
#include <stdio.h>

int main() {
    int n = 60;
    int count = 0;

    for(int i = 2; i <= n; i++) {
        while(n % i == 0) {
            count++;
            n /= i;
        }
    }

    printf("Count of prime factors = %d", count);

    return 0;
}
```

### ✅ Output

```
Count of prime factors = 4
```

(60 = 2 × 2 × 3 × 5 → 4 prime factors)

---

# 🔷 3️⃣ Find the Missing Number (1 to n)

### 👉 Logic

Formula:
Sum = n(n+1)/2
Subtract array sum

```c
#include <stdio.h>

int main() {
    int arr[] = {1,2,4,5};
    int n = 5;   // total numbers 1 to 5
    int sum = 0;

    for(int i = 0; i < n-1; i++)
        sum += arr[i];

    int total = n * (n + 1) / 2;

    printf("Missing Number = %d", total - sum);

    return 0;
}
```

### ✅ Output

```
Missing Number = 3
```

---

# 🔷 4️⃣ Majority Element in Array

👉 Majority element appears more than n/2 times

### Simple Method (Count frequency)

```c
#include <stdio.h>

int main() {
    int arr[] = {2,2,1,2,3,2,2};
    int n = 7;
    int majority = -1;

    for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = 0; j < n; j++) {
            if(arr[i] == arr[j])
                count++;
        }
        if(count > n/2) {
            majority = arr[i];
            break;
        }
    }

    if(majority != -1)
        printf("Majority Element = %d", majority);
    else
        printf("No Majority Element");

    return 0;
}
```

### ✅ Output

```
Majority Element = 2
```

---

# 🔷 5️⃣ Perfect Square Check

### 👉 Logic

Take square root and check

```c
#include <stdio.h>
#include <math.h>

int main() {
    int n = 25;

    int root = sqrt(n);

    if(root * root == n)
        printf("Perfect Square");
    else
        printf("Not Perfect Square");

    return 0;
}
```

### ✅ Output

```
Perfect Square
```

---

# 🔷 6️⃣ Second Largest Element

### 👉 Logic

Maintain two variables: largest & second

```c
#include <stdio.h>

int main() {
    int arr[] = {10, 20, 5, 30, 25};
    int n = 5;

    int largest = arr[0], second = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] > largest) {
            second = largest;
            largest = arr[i];
        }
        else if(arr[i] > second && arr[i] != largest)
            second = arr[i];
    }

    printf("Second Largest = %d", second);

    return 0;
}
```

### ✅ Output

```
Second Largest = 25
```

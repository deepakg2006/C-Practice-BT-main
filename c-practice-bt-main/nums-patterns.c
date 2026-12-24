-
# 🔷 1️⃣ Harshad Number (Niven Number)

### ✅ Definition

A number that is **divisible by the sum of its digits**.

### ✅ Logic

1. Find sum of digits
2. Check: `number % sum == 0`

### ✅ Example

18
Sum of digits = 1 + 8 = 9
18 % 9 = 0 ✔

So **18 is Harshad Number**

### ✅ Small C Snippet

```c
int n = 18, sum = 0, temp = n;

while(temp > 0) {
    sum += temp % 10;
    temp /= 10;
}

if(n % sum == 0)
    printf("Harshad Number");
```

---

# 🔷 2️⃣ Armstrong Number

### ✅ Definition

A number equal to the **sum of its digits raised to the power of number of digits**.

For 3-digit numbers:
Sum of cubes of digits.

### ✅ Logic (3-digit case)

1. Extract digits
2. Cube each digit
3. Add them
4. Compare with original

### ✅ Example

153
1³ + 5³ + 3³
= 1 + 125 + 27
= 153 ✔

So **153 is Armstrong**

### ✅ C Snippet

```c
int n = 153, sum = 0, temp = n, digit;

while(temp > 0) {
    digit = temp % 10;
    sum += digit * digit * digit;
    temp /= 10;
}

if(sum == n)
    printf("Armstrong");
```

---

# 🔷 3️⃣ Evil Number

### ✅ Definition

A number that has **even number of 1’s in its binary representation**.

### ✅ Logic

1. Convert number to binary
2. Count number of 1’s
3. If count is even → Evil

### ✅ Example

9 → Binary = 1001
Number of 1’s = 2 (even) ✔

So **9 is Evil Number**

### ✅ C Snippet

```c
int n = 9, count = 0;

while(n > 0) {
    if(n % 2 == 1)
        count++;
    n /= 2;
}

if(count % 2 == 0)
    printf("Evil Number");
```

---

# 🔷 4️⃣ Perfect Number

### ✅ Definition

A number equal to the **sum of its proper divisors (excluding itself)**.

### ✅ Logic

1. Find all divisors except number
2. Add them
3. Compare with number

### ✅ Example

6
Divisors: 1, 2, 3
Sum = 1 + 2 + 3 = 6 ✔

So **6 is Perfect Number**

### ✅ C Snippet

```c
int n = 6, sum = 0;

for(int i = 1; i < n; i++) {
    if(n % i == 0)
        sum += i;
}

if(sum == n)
    printf("Perfect Number");
```

---

# 🔷 5️⃣ Automorphic Number

### ✅ Definition

A number whose **square ends with the same digits as the number itself**.

### ✅ Logic

1. Find square of number
2. Compare last digits with original

### ✅ Example

5
5² = 25 → ends with 5 ✔

76
76² = 5776 → ends with 76 ✔

So **5 and 76 are Automorphic**

### ✅ C Snippet

```c
int n = 76;
int square = n * n;

if(square % 100 == n)  // 2-digit check
    printf("Automorphic");
```

---

# 🔷 6️⃣ Neon Number

### ✅ Definition

A number where **sum of digits of its square equals the number**.

### ✅ Logic

1. Find square
2. Find sum of digits of square
3. Compare with original

### ✅ Example

9
9² = 81
8 + 1 = 9 ✔

So **9 is Neon Number**

### ✅ C Snippet

```c
int n = 9;
int square = n * n;
int sum = 0;

while(square > 0) {
    sum += square % 10;
    square /= 10;
}

if(sum == n)
    printf("Neon Number");
```

---

# 🔥 QUICK COMPARISON TABLE

| Number Type | Condition                        |
| ----------- | -------------------------------- |
| Harshad     | Divisible by sum of digits       |
| Armstrong   | Sum of powers of digits = number |
| Evil        | Even count of 1's in binary      |
| Perfect     | Sum of factors = number          |
| Automorphic | Square ends with number          |
| Neon        | Sum of digits of square = number |

---


# 🔷 1️⃣ Palindrome

## ✅ Definition

A number or string that reads the same **forward and backward**.

Examples:

* 121 ✔
* madam ✔
* 123 ✘

---

# 🔹 A) Palindrome Number

## 👉 Logic

1. Reverse the number
2. Compare reversed number with original
3. If equal → Palindrome

---

### ✅ C Program

```c
#include <stdio.h>

int main() {
    int n, temp, reversed = 0, remainder;

    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;

    while(temp > 0) {
        remainder = temp % 10;
        reversed = reversed * 10 + remainder;
        temp = temp / 10;
    }

    if(reversed == n)
        printf("Palindrome Number");
    else
        printf("Not Palindrome");

    return 0;
}
```

---

### ✅ Sample Output

```
Enter number: 121
Palindrome Number
```

---

# 🔹 B) Palindrome String

## 👉 Logic

1. Find length
2. Compare first and last characters
3. If mismatch → Not palindrome

---

### ✅ C Program

```c
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int flag = 1;

    printf("Enter string: ");
    scanf("%s", str);

    int len = strlen(str);

    for(int i = 0; i < len/2; i++) {
        if(str[i] != str[len - i - 1]) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Palindrome String");
    else
        printf("Not Palindrome");

    return 0;
}
```

---

### ✅ Sample Output

```
Enter string: madam
Palindrome String
```

---

# 🔷 2️⃣ Unique Element in Array

## ✅ Definition

A unique element is the element that appears **only once** in the array.

Example:

```
Array: 2 3 4 3 2
Unique element = 4
```

---

# 🔹 Method 1: Using Nested Loop (Simple Logic)

## 👉 Logic

1. Take one element
2. Compare with all other elements
3. If count == 1 → Unique

---

### ✅ C Program

```c
#include <stdio.h>

int main() {
    int arr[] = {2, 3, 4, 3, 2};
    int n = 5;

    printf("Unique elements: ");

    for(int i = 0; i < n; i++) {
        int count = 0;

        for(int j = 0; j < n; j++) {
            if(arr[i] == arr[j])
                count++;
        }

        if(count == 1)
            printf("%d ", arr[i]);
    }

    return 0;
}
```

---

### ✅ Sample Output

```
Unique elements: 4
```

---

# 🔹 Method 2: Efficient (XOR Method — Only If One Unique Element)

👉 Works when:

* Every element appears twice except one

### Example:

```
1 2 3 2 1
Unique = 3
```

---

### ✅ C Program

```c
#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 2, 1};
    int n = 5;
    int result = 0;

    for(int i = 0; i < n; i++)
        result ^= arr[i];

    printf("Unique element = %d", result);

    return 0;
}
```

---

### ✅ Sample Output

```
Unique element = 3
```

---

# 🎯 Important Differences

| Problem            | Logic Used           |
| ------------------ | -------------------- |
| Palindrome         | Reverse & Compare    |
| Unique (General)   | Nested loop counting |
| Unique (Optimized) | XOR method           |

---


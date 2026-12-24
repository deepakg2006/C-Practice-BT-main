# 🔷 1️⃣ POINTER BASICS

## 👉 What is a Pointer?

A pointer is a variable that stores the **address** of another variable.

* `&` → Address of variable
* `*` → Value at address (Dereferencing)

---

## Example 1: Basic Pointer

```c
#include <stdio.h>

int main() {
    int a = 10;
    int *ptr = &a;

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", &a);
    printf("Pointer stores = %p\n", ptr);
    printf("Value using pointer = %d\n", *ptr);

    return 0;
}
```

### ✅ Output (address will change)

```
Value of a = 10
Address of a = 6422016
Pointer stores = 6422016
Value using pointer = 10
```

---

# 🔷 2️⃣ Swap Two Numbers Using Pointer

## 👉 Logic

Pass address to function → modify original values

```c
#include <stdio.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a = 5, b = 10;

    swap(&a, &b);

    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}
```

### ✅ Output

```
a = 10
b = 5
```

---

# 🔷 3️⃣ Pointer and Array

👉 Array name itself is a pointer.

```c
#include <stdio.h>

int main() {
    int arr[3] = {10, 20, 30};
    int *ptr = arr;

    for(int i = 0; i < 3; i++)
        printf("%d ", *(ptr + i));

    return 0;
}
```

### ✅ Output

```
10 20 30
```

---

# 🔷 4️⃣ Dynamic Memory Allocation

---

# 🟢 malloc()

👉 Allocates memory (garbage value inside)

### Syntax

```
ptr = (datatype*) malloc(size);
```

---

## Example: Using malloc

```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int n = 3;

    ptr = (int*) malloc(n * sizeof(int));

    for(int i = 0; i < n; i++)
        ptr[i] = i + 1;

    for(int i = 0; i < n; i++)
        printf("%d ", ptr[i]);

    free(ptr);

    return 0;
}
```

### ✅ Output

```
1 2 3
```

---

# 🟢 calloc()

👉 Allocates memory and initializes to 0.

### Syntax

```
ptr = (datatype*) calloc(n, size);
```

---

## Example: Using calloc

```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int n = 3;

    ptr = (int*) calloc(n, sizeof(int));

    for(int i = 0; i < n; i++)
        printf("%d ", ptr[i]);

    free(ptr);

    return 0;
}
```

### ✅ Output

```
0 0 0
```

---

# 🟢 realloc()

👉 Changes size of allocated memory.

---

## Example: Using realloc

```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int n = 3;

    ptr = (int*) malloc(n * sizeof(int));

    for(int i=0;i<n;i++)
        ptr[i] = i+1;

    n = 5;
    ptr = (int*) realloc(ptr, n * sizeof(int));

    for(int i=3;i<n;i++)
        ptr[i] = i+1;

    for(int i=0;i<n;i++)
        printf("%d ", ptr[i]);

    free(ptr);

    return 0;
}
```

### ✅ Output

```
1 2 3 4 5
```

---

# 🔷 5️⃣ NULL Pointer

👉 NULL means pointer does not point to any valid memory.

```c
#include <stdio.h>

int main() {
    int *ptr = NULL;

    if(ptr == NULL)
        printf("Pointer is NULL");

    return 0;
}
```

### ✅ Output

```
Pointer is NULL
```

---

# 🔷 6️⃣ '\0' (Null Character)

👉 `'\0'` is string terminating character.
👉 ASCII value = 0

Used to mark end of string.

---

## Example: Understanding '\0'

```c
#include <stdio.h>

int main() {
    char str[6] = {'H','e','l','l','o','\0'};

    printf("%s", str);

    return 0;
}
```

### ✅ Output

```
Hello
```

Without `'\0'`, string prints garbage after word ❗

---

# 🔷 7️⃣ Difference Between NULL and '\0'

| NULL                    | '\0'                      |
| ----------------------- | ------------------------- |
| Used with pointers      | Used with strings         |
| Means no address        | Means end of string       |
| Example: int *p = NULL; | Example: char str[]="hi"; |

---

# 🔷 8️⃣ Dangling Pointer Problem

👉 Pointer pointing to freed memory.

```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr = (int*) malloc(sizeof(int));
    *ptr = 10;

    free(ptr);
    ptr = NULL;  // safe practice

    return 0;
}
```

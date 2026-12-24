# 🔷 ARRAY PROBLEMS (With Output)

---

# 1️⃣ Sum of Array Elements

### 👉 Logic

Initialize `sum = 0`
Add all elements using loop

```c
#include <stdio.h>

int main() {
    int arr[5] = {2,4,6,8,10};
    int sum = 0;

    for(int i=0; i<5; i++)
        sum += arr[i];

    printf("Sum = %d", sum);

    return 0;
}
```

### Output

```
Sum = 30
```

---

# 2️⃣ Reverse Array

### 👉 Logic

Print array from last index to first

```c
#include <stdio.h>

int main() {
    int arr[5] = {1,2,3,4,5};

    printf("Reversed Array: ");
    for(int i=4; i>=0; i--)
        printf("%d ", arr[i]);

    return 0;
}
```

### Output

```
Reversed Array: 5 4 3 2 1
```

---

# 3️⃣ Count Even and Odd Numbers

```c
#include <stdio.h>

int main() {
    int arr[5] = {1,2,3,4,5};
    int even=0, odd=0;

    for(int i=0;i<5;i++) {
        if(arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("Even = %d\n", even);
    printf("Odd = %d", odd);

    return 0;
}
```

### Output

```
Even = 2
Odd = 3
```

---

# 4️⃣ Search Element in Array

```c
#include <stdio.h>

int main() {
    int arr[5] = {10,20,30,40,50};
    int key = 30, found = 0;

    for(int i=0;i<5;i++) {
        if(arr[i] == key) {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Element Found");
    else
        printf("Not Found");

    return 0;
}
```

### Output

```
Element Found
```

---

# 5️⃣ Maximum and Minimum in Array

```c
#include <stdio.h>

int main() {
    int arr[5] = {7,3,9,1,5};
    int max = arr[0], min = arr[0];

    for(int i=1;i<5;i++) {
        if(arr[i] > max)
            max = arr[i];
        if(arr[i] < min)
            min = arr[i];
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d", min);

    return 0;
}
```

### Output

```
Maximum = 9
Minimum = 1
```

---

# 6️⃣ Second Largest Element

```c
#include <stdio.h>

int main() {
    int arr[5] = {10,25,15,40,30};
    int largest = arr[0], second = arr[0];

    for(int i=1;i<5;i++) {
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

### Output

```
Second Largest = 30
```

---

# 🔷 STRING PROBLEMS

---

# 1️⃣ String Palindrome

👉 Same forward and backward

### Logic

Compare first and last characters

```c
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int flag = 1;

    printf("Enter string: ");
    scanf("%s", str);

    int len = strlen(str);

    for(int i=0;i<len/2;i++) {
        if(str[i] != str[len-i-1]) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
```

### Output

```
Enter string: madam
Palindrome
```

---

# 2️⃣ Reverse String

```c
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter string: ");
    scanf("%s", str);

    int len = strlen(str);

    printf("Reversed String: ");
    for(int i=len-1;i>=0;i--)
        printf("%c", str[i]);

    return 0;
}
```

### Output

```
Enter string: hello
Reversed String: olleh
```

---

# 3️⃣ Count Vowels and Consonants

```c
#include <stdio.h>

int main() {
    char str[100];
    int vowels=0, consonants=0;

    printf("Enter string: ");
    scanf("%s", str);

    for(int i=0; str[i]; i++) {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
            vowels++;
        else
            consonants++;
    }

    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d", consonants);

    return 0;
}
```

### Output

```
Enter string: hello
Vowels = 2
Consonants = 3
```

---

# 4️⃣ String Length Without strlen()

```c
#include <stdio.h>

int main() {
    char str[100];
    int length = 0;

    printf("Enter string: ");
    scanf("%s", str);

    for(int i=0; str[i] != '\0'; i++)
        length++;

    printf("Length = %d", length);

    return 0;
}
```

### Output

```
Enter string: coding
Length = 6
```


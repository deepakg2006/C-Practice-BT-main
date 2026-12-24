# 🔷 1️⃣ LINEAR SEARCH

## 👉 Logic

* Take array
* Compare each element with key
* If found → stop
* Else → Not found

```c
#include <stdio.h>

int main() {
    int arr[5] = {5, 10, 15, 20, 25};
    int key = 15;
    int found = 0;

    for(int i = 0; i < 5; i++) {
        if(arr[i] == key) {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Element Found");
    else
        printf("Element Not Found");

    return 0;
}
```

### ✅ Output

```
Element Found
```

---

# 🔷 2️⃣ ctype.h Problems

👉 `ctype.h` is used for character testing functions like:

* `isalpha()`
* `isdigit()`
* `islower()`
* `adini()`
* `toupper()`
* `tolower()`

---

## 1️⃣ Check Alphabet or Digit

```c
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Enter character: ");
    scanf("%c", &ch);

    if(isalpha(ch))
        printf("Alphabet");
    else if(isdigit(ch))
        printf("Digit");
    else
        printf("Special Character");

    return 0;
}
```

### Output

```
Enter character: A
Alphabet
```

---

## 2️⃣ Convert Lowercase to Uppercase

```c
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Enter lowercase character: ");
    scanf("%c", &ch);

    printf("Uppercase: %c", toupper(ch));

    return 0;
}
```

### Output

```
Enter lowercase character: a
Uppercase: A
```

---

## 3️⃣ Count Uppercase and Lowercase Letters

```c
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int upper=0, lower=0;

    printf("Enter string: ");
    scanf("%s", str);

    for(int i=0; str[i]; i++) {
        if(isupper(str[i]))
            upper++;
        else if(islower(str[i]))
            lower++;
    }

    printf("Uppercase = %d\n", upper);
    printf("Lowercase = %d", lower);

    return 0;
}
```

### Output

```
Enter string: HeLLo
Uppercase = 3
Lowercase = 2
```

---

# 🔷 3️⃣ IMPORTANT ARRAY PROBLEMS

---

## 1️⃣ Average of Array

```c
#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int sum = 0;

    for(int i=0; i<5; i++)
        sum += arr[i];

    printf("Average = %d", sum/5);

    return 0;
}
```

### Output

```
Average = 30
```

---

## 2️⃣ Find Duplicate Elements

```c
#include <stdio.h>

int main() {
    int arr[6] = {1,2,3,2,4,1};

    printf("Duplicate elements: ");
    for(int i=0; i<6; i++) {
        for(int j=i+1; j<6; j++) {
            if(arr[i] == arr[j])
                printf("%d ", arr[i]);
        }
    }

    return 0;
}
```

### Output

```
Duplicate elements: 2 1
```

---

## 3️⃣ Reverse Array (Swap Method)

```c
#include <stdio.h>

int main() {
    int arr[5] = {1,2,3,4,5};
    int temp;

    for(int i=0; i<5/2; i++) {
        temp = arr[i];
        arr[i] = arr[4-i];
        arr[4-i] = temp;
    }

    printf("Reversed Array: ");
    for(int i=0; i<5; i++)
        printf("%d ", arr[i]);

    return 0;
}
```

### Output

```
Reversed Array: 5 4 3 2 1
```

---

# 🔷 4️⃣ IMPORTANT STRING PROBLEMS

---

## 1️⃣ Compare Two Strings (Without strcmp)

```c
#include <stdio.h>

int main() {
    char str1[100] = "hello";
    char str2[100] = "hello";
    int flag = 1;

    for(int i=0; str1[i] || str2[i]; i++) {
        if(str1[i] != str2[i]) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Strings are Equal");
    else
        printf("Strings are Not Equal");

    return 0;
}
```

### Output

```
Strings are Equal
```

---

## 2️⃣ Count Words in Sentence

```c
#include <stdio.h>

int main() {
    char str[100];
    int words = 1;

    printf("Enter sentence: ");
    fgets(str, sizeof(str), stdin);

    for(int i=0; str[i]; i++) {
        if(str[i] == ' ')
            words++;
    }

    printf("Number of words = %d", words);

    return 0;
}
```

### Output

```
Enter sentence: C programming is easy
Number of words = 4
```

---

## 3️⃣ Remove Spaces from String

```c
#include <stdio.h>

int main() {
    char str[100];
    int j=0;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    for(int i=0; str[i]; i++) {
        if(str[i] != ' ')
            str[j++] = str[i];
    }
    str[j] = '\0';

    printf("Without spaces: %s", str);

    return 0;
}
```

### Output

```
Enter string: hello world
Without spaces: helloworld
```

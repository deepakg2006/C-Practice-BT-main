
# 🔷 ⭐ STAR PATTERN (Right Triangle)

## 👉 Logic

Outer loop → rows
Inner loop → print stars

```c
#include <stdio.h>
int main() {
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
```

### ✅ Output

```
*
**
***
****
*****
```

---

# 🔷 ⭐ HOLLOW SQUARE

## 👉 Logic

Print star only when:

* first row
* last row
* first column
* last column

```c
#include <stdio.h>
int main() {
    int n=5;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==1||i==n||j==1||j==n)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}
```

### ✅ Output

```
*****
*   *
*   *
*   *
*****
```

---

# 🔷 ⭐ RHOMBUS PATTERN

## 👉 Logic

Print spaces first, then stars

```c
#include <stdio.h>
int main() {
    int n=5;
    for(int i=1;i<=n;i++){
        for(int s=1;s<=n-i;s++)
            printf(" ");
        for(int j=1;j<=n;j++)
            printf("*");
        printf("\n");
    }
}
```

### ✅ Output

```
    *****
   *****
  *****
 *****
*****
```

---

# 🔷 ⭐ HOURGLASS PATTERN

## 👉 Logic

Upper inverted triangle + lower triangle

```c
#include <stdio.h>
int main() {
    int n=5;

    for(int i=n;i>=1;i--){
        for(int j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }

    for(int i=2;i<=n;i++){
        for(int j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }
}
```

### ✅ Output

```
*****
****
***
**
*
**
***
****
*****
```

---

# 🔷 ⭐ FLOYD’S TRIANGLE

## 👉 Logic

Print numbers continuously

```c
#include <stdio.h>
int main() {
    int n=5, num=1;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%d ", num);
            num++;
        }
        printf("\n");
    }
}
```

### ✅ Output

```
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15
```

---

# 🔷 ⭐ ABCD PATTERN

## 👉 Logic

Print characters using ASCII

```c
#include <stdio.h>
int main() {
    for(int i=1;i<=4;i++){
        for(char ch='A'; ch<'A'+i; ch++)
            printf("%c ", ch);
        printf("\n");
    }
}
```

### ✅ Output

```
A
A B
A B C
A B C D
```

---

# 🔷 ⭐ ABC PATTERN (Repeated Letters)

```c
#include <stdio.h>
int main() {
    for(int i=1;i<=4;i++){
        for(int j=1;j<=i;j++)
            printf("%c ", 'A'+i-1);
        printf("\n");
    }
}
```

### ✅ Output

```
A
B B
C C C
D D D D
```

---

# 🔷 ⭐ DIAMOND PATTERN

## 👉 Logic

Upper pyramid + inverted pyramid

```c
#include <stdio.h>
int main() {
    int n=4;

    for(int i=1;i<=n;i++){
        for(int s=1;s<=n-i;s++)
            printf(" ");
        for(int j=1;j<=2*i-1;j++)
            printf("*");
        printf("\n");
    }

    for(int i=n-1;i>=1;i--){
        for(int s=1;s<=n-i;s++)
            printf(" ");
        for(int j=1;j<=2*i-1;j++)
            printf("*");
        printf("\n");
    }
}
```

### ✅ Output

```
   *
  ***
 *****
*******
 *****
  ***
   *
```

---

# 🔷 🔢 ARRAY PROBLEMS

---

# 1️⃣ Reverse Array

```c
#include <stdio.h>
int main() {
    int arr[5]={1,2,3,4,5};

    for(int i=4;i>=0;i--)
        printf("%d ",arr[i]);
}
```

### Output

```
5 4 3 2 1
```

---

# 2️⃣ Find Maximum

```c
#include <stdio.h>
int main(){
    int arr[5]={4,9,1,6,3};
    int max=arr[0];

    for(int i=1;i<5;i++)
        if(arr[i]>max)
            max=arr[i];

    printf("Max = %d",max);
}
```

### Output

```
Max = 9
```

---

# 🔷 🔤 STRING PROBLEMS

---

# 1️⃣ Reverse String

```c
#include <stdio.h>
#include <string.h>

int main(){
    char str[20]="hello";
    int len=strlen(str);

    for(int i=len-1;i>=0;i--)
        printf("%c",str[i]);
}
```

### Output

```
olleh
```

---

# 2️⃣ Palindrome String

```c
#include <stdio.h>
#include <string.h>

int main(){
    char str[20]="madam";
    int len=strlen(str), flag=1;

    for(int i=0;i<len/2;i++){
        if(str[i]!=str[len-i-1]){
            flag=0;
            break;
        }
    }

    if(flag)
        printf("Palindrome");
    else
        printf("Not Palindrome");
}
```

### Output

```
Palindrome
```

---


# 🔷 PATTERNS WITH OUTPUT

---

## 1️⃣ Right Triangle Star Pattern

#include <stdio.h>
int main() {
    for(int i=1;i<=5;i++) {
        for(int j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
```

### Output

```
*
**
***
****
*****
```

---

## 2️⃣ Left Triangle Pattern

### 👉 Logic

Print spaces first → then stars

```c
#include <stdio.h>
int main() {
    int n=5;
    for(int i=1;i<=n;i++) {
        for(int s=1;s<=n-i;s++)
            printf(" ");
        for(int j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
```

### Output

```
    *
   **
  ***
 ****
*****
```

---

## 3️⃣ Inverted Right Triangle

```c
#include <stdio.h>
int main() {
    for(int i=5;i>=1;i--) {
        for(int j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }
}
```

### Output

```
*****
****
***
**
*
```

---

## 4️⃣ Hollow Square

### 👉 Logic

Print star only at borders

```c
#include <stdio.h>
int main() {
    int n=5;
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=n;j++) {
            if(i==1||i==n||jγραμμα==1||j==n)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}
```

### Output

```
*****
*   *
*   *
*   *
*****
```

---

## 5️⃣ Number Triangle

```c
#include <stdio.h>
int main() {
    for(int i=1;i<=5;i++) {
        for(int j=1;j<=i;j++)
            printf("%d",j);
        printf("\n");
    }
}
```

### Output

```
1
12
123
1234
12345
```

---

# 🔷 STRING PROBLEMS

---

# 1️⃣ Pangram

👉 Sentence containing all 26 alphabets.

### Logic

Use array of size 26 → mark each letter found.

```c
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[200];
    int alphabet[26]={0}, count=0;

    printf("Enter sentence: ");
    fgets(str, sizeof(str), stdin);

    for(int i=0; str[i]; i++) {
        if(isalpha(str[i])) {
            int index = tolower(str[i]) - 'a';
            if(alphabet[index]==0) {
                alphabet[index]=1;
                count++;
            }
        }
    }

    if(count==26)
        printf("Pangram");
    else
        printf("Not Pangram");

    return 0;
}
```

### Output

```
Enter sentence: The quick brown fox jumps over the lazy dog
Pangram
```

---

# 2️⃣ Anagram

👉 Two strings containing same letters.

### Logic

Count frequency of letters.

```c
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int count[26]={0};

    printf("Enter first string: ");
    scanf("%s",str1);

    printf("Enter second string: ");
    scanf("%s",str2);

    if(strlen(str1)!=strlen(str2)) {
        printf("Not Anagram");
        return 0;
    }

    for(int i=0;str1[i];i++)
        count[str1[i]-'a']++;

    for(int i=0;str2[i];i++)
        count[str2[i]-'a']--;

    for(int i=0;i<26;i++) {
        if(count[i]!=0) {
            printf("Not Anagram");
            return 0;
        }
    }

    printf("Anagram");
    return 0;
}
```

### Output

```
Enter first string: listen
Enter second string: silent
Anagram
```

---

# 🔷 ARRAY PROBLEMS

---

# 1️⃣ Maximum Number in Array

```c
#include <stdio.h>
int main() {
    int arr[5]={4,8,2,9,1};
    int max=arr[0];

    for(int i=1;i<5;i++)
        if(arr[i]>max)
            max=arr[i];

    printf("Maximum = %d",max);
}
```

Output:

```
Maximum = 9
```

---

# 2️⃣ Minimum Number in Array

```c
int min=arr[0];
for(int i=1;i<5;i++)
    if(arr[i]<min)
        min=arr[i];
printf("Minimum = %d",min);
```

Output:

```
Minimum = 1
```

---

# 3️⃣ Second Largest Number

### Logic

Maintain two variables → largest & second

```c
#include <stdio.h>
int main() {
    int arr[5]={10,5,8,20,15};
    int largest=arr[0], second=arr[0];

    for(int i=1;i<5;i++) {
        if(arr[i]>largest) {
            second=largest;
            largest=arr[i];
        }
        else if(arr[i]>second && arr[i]!=largest)
            second=arr[i];
    }

    printf("Second Largest = %d",second);
}
```

Output:

```
Second Largest = 15
```

---

# 🔷 MORE ARRAY PRACTICE (Important for Exams)

---

## 4️⃣ Sum of Array Elements

```c
int sum=0;
for(int i=0;i<5Flor++)
    sum+=arr[i];
printf("Sum = %d",sum);
```

---

## 5️⃣ Reverse Array

```c
for(int i=4;i>=0;i--)
    printf("%d ",arr[i]);
```

---

## 6️⃣ Count Even and Odd Numbers

```c
int even=0, odd=0;
for(int i=0;i<5;i++) {
    if(arr[i]%2==0)
        even++;
    else
        odd++;
}
printf("Even=%d Odd=%d",even,odd);
```

---

## 7️⃣ Search Element in Array

```c
int key=8, found=0;
for(int i=0;i<5;i++) {
    if(arr[i]==key) {
        found=1;
        break;
    }
}
if(found)
    printf("Element Found");
else
    printf("Not Found");
```


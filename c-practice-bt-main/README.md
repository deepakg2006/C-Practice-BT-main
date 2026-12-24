# 📘 C Programming — Full Code + Output 

---

# 🔷 NUMBER PROGRAMS

## 1️⃣ Sum of Digits

**Logic:** Extract with `%10`, reduce with `/10`

```c
#include <stdio.h>
int main(){
    int n=1234, sum=0;
    while(n>0){ sum += n%10; n/=10; }
    printf("Sum=%d", sum);
}
```

**Output:** `Sum=10`

---

## 2️⃣ Harshad Number

```c
#include <stdio.h>
int main(){
    int n=18, t=n, s=0;
    while(t){ s+=t%10; t/=10; }
    printf(n%s==0?"Harshad":"Not Harshad");
}
```

**Output:** `Harshad`

---

## 3️⃣ Armstrong (3-digit)

```c
#include <stdio.h>
int main(){
    int n=153,t=n,s=0,d;
    while(t){ d=t%10; s+=d*d*d; t/=10; }
    printf(s==n?"Armstrong":"Not");
}
```

**Output:** `Armstrong`

---

## 4️⃣ Evil Number

```c
#include <stdio.h>
int main(){
    int n=9,c=0;
    while(n){ if(n%2) c++; n/=2; }
    printf(c%2==0?"Evil":"Not Evil");
}
```

**Output:** `Evil`

---

## 5️⃣ Perfect Number

```c
#include <stdio.h>
int main(){
    int n=6,s=0;
    for(int i=1;i<n;i++) if(n%i==0) s+=i;
    printf(s==n?"Perfect":"Not");
}
```

**Output:** `Perfect`

---

## 6️⃣ Automorphic

```c
#include <stdio.h>
int main(){
    int n=76, sq=n*n;
    printf(sq%100==n?"Automorphic":"Not");
}
```

**Output:** `Automorphic`

---

## 7️⃣ Neon

```c
#include <stdio.h>
int main(){
    int n=9, sq=n*n, s=0;
    while(sq){ s+=sq%10; sq/=10; }
    printf(s==n?"Neon":"Not");
}
```

**Output:** `Neon`

---

## 8️⃣ Palindrome (Number)

```c
#include <stdio.h>
int main(){
    int n=121,t=n,rev=0;
    while(t){ rev=rev*10 + t%10; t/=10; }
    printf(rev==n?"Palindrome":"Not");
}
```

**Output:** `Palindrome`

---

# 🔷 ARRAY PROGRAMS

## 1️⃣ Linear Search

```c
#include <stdio.h>
int main(){
    int a[]={5,10,15,20}, n=4, key=15, f=0;
    for(int i=0;i<n;i++) if(a[i]==key){ f=1; break; }
    printf(f?"Found":"Not Found");
}
```

**Output:** `Found`

---

## 2️⃣ Max / Min

```c
#include <stdio.h>
int main(){
    int a[]={7,3,9,1,5}, n=5, mx=a[0], mn=a[0];
    for(int i=1;i<n;i++){ if(a[i]>mx) mx=a[i]; if(a[i]<mn) mn=a[i]; }
    printf("Max=%d Min=%d",mx,mn);
}
```

**Output:** `Max=9 Min=1`

---

## 3️⃣ Second Largest

```c
#include <stdio.h>
int main(){
    int a[]={10,20,5,30,25}, n=5, l=a[0], s=a[0];
    for(int i=1;i<n;i++){
        if(a[i]>l){ s=l; l=a[i]; }
        else if(a[i]>s && a[i]!=l) s=a[i];
    }
    printf("Second=%d",s);
}
```

**Output:** `Second=25`

---

## 4️⃣ Reverse Array

```c
#include <stdio.h>
int main(){
    int a[]={1,2,3,4,5};
    for(int i=4;i>=0;i--) printf("%d ",a[i]);
}
```

**Output:** `5 4 3 2 1`

---

## 5️⃣ Move Zeros to End

```c
#include <stdio.h>
int main(){
    int a[]={1,0,2,0,3,0,4}, n=7, p=0;
    for(int i=0;i<n;i++) if(a[i]!=0) a[p++]=a[i];
    while(p<n) a[p++]=0;
    for(int i=0;i<n;i++) printf("%d ",a[i]);
}
```

**Output:** `1 2 3 4 0 0 0`

---

## 6️⃣ Missing Number (1..n)

```c
#include <stdio.h>
int main(){
    int a[]={1,2,4,5}, n=5, s=0;
    for(int i=0;i<n-1;i++) s+=a[i];
    int total=n*(n+1)/2;
    printf("Missing=%d", total-s);
}
```

**Output:** `Missing=3`

---

## 7️⃣ Majority Element

```c
#include <stdio.h>
int main(){
    int a[]={2,2,1,2,3,2,2}, n=7, res=-1;
    for(int i=0;i<n;i++){
        int c=0; for(int j=0;j<n;j++) if(a[i]==a[j]) c++;
        if(c>n/2){ res=a[i]; break; }
    }
    printf(res!=-1?"Majority=%d":"No Majority", res);
}
```

**Output:** `Majority=2`

---

## 8️⃣ Unique Element (XOR)

```c
#include <stdio.h>
int main(){
    int a[]={1,2,3,2,1}, n=5, x=0;
    for(int i=0;i<n;i++) x^=a[i];
    printf("Unique=%d",x);
}
```

**Output:** `Unique=3`

---

# 🔷 STRING PROGRAMS

## 1️⃣ Palindrome String

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[]="madam"; int f=1, n=strlen(s);
    for(int i=0;i<n/2;i++) if(s[i]!=s[n-i-1]){ f=0; break; }
    printf(f?"Palindrome":"Not");
}
```

**Output:** `Palindrome`

---

## 2️⃣ Reverse String

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[]="hello"; int n=strlen(s);
    for(int i=n-1;i>=0;i--) printf("%c",s[i]);
}
```

**Output:** `olleh`

---

## 3️⃣ Pangram

```c
#include <stdio.h>
#include <ctype.h>
int main(){
    char s[]="the quick brown fox jumps over the lazy dog";
    int a[26]={0}, c=0;
    for(int i=0;s[i];i++) if(isalpha(s[i])){
        int k=tolower(s[i])-'a'; if(!a[k]){ a[k]=1; c++; }
    }
    printf(c==26?"Pangram":"Not");
}
```

**Output:** `Pangram`

---

## 4️⃣ Anagram

```c
#include <stdio.h>
#include <string.h>
int main(){
    char a[]="listen", b[]="silent"; int c[26]={0};
    if(strlen(a)!=strlen(b)){ printf("Not"); return 0; }
    for(int i=0;a[i];i++) c[a[i]-'a']++;
    for(int i=0;b[i];i++) c[b[i]-'a']--;
    for(int i=0;i<26;i++) if(c[i]){ printf("Not"); return 0; }
    printf("Anagram");
}
```

**Output:** `Anagram`

---

# 🔷 POINTERS & MEMORY

## Swap using Pointer

```c
#include <stdio.h>
void swap(int *x,int *y){ int t=*x; *x=*y; *y=t; }
int main(){ int a=5,b=10; swap(&a,&b); printf("%d %d",a,b); }
```

**Output:** `10 5`

---

## malloc / calloc / realloc

```c
#include <stdio.h>
#include <stdlib.h>
int main(){
    int *p = malloc(3*sizeof(int));
    for(int i=0;i<3;i++) p[i]=i+1;
    p = realloc(p,5*sizeof(int));
    for(int i=3;i<5;i++) p[i]=i+1;
    for(int i=0;i<5;i++) printf("%d ",p[i]);
    free(p);
}
```

**Output:** `1 2 3 4 5`

---

## NULL vs '\0'

* `NULL` → pointer has no address
* `'\0'` → string terminator

---

# 🔷 PATTERNS

## Diamond

```c
#include <stdio.h>
int main(){ int n=4;
    for(int i=1;i<=n;i++){
        for(int s=1;s<=n-i;s++) printf(" ");
        for(int j=1;j<=2*i-1;j++) printf("*");
        printf("\n");
    }
    for(int i=n-1;i>=1;i--){
        for(int s=1;s<=n-i;s++) printf(" ");
        for(int j=1;j<=2*i-1;j++) printf("*");
        printf("\n");
    }
}
```

**Output:**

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

## Floyd Triangle

```c
#include <stdio.h>
int main(){ int n=5,x=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) printf("%d ",x++);
        printf("\n");
    }
}
```

**Output:**

```
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15
```

---

🚀 This is **lab-ready + interview-ready**. If you want next upgrade: sorting, recursion, matrices.

# 🔢 1. Sum of Digits

#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter number: ");
    scanf("%d", &n);

    while(n > 0) {
        sum += n % 10;
        n /= 10;
    }

    printf("Sum of digits = %d", sum);
    return 0;
}
```

**Output**

```
Enter number: 1234
Sum of digits = 10
```

---

# 🔢 2. Harshad Number

👉 A number divisible by sum of its digits.

```c
#include <stdio.h>

int main() {
    int n, temp, sum = 0;
    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;
    while(temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }

    if(n % sum == 0)
        printf("Harshad Number");
    else
        printf("Not Harshad Number");

    return 0;
}
```

**Output**

```
Enter number: 18
Harshad Number
```

---

# 🔢 3. Evil Number

👉 Number having even number of 1's in binary.

```c
#include <stdio.h>

int main() {
    int n, count = 0;
    printf("Enter number: ");
    scanf("%d", &n);

    while(n > 0) {
        if(n % 2 == 1)
            count++;
        n /= 2;
    }

    if(count % 2 == 0)
        printf("Evil Number");
    else
        printf("Not Evil Number");

    return 0;
}
```

**Output**

```
Enter number: 9
Evil Number
```

---

# 🔢 4. Armstrong Number

👉 Sum of cube of digits equals number.

```c
#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, sum = 0, digit;
    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;
    while(temp > 0) {
        digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }

    if(sum == n)
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");

    return 0;
}
```

**Output**

```
Enter number: 153
Armstrong Number
```

---

# 🔢 5. Perfect Number

👉 Sum of factors (except itself) equals number.

```c
#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter number: ");
    scanf("%d", &n);

    for(int i=1; i<n; i++) {
        if(n % i == 0)
            sum += i;
    }

    if(sum == n)
        printf("Perfect Number");
    else
        printf("Not Perfect Number");

    return 0;
}
```

**Output**

```
Enter number: ildir
Perfect Number
```

---

# 🔢 6. Fibonacci Series

```c
#include <stdio.h>

int main() {
    int n, a=0, b=1, c;
    printf("Enter terms: ");
    scanf("%d", &n);

    for(int i=1; i<=n; i++) {
        printf("%d ", a);
        c = बेल
        a = b;
        b = c;
    }
    return 0;
}
```

**Output**

```
Enter terms: 5
0 1 1 2 3
```

---

# 🔢 7. GCD (Euclidean Method)

```c
#include <stdio.h>

int main() {
    int a, b, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    while(b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }

    printf("GCD = %d", a);
    return 0;
}
```

---

# 🔢 8. LCM

👉 LCM = (a*b) / GCD

```c
#include <stdio.h>

int gcd(int a, int b) {
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    int lcm = (a*b) / gcd(a,b);
    printf("LCM = %d", lcm);

    return 0;
}
```

---

# 🔢 9. Factorial

```c
#include <stdio.h>

int main() {
    int n;
    long long fact = 1;

    printf("Enter number: ");
    scanf("%d", &n);

    for(int i=1; i<=n; i++)
        fact *= i;

    printf("Factorial = %lld", fact);
    return 0;
}
```

---

# 🔢 10. BMI Calculator

```c
#include <stdio.h>

int main() {
    float weight, height, bmi;

    printf("Enter weight (kg): ");
    scanf("%f", &weight);

    printf("Enter height (m): ");
    scanf("%f", &height);

    bmi = weight / (height * height);

    printf("BMI = %.2f\n", bmi);

    if(bmi < 18.5)
        printf("Underweight");
    else if(bmi < 25)
        printf("Normal");
    else
        printf("Overweight");

    return 0;
}
```

---

# 🔷 PATTERNS

---

## 1️⃣ Right Triangle

```c
for(int i=1; i<=5; i++) {
    for(int j=1; j<=i; j++)
        printf("*");
    printf("\n");
}
```

Output:

```
*
**
***
****
*****
```

---

## 2️⃣ Left Triangle

```c
for(int i=1; i<=5; i++) {
    for(int s=1; s<=5-i; s++)
        printf(" ");
    for(int j=1; j<=i; j++)
        printf("*");
    printf("\n");
}
```

---

## 3️⃣ Inverted Right Triangle

```c
for(int i=5; i>=1; i--) {
    for(int j=1; j<=i; j++)
        printf("*");
    printf("\n");
}
```

---

## 4️⃣ Hollow Square

```c
int n = 5;
for(int i=1; i<=n; i++) {
    for(int j=1; j<=n; j++) {
        if(i==1 || i==n || j==1 || j==n)
            printf("*");
        else
            printf(" ");
    }
    printf("\n");
}
```

---

## 5️⃣ Number Pattern

```c
for(int i=1; i<=5; i++) {
    for(int j=1; j<=i; j++)
        printf("%d", j);
    printf("\n");
}
```

Output:

```
1
12
123
1234
12345

// FUNCTIONS

// Function Without Arguments

#include <stdio.h>

void greet() {
    printf("Hello Student!");
}

int main() {
    greet();
    return 0;
}

// Function With Arguments

#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main() {
    int result = add(10, 20);
    printf("Sum = %d", result);
    return 0;
}

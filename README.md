# 📘 C Programs Using Pointer & 2D Array

This repository contains **two important C programs** based on **pointers** and **2D arrays with functions**. These programs are useful for understanding memory access, pointer arithmetic, and passing arrays to functions.

---

## 🧵 Program 1: Find Length of String Using Pointer

### 📌 Description

This program calculates the **length of a string** using a **character pointer** instead of built‑in functions like `strlen()`.

### 🧠 Concepts Used

* Character array
* Pointer traversal
* `fgets()` for input
* While loop

### 🧾 Source Code

```c
#include <stdio.h>

int main(){

    char str[100];
    char *p;
    int count = 0;

    printf("Enter any string\n");
    fgets(str, 100, stdin);

    p = str;

    while(*p != '\0' && *p != '\n'){
        count++;
        p++;
    }

    printf("The length of a string = %d", count);

    return 0;
}
```

### ▶️ Sample Output

```
Enter any string
Hello World
The length of a string = 11
```

---

## 🔢 Program 2: Cube of 2D Array Elements Using Pointer & Function

### 📌 Description

This program accepts a **2D array**, passes it to a **function using pointer**, and prints the **cube of each element**.

### 🧠 Concepts Used

* 2D array
* Pointer to 2D array
* Function with array parameter
* Nested loops

### 🧾 Source Code

```c
#include <stdio.h>

void cube(int (*p)[10], int n){
    int i, j;

    printf("\nCubes of all elements:\n");

    for(i = 0; i < n; i++){
        for(j = 0; j < n; j++){
            printf("%d ", p[i][j] * p[i][j] * p[i][j]);
        }
        printf("\n");
    }
}

int main(){

    int a[10][10], n, i, j;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++){
        for(j = 0; j < n; j++){
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    cube(a, n);

    return 0;
}
```

### ▶️ Sample Output

```
Enter array size: 2
Enter array elements:
a[0][0] = 1
a[0][1] = 2
a[1][0] = 3
a[1][1] = 4

Cubes of all elements:
1 8
27 64
```

---


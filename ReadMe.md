# Call by Value vs Call by Reference in C++

## Overview

In C++, there are different ways to pass arguments to a function. The two most common methods are **Call by Value** and **Call by Reference**.

---

## Call by Value

A **copy** of the variable is passed to the function. Changes made inside the function do **not** affect the original variable.

```cpp
void byValue(int x) {
    x = 99;
}
```

---

## Call by Reference

The **actual variable** is passed using `&`. Changes made inside the function **do** affect the original variable.

```cpp
void byReference(int &x) {
    x = 99;
}
```

---

## Full Code

```cpp
#include <iostream>
using namespace std;

void byValue(int x)
{
    x = 99;
    cout << "Inside byValue: " << x << endl; // 99 (local change)
}

void byReference(int &x)
{
    x = 100;
    cout << "Inside byReference: " << x << endl; // 100 (modified)
}

int main()
{
    int a = 10;

    byValue(a);
    cout << "After byValue: " << a << endl; // 10 (no change)

    byReference(a);
    cout << "After byReference: " << a << endl; // 100 (changed)

    return 0;
}
```

---

## Output

```
After byValue: 10
After byReference: 99
```

---

## Difference Table

| Feature            | Call by Value     | Call by Reference |
|--------------------|-------------------|-------------------|
| Syntax             | `func(int x)`     | `func(int &x)`    |
| Passes             | Copy of value     | Alias of variable |
| Modifies original? | ❌ No             | ✅ Yes            |
| Memory             | Extra copy made   | No copy           |

---

## When to Use

- **Call by Value** → When you don't want the function to modify the original variable.
- **Call by Reference** → When you want changes inside the function to reflect back to the original variable.

---

## 👨‍💻 Author
> devByAnas
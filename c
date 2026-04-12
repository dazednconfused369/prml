#include <stdio.h>

int main() {
    int n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr[n];   // array of pointers

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        ptr[i] = &arr[i];
    }

    int max = *ptr[0], min = *ptr[0];

    for(i = 1; i < n; i++) {
        if(*ptr[i] > max) max = *ptr[i];
        if(*ptr[i] < min) min = *ptr[i];
    }

    printf("Difference = %d", max - min);
    return 0;
}


#include <stdio.h>

struct Student {
    int id;
    float marks, final;
};

int main() {
    struct Student s;

    printf("Enter ID and marks: ");
    scanf("%d %f", &s.id, &s.marks);

    // condition
    if(s.marks >= 50)
        s.final = s.marks + 5;   // bonus
    else
        s.final = s.marks;

    printf("Final marks = %.2f", s.final);
    return 0;
}


#include <stdio.h>

int main() {
    int n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        ptr[i] = &arr[i];
    }

    int max = *ptr[0], second = *ptr[0];

    for(i = 1; i < n; i++) {
        if(*ptr[i] > max) {
            second = max;
            max = *ptr[i];
        } else if(*ptr[i] > second && *ptr[i] != max) {
            second = *ptr[i];
        }
    }

    printf("Second largest = %d", second);
    return 0;
}


#include <stdio.h>

int sum(int n) {
    if(n == 0) return 0;
    return (n % 10) + sum(n / 10);
}

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    printf("Sum = %d", sum(n));
    return 0;
}


#include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    float price;
};

int main() {
    int n, i, j;
    printf("Enter number of products: ");
    scanf("%d", &n);

    struct Product p[n], temp;

    for(i = 0; i < n; i++) {
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    // sort
    for(i = 0; i < n-1; i++) {
        for(j = i+1; j < n; j++) {
            if(p[i].price > p[j].price) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\nSorted Products:\n");
    for(i = 0; i < n; i++)
        printf("%d %s %.2f\n", p[i].id, p[i].name, p[i].price);

    return 0;
}



#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    scanf("%s", str);

    char *start = str;
    char *end = str + strlen(str) - 1;
    char temp;

    while(start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    printf("Reversed = %s", str);
    return 0;
}


#include <stdio.h>

struct Hotel {
    char name[50], address[50];
    int grade, rooms;
    float charge;
};

void lessCharge(struct Hotel h[], int n, float max) {
    for(int i = 0; i < n; i++)
        if(h[i].charge < max)
            printf("%s\n", h[i].name);
}

void sameGrade(struct Hotel h[], int n, int g) {
    for(int i = 0; i < n; i++)
        if(h[i].grade == g)
            printf("%s\n", h[i].name);
}

int main() {
    int n;
    scanf("%d", &n);

    struct Hotel h[n];

    for(int i = 0; i < n; i++)
        scanf("%s %s %d %d %f", h[i].name, h[i].address,
              &h[i].grade, &h[i].rooms, &h[i].charge);

    float max;
    printf("Enter max charge: ");
    scanf("%f", &max);
    lessCharge(h, n, max);

    int g;
    printf("Enter grade: ");
    scanf("%d", &g);
    sameGrade(h, n, g);

    return 0;
}


#include <stdio.h>

int main() {
    int n1, n2, i, j;

    scanf("%d", &n1);
    int a[n1];

    for(i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    scanf("%d", &n2);
    int b[n2];

    for(i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    int c[n1+n2];

    for(i = 0; i < n1; i++)
        c[i] = a[i];

    for(i = 0; i < n2; i++)
        c[n1+i] = b[i];

    // sort
    for(i = 0; i < n1+n2-1; i++) {
        for(j = i+1; j < n1+n2; j++) {
            if(c[i] > c[j]) {
                int temp = c[i];
                c[i] = c[j];
                c[j] = temp;
            }
        }
    }

    for(i = 0; i < n1+n2; i++)
        printf("%d ", c[i]);

    return 0;
}

#include <stdio.h>

int rev = 0;

int reverse(int n) {
    if(n == 0) return rev;
    rev = rev * 10 + n % 10;
    return reverse(n / 10);
}

int main() {
    int n;
    scanf("%d", &n);

    int r = reverse(n);

    if(n == r)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}



#include <stdio.h>

struct Book {
    char title[50];
    char author[50];
    float price;
};

void discount(struct Book b, float d) {
    float final = b.price - (b.price * d / 100);
    printf("Final price = %.2f", final);
}

int main() {
    struct Book b;
    float d;

    scanf("%s %s %f", b.title, b.author, &b.price);

    printf("Enter discount: ");
    scanf("%f", &d);

    discount(b, d);

    return 0;
}

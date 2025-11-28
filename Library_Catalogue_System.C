#include <stdio.h>
#include <string.h>
#define MAX 50
struct Book {
    char title[50];
    char author[50];
};
struct Book books[MAX];
int n = 0;
void sort(int byTitle) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++) {
            char *a = byTitle ? books[j].title : books[j].author;
            char *b = byTitle ? books[j + 1].title : books[j + 1].author;
            if (strcmp(a, b) > 0) {
                struct Book t = books[j];
                books[j] = books[j + 1];
                books[j + 1] = t;
            }
        }
}
void linearSearch(char key[]) {
    for (int i = 0; i < n; i++)
        if (strcmp(books[i].title, key) == 0) {
            printf("Found: %s by %s\n", books[i].title, books[i].author);
            return;
        }
    printf("Book not found!\n");
}
void binarySearch(char key[]) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        int cmp = strcmp(books[m].title, key);
        if (cmp == 0) {
            printf("Found: %s by %s\n", books[m].title, books[m].author);
            return;
        } else if (cmp < 0) l = m + 1;
        else r = m - 1;
    }
    printf("Book not found!\n");
}
void addBook() {
    printf("Enter title: ");
    scanf(" %[^\n]", books[n].title);
    printf("Enter author: ");
    scanf(" %[^\n]", books[n].author);
    n++;
}
void display() {
    printf("\n--- Library Catalog ---\n");
    for (int i = 0; i < n; i++)
        printf("%d. %s by %s\n", i + 1, books[i].title, books[i].author);
}
int main() {
    int ch;
    char key[50];
    do {
        printf("\n1.Add  2.Display  3.Sort by Title  4.Sort by Author");
        printf("  5.Linear Search  6.Binary Search  7.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: addBook(); break;
            case 2: display(); break;
            case 3: sort(1); printf("Sorted by title.\n"); break;
            case 4: sort(0); printf("Sorted by author.\n"); break;
            case 5: printf("Enter title: "); scanf(" %[^\n]", key); linearSearch(key); break;
            case 6: sort(1); printf("Enter title: "); scanf(" %[^\n]", key); binarySearch(key); break;
            case 7: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (ch != 7);
return 0;
}

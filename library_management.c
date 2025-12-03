#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_BOOKS 100

typedef struct {
    int id;
    char title[100];
    char author[100];
    int year;
} Book;

Book library[MAX_BOOKS];
int bookCount = 0;

// Function to load books from file
void loadBooks() {
    FILE *file = fopen("library.dat", "rb");
    if (file != NULL) {
        fread(&bookCount, sizeof(int), 1, file);
        fread(library, sizeof(Book), bookCount, file);
        fclose(file);
    }
}

// Function to save books to file
void saveBooks() {
    FILE *file = fopen("library.dat", "wb");
    if (file != NULL) {
        fwrite(&bookCount, sizeof(int), 1, file);
        fwrite(library, sizeof(Book), bookCount, file);
        fclose(file);
    }
}

// Function to add a book
void addBook() {
    if (bookCount >= MAX_BOOKS) {
        printf("Library is full!\n");
        return;
    }
    Book newBook;
    newBook.id = bookCount + 1;
    printf("Enter book title: ");
    getchar(); // consume newline
    fgets(newBook.title, sizeof(newBook.title), stdin);
    newBook.title[strcspn(newBook.title, "\n")] = 0; // remove newline

    printf("Enter author name: ");
    fgets(newBook.author, sizeof(newBook.author), stdin);
    newBook.author[strcspn(newBook.author, "\n")] = 0;

    printf("Enter year of publication: ");
    scanf("%d", &newBook.year);

    library[bookCount++] = newBook;
    printf("Book added successfully!\n");
}

// Function to list all books
void listBooks() {
    if (bookCount == 0) {
        printf("No books in the library.\n");
        return;
    }

    for (int i = 0; i < bookCount; i++) {
        printf("ID: %d\nTitle: %s\nAuthor: %s\nYear: %d\n\n",
               library[i].id, library[i].title, library[i].author, library[i].year);
    }
}

// Function to search for a book
void searchBook() {
    char keyword[100];
    printf("Enter title or author to search: ");
    getchar();
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = 0;

    int found = 0;
    for (int i = 0; i < bookCount; i++) {
        if (strstr(library[i].title, keyword) || strstr(library[i].author, keyword)) {
            printf("ID: %d\nTitle: %s\nAuthor: %s\nYear: %d\n\n",
                   library[i].id, library[i].title, library[i].author, library[i].year);
            found = 1;
        }
    }
    if (!found) {
        printf("Book not found.\n");
    }
}

// Function to remove a book by ID
void removeBook() {
    int id;
    printf("Enter book ID to remove: ");
    scanf("%d", &id);

    int found = 0;
    for (int i = 0; i < bookCount; i++) {
        if (library[i].id == id) {
            for (int j = i; j < bookCount - 1; j++) {
                library[j] = library[j + 1];
            }
            bookCount--;
            printf("Book removed successfully.\n");
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Book not found.\n");
    }
}

// Main menu
int main() {
    loadBooks();
    int choice;
    do {
        printf("\nLibrary Management System\n");
        printf("1. Add Book\n");
        printf("2. List Books\n");
        printf("3. Search Book\n");
        printf("4. Remove Book\n");
        printf("5. Save and Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                listBooks();
                break;
            case 3:
                searchBook();
                break;
            case 4:
                removeBook();
                break;
            case 5:
                saveBooks();
                printf("Data saved. Exiting...\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 5);

    return 0;
}

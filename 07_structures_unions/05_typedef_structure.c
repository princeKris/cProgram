#include <stdio.h>

/*
Topic: typedef with Structure
Definition: typedef gives a new simple name to an existing data type.
Explanation: It allows us to write Book directly as a type name.
*/

typedef struct {
    int id;
    char title[50];
    float price;
} Book;

int main()
{
    Book book = {101, "C_Programming", 250.0f};

    printf("Book ID: %d\n", book.id);
    printf("Title: %s\n", book.title);
    printf("Price: %.2f\n", book.price);

    return 0;
}

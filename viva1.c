#include<stdio.h>
#include<string.h>

struct book 
{
      char book_title[50];
      int book_id;
      char author[50];
      float price;
      
};
int main() {

         struct book book1;
         strcpy(book1.book_title,"Bambi");
         book1.book_id=1;
         strcpy(book1.author,"Felix Stalen");
         book1.price = 500;
         
         
         
         printf("Book title : %s\n", book1.book_title);
         printf("Book ID : %d\n", book1.book_id);
         printf("Author : %s\n", book1.author);
         printf("Book Price : %.2f\n", book1.price);

return 0;
}
         

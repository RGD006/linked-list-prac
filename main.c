#include "linked_list.h"
#include <stdio.h>
#include <stddef.h>

#define STR_BOOK_NAME_SIZE (256)
#define STR_LANGUAGE_SIZE  (32)

typedef struct {
  char name[STR_BOOK_NAME_SIZE];
  char language[STR_LANGUAGE_SIZE];
  float price;
  size_t number_pages;
  float weigth;
  size_t year;
} book_t;

int main()
{
  book_t hp1 = {
      "Harry Potter and the Philosopher's Stone",
      "English",
      12.99f,
      223,
      0.35f,
      1997,
  };

  book_t hp2 = {
      "Harry Potter and the Chamber of Secrets",
      "English",
      13.99f,
      251,
      0.38f,
      1998,
  };

  book_t hp3 = {
      "Harry Potter and the Prisoner of Azkaban",
      "English",
      14.99f,
      317,
      0.42f,
      1999,
  };

  book_t hp4 = {
      "Harry Potter and the Goblet of Fire",
      "English",
      16.99f,
      636,
      0.75f,
      2000,
  };

  book_t hp5 = {
      "Harry Potter and the Order of the Phoenix",
      "English",
      18.99f,
      766,
      0.85f,
      2003,
  };

  book_t hp6 = {
      "Harry Potter and the Half-Blood Prince",
      "English",
      17.99f,
      607,
      0.72f,
      2005,
  };

  book_t hp7 = {
      "Harry Potter and the Deathly Hallows",
      "English",
      19.99f,
      607,
      0.80f,
      2007,
  };

  node_t *node_1 = init_node(&hp1, NULL, NULL);

  node_t *node_2 = init_node(&hp2, NULL, NULL);

  node_t *node_3 = init_node(&hp3, NULL, NULL);

  node_t *node_4 = init_node(&hp4, NULL, NULL);

  node_t *node_5 = init_node(&hp5, NULL, NULL);

  node_t *node_6 = init_node(&hp6, NULL, NULL);

  node_t *node_7 = init_node(&hp7, NULL, NULL);

  add_node_front(node_1, node_2);
  add_node_front(node_2, node_3);
  add_node_front(node_3, node_4);
  add_node_front(node_4, node_5);
  add_node_front(node_5, node_6);
  add_node_front(node_6, node_7);

  add_node_back(node_7, node_6);
  add_node_back(node_6, node_5);
  add_node_back(node_5, node_4);
  add_node_back(node_4, node_3);
  add_node_back(node_3, node_2);
  add_node_back(node_2, node_1);

  printf("read front\n\n\n");

  for (node_t *step = node_1; step != NULL; step = step->next) {
    book_t book = *(book_t *)step->value;
    printf("Name: %s\n"
           "language: %s\n"
           "price: %.2f$\n"
           "pages: %lu\n"
           "weight: %.2f\n"
           "year: %lu\n",
           book.name,
           book.language,
           book.price,
           book.number_pages,
           book.weigth,
           book.year);
  }

  printf("\n\n\nread back\n\n\n");

   for (node_t *step = node_7; step != NULL; step = step->prev) {
    book_t book = *(book_t *)step->value;
    printf("Name: %s\n"
           "language: %s\n"
           "price: %.2f$\n"
           "pages: %lu\n"
           "weight: %.2f\n"
           "year: %lu\n\n\n",
           book.name,
           book.language,
           book.price,
           book.number_pages,
           book.weigth,
           book.year);
  }

  delete_node(node_1);
  delete_node(node_2);
  delete_node(node_3);
  delete_node(node_4);
  delete_node(node_5);
  delete_node(node_6);
  delete_node(node_7);
 
  return 0;
}

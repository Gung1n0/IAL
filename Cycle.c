#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct item item;

struct item {
  int id;
  item *next;
};

typedef struct {
  item *head;
} linked_list;

// 1->2->3
linked_list *test1() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;
    item *item2 = malloc(sizeof(item));
    if (item2 == NULL)
      return NULL;
    item2->id = 2;
    item *item3 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item3->id = 3;

    item1->next = item2;
    item2->next = item3;
    item3->next = NULL;

    list->head = item1;

    return list;
  }
}

// 1->2->3->2
linked_list *test2() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;
    item *item2 = malloc(sizeof(item));
    if (item2 == NULL)
      return NULL;
    item2->id = 2;
    item *item3 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item3->id = 3;

    item1->next = item2;
    item2->next = item3;
    item3->next = item2;

    list->head = item1;

    return list;
  }
}

// 1->2->3-4-5-1
linked_list *test3() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;
    item *item2 = malloc(sizeof(item));
    if (item2 == NULL)
      return NULL;
    item2->id = 2;
    item *item3 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item3->id = 3;
    item *item4 = malloc(sizeof(item));
    if (item4 == NULL)
      return NULL;
    item4->id = 4;
    item *item5 = malloc(sizeof(item));
    if (item5 == NULL)
      return NULL;
    item5->id = 5;

    item1->next = item2;
    item2->next = item3;
    item3->next = item4;
    item4->next = item5;
    item5->next = item1;

    list->head = item1;

    return list;
  }
}

// 1
linked_list *test4() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;

    item1->next = NULL;

    list->head = item1;

    return list;
  }
}

// empty linked list
linked_list *test5() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    list->head = NULL;

    return list;
  }
}

// 1->1
linked_list *test6() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;

    item1->next = item1;

    list->head = item1;

    return list;
  }
}

// 1->2
linked_list *test7() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;
    item *item2 = malloc(sizeof(item));
    if (item2 == NULL)
      return NULL;
    item2->id = 2;

    item1->next = item2;
    item2->next = NULL;

    list->head = item1;

    return list;
  }
}

// 1->2->1
linked_list *test8() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;
    item *item2 = malloc(sizeof(item));
    if (item2 == NULL)
      return NULL;
    item2->id = 2;

    item1->next = item2;
    item2->next = item1;

    list->head = item1;

    return list;
  }
}

// 1->2->2
linked_list *test9() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;
    item *item2 = malloc(sizeof(item));
    if (item2 == NULL)
      return NULL;
    item2->id = 2;

    item1->next = item2;
    item2->next = item2;

    list->head = item1;

    return list;
  }
}

// 1->2->3->4->5
linked_list *test10() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;
    item *item2 = malloc(sizeof(item));
    if (item2 == NULL)
      return NULL;
    item2->id = 2;
    item *item3 = malloc(sizeof(item));
    if (item3 == NULL)
      return NULL;
    item3->id = 3;
    item *item4 = malloc(sizeof(item));
    if (item4 == NULL)
      return NULL;
    item4->id = 4;
    item *item5 = malloc(sizeof(item));
    if (item5 == NULL)
      return NULL;
    item5->id = 5;

    item1->next = item2;
    item2->next = item3;
    item3->next = item4;
    item4->next = item5;
    item5->next = NULL;

    list->head = item1;

    return list;
  }
}

// 1->2->3->4->3
linked_list *test11() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    item *item1 = malloc(sizeof(item));
    if (item1 == NULL)
      return NULL;
    item1->id = 1;
    item *item2 = malloc(sizeof(item));
    if (item2 == NULL)
      return NULL;
    item2->id = 2;
    item *item3 = malloc(sizeof(item));
    if (item3 == NULL)
      return NULL;
    item3->id = 3;
    item *item4 = malloc(sizeof(item));
    if (item4 == NULL)
      return NULL;
    item4->id = 4;

    item1->next = item2;
    item2->next = item3;
    item3->next = item4;
    item4->next = item3;

    list->head = item1;

    return list;
  }
}

// 1->2->...->1000
linked_list *test12() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    list->head = NULL;
    item *prev = NULL;
    for (int i = 1; i <= 1000; i++) {
      item *new_item = malloc(sizeof(item));
      if (new_item == NULL)
        return NULL;
      new_item->id = i;
      new_item->next = NULL;
      if (prev == NULL)
        list->head = new_item;
      else
        prev->next = new_item;
      prev = new_item;
    }

    return list;
  }
}

// 1->2->...->1000->500
linked_list *test13() {
  linked_list *list = malloc(sizeof(linked_list));
  if (list == NULL)
    return NULL;
  else {
    list->head = NULL;
    item *prev = NULL;
    item *middle = NULL;
    for (int i = 1; i <= 1000; i++) {
      item *new_item = malloc(sizeof(item));
      if (new_item == NULL)
        return NULL;
      new_item->id = i;
      new_item->next = NULL;
      if (prev == NULL)
        list->head = new_item;
      else
        prev->next = new_item;
      if (i == 500)
        middle = new_item;
      prev = new_item;
    }
    prev->next = middle;

    return list;
  }
}

static void break_cycle(linked_list *list) {
  item *slow = list->head, *fast = list->head;
  while (fast != NULL && fast->next != NULL) {
    slow = slow->next;
    fast = fast->next->next;
    if (slow == fast) {
      slow = list->head;
      while (slow != fast) {
        slow = slow->next;
        fast = fast->next;
      }
      item *last = slow;
      while (last->next != slow)
        last = last->next;
      last->next = NULL;
      return;
    }
  }
}

void free_list(linked_list *list) {
  break_cycle(list);
  while (list->head != NULL) {
    item *temp = list->head->next;
    free(list->head);
    list->head = temp;
  }
  free(list);
}

bool find_loop_n2(linked_list *list) {
  if (list->head == NULL)
    return false;
  else
    return false;
}

bool find_loop_n(linked_list *list) {
  item *fast = list->head;
  item *slow = list->head;

  while (true) {
    if (fast == NULL || slow == NULL)
      return false;
    if (fast->next == NULL || slow->next == NULL)
      return false;
    fast = fast->next;
    if (fast->next == NULL)
      return false;
    fast = fast->next;
    slow = slow->next;

    if (slow == fast)
      return true;
  }
}

static const char *str(bool b) { return b ? "true" : "false"; }

int main() {
  linked_list *list = test1();
  bool t11 = find_loop_n2(list);
  bool t12 = find_loop_n(list);
  free_list(list);
  printf("expected: false, output: %s %s\n", str(t11), str(t12));

  list = test2();
  bool t21 = find_loop_n2(list);
  bool t22 = find_loop_n(list);
  free_list(list);
  printf("expected: true, output: %s %s\n", str(t21), str(t22));

  list = test3();
  bool t31 = find_loop_n2(list);
  bool t32 = find_loop_n(list);
  free_list(list);
  printf("expected: true, output: %s %s\n", str(t31), str(t32));

  list = test4();
  bool t41 = find_loop_n2(list);
  bool t42 = find_loop_n(list);
  free_list(list);
  printf("expected: false, output: %s %s\n", str(t41), str(t42));

  list = test5();
  bool t51 = find_loop_n2(list);
  bool t52 = find_loop_n(list);
  free_list(list);
  printf("expected: false, output: %s %s\n", str(t51), str(t52));

  list = test6();
  bool t61 = find_loop_n2(list);
  bool t62 = find_loop_n(list);
  free_list(list);
  printf("expected: true, output: %s %s\n", str(t61), str(t62));

  list = test7();
  bool t71 = find_loop_n2(list);
  bool t72 = find_loop_n(list);
  free_list(list);
  printf("expected: false, output: %s %s\n", str(t71), str(t72));

  list = test8();
  bool t81 = find_loop_n2(list);
  bool t82 = find_loop_n(list);
  free_list(list);
  printf("expected: true, output: %s %s\n", str(t81), str(t82));

  list = test9();
  bool t91 = find_loop_n2(list);
  bool t92 = find_loop_n(list);
  free_list(list);
  printf("expected: true, output: %s %s\n", str(t91), str(t92));

  list = test10();
  bool t101 = find_loop_n2(list);
  bool t102 = find_loop_n(list);
  free_list(list);
  printf("expected: false, output: %s %s\n", str(t101), str(t102));

  list = test11();
  bool t111 = find_loop_n2(list);
  bool t112 = find_loop_n(list);
  free_list(list);
  printf("expected: true, output: %s %s\n", str(t111), str(t112));

  list = test12();
  bool t121 = find_loop_n2(list);
  bool t122 = find_loop_n(list);
  free_list(list);
  printf("expected: false, output: %s %s\n", str(t121), str(t122));

  list = test13();
  bool t131 = find_loop_n2(list);
  bool t132 = find_loop_n(list);
  free_list(list);
  printf("expected: true, output: %s %s\n", str(t131), str(t132));

  return 0;
}
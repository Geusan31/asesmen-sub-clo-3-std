#ifndef DLL_H
#define DLL_H

#include <iostream>
#include <cstdlib>
#include <string>

using namespace std;

struct Post
{
    int id;
    string content;
    int likes;
    string user;
};

typedef Post infotype;
struct Node;
typedef Node *address;

struct Node
{
    infotype info;
    address next;
    address prev;
};

struct List
{
    address first;
    address last;
};

#define first(L) (L).first
#define last(L) (L).last
#define next(P) (P)->next
#define prev(P) (P)->prev
#define info(P) (P)->info
#define NIL NULL

address createElement(infotype data);
void createNewList(List &a);
bool isEmpty(List a);
void insertFirst(List &a, address p);
void insertAfter(List &a, address p, address prec);
void insertLast(List &a, address p);
void deleteFirst(List &a, address &p);
void deleteLast(List &a, address &p);
int length(List a);

address findById(List a, int id);

void insertSorted(List &a, address p);

void printList(List a);
void displayByUsername(List a, const string &username);
address mostPopular(List a);
bool updateLike(List &a, int id, bool isLike);


#endif // DLL_H

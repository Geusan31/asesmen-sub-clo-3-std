#include "dll.h"

address createElement(infotype data)
{
    address p = new Node;
    p->info = data;
    p->next = NIL;
    p->prev = NIL;
    return p;
}

void createNewList(List &a)
{
    a.first = NIL;
    a.last = NIL;
}

bool isEmpty(List a)
{
    return first(a) == NIL && last(a) == NIL;
}

void insertFirst(List &a, address p)
{
    if (p == NIL)
        return;
    if (isEmpty(a))
    {
        first(a) = last(a) = p;
    }
    else
    {
        next(p) = first(a);
        prev(first(a)) = p;
        prev(p) = NIL;
        first(a) = p;
    }
}

void insertLast(List &a, address p)
{
    if (p == NIL)
        return;
    if (isEmpty(a))
    {
        first(a) = last(a) = p;
    }
    else
    {
        prev(p) = last(a);
        next(last(a)) = p;
        last(a) = p;
        next(p) = NIL;
    }
}

void insertSorted(List &a, address p)
{
    if (p == NIL)
        return;
    if (isEmpty(a))
    {
        first(a) = last(a) = p;
        return;
    }

    if (p->info.id <= first(a)->info.id)
    {
        insertFirst(a, p);
        return;
    }

    if (p->info.id >= last(a)->info.id)
    {
        insertLast(a, p);
        return;
    }

    address cur = first(a);
    while (cur != NIL && cur->info.id < p->info.id)
    {
        cur = cur->next;
    }
    if (cur != NIL)
    {
        address prec = cur->prev;
        p->next = cur;
        p->prev = prec;
        prec->next = p;
        cur->prev = p;
    }
}

void insertAfter(List &a, address p, address prec)
{
    if (p == NIL || prec == NIL)
        return;
    if (prec == last(a))
    {
        insertLast(a, p);
        return;
    }
    next(p) = next(prec);
    prev(p) = prec;
    prev(next(prec)) = p;
    next(prec) = p;
}

void deleteFirst(List &a, address &p)
{
    if (isEmpty(a))
    {
        cout << "List Kosong" << endl;
        p = NIL;
        return;
    }
    p = first(a);
    if (first(a) == last(a))
    {
        first(a) = last(a) = NIL;
    }
    else
    {
        first(a) = next(p);
        prev(first(a)) = NIL;
        next(p) = NIL;
    }
}

void deleteLast(List &a, address &p)
{
    if (isEmpty(a))
    {
        cout << "List Kosong" << endl;
        p = NIL;
        return;
    }
    p = last(a);
    if (first(a) == last(a))
    {
        first(a) = last(a) = NIL;
    }
    else
    {
        last(a) = prev(p);
        next(last(a)) = NIL;
        prev(p) = NIL;
    }
}

int length(List a)
{
    int jml = 0;
    address p = first(a);
    while (p != NIL)
    {
        jml++;
        p = next(p);
    }
    return jml;
}

address findById(List a, int id)
{
    if (isEmpty(a))
        return NIL;
    address p = first(a);
    while (p != NIL)
    {
        if (p->info.id == id)
            return p;
        p = p->next;
    }
    return NIL;
}

void printList(List a)
{
    address p = first(a);
    if (p == NIL)
    {
        cout << "(Kosong)" << endl;
        return;
    }
    while (p != NIL)
    {
        cout << "[ID: " << p->info.id << "] "
             << "User: " << p->info.user << " | "
             << "Likes: " << p->info.likes << " | "
             << "Content: \"" << p->info.content << "\"" << endl;
        p = next(p);
    }
}

void displayByUsername(List a, const std::string &username)
{
    bool found = false;
    address p = first(a);
    while (p != NIL)
    {
        if (p->info.user == username)
        {
            cout << "[ID: " << p->info.id << "] "
                 << "likes: " << p->info.likes << " | "
                 << "content: \"" << p->info.content << "\"" << endl;
            found = true;
        }
        p = p->next;
    }
    if (!found)
        cout << "Tidak ada postingan oleh user '" << username << "'" << endl;
}

address mostPopular(List a)
{
    if (isEmpty(a))
        return NIL;
    address best = first(a);
    address p = next(best);
    while (p != NIL)
    {
        if (p->info.likes > best->info.likes)
            best = p;
        p = p->next;
    }
    return best;
}

bool updateLike(List &a, int id, bool isLike)
{
    address p = findById(a, id);
    if (p == NIL)
        return false;
    if (isLike)
        p->info.likes++;
    else
        p->info.likes = (p->info.likes > 0) ? p->info.likes - 1 : 0;
    return true;
}
#include "dll.h"
#include "dll.cpp"

int main()
{
    List a;
    createNewList(a);

    Post p1{10, "Jadi Gini...", 5, "geusan"};
    Post p2{3, "Pagii", 12, "raissan"};
    Post p3{7, "Pengen Bali..", 8, "john"};
    Post p4{1, "First post", 2, "doe"};
    Post p5{12, "Postingan", 20, "apayah"};

    insertSorted(a, createElement(p1));
    insertSorted(a, createElement(p2));
    insertSorted(a, createElement(p3));
    insertSorted(a, createElement(p4));
    insertSorted(a, createElement(p5));

    cout << "Semua Postingan (ascending by ID):" << endl;
    printList(a);

    cout << "\nPostingan oleh user 'geusan':" << endl;
    displayByUsername(a, "geusan");

    address best = mostPopular(a);
    if (best != NIL)
    {
        cout << "\nPostingan terpopuler:\n";
        cout << "[ID:" << best->info.id << "] User: " << best->info.user
             << " likes:" << best->info.likes << " content: \"" << best->info.content << "\"" << endl;
    }

    cout << "\nUpdate likes: raissan (id 3)" << endl;
    updateLike(a, 3, true);
    displayByUsername(a, "raissan");

    cout << "\nraissan unlikes (id 3)" << endl;
    updateLike(a, 3, false);
    displayByUsername(a, "raissan");

    return 0;
}

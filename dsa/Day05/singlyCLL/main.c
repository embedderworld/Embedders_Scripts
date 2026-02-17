#include "singlyCLL.h"

int main(void)
{
    list_t l1;

    init_list(&l1);

    add_first(&l1, 40);
    add_first(&l1, 30);
    add_first(&l1, 20);
    add_first(&l1, 10);

    add_last(&l1, 50);
    add_last(&l1, 60);

    delete_first(&l1);
    delete_last(&l1);

    display(&l1);

    delete_all(&l1);

    return 0;
}
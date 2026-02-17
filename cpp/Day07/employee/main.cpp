#include "employee.h"
int main()
{
    Employee e1;
    Employee e2(1, "Anil", 10000);
    e1.display();
    e2.display();
    return 0;
}
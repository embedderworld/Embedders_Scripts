#include <iostream>
int n1 = 20; // global namespace

namespace Na
{
    int n1 = 10;
}

int main()
{
    int n1 = 30;
    printf("n1 from local scope = %d\n", n1);
    printf("n1 from global scope = %d\n", ::n1);
    printf("n1 from NA scope = %d\n", Na::n1);
    return 0;
}
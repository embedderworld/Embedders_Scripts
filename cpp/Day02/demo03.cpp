#include <iostream>
int n2 = 2000;

namespace Na
{
    int n1 = 10;
    int n2 = 20;
}

namespace Nb
{
    int n2 = 200;
    int n3 = 30;
}

namespace Nc
{
    int n4 = 40;
    namespace Nd
    {
        int n5 = 50;
    } // namespace Nd

} // namespace  Nc

using namespace Na;
using namespace Nb;
int main()
{
    printf("n1 from NA scope = %d\n", n1);
    printf("n2 from NA scope = %d\n", Na::n2);
    printf("n2 from NB scope = %d\n", Nb::n2);
    printf("n3 from NB scope = %d\n", n3);
    printf("n2 from global scope = %d\n", ::n2);

    printf("n4 from NC scope = %d\n", Nc::n4);
    printf("n5 from ND scope = %d\n", Nc::Nd::n5);

    return 0;
}
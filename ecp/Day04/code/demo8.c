#include <stdio.h>

int main()
{
  int n1 = 0;

  if (n1 == 0)
    ;
  {
    printf("One");
  }
  // else  // Error -  Else without if
  {
    printf("No one \n");
  }
  //------------------------------------------------

  if (++n1, ++n1, --n1) // if block has multiple expr then consider last one
  {
    printf("Hi \n");
  }
  //-----------------------------------------
  if (3, 2, 1, 0) // if(0)
  {
    printf("3,2,1,0 \n");
  }

  //------------------------------------

  if (printf("0")) // if(1)
  {
    printf("Sunbeam \n");

    //------------------------------------------
    printf("\n");
    if (0 > 2)
      if (20 > 3)
        printf("Hi Hi \n");

      else
      {
        printf("DESD....\n");
      }
    else
    {
      printf("hoy...\n");
    }

    //-------------------------------------
    return 0;
  }

#include<linux/ioctl.h>

extern int count;
#define DESD_GET_COUNT _IOR('x',1,int)
#define DESD_CLEAR_LIST _IO('x',2)

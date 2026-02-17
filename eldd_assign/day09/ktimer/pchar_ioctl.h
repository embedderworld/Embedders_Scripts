#ifndef __PCHAR_IOCTL_H
#define __PCHAR_IOCTL_H

#include <linux/ioctl.h>

typedef struct {
    short size;
    short len;
    short avail;
}fifo_info_t;

#define FIFO_CLEAR      _IO('x', 1)
#define FIFO_GET_INFO   _IOR('x', 2, fifo_info_t)
#define FIFO_RESIZE     _IOW('x', 3, long)
#define FIFO_START_TIMER      _IO('x', 4)
#define FIFO_STOP_TIMER      _IO('x', 5)

#endif


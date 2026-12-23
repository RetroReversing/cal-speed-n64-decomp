#include "common.h"

/* Removes thread from the singly linked queue whose head pointer is at *queue. Each thread's first word is the next thread. */
void __osDequeueThread(void **queue, void *thread) {
    void *cur = *queue;

    while (cur) {
        if (cur == thread) {
            *queue = *(void **)cur;
            return;
        }
        queue = cur;
        cur = *(void **)cur;
    }
}

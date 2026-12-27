/* identical to func_80070E60 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osDequeueThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Remove thread from its queue. */
/* Removes a thread from a libultra thread queue, splicing it out of the singly linked list. */ void __osDequeueThread(void **threadQueue, void *target) { void *node = *threadQueue; while (node) { if (node == target) { *threadQueue = *(void **)node; return; } threadQueue = node; node = *(void **)node; } }

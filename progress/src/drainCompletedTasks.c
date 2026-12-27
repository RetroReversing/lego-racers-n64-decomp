typedef struct MesgPort {
    char pad[0x120];
    s32 queue;
} MesgPort;

typedef struct TaskRequest {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 id;
} TaskRequest;

s32 readViCounter(void);
s32 readViNextCounter(void);
void pushBufferNode(MesgPort *port, void *node, s32 *queue);
s32 osRecvMesg(void *mq, void *msg, s32 flags);
void removeBufferNode(MesgPort *port, void *node);

static __inline__ s32 isIdCurrent(s32 id) {
    s32 ok = 0;

    if (readViCounter() == id || readViNextCounter() == id) {
        ok = 1;
    }
    return ok;
}

/* While the request's id is still current, queues a buffer node, waits for its message and then removes the node. */
void drainCompletedTasks(MesgPort *port, TaskRequest *req) {
    char node[8];
    s32 msg;
    s32 id = req->id;

    msg = 0;
    while (isIdCurrent(id)) {
        pushBufferNode(port, node, &port->queue);
        osRecvMesg(&port->queue, &msg, 1);
        removeBufferNode(port, node);
    }
}

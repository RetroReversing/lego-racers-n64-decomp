typedef struct { char pad[0x58]; s16 subOffset; s16 pad2; void (*handler)(void *); } ObjHandlerTable2;
typedef struct { char pad[0x9c]; ObjHandlerTable2 *handlers; } ObjWithHandlers2;

/* Calls the handler from the table at +0x9C, passing the object offset by subOffset. */
void dispatchObjectHandler2(ObjWithHandlers2 *obj)
{
    ObjHandlerTable2 *table;

    table = obj->handlers;
    table->handler((char *)obj + table->subOffset);
}

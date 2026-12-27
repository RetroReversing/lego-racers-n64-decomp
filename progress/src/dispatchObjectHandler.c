typedef struct { char pad[0xc8]; s16 subOffset; s16 pad2; void (*handler)(void *); } ObjHandlerTable;
typedef struct { char pad[0x98]; ObjHandlerTable *handlers; } ObjWithHandlers;

/* Calls the object's handler, passing the object pointer offset by subOffset. */
void dispatchObjectHandler(ObjWithHandlers *obj)
{
    ObjHandlerTable *table;

    table = obj->handlers;
    table->handler((char *)obj + table->subOffset);
}

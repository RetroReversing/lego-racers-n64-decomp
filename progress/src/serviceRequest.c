typedef struct { s32 status; u8 pad4[4]; void *owner; s32 id; } Request;
typedef struct { u8 pad0[4]; void *table; } Owner;
s32 isTableEntryValid(void *table, s32 id);
s32 isTableEntryDone(void *table, s32 id);
s32 sendTwoWordRequest(void *, void *, s32);
void setRequestStatus(void *, s32);
/* Runs one request against its owner's table: if the entry is valid and done, the request gets
 * the result status, otherwise it fails with status 0x12. Returns the request status. */
s32 serviceRequest(Request *req) {
    void *table = ((Owner *)req->owner)->table;
    void *resultTable = table;
    s32 ok = 0;
    if (isTableEntryValid(table, req->id)) {
        ok = isTableEntryDone(table, req->id) != 0;
    }
    if (ok) {
        setRequestStatus(req, sendTwoWordRequest(resultTable, (char *)req + 0x10, req->id));
    } else {
        req->status = 0x12;
    }
    return req->status;
}

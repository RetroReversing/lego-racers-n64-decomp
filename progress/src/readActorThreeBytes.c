typedef struct { char pad[0xCE]; u8 byteCE; u8 byteCF; char pad2[8]; u8 byteD8; } ActorBytes;

/* Reads three bytes from the stream into the actor and returns the advanced stream pointer. */
void *readActorThreeBytes(ActorBytes *actor, u8 *stream)
{
    actor->byteD8 = (u8)*stream++;
    actor->byteCE = (u8)*stream++;
    actor->byteCF = (u8)*stream++;
    return stream;
}

/* identical to func_803CF85C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to freeSynthVoice in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in freeSynthVoice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void alUnlink(void *node);
void alLink(void *node, void **head);

/* Unlinks a voice from its current list and pushes it onto the free list at pool+0x14. */
/* Unlinks a voice from its current list and pushes it onto the pool's free list. */ void freeSynthVoice(void *voicePool, void *voice) {
    alUnlink(voice);
    alLink(voice, (void **)((s8 *)voicePool + 0x14));
}

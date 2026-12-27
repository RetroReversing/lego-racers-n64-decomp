/* Synth command handler: on command 2, appends val to the synth's item list and bumps its count. */
int alSynCommandAppend(char *synth, int cmd, int val) {
    int *list = *(int **)(synth + 0x1C);
    if (cmd == 2) {
        int count = *(int *)(synth + 0x14);
        *(int *)(synth + 0x14) = count + 1;
        list[count] = val;
    }
    return 0;
}

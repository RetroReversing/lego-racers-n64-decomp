/* Returns the word stored at offset 0x0C of an object. */
int readWordAt0CB(char *obj) { return *(int *)(obj + (12)); }

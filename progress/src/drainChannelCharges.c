typedef struct { u8 *targets[6]; u8 *owner; u8 *charges[6]; u32 count; } ChargeBank;

void func_8011EA54(void *, void *);

/* Drains amount from every charge in the bank, in chunks of at most 255. A charge that runs out fires its event record. */
void drainChannelCharges(ChargeBank *bank, u32 amount) {
    u32 i, j;
    u32 chunk;

    if (bank->count == 0) return;
    while (1) {
        if (amount == 0) break;
        chunk = amount;
        if (chunk >= 0x100) chunk = 0xFF;
        i = 0;
        while (1) {
            if (i >= 6) break;
            j = 0;
            while (1) {
                u8 v;
                if (j >= bank->count) break;
                v = bank->charges[i][j];
                if (v) {
                    if (v <= (u8)chunk) {
                        bank->charges[i][j] = 0;
                        func_8011EA54(bank->targets[i] + 0x3FC, *(u8 **)(bank->owner + 0xA4) + j * 100);
                    } else {
                        bank->charges[i][j] = v - chunk;
                    }
                }
                j++;
            }
            i++;
        }
        amount -= (u8)chunk;
    }
}

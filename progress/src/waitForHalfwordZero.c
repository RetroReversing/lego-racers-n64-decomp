/* Spins while the halfword at flag is nonzero, touching buf on each pass, then clears the byte at the end of buf. */ void waitForHalfwordZero(u16 *flag, u8 *buf) {
    while (*(volatile u16 *)flag != 0) {
        (void)*(volatile u8 *)buf;
        buf += 2;
    }
    *buf = 0;
}

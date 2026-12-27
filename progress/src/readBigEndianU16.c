/* Reads a big-endian 16-bit value from a stream into offset 0xB2, clears the word at 0xB4, and returns the position after it. */ unsigned char *readBigEndianU16(char *chan, unsigned char *stream)
{
  unsigned int hi = *(stream++);
  unsigned int lo = *stream;
  *((short *) (chan + 180)) = 0;
  *((short *) (chan + 178)) = (hi << 8) | lo;
  return stream + 1;
}


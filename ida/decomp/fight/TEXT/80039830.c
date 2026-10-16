// GetClut
unsigned __int16 GetClut(int x, int y)
{
  return ((_WORD)y << 6) | (x >> 4) & 0x3F;
}


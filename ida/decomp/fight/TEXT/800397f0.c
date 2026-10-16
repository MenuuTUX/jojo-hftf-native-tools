// GetTPage
unsigned __int16 GetTPage(int tp, int abr, int x, int y)
{
  return ((tp & 3) << 7) | (32 * (abr & 3)) | ((y & 0x100) >> 4) | ((x & 0x3FF) >> 6) | (4 * (y & 0x200));
}


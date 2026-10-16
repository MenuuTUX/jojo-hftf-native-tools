// ClearOTag
unsigned int *ClearOTag(unsigned int *ot, int n)
{
  unsigned int *v2; // $s0
  int i; // $s1

  v2 = ot;
  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("ClearOTag(%08x,%d)...\n", ot, n);
  for ( i = n - 1; i != 0; ++v2 )
  {
    --i;
    *((_BYTE *)v2 + 3) = 0;
    *v2 = *v2 & 0xFF000000 | (unsigned int)(v2 + 1) & 0xFFFFFF;
  }
  dword_8005C1B0 = (unsigned int)dword_8005C19C & 0xFFFFFF | 0x4000000;
  *v2 = (unsigned int)&dword_8005C1B0 & 0xFFFFFF;
  return v2;
}


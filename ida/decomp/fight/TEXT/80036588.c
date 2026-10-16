// ClearOTagR
unsigned int *ClearOTagR(unsigned int *ot, int n)
{
  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("ClearOTagR(%08x,%d)...\n", ot, n);
  (*(void (__fastcall **)(int, int))((char *)&off_8005C0D4[536776662] + (_DWORD)off_8005C0E8))((int)ot, n);
  dword_8005C1B0 = (unsigned int)dword_8005C19C & 0xFFFFFF | 0x4000000;
  *ot = (unsigned int)&dword_8005C1B0 & 0xFFFFFF;
  return ot;
}


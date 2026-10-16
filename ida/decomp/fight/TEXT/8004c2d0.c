// sub_8004C2D0
int sub_8004C2D0()
{
  for ( *(_BYTE *)dword_800634C4 = 1; (*(_BYTE *)dword_800634D0 & 7) != 0; *(_BYTE *)dword_800634CC = 7 )
  {
    *(_BYTE *)dword_800634C4 = 1;
    *(_BYTE *)dword_800634D0 = 7;
  }
  byte_800634DE = 0;
  byte_800634DD = 0;
  byte_800634DC = 2;
  *(_BYTE *)dword_800634C4 = 0;
  *(_BYTE *)dword_800634D0 = 0;
  *(_DWORD *)dword_800634D4 = 4901;
  return 4901;
}


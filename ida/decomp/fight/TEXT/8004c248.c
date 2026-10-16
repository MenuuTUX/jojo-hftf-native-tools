// sub_8004C248
int __fastcall sub_8004C248(_BYTE *a1)
{
  *(_BYTE *)dword_800634C4 = 2;
  *(_BYTE *)dword_800634CC = *a1;
  *(_BYTE *)dword_800634D0 = a1[1];
  *(_BYTE *)dword_800634C4 = 3;
  *(_BYTE *)dword_800634C8 = a1[2];
  *(_BYTE *)dword_800634CC = a1[3];
  *(_BYTE *)dword_800634D0 = 32;
  return 0;
}


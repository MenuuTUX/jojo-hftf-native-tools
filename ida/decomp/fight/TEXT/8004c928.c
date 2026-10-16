// sub_8004C928
int __fastcall sub_8004C928(int a1, int a2)
{
  *(_BYTE *)dword_800634C4 = 0;
  *(_BYTE *)dword_800634D0 = 0x80;
  *(_DWORD *)dword_800634F8 = 553781315;
  *(_DWORD *)dword_800634D4 = 4901;
  *(_DWORD *)dword_800634FC |= 0x8000u;
  *(_DWORD *)dword_80063500 = a1;
  *(_DWORD *)dword_80063504 = a2 | 0x10000;
  while ( (*(_BYTE *)dword_800634C4 & 0x40) == 0 )
    ;
  *(_DWORD *)dword_80063508 = 289407232;
  return 0;
}


// sub_800F8910
int __fastcall sub_800F8910(int a1)
{
  int v1; // $v0
  int v2; // $a1
  char v3; // $v1

  v1 = *(char *)(a1 + 310);
  v2 = *(_DWORD *)(a1 + 128);
  v3 = 8;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  if ( v1 != 0 )
    v3 = 32;
  *(_BYTE *)(a1 + 29) = v3;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  return sub_800268BC(a1, off_800FC8F8);
}


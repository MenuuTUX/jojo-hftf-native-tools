// sub_800E6ED0
int __fastcall sub_800E6ED0(int a1)
{
  int v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v3 = *(char *)(v2 + 310);
  v4 = 171;
  if ( v3 != 0 )
    v4 = 195;
  *(_WORD *)(a1 + 30) = v4;
  sub_800268BC(a1, (int)off_800E8C6C);
  return sub_800258F0(a1, 1u);
}


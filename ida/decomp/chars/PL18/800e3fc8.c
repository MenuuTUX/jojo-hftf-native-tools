// sub_800E3FC8
int __fastcall sub_800E3FC8(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = 24;
  v2 = 178;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 202;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v3 = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 110) = v3;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800E70C8);
}


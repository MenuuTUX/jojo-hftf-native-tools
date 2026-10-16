// sub_800E7C30
int __fastcall sub_800E7C30(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  char v3; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 24;
  *(_WORD *)(a1 + 30) = v2;
  v3 = *(_BYTE *)(v1 + 50);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = v3 - 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800EA03C);
}


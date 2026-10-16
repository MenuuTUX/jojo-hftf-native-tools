// sub_800E7478
int __fastcall sub_800E7478(int a1)
{
  int v2; // $a0
  char v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v3 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 50) = v3 - 1;
  v4 = 168;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 192;
  *(_WORD *)(a1 + 30) = v4;
  sub_800268BC(a1, off_800EE794);
  return sub_800258F0(a1, 1u);
}


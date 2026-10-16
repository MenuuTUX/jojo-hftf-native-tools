// sub_800E5C2C
int __fastcall sub_800E5C2C(int a1)
{
  int v2; // $a0
  __int16 v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = -30;
  if ( *(_BYTE *)(v2 + 11) == 0 )
    v3 = 30;
  *(_WORD *)(a1 + 114) = v3;
  *(_WORD *)(a1 + 118) = 55;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 114);
  v4 = *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 118);
  ++*(_BYTE *)(a1 + 50);
  *(_WORD *)(a1 + 110) = v4;
  sub_800268BC(a1, (int)off_800EA5AC);
  return sub_800BB2A4(a1, 35);
}


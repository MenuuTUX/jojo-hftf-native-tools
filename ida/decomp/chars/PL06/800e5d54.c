// sub_800E5D54
int __fastcall sub_800E5D54(int a1)
{
  int v2; // $a0
  __int16 v3; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = -30;
  if ( *(_BYTE *)(v2 + 11) == 0 )
    v3 = 30;
  *(_WORD *)(a1 + 114) = v3;
  *(_WORD *)(a1 + 118) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 114);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 118);
  sub_800268BC(a1, (int)off_800EA56C);
  return sub_800BB2A4(a1, 15);
}


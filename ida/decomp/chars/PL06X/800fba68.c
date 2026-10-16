// sub_800FBA68
int __fastcall sub_800FBA68(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0
  __int16 v4; // $v1
  __int16 v5; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = -30;
  if ( *(_BYTE *)(v2 + 11) == 0 )
    v3 = 30;
  *(_WORD *)(a1 + 114) = v3;
  v4 = *(_WORD *)(v2 + 106);
  v5 = *(_WORD *)(a1 + 114);
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 106) = v4 + v5;
  sub_800268BC(a1, (int)off_800FFD6C);
  return sub_800BB2A4(a1, 15);
}


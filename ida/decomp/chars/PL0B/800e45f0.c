// sub_800E45F0
int __fastcall sub_800E45F0(int a1)
{
  char v2; // $v0

  sub_800B428C((_DWORD *)a1);
  if ( !sub_800B2738(a1) )
    return sub_80026A04(a1);
  v2 = *(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 110) = 35;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800244D4(a1);
  return sub_800268BC(a1, (int)off_800EE440);
}


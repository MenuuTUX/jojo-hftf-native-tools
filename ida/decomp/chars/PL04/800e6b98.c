// sub_800E6B98
int __fastcall sub_800E6B98(int a1)
{
  int result; // $v0
  char v3; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
  {
    v3 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 8) = v3 + 1;
    return sub_800B4AD0(a1, 0x10u);
  }
  return result;
}


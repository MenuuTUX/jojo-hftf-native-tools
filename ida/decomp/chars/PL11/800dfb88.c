// sub_800DFB88
int __fastcall sub_800DFB88(int a1)
{
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_DWORD *)(a1 + 264) != 0 )
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 264) = 0;
    sub_800268BC(a1, off_800E8B1C);
  }
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}


// sub_800FC1A4
int __fastcall sub_800FC1A4(int a1)
{
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = 1;
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    return sub_800BB2A4(a1, 103);
  }
  return result;
}


// sub_800E2C00
int __fastcall sub_800E2C00(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  sub_800B428C((_DWORD *)a1);
  result = *(__int16 *)(a1 + 110) < 36;
  if ( *(__int16 *)(a1 + 110) < 36 )
  {
    ++*(_BYTE *)(a1 + 8);
    sub_800268BC(a1, (int)off_800EAF50);
    *(_WORD *)(a1 + 110) = 35;
    return 35;
  }
  return result;
}


// sub_800F5F78
int __fastcall sub_800F5F78(int a1)
{
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = *(__int16 *)(a1 + 118);
  if ( result < 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    return sub_800268BC(a1, (int)off_800FE2F0);
  }
  return result;
}


// sub_800E0778
int __fastcall sub_800E0778(int a1)
{
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = *(__int16 *)(a1 + 118);
  if ( result < 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    return sub_800268BC(a1, (int)off_800E8AF0);
  }
  return result;
}


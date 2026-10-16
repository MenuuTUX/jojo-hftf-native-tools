// sub_800E1D30
int __fastcall sub_800E1D30(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = *(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    return sub_800268BC(a1, off_800E8C34);
  }
  return result;
}


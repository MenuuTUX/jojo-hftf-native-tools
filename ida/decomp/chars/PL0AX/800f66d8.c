// sub_800F66D8
int __fastcall sub_800F66D8(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 543) == 119 )
  {
    *(_BYTE *)(a1 + 543) = 0;
    return sub_800AF7EC(a1);
  }
  else
  {
    result = *(unsigned __int8 *)(v2 + 543);
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      ++*(_BYTE *)(a1 + 7);
      return sub_800268BC(a1, (int)off_800FFAA0);
    }
  }
  return result;
}


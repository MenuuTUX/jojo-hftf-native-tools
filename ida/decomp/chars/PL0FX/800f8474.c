// sub_800F8474
int __fastcall sub_800F8474(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 313) != 0 )
    ++*(_BYTE *)(a1 + 7);
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  result = *(unsigned __int8 *)(a1 + 318);
  if ( *(_BYTE *)(a1 + 318) == 0 )
  {
    result = 1;
    if ( (*(_WORD *)(a1 + 470) & 0x40) != 0 )
    {
      *(_WORD *)(a1 + 616) = 1;
      return sub_800F6BC0((_BYTE *)a1, 13);
    }
  }
  return result;
}


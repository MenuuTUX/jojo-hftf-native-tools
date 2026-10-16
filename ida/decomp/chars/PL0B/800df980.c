// sub_800DF980
int __fastcall sub_800DF980(int a1)
{
  int result; // $v0

  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 318) == 0 )
    {
      if ( sub_800B0D04(a1) )
        return sub_800B0D1C((_BYTE *)a1);
      if ( sub_800B12C0(a1) )
        return sub_800B12D4((_BYTE *)a1);
      if ( (*(_WORD *)(a1 + 470) & 0x80) != 0 )
      {
        sub_800268BC(a1, (int)off_800E8D58);
        sub_800BB2A4(a1, 0);
        sub_800BB30C(a1);
      }
    }
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  return result;
}


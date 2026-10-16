// sub_800F536C
int __fastcall sub_800F536C(int a1)
{
  int result; // $v0

  if ( (*(_BYTE *)(a1 + 318) & 1) != 0 )
    goto LABEL_9;
  if ( sub_800B0D04(a1) )
  {
    *(_BYTE *)(a1 + 399) = 0;
    return sub_800B0D1C((_BYTE *)a1);
  }
  if ( sub_800B12C0(a1) )
  {
    *(_BYTE *)(a1 + 399) = 0;
    return sub_800B12D4((_BYTE *)a1);
  }
  if ( (*(_WORD *)(a1 + 470) & 0x80) != 0 )
  {
    ++*(_BYTE *)(a1 + 399);
    return sub_800F4A40(a1);
  }
  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
LABEL_9:
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 399) = 0;
      *(_BYTE *)(a1 + 398) = 0;
      return sub_800AF7EC(a1);
    }
    else
    {
      return sub_80026A04(a1);
    }
  }
  return result;
}


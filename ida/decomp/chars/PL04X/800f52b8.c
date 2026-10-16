// sub_800F52B8
int __fastcall sub_800F52B8(int a1)
{
  int result; // $v0

  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  if ( ((unsigned __int8)~(unsigned __int8)*(_WORD *)(a1 + 462) & (unsigned __int8)*(_WORD *)(a1 + 460) & 0x80) != 0 )
    ++*(_BYTE *)(a1 + 397);
  if ( (*(_BYTE *)(a1 + 318) & 1) != 0 )
    return sub_80026A04(a1);
  if ( (*(_WORD *)(a1 + 460) & 0x1000) == 0 && *(_BYTE *)(a1 + 397) != 0 )
  {
    if ( !sub_800B0D04(a1) )
    {
      result = sub_800F774C(a1);
      *(_BYTE *)(a1 + 397) = 0;
      return result;
    }
  }
  else if ( !sub_800B0D04(a1) )
  {
    if ( !sub_800B1094(a1) )
      return sub_80026A04(a1);
    else
      return sub_800B10C0(a1);
  }
  return sub_800B0D1C((_BYTE *)a1);
}


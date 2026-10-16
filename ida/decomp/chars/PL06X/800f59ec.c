// sub_800F59EC
int __fastcall sub_800F59EC(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  sub_80026A04(a1);
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 410) = *(_BYTE *)(v2 + 513);
    return sub_800AF7EC(a1);
  }
  else
  {
    result = *(_BYTE *)(a1 + 318) & 1;
    if ( (*(_BYTE *)(a1 + 318) & 1) == 0 )
    {
      if ( sub_800B0D04(a1) )
      {
        return sub_800B0D1C((_BYTE *)a1);
      }
      else if ( sub_800B1094(a1) )
      {
        return sub_800B10C0(a1);
      }
      else
      {
        if ( (*(_WORD *)(a1 + 470) & 0x80) != 0 )
        {
          sub_800BB2A4(a1, 0);
          sub_800F5D78(a1, 0);
        }
        return sub_800B46A4(a1);
      }
    }
  }
  return result;
}


// sub_800F5B44
int __fastcall sub_800F5B44(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  if ( *(char *)(a1 + 77) == -1 )
  {
    sub_800AF7EC(a1);
    *(_BYTE *)(a1 + 410) = *(_BYTE *)(v2 + 513);
  }
  else
  {
    sub_80026A04(a1);
  }
  if ( sub_800B46A4(a1) == 0 || (result = *(unsigned __int8 *)(a1 + 319), *(_BYTE *)(a1 + 319) != 0) )
  {
    if ( *(_BYTE *)(a1 + 318) != 0 )
      goto LABEL_12;
    if ( sub_800B0D04(a1) )
      return sub_800B0D1C((_BYTE *)a1);
    if ( sub_800B12C0(a1) )
      return sub_800B12D4((_BYTE *)a1);
    result = *(_WORD *)(a1 + 470) & 0x80;
    if ( result == 0 )
    {
LABEL_12:
      result = 1;
      if ( *(_BYTE *)(a1 + 410) != 0 && *(_BYTE *)(a1 + 77) == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800BB2A4(a1, 8);
      }
    }
  }
  return result;
}


// sub_800E7870
int __fastcall sub_800E7870(int a1)
{
  int v1; // $a1
  int v2; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(unsigned __int8 *)(a1 + 6);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  if ( v2 == 0 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
    if ( *(_BYTE *)(v1 + 313) != 0 )
    {
      ++*(_BYTE *)(a1 + 6);
      return sub_800268BC(a1, off_800E8E18);
    }
    result = 3;
    if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x100 )
    {
      result = 3;
      if ( *(_BYTE *)(v1 + 506) == 8 )
      {
        result = 3;
        if ( *(_BYTE *)(v1 + 518) == 0 )
        {
          result = 3;
          if ( *(_BYTE *)(v1 + 7) != 2 )
          {
            *(_BYTE *)(a1 + 5) = 3;
            return result;
          }
          goto LABEL_12;
        }
      }
    }
LABEL_11:
    *(_BYTE *)(a1 + 5) = 3;
    return result;
  }
  if ( *(char *)(a1 + 77) == -1 )
  {
    result = 3;
    goto LABEL_11;
  }
LABEL_12:
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
    return sub_80026A04(a1);
  return result;
}


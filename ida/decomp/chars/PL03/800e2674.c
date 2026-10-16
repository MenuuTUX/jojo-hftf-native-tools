// sub_800E2674
int __fastcall sub_800E2674(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  sub_800BB648((_DWORD *)a1);
  if ( byte_80066CC4 == 0 )
  {
    if ( *(_BYTE *)(a1 + 610) != 0 )
    {
      result = 3;
      if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 3;
        return result;
      }
    }
    else
    {
      result = 3;
      if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 3;
        return result;
      }
    }
    goto LABEL_11;
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    result = 3;
    if ( (*(_WORD *)(a1 + 472) & 0x8000) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      return result;
    }
LABEL_11:
    result = 3;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    goto LABEL_12;
  }
  result = 3;
  if ( (*(_WORD *)(a1 + 472) & 0x2000) == 0 )
    goto LABEL_11;
LABEL_12:
  *(_BYTE *)(a1 + 8) = 3;
  return result;
}


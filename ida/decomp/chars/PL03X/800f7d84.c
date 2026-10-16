// sub_800F7D84
int __fastcall sub_800F7D84(int a1)
{
  int v2; // $v0
  char v3; // $v1
  int result; // $v0

  sub_800BB648((_DWORD *)a1);
  sub_80026A04(a1);
  v2 = *(unsigned __int8 *)(a1 + 598);
  v3 = v2 - 1;
  result = v2 << 24;
  *(_BYTE *)(a1 + 598) = v3;
  if ( result <= 0 )
  {
    if ( byte_80066CC4 != 0 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        result = 3;
        if ( (*(_WORD *)(a1 + 472) & 0x2000) == 0 )
        {
          *(_BYTE *)(a1 + 8) = 3;
          return result;
        }
      }
      else
      {
        result = 3;
        if ( (*(_WORD *)(a1 + 472) & 0x8000) == 0 )
        {
LABEL_13:
          *(_BYTE *)(a1 + 8) = result;
          return result;
        }
      }
    }
    else if ( *(_BYTE *)(a1 + 610) != 0 )
    {
      result = 3;
      if ( (*(_WORD *)(a1 + 460) & 0x2000) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 3;
        return result;
      }
    }
    else
    {
      result = 3;
      if ( (*(_WORD *)(a1 + 460) & 0x8000) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 3;
        return result;
      }
    }
    result = *(unsigned __int8 *)(a1 + 8) + 1;
    goto LABEL_13;
  }
  return result;
}


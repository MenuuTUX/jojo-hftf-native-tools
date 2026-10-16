// sub_800FD6D0
int __fastcall sub_800FD6D0(int a1)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  result = 1;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(v2 + 368) + 5) != 1 || *(_BYTE *)(v2 + 5) != 1 || *(_BYTE *)(v2 + 517) == 0 )
    {
LABEL_10:
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      return result;
    }
    sub_80026A04(a1);
    v4 = *(unsigned __int8 *)(a1 + 6);
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      *(_BYTE *)(a1 + 1) = *(_BYTE *)(a1 + 1) == 0;
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
        goto LABEL_10;
    }
    else
    {
      result = 2;
      if ( *(_BYTE *)(v2 + 8) == 3 || *(_BYTE *)(v2 + 6) != 2 )
      {
        *(_BYTE *)(a1 + 6) = v4 + 1;
        return v4 + 1;
      }
    }
  }
  return result;
}


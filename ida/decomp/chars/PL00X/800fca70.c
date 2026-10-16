// sub_800FCA70
int __fastcall sub_800FCA70(int a1)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $v1
  int v5; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  result = sub_800BB784(v2);
  if ( result != 0 )
    return result;
  result = 3;
  if ( *(_BYTE *)(v2 + 6) != 0 )
    goto LABEL_23;
  result = 3;
  if ( *(_BYTE *)(v2 + 506) != 8 )
    goto LABEL_23;
  result = 3;
  if ( *(_BYTE *)(v2 + 517) == 0 )
    goto LABEL_23;
  v4 = *(unsigned __int8 *)(a1 + 6);
  if ( v4 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 6) < 2u )
    {
      result = 4;
      if ( *(_BYTE *)(a1 + 6) == 0 && *(_BYTE *)(v2 + 78) == 4 )
      {
        v5 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 6) = 1;
        *(_BYTE *)(a1 + 1) = 1;
        if ( v5 != 0 )
          result = *(unsigned __int16 *)(v2 + 106) + 16;
        else
          result = *(unsigned __int16 *)(v2 + 106) - 16;
        *(_WORD *)(a1 + 106) = result;
      }
      return result;
    }
    result = -2147090432;
    if ( v4 != 2 )
      return result;
    *(_BYTE *)(a1 + 1) = (byte_80066C60 & 1) == 0;
    sub_80026A04(a1);
    result = 3;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
LABEL_23:
    *(_BYTE *)(a1 + 5) = 3;
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 77) == 128 )
    *(_BYTE *)(a1 + 6) = 2;
  return sub_80026A04(a1);
}


// sub_80032E50
int __fastcall sub_80032E50(int a1)
{
  int v1; // $v0
  int result; // $v0
  __int16 v3; // $v0
  __int16 v4; // $v0
  int v5; // $v0

  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    v1 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v1;
    result = v1 << 16;
    if ( result != 0 )
      return result;
    result = *(unsigned __int8 *)(a1 + 6) + 1;
    goto LABEL_9;
  }
  if ( byte_80066CA4 != 0 )
  {
    v4 = *(_WORD *)(a1 + 106) - 16;
    *(_WORD *)(a1 + 106) = v4;
    result = v4 < 192;
    if ( result == 0 )
      return result;
    goto LABEL_8;
  }
  v3 = *(_WORD *)(a1 + 106) + 16;
  *(_WORD *)(a1 + 106) = v3;
  result = v3 < 193;
  if ( result == 0 )
  {
LABEL_8:
    v5 = *(unsigned __int8 *)(a1 + 6);
    *(_WORD *)(a1 + 106) = 192;
    result = v5 + 1;
LABEL_9:
    *(_BYTE *)(a1 + 6) = result;
  }
  return result;
}


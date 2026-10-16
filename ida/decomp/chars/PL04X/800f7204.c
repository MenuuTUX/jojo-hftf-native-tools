// sub_800F7204
int __fastcall sub_800F7204(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v1
  int v5; // $a1
  int v6; // $v0

  result = *(unsigned __int8 *)(a1 + 517);
  if ( *(_BYTE *)(a1 + 517) != 0 )
    return result;
  v3 = *(unsigned __int8 *)(a1 + 8);
  if ( v3 == 1 )
    goto LABEL_12;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    result = 140;
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    v4 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 140;
    if ( v4 != 0 )
      v5 = off_8010043C;
    else
      v5 = off_80100434;
    sub_800268BC(a1, v5);
LABEL_12:
    sub_80026A04(a1);
    if ( *(char *)(a1 + 77) == -1
      || ((v6 = *(unsigned __int16 *)(a1 + 12) - 1, *(_WORD *)(a1 + 12) == 0)
       || (*(_WORD *)(a1 + 12) = v6, (result = v6 << 16) == 0))
      && (result = *(char *)(a1 + 77), *(_BYTE *)(a1 + 77) != 0) )
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
    return result;
  }
  result = 3;
  if ( v3 == 2 )
  {
    *(_BYTE *)(a1 + 8) = 3;
    return (int)sub_800B28AC(a1);
  }
  return result;
}


// sub_800F8A8C
int __fastcall sub_800F8A8C(int a1)
{
  int v2; // $s0
  bool v3; // dc
  int result; // $v0
  __int16 v5; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = sub_800F93CC() != 0;
  result = 3;
  if ( v3 )
    goto LABEL_12;
  result = 3;
  if ( *(_BYTE *)(v2 + 506) != 8 )
    goto LABEL_12;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v5 = *(_WORD *)(v2 + 110);
  *(_WORD *)(a1 + 110) = v5;
  if ( *(_WORD *)(v2 + 110) != 35 )
    *(_WORD *)(a1 + 110) = v5 + 8;
  if ( *(_BYTE *)(a1 + 4) == 2 )
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
  result = sub_800BB784(v2);
  if ( result == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      result = *(unsigned __int8 *)(a1 + 6) + 1;
      if ( *(unsigned __int8 *)(v2 + 78) == 128 )
      {
        *(_BYTE *)(a1 + 6) = result;
        *(_BYTE *)(a1 + 1) = 1;
        return 1;
      }
      return result;
    }
    sub_80026A04(a1);
    result = 3;
    if ( *(unsigned __int8 *)(v2 + 78) == 128 )
      return result;
LABEL_12:
    *(_BYTE *)(a1 + 5) = 3;
  }
  return result;
}


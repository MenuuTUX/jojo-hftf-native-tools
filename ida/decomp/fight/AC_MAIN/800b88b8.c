// sub_800B88B8
int __fastcall sub_800B88B8(int a1)
{
  int *v2; // $a0
  int v3; // $a1
  __int16 v4; // $v0
  bool v5; // dc
  int result; // $v0
  __int16 v7; // $v1
  int v8; // $v1

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v3 = v2[17];
  if ( *((_BYTE *)v2 + 82) != 0 )
  {
    result = 2;
    if ( *(_BYTE *)(a1 + 506) == 9 )
      return result;
    result = 1;
    if ( *(_BYTE *)(a1 + 6) == 2 )
      return result;
LABEL_11:
    *((_BYTE *)v2 + 81) = 1;
LABEL_12:
    *(_WORD *)(a1 + 470) = 0;
    *(_WORD *)(a1 + 460) = 0;
    return result;
  }
  v4 = *((_WORD *)v2 + 53) - 1;
  *((_WORD *)v2 + 53) = v4;
  v5 = v4 == 0;
  result = 1;
  if ( v5 )
    goto LABEL_11;
  if ( *(_BYTE *)(a1 + 595) != 0
    || (v7 = *(_WORD *)(a1 + 106) - 72, (result = (unsigned __int16)(*(_WORD *)(v3 + 106) - v7) < 0x91u) != 0) )
  {
    ++*((_BYTE *)v2 + 82);
    v8 = *(unsigned __int8 *)(a1 + 507);
    *(_WORD *)(a1 + 460) = -32736;
    *(_WORD *)(a1 + 470) = -32736;
    *(_BYTE *)(a1 + 519) = 2;
    *(_BYTE *)(a1 + 528) = 1;
    if ( v8 != 0 )
      result = sub_800C3EF8(a1);
    else
      result = sub_800B0ABC(a1);
    *(_WORD *)(a1 + 470) = 0;
    *(_WORD *)(a1 + 460) = 0;
    goto LABEL_12;
  }
  return result;
}


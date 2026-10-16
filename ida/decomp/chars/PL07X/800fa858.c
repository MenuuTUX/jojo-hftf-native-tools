// sub_800FA858
int __fastcall sub_800FA858(int a1)
{
  int v2; // $a2
  int result; // $v0
  __int16 v4; // $v0
  __int16 v5; // $a0
  __int16 v6; // $v1
  __int16 v7; // $v0
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  result = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = result;
    return result;
  }
  v4 = *(_WORD *)(v2 + 106);
  v5 = *(_WORD *)(a1 + 114);
  v6 = *(_WORD *)(a1 + 238);
  *(_WORD *)(a1 + 106) = v4;
  *(_WORD *)(a1 + 106) = v4 + v5;
  v7 = *(_WORD *)(a1 + 240);
  *(_WORD *)(a1 + 238) = v6 - 8;
  v8 = *(char *)(a1 + 238);
  *(_WORD *)(a1 + 240) = v7 - 8;
  if ( v8 <= 0 )
  {
LABEL_6:
    result = 3;
    goto LABEL_7;
  }
  result = 3;
  if ( *(_BYTE *)(v2 + 6) == 0 )
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
      return result;
    goto LABEL_6;
  }
LABEL_7:
  *(_BYTE *)(a1 + 5) = 3;
  return result;
}


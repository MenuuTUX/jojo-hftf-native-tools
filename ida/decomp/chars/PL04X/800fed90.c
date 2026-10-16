// sub_800FED90
int __fastcall sub_800FED90(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $v0
  int result; // $v0
  __int16 v6; // $v1
  int v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v6 = *(_WORD *)(a1 + 118);
    --*(_WORD *)(a1 + 12);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + v6;
    sub_80026A04(a1);
  }
  else
  {
    v4 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v4;
    if ( v4 << 16 == 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return (int)sub_80024104(v2, 306);
    }
  }
  if ( *(_WORD *)(a1 + 12) == 0
    || byte_80066CA2 != 0
    || *(_BYTE *)(v3 + 5) != 1
    || (v7 = *(unsigned __int8 *)(v2 + 6), result = 2, v7 != *(unsigned __int8 *)(a1 + 9))
    || v7 == 2 && (result = *(unsigned __int8 *)(v2 + 354), *(_BYTE *)(v2 + 354) == 0) )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}


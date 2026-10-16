// sub_800FE1AC
int __fastcall sub_800FE1AC(int a1)
{
  int v2; // $v1
  int result; // $v0
  __int16 v4; // $v0
  unsigned __int16 v5; // $v1
  int v6; // $v0
  int v7; // $a0
  bool v8; // dc
  int v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 6);
  *(_BYTE *)(a1 + 1) = 1;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    v7 = *(__int16 *)(a1 + 114) >> 2;
    *(_WORD *)(a1 + 240) += 12;
    result = *(unsigned __int16 *)(a1 + 106) + v7;
    v8 = *(char *)(a1 + 240) < 63;
    *(_WORD *)(a1 + 106) = result;
    if ( v8 )
      return result;
    *(_WORD *)(a1 + 12) = 4;
    v6 = *(unsigned __int8 *)(a1 + 6);
    *(_WORD *)(a1 + 240) = 63;
    goto LABEL_9;
  }
  if ( v2 < 2 )
  {
    v4 = *(_WORD *)(a1 + 106) + *(_WORD *)(a1 + 114);
    v5 = *(_WORD *)(a1 + 238) - 20;
    *(_WORD *)(a1 + 238) = v5;
    *(_WORD *)(a1 + 106) = v4;
    result = *(unsigned __int16 *)(a1 + 240) + 2;
    *(_WORD *)(a1 + 240) = result;
    if ( v5 >= 0x40u )
      return result;
    v6 = *(unsigned __int8 *)(a1 + 6);
    *(_WORD *)(a1 + 238) = 63;
LABEL_9:
    result = v6 + 1;
    *(_BYTE *)(a1 + 6) = result;
    return result;
  }
  result = 2;
  if ( v2 == 2 )
  {
    sub_80026A04(a1);
    v9 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v9;
    result = v9 << 16;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}


// sub_800FEB34
int __fastcall sub_800FEB34(int a1)
{
  int result; // $v0
  int v2; // $v1
  __int16 v3; // $v0
  __int16 v4; // $v0
  __int16 v5; // $v1
  int v6; // $v0

  result = *(unsigned __int8 *)(a1 + 14) + 40;
  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  *(_BYTE *)(a1 + 50) = result;
  if ( v2 << 16 == 0 )
  {
    v3 = *(_WORD *)(a1 + 14) + 1;
    *(_WORD *)(a1 + 14) = v3;
    if ( v3 == 3 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
    else
    {
      v4 = *(_WORD *)(a1 + 30);
      *(_WORD *)(a1 + 12) = 4;
      v5 = *(_WORD *)(a1 + 240);
      *(_WORD *)(a1 + 30) = v4 + 1;
      v6 = *(unsigned __int16 *)(a1 + 238);
      *(_WORD *)(a1 + 240) = v5 - 1;
      result = v6 - 1;
      *(_WORD *)(a1 + 238) = result;
    }
  }
  return result;
}


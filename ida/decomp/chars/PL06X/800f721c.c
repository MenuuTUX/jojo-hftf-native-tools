// sub_800F721C
int __fastcall sub_800F721C(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0

  v2 = *(unsigned __int8 *)(a1 + 357);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    v4 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v4;
    if ( v4 << 16 == 0 )
    {
      ++*(_BYTE *)(a1 + 357);
      sub_800B28AC(a1);
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 357) < 2u )
  {
    *(_WORD *)(a1 + 14) = 90;
    *(_BYTE *)(a1 + 357) = 1;
    return sub_800268BC(a1, (int)off_800FF71C);
  }
  result = 2;
  if ( v2 == 2 )
    return sub_80026A04(a1);
  return result;
}


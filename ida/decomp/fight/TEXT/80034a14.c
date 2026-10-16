// sub_80034A14
int __fastcall sub_80034A14(int a1)
{
  int result; // $v0
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 4) == 0 )
    return sub_800346AC(a1);
  if ( *(_BYTE *)(a1 + 4) == 1 )
    return sub_80034890(a1);
  if ( *(_BYTE *)(a1 + 6) == 0 )
    *(_BYTE *)(a1 + 6) = 1;
  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  result = v2 << 16;
  if ( result == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}


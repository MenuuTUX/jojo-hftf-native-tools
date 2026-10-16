// sub_800E8D8C
int __fastcall sub_800E8D8C(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(unsigned __int16 *)(a1 + 14) - 1;
  if ( *(_WORD *)(a1 + 14) != 0 )
  {
    *(_WORD *)(a1 + 14) = v1;
    if ( (v1 & 1) != 0 )
      v1 = -v1;
    result = *(unsigned __int16 *)(a1 + 106) + v1;
    *(_WORD *)(a1 + 106) = result;
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 7) + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}


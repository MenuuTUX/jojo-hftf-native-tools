// sub_800C5D00
int __fastcall sub_800C5D00(int a1)
{
  int result; // $v0
  int v2; // $v1

  *(_BYTE *)(a1 + 29) = 5;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 7) = 73;
  *(_BYTE *)(a1 + 6) = -1;
  *(_BYTE *)(a1 + 5) = 12;
  *(_WORD *)(a1 + 14) = 30;
  result = *(unsigned __int8 *)(a1 + 8) + 1;
  v2 = *(_BYTE *)(a1 + 3) & 1;
  *(_BYTE *)(a1 + 8) = result;
  if ( v2 != 0 )
  {
    *(_WORD *)(a1 + 14) = 31;
    return 31;
  }
  return result;
}


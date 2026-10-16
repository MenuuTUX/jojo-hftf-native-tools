// sub_800E8DD4
int __fastcall sub_800E8DD4(int a1)
{
  int v1; // $v0
  int result; // $v0
  int v3; // $v0

  v1 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  result = v1 << 16;
  if ( result == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 20;
    result = v3 + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}


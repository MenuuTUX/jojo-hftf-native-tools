// sub_800E6A14
int __fastcall sub_800E6A14(int a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  result = v1 << 16;
  if ( result == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}


// sub_8002EA48
int __fastcall sub_8002EA48(int a1)
{
  int v1; // $v0
  int result; // $v0
  int v3; // $v1

  v1 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  if ( v1 << 16 != 0 )
  {
    result = *(__int16 *)(a1 + 218) >> 1;
    v3 = *(__int16 *)(a1 + 216) >> 1;
    *(_WORD *)(a1 + 218) = result;
    *(_WORD *)(a1 + 216) = v3;
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}


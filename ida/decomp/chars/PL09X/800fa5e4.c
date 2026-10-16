// sub_800FA5E4
_BYTE *__fastcall sub_800FA5E4(int a1, _BYTE *a2)
{
  int v2; // $v1
  _BYTE *result; // $v0

  v2 = *a2 & 0x7F;
  if ( v2 == 1 )
  {
    result = a2 + 2;
    goto LABEL_5;
  }
  result = a2 + 2;
  if ( v2 == 2 )
  {
LABEL_5:
    *(_BYTE *)(a1 + 5) = v2;
    *(_DWORD *)a1 = result;
  }
  return result;
}


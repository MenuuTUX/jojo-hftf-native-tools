// sub_800A75C8
int *__fastcall sub_800A75C8(int a1, int a2)
{
  int *result; // $v0
  int v3; // $v1

  result = (int *)loc_800A7C00;
  v3 = *((unsigned __int8 *)&loc_800A7FDC + loc_800A7C00 + 2146795559);
  if ( v3 == loc_800A7C00 )
    *(_BYTE *)(a2 + 5) = v3;
  return result;
}


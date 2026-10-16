// sub_800E1338
int __fastcall sub_800E1338(_DWORD *a1, __int16 *a2)
{
  int v2; // $v0
  __int16 *v3; // $a1
  int v4; // $v0
  int v5; // $v1
  int result; // $v0
  int v7; // $v1

  v2 = *a2;
  v3 = a2 + 1;
  a1[28] = v2 << 8;
  v4 = *v3++;
  a1[30] = v4 << 8;
  a1[29] = *v3 << 8;
  v5 = a1[32];
  a1[31] = v3[1] << 8;
  result = *(unsigned __int8 *)(v5 + 11);
  if ( *(_BYTE *)(v5 + 11) == 0 )
  {
    result = -a1[28];
    v7 = -a1[30];
    a1[28] = result;
    a1[30] = v7;
  }
  return result;
}


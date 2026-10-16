// sub_800F5C48
int __fastcall sub_800F5C48(int a1, int a2)
{
  __int16 *v2; // $a1
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  int result; // $v0
  int v7; // $v1

  v2 = (__int16 *)((char *)&loc_800F4838 + 8 * a2);
  v3 = v2[2];
  *(_DWORD *)(a1 + 112) = *v2 << 8;
  v4 = v2[1];
  *(_DWORD *)(a1 + 116) = v3 << 8;
  *(_DWORD *)(a1 + 120) = v4 << 8;
  v5 = *(unsigned __int8 *)(a1 + 11);
  result = v2[3] << 8;
  *(_DWORD *)(a1 + 124) = result;
  if ( v5 != 0 )
  {
    result = -*(_DWORD *)(a1 + 112);
    v7 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = result;
    *(_DWORD *)(a1 + 120) = v7;
  }
  return result;
}


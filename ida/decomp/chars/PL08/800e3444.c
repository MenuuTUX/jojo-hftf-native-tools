// sub_800E3444
int __fastcall sub_800E3444(int a1, __int16 *a2)
{
  int v2; // $v0
  __int16 *v3; // $a1
  int v4; // $v0
  int v5; // $v1
  int result; // $v0
  int v7; // $v1

  v2 = *a2;
  v3 = a2 + 1;
  *(_DWORD *)(a1 + 112) = v2 << 8;
  v4 = *v3++;
  *(_DWORD *)(a1 + 120) = v4 << 8;
  *(_DWORD *)(a1 + 116) = *v3 << 8;
  v5 = *(unsigned __int8 *)(a1 + 11);
  result = v3[1] << 8;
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


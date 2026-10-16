// sub_800F79D0
int __fastcall sub_800F79D0(int a1, int a2)
{
  int *v2; // $a1
  int v3; // $v0
  int v4; // $v0
  int v5; // $v1
  int result; // $v0
  int v7; // $v1

  v2 = &dword_800FB6A8[2 * a2];
  v3 = *(__int16 *)v2;
  v2 = (int *)((char *)v2 + 2);
  *(_DWORD *)(a1 + 112) = v3 << 8;
  v4 = *(__int16 *)v2;
  v2 = (int *)((char *)v2 + 2);
  *(_DWORD *)(a1 + 120) = v4 << 8;
  *(_DWORD *)(a1 + 116) = *(__int16 *)v2 << 8;
  v5 = *(unsigned __int8 *)(a1 + 11);
  result = *((__int16 *)v2 + 1) << 8;
  *(_DWORD *)(a1 + 124) = result;
  if ( v5 == 0 )
  {
    result = -*(_DWORD *)(a1 + 112);
    v7 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = result;
    *(_DWORD *)(a1 + 120) = v7;
  }
  return result;
}


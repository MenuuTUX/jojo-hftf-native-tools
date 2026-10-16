// sub_800E4360
int __fastcall sub_800E4360(int a1, __int16 *a2)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v1

  *(_DWORD *)(a1 + 112) = *a2 << 8;
  v2 = *(unsigned __int8 *)(a1 + 11);
  result = a2[1] << 8;
  *(_DWORD *)(a1 + 120) = result;
  if ( v2 != 0 )
  {
    result = -*(_DWORD *)(a1 + 112);
    v4 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = result;
    *(_DWORD *)(a1 + 120) = v4;
  }
  return result;
}


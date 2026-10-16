// sub_800E2E30
int __fastcall sub_800E2E30(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v4; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 120);
  v3 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 112) = v3 + v2;
  v4 = *(__int16 *)(a1 + 114);
  result = *(_DWORD *)(a1 + 104) + v3;
  *(_DWORD *)(a1 + 104) = result;
  if ( v4 == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 8) + 1;
    *(_BYTE *)(a1 + 8) = result;
  }
  return result;
}


// sub_800E2B04
int __fastcall sub_800E2B04(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 112) = v2 + *(_DWORD *)(a1 + 120);
  v3 = *(__int16 *)(a1 + 114);
  result = *(_DWORD *)(a1 + 104) + v2;
  *(_DWORD *)(a1 + 104) = result;
  if ( v3 == 0 )
    return sub_800C1F38(a1);
  return result;
}


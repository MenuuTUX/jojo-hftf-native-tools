// sub_8002723C
int __fastcall sub_8002723C(int a1)
{
  unsigned __int16 *v1; // $v0
  unsigned int v2; // $v1
  int result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  v2 = *v1;
  *(_BYTE *)(a1 + v1[1] + 42) = *(_BYTE *)(a1 + 507);
  result = *(_DWORD *)(a1 + 60) + (v2 >> 8);
  *(_DWORD *)(a1 + 60) = result;
  return result;
}


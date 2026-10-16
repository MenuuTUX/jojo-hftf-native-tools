// sub_800F8364
int __fastcall sub_800F8364(int a1)
{
  char v1; // $v0
  int v2; // $v1
  int v3; // $v0
  int result; // $v0

  if ( *(_BYTE *)(a1 + 77) == 0 )
    return sub_80026A04(a1);
  *(_DWORD *)(a1 + 116) = 229376;
  *(_DWORD *)(a1 + 124) = -18432;
  v1 = *(_BYTE *)(a1 + 8);
  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 77) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  v3 = -196608;
  if ( v2 != 0 )
    v3 = 0x20000;
  *(_DWORD *)(a1 + 112) = v3 | 0x8000;
  result = 2;
  if ( *(_BYTE *)(a1 + 396) == 2 )
  {
    result = *(_DWORD *)(a1 + 112) / -2;
    *(_DWORD *)(a1 + 112) = result;
  }
  return result;
}


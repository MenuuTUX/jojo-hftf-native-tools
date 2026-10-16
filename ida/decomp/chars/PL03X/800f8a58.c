// sub_800F8A58
int __fastcall sub_800F8A58(int a1)
{
  int v1; // $v1
  int v2; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 502);
  *(_DWORD *)(a1 + 116) = 438272;
  *(_DWORD *)(a1 + 124) = -32768;
  v2 = -196608;
  if ( v1 != 0 )
    v2 = 0x20000;
  *(_DWORD *)(a1 + 112) = v2 | 0x8000;
  *(_DWORD *)(a1 + 120) = 0;
  result = 1;
  *(_BYTE *)(a1 + 8) = *(_BYTE *)(a1 + 515) != 0;
  *(_BYTE *)(a1 + 9) = 0;
  return result;
}


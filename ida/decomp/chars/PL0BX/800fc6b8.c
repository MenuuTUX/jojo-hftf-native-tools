// sub_800FC6B8
int __fastcall sub_800FC6B8(int a1)
{
  int v1; // $v0
  int v2; // $v1
  int v3; // $v0

  *(_BYTE *)(a1 + 6) = 1;
  *(_WORD *)(a1 + 12) = 30;
  v1 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 116) = 196608;
  *(_DWORD *)(a1 + 112) = -v1 / 2;
  v2 = *(__int16 *)(a1 + 114);
  *(_DWORD *)(a1 + 124) = -24576;
  if ( v2 < 0 )
    v3 = 12288;
  else
    v3 = -12288;
  *(_DWORD *)(a1 + 120) = v3;
  return sub_800268BC(a1, off_80103FA4);
}


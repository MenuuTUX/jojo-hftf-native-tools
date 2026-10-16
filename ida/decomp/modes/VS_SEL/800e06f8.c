// sub_800E06F8
int __fastcall sub_800E06F8(int a1)
{
  int v1; // $v1
  int v2; // $v0
  __int16 v3; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 177) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = 14;
  LOBYTE(v1) = *(_BYTE *)(v1 + 8);
  *(_WORD *)(a1 + 30) = 1;
  *(_BYTE *)(a1 + 29) = -1;
  *(_DWORD *)(a1 + 172) = &sub_800E24F4;
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = (char)v1 + 2;
  if ( v2 != 0 )
    v3 = 328;
  else
    v3 = 64;
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = 89;
  return sub_800258F0(a1, 1u);
}


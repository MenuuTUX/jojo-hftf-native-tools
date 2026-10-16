// sub_800FD8B0
int __fastcall sub_800FD8B0(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1

  ++*(_BYTE *)(a1 + 6);
  v2 = sub_80025BF8();
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 12) = (v2 & 0x1F) + 20;
  if ( v3 != 0 )
    *(_DWORD *)(a1 + 112) = -dword_800F48B8[2 * *(unsigned __int8 *)(a1 + 3)];
  else
    *(_DWORD *)(a1 + 112) = dword_800F48B8[2 * *(unsigned __int8 *)(a1 + 3)];
  *(_DWORD *)(a1 + 124) = -18432;
  v4 = *(unsigned __int8 *)(a1 + 3);
  *(_DWORD *)(a1 + 120) = 0;
  v5 = dword_800F48B8[2 * v4 + 1];
  *(_BYTE *)(a1 + 50) = 45;
  *(_DWORD *)(a1 + 116) = v5;
  return 45;
}


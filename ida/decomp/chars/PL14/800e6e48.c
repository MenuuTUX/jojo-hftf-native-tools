// sub_800E6E48
int __fastcall sub_800E6E48(int a1)
{
  __int16 v1; // $v1
  int v2; // $v0

  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 1) = 0;
  v1 = HIWORD(dword_80066CE8);
  *(_WORD *)(a1 + 110) = -32;
  *(_DWORD *)(a1 + 116) = 655360;
  *(_DWORD *)(a1 + 124) = -16384;
  *(_BYTE *)(a1 + 50) = 14;
  *(_WORD *)(a1 + 240) = 95;
  *(_WORD *)(a1 + 238) = 95;
  *(_WORD *)(a1 + 12) = 40;
  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = v1 + 192;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, (int)off_800E8D8C);
}


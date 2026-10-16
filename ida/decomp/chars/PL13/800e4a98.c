// sub_800E4A98
int __fastcall sub_800E4A98(int a1)
{
  int v1; // $v1
  int v2; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 186);
  LOBYTE(v1) = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 177) = v1;
  LOWORD(v1) = *(_WORD *)(v2 + 132);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 16) = 0x8000;
  *(_WORD *)(a1 + 30) = v1;
  return sub_800258F0(a1, 1u);
}


// sub_800E63C0
int __fastcall sub_800E63C0(int a1)
{
  char v2; // $v0
  int v3; // $v1
  char v4; // $v0
  char v5; // $a0
  int v6; // $v0

  *(_BYTE *)(a1 + 176) = -125;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  v4 = *(_BYTE *)(v3 + 177);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
  v5 = *(_BYTE *)(v3 + 50);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 50) = v5;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
  LOWORD(v3) = *(_WORD *)(v3 + 30);
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 30) = v3;
  sub_800BC2FC(a1);
  v6 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 313) = 0;
  ((void (__fastcall *)(int))off_800EA044[v6])(a1);
  return sub_800258F0(a1, 1u);
}


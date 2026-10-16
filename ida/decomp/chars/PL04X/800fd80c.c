// sub_800FD80C
int __fastcall sub_800FD80C(int a1)
{
  int v2; // $v1
  char v3; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 19) = 1;
  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  v3 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 177) = v3;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  off_80100038[*(unsigned __int8 *)(a1 + 3)]();
  return sub_800258F0(a1, 1u);
}


// sub_800E6DB0
int __fastcall sub_800E6DB0(int a1)
{
  int v1; // $v1
  char v2; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 19) = 1;
  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 176) = -124;
  v2 = *(_BYTE *)(v1 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 177) = v2;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v1 + 29);
  return off_800E78F4[*(unsigned __int8 *)(a1 + 3)]();
}


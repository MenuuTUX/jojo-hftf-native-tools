// sub_800E6870
int __fastcall sub_800E6870(int a1)
{
  int v1; // $a1
  char v2; // $v0
  __int16 v3; // $v1
  __int16 v4; // $a2
  int v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = 39;
  v2 = *(_BYTE *)(v1 + 310);
  *(_BYTE *)(a1 + 176) = 1;
  *(_BYTE *)(a1 + 177) = v2 + 2;
  v3 = *(_WORD *)(v1 + 16);
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 184) = -32;
  *(_WORD *)(a1 + 16) = v3 & 0xFFF;
  v4 = *(_WORD *)(v1 + 30);
  *(_WORD *)(a1 + 12) = 16;
  *(_BYTE *)(a1 + 224) = 96;
  *(_BYTE *)(a1 + 228) = 96;
  LOBYTE(v1) = *(_BYTE *)(a1 + 224);
  *(_WORD *)(a1 + 110) = *(_WORD *)(a1 + 110) - 32 - 32 * *(unsigned __int8 *)(a1 + 4);
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 232) = v1;
  *(_DWORD *)(a1 + 116) = *((__int16 *)dword_800E898C + v5) << 8;
  return sub_800258F0(a1, 1u);
}


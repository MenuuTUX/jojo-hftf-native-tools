// sub_800A731C
int __fastcall sub_800A731C(int a1)
{
  int v1; // $a3
  int v2; // $a2
  int v3; // $a1
  int v4; // $v0
  char v5; // $v1

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = -127;
  *(_BYTE *)(a1 + 50) = 8;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 224) = -96;
  *(_BYTE *)(a1 + 228) = 16;
  v1 = *(unsigned __int8 *)(a1 + 4);
  v2 = v1;
  v3 = v1;
  *(_BYTE *)(a1 + 232) = 48;
  v4 = (unsigned __int8)byte_80066CA4[a1 + 2147062624];
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 216) = 0;
  LOWORD(v1) = dword_800A1C04[2 * v1];
  LOWORD(v2) = HIWORD(dword_800A1C04[2 * v2]);
  LOWORD(v4) = HIWORD(dword_800A1C04[2 * v4 + 1]);
  v5 = *(_BYTE *)(a1 + 5) + 1;
  *(_WORD *)(a1 + 210) = dword_800A1C04[2 * v3 + 1];
  *(_BYTE *)(a1 + 5) = v5;
  *(_WORD *)(a1 + 106) = v1;
  *(_WORD *)(a1 + 110) = v2;
  *(_WORD *)((char *)&dword_80066DA4[536765645] + a1 + 2) = v4;
  return sub_800258F0(a1, 1u);
}


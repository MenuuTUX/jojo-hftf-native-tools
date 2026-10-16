// sub_800338AC
int __fastcall sub_800338AC(int a1)
{
  int v1; // $v0
  int v2; // $v1
  int v3; // $v1

  *(_BYTE *)(a1 + 177) = 6;
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 50) = 12;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  ++*(_BYTE *)(a1 + 5);
  v1 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 29) = 1;
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = *((_WORD *)dword_8005BF20 + v1);
  LOBYTE(v1) = *((_BYTE *)dword_8005BF18 + v2);
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = (char)v1;
  LOWORD(v3) = (unsigned __int8)aXzzxz[v3];
  *(_WORD *)(a1 + 106) = 192;
  *(_WORD *)(a1 + 110) = 128;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 240) = 1;
  *(_WORD *)(a1 + 12) = v3;
  return sub_80025834(a1, 1u);
}


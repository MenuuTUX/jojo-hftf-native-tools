// sub_800FBCF0
int __fastcall sub_800FBCF0(int a1)
{
  _BYTE *v1; // $v1
  int v2; // $v0
  __int16 v3; // $v1
  __int16 v4; // $v1
  int result; // $v0

  v1 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 177) = v1[177];
  *(_BYTE *)(a1 + 256) = v1[310];
  *(_BYTE *)(a1 + 11) = v1[11];
  v2 = (char)v1[310];
  v3 = 216;
  if ( v2 != 0 )
    v3 = 240;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 232) = 32;
  *(_BYTE *)(a1 + 228) = 32;
  *(_BYTE *)(a1 + 224) = 32;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 30) = v3;
  v4 = HIWORD(dword_80066CE8);
  *(_WORD *)(a1 + 110) = 143;
  *(_BYTE *)(a1 + 50) = 13;
  result = *(unsigned __int8 *)(a1 + 4) + 0x2000;
  *(_WORD *)(a1 + 106) = v4 + 192;
  *(_WORD *)(a1 + 16) = result;
  return result;
}


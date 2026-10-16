// sub_800F4B6C
int __fastcall sub_800F4B6C(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[52]; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  unsigned int v6; // $a1
  int v7; // $v1
  char *v8; // $v0

  v2 = 0;
  v3 = &off_800FAED0;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v7 + 28) = -16;
  *(_BYTE *)(v7 + 51) = 3;
  *(_DWORD *)v7 = off_80101F30;
  *(_DWORD *)(v7 + 4) = off_80101F60;
  *(_DWORD *)(v7 + 8) = dword_80101F90;
  *(_DWORD *)(v7 + 12) = aAb_0;
  *(_DWORD *)(v7 + 16) = &dword_800FACD4;
  *(_DWORD *)(v7 + 20) = &dword_800FACD4;
  *(_BYTE *)(v7 + 36) = 0;
  *(_BYTE *)(v7 + 37) = 1;
  *(_BYTE *)(v7 + 38) = 1;
  *(_BYTE *)(v7 + 40) = 0;
  *(_BYTE *)(v7 + 41) = 0;
  *(_BYTE *)(v7 + 52) = 0;
  *(_BYTE *)(v7 + 53) = 1;
  LOBYTE(v7) = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = &loc_800FACB0;
  *(_BYTE *)(a1 + 186) = v7;
  v8 = byte_80101FCC;
  do
  {
    *v8 = 0;
    v8 = &byte_80101FCC[++v6];
  }
  while ( v6 < 0x80 );
  return sub_800F9BA4(a1, 3, 0);
}


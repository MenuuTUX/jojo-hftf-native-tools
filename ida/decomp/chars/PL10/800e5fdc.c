// sub_800E5FDC
int __fastcall sub_800E5FDC(int a1)
{
  int v1; // $a1
  int v2; // $a3
  __int16 v3; // $v1
  char v4; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(*(_DWORD *)(v1 + 128) + 380);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v1 + 177);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v1 + 256);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  v3 = 216;
  if ( *(_BYTE *)(v1 + 256) != 0 )
    v3 = 240;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 1) = 1;
  v4 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 50) = v4 - 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(v1 + 72);
  return sub_800268BC(a1, (int)off_800E7A9C);
}


// sub_800FB70C
int __fastcall sub_800FB70C(int a1)
{
  int v1; // $a1
  int v2; // $a2
  char v3; // $v1
  __int16 v4; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(*(_DWORD *)(v1 + 128) + 128);
  *(_BYTE *)(a1 + 184) = 0;
  v3 = *(_BYTE *)(v1 + 177);
  *(_BYTE *)(a1 + 50) = 40;
  *(_BYTE *)(a1 + 177) = v3;
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v1 + 256);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  v4 = 224;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v4 = 248;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = v4;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, off_800FD2A0);
}


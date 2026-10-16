// sub_800E5700
int __fastcall sub_800E5700(int a1)
{
  __int16 v1; // $a2
  int v2; // $v0
  int v3; // $v1

  v1 = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 40;
  v2 = *(unsigned __int8 *)(a1 + 256);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 176) = 0;
  if ( v2 != 0 )
    v1 = 24;
  *(_WORD *)(a1 + 30) = v1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v3 + 300) + 4);
  return sub_800268BC(a1, off_800E6EB8);
}


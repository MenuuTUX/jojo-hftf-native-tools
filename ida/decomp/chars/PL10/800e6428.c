// sub_800E6428
int __fastcall sub_800E6428(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v1 + 177);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v1 + 310);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11) == 0;
  v2 = 222;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 246;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v3 = HIWORD(dword_80066CE8);
  *(_WORD *)(a1 + 110) = 163;
  *(_BYTE *)(a1 + 50) = 12;
  *(_WORD *)(a1 + 106) = v3 + 192;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800E7D54);
}


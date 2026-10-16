// sub_800FBA24
int __fastcall sub_800FBA24(int a1)
{
  int v2; // $s0
  __int16 v3; // $v1
  char v4; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  v3 = 220;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 244;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x3F) - 31;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + (sub_80025BF8() & 0x3F) + 16;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  v4 = sub_80025BF8();
  return sub_800268BC(a1, *((_DWORD *)&off_800FD140 + (v4 & 3) + 109));
}


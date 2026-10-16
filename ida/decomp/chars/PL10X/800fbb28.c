// sub_800FBB28
int __fastcall sub_800FBB28(int a1)
{
  int v1; // $a2
  __int16 v2; // $v1
  __int16 v3; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v1 + 177);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v1 + 310);
  v2 = 169;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 193;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 1) = 1;
  if ( *(__int16 *)(v1 + 106) - SHIWORD(dword_80066CE8) >= 192 )
  {
    *(_BYTE *)(a1 + 11) = 0;
    v3 = HIWORD(dword_80066CE8) + 512;
  }
  else
  {
    *(_BYTE *)(a1 + 11) = 1;
    v3 = HIWORD(dword_80066CE8) - 128;
  }
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = 35;
  *(_DWORD *)(a1 + 112) = 0x40000;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800FD528);
}


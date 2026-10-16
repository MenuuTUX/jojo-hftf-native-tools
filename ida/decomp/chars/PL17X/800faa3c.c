// sub_800FAA3C
int __fastcall sub_800FAA3C(int a1)
{
  int v1; // $v1
  char v2; // $v0
  __int16 v3; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  v2 = *(_BYTE *)(v1 + 177);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 177) = v2;
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v1 + 310);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  v3 = 169;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v3 = 193;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800FD314);
}


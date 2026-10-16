// sub_800FB670
int __fastcall sub_800FB670(int a1)
{
  int v1; // $v1
  __int16 v2; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v1 + 177);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v1 + 310);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  v2 = 216;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 240;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = *(_BYTE *)(v1 + 248);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  result = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  *(_DWORD *)(a1 + 72) = result;
  return result;
}


// sub_800E53FC
int __fastcall sub_800E53FC(int a1)
{
  int v2; // $s1
  int v3; // $v1
  __int16 v4; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v2 + 310);
  v3 = *(unsigned __int8 *)(a1 + 256);
  v4 = 168;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  if ( v3 != 0 )
    v4 = 192;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = v4;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = (sub_80025BF8() & 7) + 31;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, off_800E780C);
}


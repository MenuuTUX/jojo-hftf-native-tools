// sub_800E57A0
int __fastcall sub_800E57A0(int a1)
{
  __int16 v1; // $a2
  int v2; // $a1
  int v3; // $v1
  int v4; // $a3

  v1 = 170;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 256);
  v4 = *(_DWORD *)(v2 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 40;
  if ( v3 != 0 )
    v1 = 194;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = v1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v4 + 300) + 4);
  return sub_800268BC(a1, off_800E6C88);
}


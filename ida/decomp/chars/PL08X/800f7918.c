// sub_800F7918
int __fastcall sub_800F7918(int a1)
{
  unsigned int v2; // $a1
  int (***v3)[22]; // $a0
  int v4; // $a2
  _DWORD *v5; // $v1
  int v6; // $v0
  char v7; // $v1
  char v8; // $a0

  v2 = 0;
  v3 = &off_800FF9A0;
  v4 = *(_DWORD *)(a1 + 368);
  v5 = *(_DWORD **)(a1 + 300);
  do
  {
    v6 = (int)*v3++;
    ++v2;
    *v5++ = v6;
  }
  while ( v2 < 0x1C );
  v7 = *(_BYTE *)(a1 + 310);
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 176) = 0;
  v8 = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = byte_800FF7B8;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 1;
  *(_BYTE *)(a1 + 177) = v7;
  *(_BYTE *)(a1 + 186) = v8;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v4 + 11);
  *(_BYTE *)(a1 + 502) = *(_BYTE *)(v4 + 502);
  sub_800268BC(a1, off_80102A68);
  return sub_800FED04(a1, 1);
}


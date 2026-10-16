// sub_800CA7B0
int __fastcall sub_800CA7B0(int a1)
{
  char v2; // $v1
  __int16 v3; // $v0
  int v4; // $v1
  int v5; // $v0
  char v6; // $v0
  int v7; // $v1
  __int16 v8; // $v0

  v2 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  sub_800CA94C();
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v3 = (sub_80025BF8() & 0x3F) + 63;
  *(_WORD *)(a1 + 240) = v3;
  *(_WORD *)(a1 + 238) = v3;
  v4 = *(char *)(a1 + 24);
  *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800DAEA0 + *(unsigned __int8 *)(a1 + 4));
  if ( v4 != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v5 = -(((sub_80025BF8() & 7) << 12) + 0x40000);
    else
      v5 = ((sub_80025BF8() & 7) << 12) + 0x40000;
    *(_DWORD *)(a1 + 112) = v5;
    v6 = sub_80025BF8();
    v7 = 0x20000;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = 0;
    v6 = sub_80025BF8();
    v7 = 196608;
  }
  *(_DWORD *)(a1 + 116) = ((v6 & 7) << 12) + (v7 | 0x4924);
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v8 = *(_WORD *)(a1 + 106) - *((unsigned __int8 *)dword_800CC98C + 2 * *(unsigned __int8 *)(a1 + 4));
  else
    v8 = *(_WORD *)(a1 + 106) + *((unsigned __int8 *)dword_800CC98C + 2 * *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 106) = v8;
  *(_WORD *)(a1 + 110) = *((unsigned __int8 *)dword_800CC98C + 2 * *(unsigned __int8 *)(a1 + 4) + 1) + 35;
  sub_800268BC(a1, (int)off_800CC9E8);
  return sub_800258F0(a1, 1u);
}


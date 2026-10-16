// sub_800A621C
int __fastcall sub_800A621C(int a1)
{
  int v2; // $v0
  __int16 v3; // $a0
  __int16 *v4; // $v0
  __int16 v5; // $v1
  int v6; // $v1
  int v7; // $v0
  int v8; // $a0

  ++*(_BYTE *)(a1 + 5);
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 177) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  v3 = *((_WORD *)&loc_800A7B7C + 2 * v2);
  v4 = (__int16 *)((char *)&loc_800A7B7C + ((4 * *(unsigned __int8 *)(a1 + 4)) | 2));
  *(_WORD *)(a1 + 106) = v3;
  v5 = *v4;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 29) = 0;
  *(_BYTE *)(a1 + 50) = 12;
  *(_WORD *)(a1 + 110) = v5;
  if ( *(_BYTE *)(a1 + 4) == 7 )
    *(_WORD *)(a1 + 16) = *((unsigned __int8 *)&loc_800A7B28 + BYTE2(dword_800782D0[5]) + 4) + 38;
  v6 = *(__int16 *)(a1 + 12);
  if ( *(_WORD *)(a1 + 12) == 0 )
  {
    *(_BYTE *)(a1 + 176) = 1;
LABEL_10:
    v8 = a1;
    return sub_800258F0(v8, 1u);
  }
  if ( v6 == 2 )
  {
    v7 = *(unsigned __int8 *)(a1 + 4);
    *(_BYTE *)(a1 + 176) = 1;
LABEL_9:
    sub_800268BC(a1, dword_800EA6F4[v7]);
    goto LABEL_10;
  }
  v8 = a1;
  if ( v6 == 1 )
  {
    *(_BYTE *)(a1 + 176) = 3;
    *(_DWORD *)(a1 + 172) = dword_800EA6F8;
    v7 = *(unsigned __int8 *)(a1 + 4);
    goto LABEL_9;
  }
  return sub_800258F0(v8, 1u);
}


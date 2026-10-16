// sub_8002F6D0
int __fastcall sub_8002F6D0(int a1)
{
  int v2; // $v0
  __int16 v3; // $a0
  __int16 *v4; // $v0
  __int16 v5; // $v1
  int v6; // $a0
  int v7; // $v0
  bool v8; // dc
  int v9; // $a0

  ++*(_BYTE *)(a1 + 5);
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 177) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  v3 = dword_8005B1F4[v2];
  v4 = (__int16 *)((char *)dword_8005B1F4 + ((4 * *(unsigned __int8 *)(a1 + 4)) | 2));
  *(_WORD *)(a1 + 106) = v3;
  v5 = *v4;
  v6 = *(__int16 *)(a1 + 12);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 29) = 0;
  *(_BYTE *)(a1 + 50) = 12;
  *(_WORD *)(a1 + 110) = v5;
  if ( v6 == 0 )
  {
    *(_BYTE *)(a1 + 176) = 1;
LABEL_8:
    v9 = a1;
    return sub_800258F0(v9, 1u);
  }
  if ( v6 == 2 )
  {
    v7 = *(unsigned __int8 *)(a1 + 4);
    *(_BYTE *)(a1 + 176) = 1;
LABEL_7:
    sub_800268BC(a1, dword_800EA6F4[v7]);
    goto LABEL_8;
  }
  v8 = v6 != 1;
  v9 = a1;
  if ( !v8 )
  {
    *(_BYTE *)(a1 + 176) = 3;
    *(_DWORD *)(a1 + 172) = dword_800EA6F8;
    v7 = *(unsigned __int8 *)(a1 + 4);
    goto LABEL_7;
  }
  return sub_800258F0(v9, 1u);
}


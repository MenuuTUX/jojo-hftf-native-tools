// sub_800F4A40
int __fastcall sub_800F4A40(int a1)
{
  unsigned int v2; // $a1
  int *v3; // $a0
  _DWORD *v4; // $v1
  int v5; // $v0
  int v6; // $v1
  char v7; // $a0
  int v8; // $v1
  int result; // $v0
  int v10; // $v1
  int v11; // $v0
  __int16 v12; // $v0
  __int16 v13; // $v0
  __int16 v14; // $v0
  int *v15; // $a1
  int v16; // $v1
  __int16 v17; // $v0
  __int16 v18; // $v0

  v2 = 0;
  v3 = (int *)&off_800FF13C;
  v4 = *(_DWORD **)(a1 + 300);
  *(_DWORD *)(a1 + 188) = &loc_800FF02C;
  do
  {
    v5 = *v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(v6 + 37) = 1;
  *(_BYTE *)(v6 + 38) = 1;
  *(_BYTE *)(v6 + 40) = 1;
  *(_BYTE *)(v6 + 41) = 1;
  *(_DWORD *)v6 = &off_801034BC;
  *(_DWORD *)(v6 + 4) = &off_801034EC;
  *(_DWORD *)(v6 + 8) = dword_80103838;
  *(_DWORD *)(v6 + 12) = &loc_800FF044;
  *(_WORD *)(v6 + 28) = 0;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 51) = 0;
  *(_BYTE *)(v6 + 52) = 0;
  *(_BYTE *)(v6 + 53) = 0;
  *(_DWORD *)(v6 + 16) = &loc_800FF058;
  *(_DWORD *)(v6 + 20) = &loc_800FF058;
  v7 = *(_BYTE *)(a1 + 310);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v8 = sub_80025548(v7 + 4, 1, 5);
  if ( v8 != 0 )
    *(_DWORD *)(v8 + 128) = *(_DWORD *)(a1 + 368);
  sub_800268BC(a1, (int)off_800FF7F4);
  result = (unsigned __int8)byte_80066CA3;
  if ( byte_80066CA3 != 0 )
    return result;
  v10 = *(unsigned __int8 *)(a1 + 555);
  if ( v10 == 1 )
  {
    v15 = (int *)off_800FF828;
    return sub_800268BC(a1, (int)v15);
  }
  if ( *(unsigned __int8 *)(a1 + 555) >= 2u )
  {
    if ( v10 != 2 )
      goto LABEL_18;
    v15 = (int *)off_800FF82C;
    return sub_800268BC(a1, (int)v15);
  }
  if ( *(_BYTE *)(a1 + 555) != 0 )
  {
LABEL_18:
    v16 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 597) = 1;
    *(_BYTE *)(a1 + 516) = 0;
    v17 = HIWORD(dword_80066CE8);
    if ( v16 != 0 )
    {
      *(_DWORD *)(a1 + 112) = 0x20000;
      v18 = v17 - 32;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -131072;
      v18 = v17 + 416;
    }
    *(_WORD *)(a1 + 106) = v18;
    *(_WORD *)(a1 + 110) = 35;
    v15 = (int *)off_800FF69C;
    return sub_800268BC(a1, (int)v15);
  }
  v11 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 597) = 1;
  *(_BYTE *)(a1 + 516) = 0;
  if ( v11 != 0 )
  {
    v12 = HIWORD(dword_80066CE8);
    *(_DWORD *)(a1 + 112) = 0x20000;
    v13 = v12 - 12;
  }
  else
  {
    v14 = HIWORD(dword_80066CE8);
    *(_DWORD *)(a1 + 112) = -131072;
    v13 = v14 + 396;
  }
  *(_WORD *)(a1 + 106) = v13;
  *(_WORD *)(a1 + 110) = 163;
  return 163;
}


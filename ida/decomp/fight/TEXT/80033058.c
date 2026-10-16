// sub_80033058
int __fastcall sub_80033058(int a1)
{
  int v2; // $v1
  int *v3; // $a0
  __int16 v4; // $v1
  char v5; // $t0
  char *v6; // $a0
  char v7; // $a3
  char v8; // $a2
  char v9; // $t3
  char v10; // $t2
  char v11; // $t1
  unsigned __int8 *v12; // $a0
  char *v13; // $a0
  __int16 v14; // $v1
  __int16 v15; // $v0
  __int16 v16; // $v0
  __int16 v17; // $v1
  __int16 v18; // $v1
  char v19; // $v0
  char *v20; // $a0
  char v21; // $v0
  char v22; // $v0
  char v23; // $v0
  char v24; // $v0
  unsigned int v25; // $v0
  unsigned __int8 *v26; // $a0
  unsigned int v27; // $a0

  *(_BYTE *)(a1 + 176) = -78;
  v2 = *(_BYTE *)(a1 + 24) & 1;
  ++*(_BYTE *)(a1 + 5);
  if ( v2 != 0 )
    v3 = dword_8005BEA4;
  else
    v3 = dword_8005BE98;
  if ( (*(_BYTE *)(a1 + 24) & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      v17 = *(unsigned __int8 *)(a1 + 4);
      *(_WORD *)(a1 + 214) = 32;
      *(_WORD *)(a1 + 210) = 32;
      *(_WORD *)(a1 + 212) = 0;
      *(_WORD *)(a1 + 208) = 0;
      v16 = 384 - 32 * v17;
    }
    else
    {
      v15 = *(unsigned __int8 *)(a1 + 4);
      *(_WORD *)(a1 + 212) = 0;
      *(_WORD *)(a1 + 208) = 0;
      *(_WORD *)(a1 + 214) = -32;
      *(_WORD *)(a1 + 210) = -32;
      v16 = 32 * v15 + 32;
    }
    *(_WORD *)(a1 + 106) = v16;
    v18 = *((_WORD *)&dword_8005BEC0 + *(unsigned __int8 *)(a1 + 4));
    *(_WORD *)(a1 + 218) = 0;
    *(_WORD *)(a1 + 216) = 0;
    *(_WORD *)(a1 + 222) = 384;
    *(_WORD *)(a1 + 220) = 384;
    *(_WORD *)(a1 + 110) = v18 + 16;
    v19 = *(_BYTE *)v3;
    v20 = (char *)v3 + 1;
    *(_BYTE *)(a1 + 225) = v19;
    *(_BYTE *)(a1 + 224) = v19;
    v21 = *v20++;
    *(_BYTE *)(a1 + 229) = v21;
    *(_BYTE *)(a1 + 228) = v21;
    v22 = *v20++;
    *(_BYTE *)(a1 + 233) = v22;
    *(_BYTE *)(a1 + 232) = v22;
    v23 = *v20++;
    *(_BYTE *)(a1 + 227) = v23;
    *(_BYTE *)(a1 + 226) = v23;
    v24 = *v20++;
    *(_BYTE *)(a1 + 231) = v24;
    *(_BYTE *)(a1 + 230) = v24;
    LOBYTE(v18) = *v20;
    v12 = (unsigned __int8 *)(v20 + 1);
    *(_BYTE *)(a1 + 79) = 1;
    *(_BYTE *)(a1 + 235) = v18;
    *(_BYTE *)(a1 + 234) = v18;
  }
  else
  {
    v4 = *((_WORD *)&dword_8005BEC0 + *(unsigned __int8 *)(a1 + 4));
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      *(_WORD *)(a1 + 214) = -512;
      *(_WORD *)(a1 + 210) = -512;
      *(_WORD *)(a1 + 212) = 0;
      *(_WORD *)(a1 + 208) = 0;
      *(_WORD *)(a1 + 106) = 384 - v4;
      v9 = *(_BYTE *)v3;
      v13 = (char *)v3 + 1;
      v10 = *v13++;
      v11 = *v13++;
      v5 = *v13++;
      v7 = *v13++;
      v8 = *v13;
      v12 = (unsigned __int8 *)(v13 + 1);
      *(_BYTE *)(a1 + 79) = 0;
    }
    else
    {
      *(_WORD *)(a1 + 214) = 512;
      *(_WORD *)(a1 + 210) = 512;
      *(_WORD *)(a1 + 212) = 0;
      *(_WORD *)(a1 + 208) = 0;
      *(_WORD *)(a1 + 106) = v4;
      v5 = *(_BYTE *)v3;
      v6 = (char *)v3 + 1;
      v7 = *v6++;
      v8 = *v6++;
      v9 = *v6++;
      v10 = *v6++;
      v11 = *v6;
      v12 = (unsigned __int8 *)(v6 + 1);
      *(_BYTE *)(a1 + 79) = 1;
    }
    v14 = *(unsigned __int8 *)(a1 + 4);
    *(_WORD *)(a1 + 218) = 0;
    *(_WORD *)(a1 + 216) = 0;
    *(_WORD *)(a1 + 222) = -32;
    *(_WORD *)(a1 + 220) = -32;
    *(_BYTE *)(a1 + 226) = v5;
    *(_BYTE *)(a1 + 224) = v5;
    *(_BYTE *)(a1 + 230) = v7;
    *(_BYTE *)(a1 + 228) = v7;
    *(_BYTE *)(a1 + 234) = v8;
    *(_BYTE *)(a1 + 232) = v8;
    *(_BYTE *)(a1 + 227) = v9;
    *(_BYTE *)(a1 + 225) = v9;
    *(_BYTE *)(a1 + 231) = v10;
    *(_BYTE *)(a1 + 229) = v10;
    *(_BYTE *)(a1 + 235) = v11;
    *(_BYTE *)(a1 + 233) = v11;
    *(_WORD *)(a1 + 110) = 32 * v14 + 16;
  }
  v25 = *v12;
  v26 = v12 + 1;
  *(_WORD *)(a1 + 114) = v25 >> 3;
  *(_WORD *)(a1 + 118) = *v26 >> 3;
  v27 = v26[1];
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 8;
  *(_WORD *)(a1 + 30) = 412;
  *(_BYTE *)(a1 + 19) = 0;
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = 47;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 194) = v27 >> 3;
  return sub_800258F0(a1, 1u);
}


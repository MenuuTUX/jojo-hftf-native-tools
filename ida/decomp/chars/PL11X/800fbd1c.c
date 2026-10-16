// sub_800FBD1C
int __fastcall sub_800FBD1C(int a1)
{
  int v2; // $t1
  int v3; // $a3
  int v4; // $a1
  char v5; // $v0
  char v6; // $v0
  unsigned __int8 v7; // $t0
  int v8; // $v1
  int result; // $v0
  __int16 v10; // $v1
  __int16 v11; // $v0
  __int16 v12; // $a0
  int v13; // $v0
  unsigned __int8 v14; // $t0
  int *v15; // $a0
  unsigned __int8 v16; // $v0
  unsigned int v17; // $v1
  __int16 v18; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  v4 = v3;
  if ( *(_BYTE *)(v2 + 517) == 0 )
    v4 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(v2 + 184) = 0;
  v5 = *(_BYTE *)(v3 + 186);
  *(_BYTE *)(v3 + 184) = 0;
  *(_BYTE *)(v3 + 224) = 0x80;
  *(_BYTE *)(v3 + 228) = 0x80;
  *(_BYTE *)(v3 + 232) = 0x80;
  *(_BYTE *)(v3 + 176) = v5;
  v6 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 177) = v6;
  *(_WORD *)(a1 + 180) = *(_WORD *)(v4 + 180);
  *(_WORD *)(a1 + 182) = *(_WORD *)(v4 + 182);
  v7 = *((_BYTE *)&unk_800FD130 + 2 * *(unsigned __int8 *)(v4 + 78) + 1);
  v8 = v7 & 0xF0;
  if ( v7 == 240 )
  {
    *(_BYTE *)(v4 + 604) = 8;
    *(_BYTE *)(v4 + 603) = 2;
    return 2;
  }
  else if ( v8 == 224 )
  {
    result = 8 * (v7 & 0xF) + 32;
    *(_BYTE *)(v3 + 224) = result;
    *(_BYTE *)(v3 + 176) = -125;
    *(_BYTE *)(v3 + 184) = 0x80;
    *(_BYTE *)(v3 + 228) = result;
    *(_BYTE *)(v3 + 232) = 8 * (v7 & 0xF) + 32;
  }
  else
  {
    result = 192;
    if ( v8 == 208 )
    {
      *(_BYTE *)(a1 + 177) = *(_BYTE *)(v4 + 177);
      *(_BYTE *)(a1 + 176) = *(_BYTE *)(v4 + 176);
      *(_BYTE *)(a1 + 1) = *(_BYTE *)(v4 + 1);
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(v4 + 11);
      *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110);
      *(_WORD *)(a1 + 238) = *(_WORD *)(v4 + 238);
      *(_WORD *)(a1 + 240) = *(_WORD *)(v4 + 240);
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v4 + 50);
      v10 = *(_WORD *)(v4 + 16);
      v11 = asc_800FE0E8[v7 & 0xF];
      *(_BYTE *)(a1 + 184) = 0;
      *(_WORD *)(a1 + 16) = v10 + v11;
      *(_BYTE *)(a1 + 29) = *(_BYTE *)(v4 + 29);
      v12 = *(_WORD *)(v4 + 30);
      v13 = *(unsigned __int16 *)(a1 + 132);
      *(_WORD *)(a1 + 30) = v12;
      if ( *(unsigned __int16 *)(v4 + 30) == v13 )
        *(_WORD *)(a1 + 30) = v12 + 1;
      *(_BYTE *)(a1 + 224) = 0x80;
      *(_BYTE *)(a1 + 228) = 0x80;
      *(_BYTE *)(a1 + 232) = 0x80;
      return 128;
    }
    else if ( v8 == 192 )
    {
      *(_BYTE *)(v3 + 176) = -125;
      *(_BYTE *)(v3 + 184) = 0;
    }
    else
    {
      v14 = v7 - 1;
      if ( *((_BYTE *)&unk_800FD130 + 2 * *(unsigned __int8 *)(v4 + 78) + 1) != 0 )
      {
        *(_BYTE *)(a1 + 1) = 1;
        *(_WORD *)(a1 + 16) = *((_WORD *)dword_800FDE84 + v14);
        *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106);
        v15 = &dword_800FDF50[v14];
        *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110) + *((unsigned __int8 *)v15 + 3);
        *(_BYTE *)(a1 + 11) = *(_BYTE *)(v4 + 11);
        *(_BYTE *)(a1 + 50) = *(_BYTE *)(v4 + 50) + *((_BYTE *)v15 + 1);
        if ( (*(_BYTE *)v15 & 0x80) != 0 )
          *(_BYTE *)(a1 + 184) = 0x80;
        else
          *(_BYTE *)(a1 + 184) = 0;
        v16 = BYTE2(dword_800FDF50[v14]);
        *(_BYTE *)(a1 + 224) = v16;
        *(_BYTE *)(a1 + 232) = v16;
        *(_BYTE *)(a1 + 228) = v16;
        if ( v16 == 128 )
          *(_BYTE *)(a1 + 176) = 0;
        else
          *(_BYTE *)(a1 + 176) = -125;
        v17 = dword_800FDF50[v14] & 0xF;
        result = v17 < 2;
        if ( v17 == 1 )
        {
          *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
          result = *(unsigned __int16 *)(v3 + 132);
          *(_WORD *)(a1 + 30) = result;
        }
        else if ( (dword_800FDF50[v14] & 0xFu) >= 2 )
        {
          result = -1;
          if ( v17 == 2 )
          {
            *(_BYTE *)(a1 + 29) = -1;
            result = *(char *)(v2 + 310);
            v18 = 170;
            if ( *(_BYTE *)(v2 + 310) != 0 )
              v18 = 194;
            *(_WORD *)(a1 + 30) = v18;
          }
        }
        else if ( (dword_800FDF50[v14] & 0xF) == 0 )
        {
          *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
          result = *(unsigned __int16 *)(v2 + 132);
          *(_WORD *)(a1 + 30) = result;
        }
      }
    }
  }
  return result;
}


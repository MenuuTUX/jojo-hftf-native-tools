// sub_800F9120
int __fastcall sub_800F9120(int a1)
{
  int v2; // $a3
  int v3; // $t0
  int v4; // $a1
  char v5; // $a0
  char v6; // $v0
  int result; // $v0
  int v8; // $a0
  int v9; // $v0
  bool v10; // dc
  int v11; // $a0
  int v12; // $a0
  char v13; // $v1
  int *v14; // $a0
  __int16 v15; // $v0
  int v16; // $v1
  char v17; // $v0
  unsigned int v18; // $v1
  __int16 v19; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  v4 = v3;
  if ( *(_BYTE *)(v2 + 517) == 0 )
    v4 = *(_DWORD *)(a1 + 128);
  v5 = *(_BYTE *)(v4 + 78);
  v6 = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 177) = v6;
  *(_WORD *)(a1 + 180) = *(_WORD *)(v4 + 180);
  *(_WORD *)(a1 + 182) = *(_WORD *)(v4 + 182);
  if ( v5 < 0 )
  {
    result = *(unsigned __int8 *)(a1 + 4);
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
    else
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
      *(_WORD *)(a1 + 16) = asc_800FB904[v5 & 0x7F];
      v8 = *(unsigned __int16 *)(v4 + 30);
      v9 = *(unsigned __int16 *)(a1 + 132);
      *(_WORD *)(a1 + 30) = v8;
      v10 = *(unsigned __int16 *)(v4 + 30) != v9;
      result = v8 + 1;
      if ( !v10 )
        *(_WORD *)(a1 + 30) = result;
    }
    return result;
  }
  v11 = *((char *)dword_800FB708 + 2 * v5 + *(unsigned __int8 *)(a1 + 4));
  result = -1;
  v10 = v11 == -1;
  v12 = 2 * v11;
  if ( v10 )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return result;
  }
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v4 + 1);
  v13 = *(_BYTE *)(v4 + 11);
  *(_BYTE *)(a1 + 11) = v13;
  v14 = &dword_800FB76C[v12];
  if ( v13 != 0 )
    v15 = *(_WORD *)(v4 + 106) - *(_WORD *)v14;
  else
    v15 = *(_WORD *)(v4 + 106) + *(_WORD *)v14;
  *(_WORD *)(a1 + 106) = v15;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110) + *((_WORD *)v14 + 1);
  *(_WORD *)(a1 + 238) = *(_WORD *)(v4 + 238);
  *(_WORD *)(a1 + 240) = *(_WORD *)(v4 + 240);
  *(_WORD *)(a1 + 16) = *((_WORD *)v14 + 3);
  v16 = *((unsigned __int8 *)v14 + 4);
  if ( v16 == 240 )
  {
    v17 = 43;
  }
  else
  {
    if ( v16 == 241 )
    {
      *(_BYTE *)(a1 + 50) = 24;
      goto LABEL_18;
    }
    v17 = *(_BYTE *)(v4 + 50) + v16;
  }
  *(_BYTE *)(a1 + 50) = v17;
LABEL_18:
  v18 = *((unsigned __int8 *)v14 + 5);
  result = v18 < 2;
  if ( v18 == 1 )
  {
    *(_BYTE *)(a1 + 176) = 0;
    result = *(unsigned __int16 *)(v3 + 132);
    *(_BYTE *)(a1 + 184) = 0;
    goto LABEL_25;
  }
  if ( *((unsigned __int8 *)v14 + 5) < 2u )
  {
    if ( *((_BYTE *)v14 + 5) != 0 )
      return result;
    *(_BYTE *)(a1 + 176) = 0;
    result = *(unsigned __int16 *)(v2 + 132);
    *(_BYTE *)(a1 + 184) = 0;
LABEL_25:
    *(_WORD *)(a1 + 30) = result;
    return result;
  }
  result = 131;
  if ( v18 == 2 )
  {
    *(_BYTE *)(a1 + 176) = -125;
    v19 = 170;
    if ( *(_BYTE *)(v3 + 310) != 0 )
      v19 = 194;
    *(_WORD *)(a1 + 30) = v19;
    *(_BYTE *)(a1 + 184) = 0x80;
    return 128;
  }
  return result;
}


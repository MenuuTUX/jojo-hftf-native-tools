// sub_80025354
int *__fastcall sub_80025354(unsigned __int8 a1)
{
  int v2; // $s2
  _BYTE *v3; // $s3
  _BYTE *v4; // $s1
  _BYTE *v5; // $s0
  int v6; // $a0
  unsigned int i; // $s1
  unsigned int v8; // $s1
  _BYTE *v9; // $a0
  char v10; // $v1
  _BYTE *v11; // $v0
  int v12; // $s1
  unsigned int v13; // $s0
  int v14; // $v1
  int v15; // $v0
  int *v16; // $a0
  int *result; // $v0

  v2 = dword_80066E0C + 16 * a1;
  v3 = *(_BYTE **)v2;
  v4 = *(_BYTE **)(v2 + 8);
  v5 = *(_BYTE **)v2;
  while ( 1 )
  {
    v6 = dword_80073BC0;
    if ( dword_80073BC0 == 0 )
      break;
    while ( *(unsigned __int8 *)(v6 + 27) != *(unsigned __int8 *)(v2 + 14) )
    {
      v6 = *(_DWORD *)(v6 + 96);
      if ( v6 == 0 )
        goto LABEL_6;
    }
    sub_80025A50(v6, 1u);
  }
LABEL_6:
  *v4 = *(_BYTE *)(v2 + 12);
  for ( i = 0; i < *(_DWORD *)(v2 + 4); ++v5 )
  {
    *v5 = 0;
    ++i;
  }
  v8 = 0;
  v3[25] = a1;
  v9 = v3;
  v3[26] = *(_BYTE *)(v2 + 13);
  v10 = *(_BYTE *)(v2 + 14);
  *((_WORD *)v3 + 16) = 488;
  v3[27] = v10;
  do
  {
    *((_DWORD *)v9 + 23) = 0;
    *((_DWORD *)v9 + 20) = 0;
    v11 = &v3[v8++];
    v11[21] = 0;
    v9 += 4;
  }
  while ( v8 < 3 );
  v12 = 0;
  if ( *(_BYTE *)(v2 + 12) != 1 )
  {
    do
    {
      v13 = v12 + 1;
      bcopy(&v3[*(_DWORD *)(v2 + 4) * v12], &v3[*(_DWORD *)(v2 + 4) * (v12 + 1)], *(_DWORD *)(v2 + 4));
      v3[*(_DWORD *)(v2 + 4) * v13 + 28] = v3[*(_DWORD *)(v2 + 4) * v12++ + 28] + 1;
    }
    while ( v13 < (unsigned int)*(unsigned __int8 *)(v2 + 12) - 1 );
  }
  v14 = *(unsigned __int8 *)(v2 + 14);
  dword_8006D308[v14] = 0;
  dword_80073B40[v14] = 0;
  v15 = *(unsigned __int8 *)(v2 + 14);
  v16 = &dword_8006D308[v15];
  result = &dword_80073B40[v15];
  v16[64] = 0;
  result[64] = 0;
  return result;
}


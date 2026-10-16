// sub_80020C60
int __fastcall sub_80020C60(int a1)
{
  int v2; // $v0
  bool v3; // dc
  __int16 v4; // $v0
  int v5; // $v1
  unsigned __int16 v6; // $a1
  _WORD *i; // $a0
  int v8; // $v0
  int v9; // $s1
  int v10; // $s0
  __int16 v11; // $a0
  int result; // $v0
  int v13; // $s3
  int v14; // $s1
  int v15; // $v1
  int v16; // $v0
  int v17; // $v1

  if ( *(_DWORD *)(a1 + 136) != 0 )
  {
    v2 = *(unsigned __int16 *)(a1 + 140);
    v3 = v2 != 0;
    v4 = v2 + 1;
    if ( v3 )
      return 0;
    *(_WORD *)(a1 + 140) = v4;
  }
  v5 = *(_DWORD *)(a1 + 40);
  v6 = *(_WORD *)(v5 + 8);
  for ( i = (_WORD *)(v5 + 10); *i != 0; v6 += *(i - 1) )
    i += 6;
  v9 = (v6 + 7) >> 3;
  v8 = sub_80020E7C();
  v10 = v8;
  v11 = v9 - 1;
  if ( v8 == 0 )
    return 0;
  v13 = v9 - 1;
  v14 = v8;
  *(_BYTE *)(v8 + 3) = *(_BYTE *)(a1 + 61) ^ *(_BYTE *)(a1 + 143) | 0x80;
  v15 = *(_DWORD *)(a1 + 40);
  *(_BYTE *)(v8 + 2) = -1;
  *(_DWORD *)(v8 + 4) = v15;
  if ( v11 != 0 )
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v10 + 8) == 0 )
      {
        v16 = sub_80020E7C();
        *(_DWORD *)(v10 + 8) = v16;
        if ( v16 == 0 )
          break;
      }
      v10 = *(_DWORD *)(v10 + 8);
      if ( (_WORD)--v13 == 0 )
        goto LABEL_12;
    }
    *(_BYTE *)(v14 + 2) = 0;
    *(_DWORD *)(v14 + 4) = 0;
    return 0;
  }
  else
  {
LABEL_12:
    v17 = *(_DWORD *)(v10 + 8);
    if ( v17 != 0 )
    {
      *(_BYTE *)(v17 + 3) = 0x80;
      *(_BYTE *)(*(_DWORD *)(v10 + 8) + 2) = 0;
      *(_DWORD *)(*(_DWORD *)(v10 + 8) + 4) = 0;
      *(_DWORD *)(v10 + 8) = 0;
    }
    *(_DWORD *)(a1 + 32) = v14;
    v3 = sub_8002059C(a1) != 0;
    result = v14;
    if ( v3 )
    {
      *(_BYTE *)(*(_DWORD *)(a1 + 32) + 2) = 0;
      *(_DWORD *)(*(_DWORD *)(a1 + 32) + 4) = 0;
      *(_DWORD *)(a1 + 32) = 0;
      return 0;
    }
  }
  return result;
}


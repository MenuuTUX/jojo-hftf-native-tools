// _SsSndTempo
unsigned int __fastcall SsSndTempo(__int16 a1, __int16 a2)
{
  int *v2; // $t1
  int v3; // $t0
  int v5; // $a3
  int v6; // $v0
  int v7; // $v1
  int v8; // $a0
  int v9; // $hi
  unsigned int result; // $v0
  unsigned int v11; // $v1
  unsigned int v12; // $a0
  unsigned int v13; // $v0
  unsigned int v14; // $v1
  unsigned int v15; // $t0
  unsigned int v16; // $v0
  BOOL v17; // $v0
  unsigned int v18; // $v0
  unsigned int v19; // $lo
  int *v20; // $a2
  int v21; // $v1

  v2 = &dword_80097478[a1];
  v3 = 176 * a2;
  v5 = *v2 + v3;
  v6 = *(_DWORD *)(v5 + 168) - 1;
  *(_DWORD *)(v5 + 168) = v6;
  if ( v6 < 0 )
  {
    *(_DWORD *)(v3 + *v2 + 152) &= ~0x40u;
    v7 = v3 + *v2;
LABEL_23:
    result = *(_DWORD *)(v7 + 152) & 0xFFFFFF7F;
    *(_DWORD *)(v7 + 152) = result;
    return result;
  }
  v8 = *(__int16 *)(v5 + 78);
  if ( v8 <= 0 )
  {
    v14 = *(_DWORD *)(v5 + 148);
    v15 = *(_DWORD *)(v5 + 172);
    v16 = v14 + v8;
    if ( v15 >= v14 )
    {
      v18 = v14 - v8;
      if ( v14 >= v15 )
        goto LABEL_16;
      v15 = *(_DWORD *)(v5 + 172);
      *(_DWORD *)(v5 + 148) = v18;
      v17 = v15 < v18;
    }
    else
    {
      *(_DWORD *)(v5 + 148) = v16;
      v17 = v16 < v15;
    }
    if ( v17 )
      *(_DWORD *)(v5 + 148) = v15;
  }
  else
  {
    v9 = v6 % v8;
    if ( *(_WORD *)(v5 + 78) == 0 )
      _break(7u, 0);
    result = v6 % v8;
    if ( v9 != 0 )
      return result;
    v11 = *(_DWORD *)(v5 + 148);
    v12 = *(_DWORD *)(v5 + 172);
    v13 = v11 - 1;
    if ( v12 < v11 || (v13 = v11 + 1, v11 < v12) )
      *(_DWORD *)(v5 + 148) = v13;
  }
LABEL_16:
  v19 = 10 * *(__int16 *)(v5 + 80) * *(_DWORD *)(v5 + 148) / (unsigned int)(60 * dword_80097474);
  if ( 60 * dword_80097474 == 0 )
    _break(7u, 0);
  *(_WORD *)(v5 + 84) = v19;
  if ( (int)(v19 << 16) <= 0 )
    *(_WORD *)(v5 + 84) = 1;
  if ( *(_DWORD *)(v5 + 168) == 0 || (result = *(_DWORD *)(v5 + 172), *(_DWORD *)(v5 + 148) == result) )
  {
    v20 = &dword_80097478[a1];
    v21 = 176 * a2;
    *(_DWORD *)(v21 + *v20 + 152) &= ~0x40u;
    v7 = v21 + *v20;
    goto LABEL_23;
  }
  return result;
}


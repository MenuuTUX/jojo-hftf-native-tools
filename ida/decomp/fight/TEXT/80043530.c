// _spu_gcSPU
int spu_gcSPU()
{
  int v0; // $v0
  int v1; // $t1
  int v2; // $t0
  int v3; // $t5
  _DWORD *v4; // $a3
  int v5; // $a2
  _DWORD *v6; // $v1
  bool v7; // dc
  _DWORD *v8; // $a1
  int v9; // $t1
  _DWORD *v10; // $v1
  int v11; // $v1
  int v12; // $t1
  int v13; // $t5
  int *v14; // $t2
  int v15; // $a2
  int v16; // $t3
  int *v17; // $a0
  int v18; // $a3
  int v19; // $v1
  int v20; // $a1
  int v21; // $t1
  _DWORD *v22; // $a0
  _DWORD *v23; // $v0
  int v24; // $v0
  int v25; // $t1
  int result; // $v0
  int v27; // $a1
  int *v28; // $a0
  int v29; // $v1
  int v30; // $v0

  v0 = dword_80062A44;
  v1 = 0;
  if ( dword_80062A44 >= 0 )
  {
    v2 = dword_80062A48;
    v3 = dword_80062A44;
    v4 = (_DWORD *)dword_80062A48;
    do
    {
      v5 = v1 + 1;
      if ( (*v4 & 0x80000000) == 0 )
        goto LABEL_10;
      v6 = (_DWORD *)(8 * v5 + v2);
      while ( 1 )
      {
        v7 = *v6 != 805306367;
        v6 += 2;
        if ( v7 )
          break;
        ++v5;
      }
      v8 = (_DWORD *)(8 * v5 + v2);
      if ( (*v8 & 0x80000000) != 0 && (*v8 & 0xFFFFFFF) == (*v4 & 0xFFFFFFF) + v4[1] )
      {
        *v8 = 805306367;
        v4[1] += v8[1];
      }
      else
      {
LABEL_10:
        v4 += 2;
        ++v1;
      }
    }
    while ( v3 >= v1 );
    v0 = dword_80062A44;
  }
  v9 = 0;
  if ( v0 >= 0 )
  {
    v10 = (_DWORD *)dword_80062A48;
    do
    {
      if ( v10[1] == 0 )
        *v10 = 805306367;
      ++v9;
      v10 += 2;
    }
    while ( v0 >= v9 );
  }
  v11 = dword_80062A44;
  v12 = 0;
  if ( dword_80062A44 >= 0 )
  {
    v13 = dword_80062A48;
    v14 = (int *)dword_80062A48;
    do
    {
      if ( (*v14 & 0x40000000) != 0 )
        break;
      v15 = v12 + 1;
      if ( v11 >= v12 + 1 )
      {
        v16 = dword_80062A44;
        v17 = (int *)(8 * (v12 + 1) + v13);
        do
        {
          if ( (*v17 & 0x40000000) != 0 )
            break;
          v18 = *v14;
          if ( (*v17 & 0xFFFFFFFu) < (*v14 & 0xFFFFFFFu) )
          {
            *v14 = *v17;
            v19 = v14[1];
            v14[1] = v17[1];
            *v17 = v18;
            v17[1] = v19;
          }
          ++v15;
          v17 += 2;
        }
        while ( v16 >= v15 );
      }
      v11 = dword_80062A44;
      ++v12;
      v14 += 2;
    }
    while ( dword_80062A44 >= v12 );
  }
  v20 = dword_80062A44;
  v21 = 0;
  if ( dword_80062A44 >= 0 )
  {
    v22 = (_DWORD *)dword_80062A48;
    while ( (*v22 & 0x40000000) == 0 )
    {
      if ( *v22 == 805306367 )
      {
        v23 = (_DWORD *)(8 * v20 + dword_80062A48);
        *v22 = *v23;
        v24 = v23[1];
        dword_80062A44 = v21;
        v22[1] = v24;
        break;
      }
      v20 = dword_80062A44;
      ++v21;
      v22 += 2;
      if ( dword_80062A44 < v21 )
        break;
    }
  }
  v25 = dword_80062A44 - 1;
  result = 8 * (dword_80062A44 - 1);
  if ( dword_80062A44 - 1 >= 0 )
  {
    v27 = dword_80062A48;
    v28 = (int *)(result + dword_80062A48);
    do
    {
      result = *v28 & 0xFFFFFFF;
      if ( (*v28 & 0x80000000) == 0 )
        break;
      v29 = dword_80062A44;
      *v28 = result | 0x40000000;
      v30 = v28[1];
      dword_80062A44 = v25--;
      result = v30 + *(_DWORD *)(8 * v29 + v27 + 4);
      v28[1] = result;
      v28 -= 2;
    }
    while ( v25 >= 0 );
  }
  return result;
}


// sub_800C5808
int sub_800C5808()
{
  int v0; // $s1
  unsigned __int16 v1; // $s0
  int v2; // $v0
  int v3; // $v0
  int v4; // $s1
  unsigned __int16 v5; // $s0
  int v6; // $v0
  int v7; // $v0
  int result; // $v0
  int v9; // $s1
  int v10; // $v0
  int v11; // $v0
  int v12; // $v0
  int v13; // $v0
  int v14; // $v0
  int v15; // $v0
  int v16; // $v0
  int v17; // $v0
  unsigned __int16 v18; // $s0
  unsigned __int16 v19; // $s0
  int v20; // $v0
  int v21; // $v0
  int v22; // $v0
  unsigned __int16 v23; // $s0
  unsigned int v24; // $v1
  int v25; // $v0
  int v26; // $s1
  int v27; // $v0
  int v28; // $v1

  v0 = sub_800256B8(1, 0);
  if ( v0 != 0 )
  {
    v1 = 0;
    *(_WORD *)(v0 + 18) = -88;
    *(_BYTE *)(v0 + 4) = 0;
    *(_WORD *)(v0 + 22) = 16;
    do
    {
      v2 = sub_80025548(8u, 4, 1);
      if ( v2 != 0 )
      {
        *(_BYTE *)(v2 + 4) = v1;
        *(_DWORD *)(v2 + 128) = v0;
      }
      ++v1;
    }
    while ( v1 < 2u );
    v3 = sub_800256B8(2, 0);
    if ( v3 != 0 )
      *(_DWORD *)(v3 + 24) = v0;
  }
  v4 = sub_800256B8(1, 1);
  if ( v4 != 0 )
  {
    v5 = 2;
    *(_BYTE *)(v4 + 4) = 1;
    *(_WORD *)(v4 + 18) = 456;
    *(_WORD *)(v4 + 22) = 16;
    do
    {
      v6 = sub_80025548(8u, 4, 1);
      if ( v6 != 0 )
      {
        *(_BYTE *)(v6 + 4) = v5;
        *(_DWORD *)(v6 + 128) = v4;
      }
      ++v5;
    }
    while ( v5 < 4u );
    v7 = sub_800256B8(2, 1);
    if ( v7 != 0 )
      *(_DWORD *)(v7 + 24) = v4;
  }
  result = sub_800256B8(0, 0);
  v9 = result;
  if ( result != 0 )
  {
    v10 = sub_800256B8(3, 0);
    if ( v10 != 0 )
      *(_DWORD *)(v10 + 24) = v9;
    if ( byte_80066C6C == 0 || byte_80066C6C == 5 || SBYTE1(dword_8006CE40[4]) != 3 && byte_80066C6C != 3 )
    {
      v11 = sub_800256B8(3, 1);
      if ( v11 != 0 )
        *(_DWORD *)(v11 + 24) = v9;
    }
    v12 = sub_800256B8(4, 0);
    if ( v12 != 0 )
      *(_DWORD *)(v12 + 24) = v9;
    v13 = sub_800256B8(4, 1);
    if ( v13 != 0 )
      *(_DWORD *)(v13 + 24) = v9;
    if ( *((_BYTE *)dword_800CBEB0 + byte_800CDE87) != 0 )
    {
      v14 = sub_800256B8(5, 0);
      if ( v14 != 0 )
        *(_DWORD *)(v14 + 24) = v9;
      v15 = sub_800256B8(6, 0);
      if ( v15 != 0 )
        *(_DWORD *)(v15 + 24) = v9;
    }
    if ( *((_BYTE *)dword_800CBEB0 + byte_800CE217) != 0 )
    {
      v16 = sub_800256B8(5, 1);
      if ( v16 != 0 )
        *(_DWORD *)(v16 + 24) = v9;
      v17 = sub_800256B8(6, 1);
      if ( v17 != 0 )
        *(_DWORD *)(v17 + 24) = v9;
    }
    if ( byte_80066CA0[1] == 0 || (v18 = 0, byte_80066C6C == 0) )
    {
      v19 = 0;
      if ( (unsigned __int8)byte_80066CA5[1] != -1 )
      {
        do
        {
          v20 = sub_800256B8(7, v19);
          if ( v20 != 0 )
            *(_DWORD *)(v20 + 24) = v9;
          v21 = sub_800256B8(7, v19 | 4);
          if ( v21 != 0 )
            *(_DWORD *)(v21 + 24) = v9;
          ++v19;
        }
        while ( v19 < (unsigned __int8)byte_80066CA5[1] + 1 );
      }
      v18 = 0;
    }
    do
    {
      v22 = sub_80025548(8u, 4, 0);
      if ( v22 != 0 )
      {
        *(_DWORD *)(v22 + 128) = v9;
        *(_BYTE *)(v22 + 4) = v18;
      }
      ++v18;
    }
    while ( v18 < 4u );
    v23 = 0;
    v24 = 0;
    do
    {
      if ( *((_BYTE *)dword_800CBEB0 + SHIBYTE(dword_800CDD50[228 * (v24 >> 1) + 77])) != 0 )
      {
        v25 = sub_80025548(8u, 4, 2);
        if ( v25 != 0 )
        {
          *(_DWORD *)(v25 + 128) = v9;
          *(_BYTE *)(v25 + 4) = v23;
        }
      }
      v24 = ++v23;
    }
    while ( v23 < 4u );
    v26 = sub_800256B8(9, 0);
    *(_DWORD *)(sub_800256B8(8, 0) + 24) = v26;
    *(_DWORD *)(sub_800256B8(8, 1) + 24) = v26;
    v27 = sub_80025548(8u, 4, 3);
    if ( v27 != 0 )
    {
      *(_BYTE *)(v27 + 4) = 0;
      *(_DWORD *)(v27 + 128) = v26;
    }
    v28 = sub_80025548(8u, 4, 3);
    result = 1;
    if ( v28 != 0 )
    {
      *(_BYTE *)(v28 + 4) = 1;
      *(_DWORD *)(v28 + 128) = v26;
    }
  }
  return result;
}


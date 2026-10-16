// sub_8004B390
int sub_8004B390()
{
  int v0; // $s1
  int v1; // $s0
  _BYTE *v2; // $v1
  int v3; // $v1
  _BYTE *v4; // $v0
  int *v5; // $v1
  char *v6; // $a1
  int k; // $a0
  char v8; // $v0
  int *v10; // $v1
  char *v11; // $a1
  int m; // $a0
  char v13; // $v0
  int *v14; // $v1
  char *v15; // $a1
  int n; // $a0
  char v17; // $v0
  char v18; // $v0
  int *v19; // $v1
  char *v20; // $a1
  int j; // $a0
  char v22; // $v0
  char v23; // $v1
  int *v24; // $v1
  char *v25; // $a1
  int i; // $a0
  char v27; // $v0
  int *v28; // $a0
  char *v29; // $a1
  int v30; // $v1
  char v31; // $v0
  int *v32; // $v1
  char *v33; // $a1
  int ii; // $a0
  char v35; // $v0
  int *v36; // $a0
  char *v37; // $a1
  int v38; // $v1
  char v39; // $v0
  int *v40; // $v1
  char *v41; // $a1
  int jj; // $a0
  char v43; // $v0
  unsigned __int8 v44; // [sp+10h] [-10h]
  _BYTE v45[8]; // [sp+18h] [-8h] BYREF

  *(_BYTE *)dword_800634C4 = 1;
  v44 = *(_BYTE *)dword_800634D0 & 7;
  v0 = 0;
  if ( v44 == 0 )
    return 0;
  while ( 1 )
  {
    v1 = 0;
    if ( v44 == (*(_BYTE *)dword_800634D0 & 7) )
      break;
    v44 = *(_BYTE *)dword_800634D0 & 7;
  }
  do
  {
    v2 = &v45[v1];
    if ( (*(_BYTE *)dword_800634C4 & 0x20) == 0 )
      break;
    ++v1;
    *v2 = *(_BYTE *)dword_800634C8;
  }
  while ( v1 < 8 );
  v3 = v1;
  if ( v1 < 8 )
  {
    v4 = &v45[v1];
    do
    {
      *v4 = 0;
      v4 = &v45[++v3];
    }
    while ( v3 < 8 );
  }
  *(_BYTE *)dword_800634C4 = 1;
  *(_BYTE *)dword_800634D0 = 7;
  *(_BYTE *)dword_800634CC = 7;
  if ( v44 != 3 || dword_800633C4[(unsigned __int8)byte_8006321D] != 0 )
  {
    if ( (dword_8006320C & 0x10) == 0 && (v45[0] & 0x10) != 0 )
      ++dword_80063214;
    v0 = v45[0] & 0x1D;
    dword_8006320C = v45[0];
    dword_80063210 = v45[1];
  }
  if ( v44 == 5 && dword_80063208 >= 3 )
  {
    printf("DiskError: ");
    if ( dword_80063208 >= 3 )
      printf("com=%s,code=(%02x:%02x)\n", off_80063224[(unsigned __int8)byte_8006321D], dword_8006320C, dword_80063210);
  }
  switch ( v44 )
  {
    case 1u:
      if ( v0 != 0 && v1 == 1 )
        v0 = 0;
      v23 = 1;
      if ( v0 != 0 )
        v23 = 5;
      byte_800634DD = v23;
      v24 = dword_80098D48;
      v25 = v45;
      if ( dword_80098D48 != nullptr )
      {
        for ( i = 7; i != -1; --i )
        {
          v27 = *v25++;
          *(_BYTE *)v24 = v27;
          v24 = (int *)((char *)v24 + 1);
        }
      }
      *(_BYTE *)dword_800634C4 = 0;
      *(_BYTE *)dword_800634D0 = 0;
      return 4;
    case 2u:
      v18 = 2;
      if ( v0 != 0 )
        v18 = 5;
      byte_800634DC = v18;
      v19 = dword_80098D40;
      v20 = v45;
      if ( dword_80098D40 != nullptr )
      {
        for ( j = 7; j != -1; --j )
        {
          v22 = *v20++;
          *(_BYTE *)v19 = v22;
          v19 = (int *)((char *)v19 + 1);
        }
      }
      return 2;
    case 3u:
      if ( v0 != 0 )
      {
        byte_800634DC = 5;
        v5 = dword_80098D40;
        v6 = v45;
        if ( dword_80098D40 != nullptr )
        {
          for ( k = 7; k != -1; --k )
          {
            v8 = *v6++;
            *(_BYTE *)v5 = v8;
            v5 = (int *)((char *)v5 + 1);
          }
          return 2;
        }
        return 2;
      }
      if ( dword_800632C4[(unsigned __int8)byte_8006321D] != 0 )
      {
        byte_800634DC = 3;
        v10 = dword_80098D40;
        v11 = v45;
        if ( dword_80098D40 != nullptr )
        {
          for ( m = 7; m != -1; --m )
          {
            v13 = *v11++;
            *(_BYTE *)v10 = v13;
            v10 = (int *)((char *)v10 + 1);
          }
        }
        return 1;
      }
      else
      {
        byte_800634DC = 2;
        v14 = dword_80098D40;
        v15 = v45;
        if ( dword_80098D40 == nullptr )
          return 2;
        for ( n = 7; n != -1; --n )
        {
          v17 = *v15++;
          *(_BYTE *)v14 = v17;
          v14 = (int *)((char *)v14 + 1);
        }
        return 2;
      }
    case 4u:
      v28 = dword_80098D50;
      byte_800634DE = 4;
      v29 = v45;
      byte_800634DD = 4;
      v30 = 7;
      if ( dword_80098D50 != nullptr )
      {
        do
        {
          v31 = *v29++;
          --v30;
          *(_BYTE *)v28 = v31;
          v28 = (int *)((char *)v28 + 1);
        }
        while ( v30 != -1 );
      }
      v32 = dword_80098D48;
      v33 = v45;
      if ( dword_80098D48 != nullptr )
      {
        for ( ii = 7; ii != -1; --ii )
        {
          v35 = *v33++;
          *(_BYTE *)v32 = v35;
          v32 = (int *)((char *)v32 + 1);
        }
      }
      return 4;
    case 5u:
      v36 = dword_80098D40;
      byte_800634DD = 5;
      v37 = v45;
      byte_800634DC = 5;
      v38 = 7;
      if ( dword_80098D40 != nullptr )
      {
        do
        {
          v39 = *v37++;
          --v38;
          *(_BYTE *)v36 = v39;
          v36 = (int *)((char *)v36 + 1);
        }
        while ( v38 != -1 );
      }
      v40 = dword_80098D48;
      v41 = v45;
      if ( dword_80098D48 != nullptr )
      {
        for ( jj = 7; jj != -1; --jj )
        {
          v43 = *v41++;
          *(_BYTE *)v40 = v43;
          v40 = (int *)((char *)v40 + 1);
        }
      }
      return 6;
    default:
      puts(aCdromUnknownIn);
      printf("(%d)\n", v44);
      return 0;
  }
}


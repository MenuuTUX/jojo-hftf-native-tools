// sub_80048E60
BOOL __fastcall sub_80048E60(char a1, int a2)
{
  int v4; // $s1
  _DWORD *v5; // $v1
  int v6; // $a0
  int v7; // $s5
  int v8; // $s4
  int v9; // $s1
  int v10; // $s3
  int *v11; // $s2
  int v12; // $s0
  int v13; // $v1
  int v14; // $a1
  int *v15; // $a0
  int v16; // $v1
  char *v17; // $v0
  BOOL result; // $v0
  int v19; // $s1
  _DWORD *v20; // $s0
  int v21; // $a0
  void (__fastcall *v22)(int, int); // $v0
  char v23; // [sp+8h] [-48h] BYREF
  _DWORD v24[16]; // [sp+10h] [-40h] BYREF

  v4 = 0;
  v5 = v24;
  do
  {
    *v5 = 0;
    v5[1] = 0;
    ++v4;
    v5 += 2;
  }
  while ( v4 < 8 );
  v6 = 0;
  v7 = -1;
  v8 = dword_80098C90;
  v9 = 0;
  if ( dword_80098C98 > 0 )
  {
    v10 = 6 * dword_80098C90;
    v11 = (int *)&v23;
    while ( 1 )
    {
      v12 = dword_80098BD0[v10];
      if ( v12 != v6 )
      {
        sub_800492E4(dword_80098BD0[v10], a1);
        v6 = v12;
      }
      v13 = dword_80098BE0[v10];
      if ( v13 != 0 )
      {
        if ( v7 == -1 )
          break;
        if ( *v11 != v12 )
        {
          v11 += 2;
          ++v7;
          *v11 = v12;
          goto LABEL_12;
        }
      }
LABEL_13:
      ++v8;
      v10 += 6;
      if ( v8 >= 8 )
      {
        v10 = 0;
        v8 = 0;
      }
      if ( ++v9 >= dword_80098C98 )
        goto LABEL_16;
    }
    v11 = v24;
    v7 = 0;
    v24[0] = v12;
LABEL_12:
    v11[1] = v13;
    goto LABEL_13;
  }
LABEL_16:
  v14 = 0;
  v15 = dword_80098BD0;
  dword_80098C98 = 0;
  dword_80098C94 = 0;
  dword_80098C90 = 0;
  do
  {
    v16 = 3;
    v17 = (char *)v15 + 3;
    *v15 = 0;
    *((_BYTE *)v15 + 4) = 0;
    do
    {
      v17[5] = 0;
      --v16;
      --v17;
    }
    while ( v16 >= 0 );
    v15[3] = 0;
    v15[4] = 0;
    v15[5] = 0;
    result = ++v14 < 8;
    v15 += 6;
  }
  while ( v14 < 8 );
  v19 = 0;
  if ( v7 >= 0 )
  {
    v20 = v24;
    v21 = (unsigned __int8)a1;
    do
    {
      v22 = (void (__fastcall *)(int, int))v20[1];
      v20 += 2;
      ++v19;
      v22(v21, a2);
      result = v7 < v19;
      v21 = (unsigned __int8)a1;
    }
    while ( v7 >= v19 );
  }
  return result;
}


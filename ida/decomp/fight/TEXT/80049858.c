// sub_80049858
int __fastcall sub_80049858(char a1, DslLOC *a2, char a3, int a4, int a5, int a6)
{
  int v9; // $s0
  _BYTE *v10; // $v1
  int v11; // $s0
  int v12; // $v0
  int v13; // $s0
  _BYTE *v14; // $v0
  _BYTE *v15; // $v0
  int v16; // $s0
  _BYTE *v17; // $s4
  _BYTE *v18; // $v0
  int v19; // $s6
  int result; // $v0
  int v21; // $v1
  int v22; // $s5
  int v23; // $s3
  int *v24; // $s2
  int *v25; // $s1
  int v26; // $v0
  _BYTE *v27; // $s4
  _BYTE *v28; // $v0
  int v29; // $s6
  int v30; // $v1
  int v31; // $s3
  int *v32; // $s2
  int *v33; // $s1
  int v34; // $v0
  bool v35; // dc
  _BYTE v36[12]; // [sp+10h] [-50h] BYREF
  _BYTE v37[68]; // [sp+1Ch] [-44h] BYREF

  v9 = 0;
  v10 = v36;
  do
  {
    *v10 = 0;
    *((_DWORD *)v10 + 2) = 0;
    *((_DWORD *)v10 + 3) = 0;
    ++v9;
    v10 += 16;
  }
  while ( v9 < 5 );
  v11 = 0;
  if ( a6 != 0 )
  {
    v36[0] = 9;
    v11 = 1;
  }
  v12 = 16 * v11;
  v13 = v11 + 1;
  v14 = &v36[v12];
  *v14 = 14;
  v14[1] = a1;
  *((_DWORD *)v14 + 2) = v14 + 1;
  if ( DsPosToInt(a2) < 0 )
    return 0;
  v15 = &v36[16 * v13];
  *v15 = 2;
  *(DslLOC *)(v15 + 1) = *a2;
  *((_DWORD *)v15 + 2) = v15 + 1;
  v16 = v13 + 1;
  switch ( a3 )
  {
    case 3:
    case 6:
    case 27:
      v27 = v36;
      v28 = &v36[16 * v16];
      *v28 = a3;
      *((_DWORD *)v28 + 3) = a4;
      v29 = v16 + 1;
      result = 0;
      if ( dword_80098C98 + v16 + 1 >= 9 )
        return result;
      v30 = dword_80063088++;
      v22 = dword_80063088;
      if ( dword_80063088 == 0 )
      {
        dword_80063088 = v30 + 2;
        v22 = v30 + 2;
      }
      v31 = 0;
      if ( v29 <= 0 )
        goto LABEL_28;
      v32 = (int *)v37;
      while ( 1 )
      {
        v33 = sub_80048E0C();
        result = 0;
        if ( v33 == nullptr )
          return result;
        *v33 = v22;
        *((_BYTE *)v33 + 4) = *v27;
        if ( *(v32 - 1) != 0 )
        {
          sub_8004B224((_BYTE *)v33 + 5, v27 + 1);
          v33[3] = (int)v33 + 5;
        }
        else
        {
          v33[3] = 0;
        }
        v34 = *v32;
        v32 += 4;
        v33[5] = a5;
        v33[4] = v34;
        ++v31;
        ++dword_80098C98;
        v27 += 16;
        if ( v31 >= v29 )
          goto LABEL_28;
      }
    case 21:
    case 22:
      v17 = v36;
      v18 = &v36[16 * v16];
      *v18 = a3;
      *((_DWORD *)v18 + 3) = a4;
      v19 = v16 + 1;
      result = 0;
      if ( dword_80098C98 + v16 + 1 >= 9 )
        return result;
      v21 = dword_80063088++;
      v22 = dword_80063088;
      if ( dword_80063088 == 0 )
      {
        dword_80063088 = v21 + 2;
        v22 = v21 + 2;
      }
      v23 = 0;
      if ( v19 <= 0 )
        goto LABEL_28;
      v24 = (int *)v37;
      break;
    default:
      return 0;
  }
  while ( 1 )
  {
    v25 = sub_80048E0C();
    result = 0;
    if ( v25 == nullptr )
      break;
    *v25 = v22;
    *((_BYTE *)v25 + 4) = *v17;
    if ( *(v24 - 1) != 0 )
    {
      sub_8004B224((_BYTE *)v25 + 5, v17 + 1);
      v25[3] = (int)v25 + 5;
    }
    else
    {
      v25[3] = 0;
    }
    v26 = *v24;
    v24 += 4;
    v25[5] = a5;
    v25[4] = v26;
    ++v23;
    ++dword_80098C98;
    v17 += 16;
    if ( v23 >= v19 )
    {
LABEL_28:
      v35 = sub_8004A3A4(0) != 1;
      result = v22;
      if ( !v35 )
      {
        result = v22;
        if ( dword_80098BD0[6 * dword_80098C94] == v22 )
        {
          sub_80049050();
          return v22;
        }
      }
      return result;
    }
  }
  return result;
}


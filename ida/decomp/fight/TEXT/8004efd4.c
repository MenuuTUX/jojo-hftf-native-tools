// sub_8004EFD4
int __fastcall sub_8004EFD4(int a1)
{
  int v2; // $v1
  int result; // $v0
  _BYTE *v4; // $v1
  int v5; // $v1
  unsigned __int8 v6; // $v0
  unsigned int v7; // $v1
  bool v8; // dc
  _BYTE *v9; // $a2
  unsigned __int8 *v10; // $a0
  unsigned __int8 v11; // $v0
  unsigned int v12; // $v1
  _BYTE *v13; // $a2
  int v14; // $t0
  char v15; // $v0
  char *v16; // $a0
  int v17; // $v1
  int v18; // $v0
  int v19; // $v1
  int v20; // $a3
  int v21; // $v0
  char v22; // $v1
  unsigned int v23; // $v1
  unsigned __int8 v24; // $v0

  v2 = *(unsigned __int8 *)(a1 + 70);
  if ( v2 == 3 )
  {
    v9 = *(_BYTE **)(a1 + 60);
    result = 0;
    if ( v9[2] == 0 )
    {
      result = 0;
      if ( v9[3] == 0 )
      {
        v10 = (unsigned __int8 *)(*(_DWORD *)(a1 + 4) + 5 * *(unsigned __int8 *)(a1 + 71));
        if ( *v10 == (unsigned __int8)v9[4]
          && v10[1] == (v9[5] & 0x7F)
          && v10[2] == (unsigned __int8)v9[6]
          && v10[3] == (unsigned __int8)v9[7]
          && v10[4] == (int)(unsigned __int8)v9[5] >> 7 )
        {
          *(_WORD *)(a1 + 238) = 0;
        }
        else
        {
          *(_WORD *)(a1 + 238) = -1;
        }
        *v10 = *(_BYTE *)(*(_DWORD *)(a1 + 60) + 4);
        v10[1] = *(_BYTE *)(*(_DWORD *)(a1 + 60) + 5) & 0x7F;
        v10[2] = *(_BYTE *)(*(_DWORD *)(a1 + 60) + 6);
        v10[3] = *(_BYTE *)(*(_DWORD *)(a1 + 60) + 7);
        v10[4] = (int)*(unsigned __int8 *)(*(_DWORD *)(a1 + 60) + 5) >> 7;
        result = 0;
        if ( *(_WORD *)(a1 + 238) == 0 )
        {
          v11 = *(_BYTE *)(a1 + 71);
          v12 = *(unsigned __int8 *)(a1 + 233);
          *(_BYTE *)(a1 + 235) = 0;
          *(_BYTE *)(a1 + 71) = ++v11;
          v8 = v11 < v12;
          result = 0;
          if ( !v8 )
          {
            *(_BYTE *)(a1 + 71) = 0;
            *(_BYTE *)(a1 + 72) = 0;
            return 1;
          }
        }
      }
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 70) >= 4u )
  {
    result = 1;
    if ( v2 == 4 )
    {
      v13 = *(_BYTE **)(a1 + 60);
      if ( v13[2] != 0 )
      {
        *(_BYTE *)(a1 + 72) = 0;
        return 0;
      }
      v14 = *(_DWORD *)(a1 + 8) + 8 * *(unsigned __int8 *)(a1 + 71);
      if ( *(_BYTE *)(a1 + 72) != 0 )
      {
        v16 = v13 + 3;
        v20 = 4;
      }
      else
      {
        v15 = v13[4];
        *(_BYTE *)(a1 + 72) = v15;
        *(_BYTE *)v14 = v15;
        v16 = (char *)(*(_DWORD *)(a1 + 60) + 5);
        if ( *(_BYTE *)(a1 + 71) != 0 )
        {
          v17 = *(_DWORD *)(v14 - 4);
          v18 = (*(unsigned __int8 *)(v14 - 8) + 3) & 0x1FC;
        }
        else
        {
          v17 = *(_DWORD *)(a1 + 8);
          v18 = 8 * *(unsigned __int8 *)(a1 + 234);
        }
        v19 = v17 + v18;
        *(_DWORD *)(v14 + 4) = v19;
        dword_80098DA8 = v19;
        v20 = 2;
      }
      while ( *(_BYTE *)(a1 + 72) != 0 )
      {
        result = 0;
        if ( dword_80098DA8 >= (unsigned int)(a1 + 227) )
        {
          *(_BYTE *)(a1 + 71) = 0;
          *(_BYTE *)(a1 + 72) = 0;
          return result;
        }
        if ( *(unsigned __int8 *)dword_80098DA8 != (unsigned __int8)*v16 )
          *(_WORD *)(a1 + 238) = -1;
        v21 = dword_80098DA8;
        v22 = *v16++;
        *(_BYTE *)dword_80098DA8 = v22;
        dword_80098DA8 = v21 + 1;
        --v20;
        --*(_BYTE *)(a1 + 72);
        if ( v20 == -1 )
        {
          result = 0;
          if ( *(_BYTE *)(a1 + 72) != 0 )
            return result;
          break;
        }
      }
      result = 0;
      if ( *(_WORD *)(a1 + 238) != 0 )
      {
        *(_WORD *)(a1 + 238) = 0;
        *(_BYTE *)(a1 + 72) = 0;
      }
      else
      {
        v23 = *(unsigned __int8 *)(a1 + 234);
        v24 = *(_BYTE *)(a1 + 71) + 1;
        *(_BYTE *)(a1 + 71) = v24;
        v8 = v24 < v23;
        result = 0;
        if ( v8 )
        {
          *(_BYTE *)(a1 + 72) = 0;
        }
        else
        {
          *(_BYTE *)(a1 + 73) = 6;
          *(_BYTE *)(a1 + 70) = -2;
        }
        *(_BYTE *)(a1 + 235) = 0;
      }
    }
  }
  else
  {
    result = 1;
    if ( v2 == 2 )
    {
      v4 = *(_BYTE **)(a1 + 60);
      result = 0;
      if ( v4[2] == 0 )
      {
        result = 0;
        if ( v4[3] == 0 )
        {
          *(_WORD *)(2 * *(unsigned __int8 *)(a1 + 71) + *(_DWORD *)a1) = (unsigned __int8)v4[5]
                                                                        + ((unsigned __int8)v4[4] << 8);
          v5 = *(unsigned __int16 *)(2 * *(unsigned __int8 *)(a1 + 71) + *(_DWORD *)a1);
          if ( *(unsigned __int16 *)(a1 + 238) != v5 )
          {
            *(_WORD *)(a1 + 238) = v5;
            return 0;
          }
          v6 = *(_BYTE *)(a1 + 71);
          v7 = *(unsigned __int8 *)(a1 + 227);
          *(_WORD *)(a1 + 238) = 0;
          *(_BYTE *)(a1 + 235) = 0;
          *(_BYTE *)(a1 + 71) = ++v6;
          v8 = v6 < v7;
          result = 0;
          if ( !v8 )
          {
            *(_BYTE *)(a1 + 71) = 0;
            return 1;
          }
        }
      }
    }
  }
  return result;
}


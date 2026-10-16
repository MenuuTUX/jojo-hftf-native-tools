// sub_80049BC8
int __fastcall sub_80049BC8(int a1, _BYTE *a2)
{
  int v4; // $v1
  int v5; // $a0
  int v6; // $v0
  int v7; // $v1
  int result; // $v0
  int v9; // $v1
  int v10; // $a0
  int v11; // $a2
  int *v12; // $s0
  int v13; // $v1
  int v14; // $a0

  if ( a1 == 0 )
  {
    v11 = 4 * (dword_80098D20 - 1);
    if ( dword_80098D20 - 1 < 0 )
      v11 = 28;
    v12 = nullptr;
    if ( dword_80098CA0[v11] == 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
  CdLastPos(0);
  v4 = dword_80098D20;
  v5 = 0;
  v6 = 4 * dword_80098D20;
  while ( 1 )
  {
    ++v4;
    if ( dword_80098CA0[v6] == a1 )
      break;
    if ( v4 >= 8 )
      v4 = 0;
    ++v5;
    v6 = 4 * v4;
    if ( v5 >= 8 )
    {
      v7 = 0;
      if ( a1 >= dword_80098CA0[4 * dword_80098D20] )
        goto LABEL_9;
      break;
    }
  }
  v7 = 7;
LABEL_9:
  result = 0;
  if ( v7 == 7 )
  {
    v9 = dword_80098D20 - 1;
    if ( dword_80098D20 - 1 < 0 )
      v9 = 7;
    v10 = 0;
    if ( a1 != 0 )
    {
      v11 = 4 * v9;
      while ( 1 )
      {
        --v9;
        if ( dword_80098CA0[v11] == a1 )
          break;
        if ( v9 < 0 )
          v9 = 7;
        ++v10;
        v11 = 4 * v9;
        if ( v10 >= 8 )
        {
          v12 = nullptr;
          goto LABEL_25;
        }
      }
    }
    else
    {
      v11 = 4 * v9;
      v12 = nullptr;
      if ( dword_80098CA0[4 * v9] == 0 )
      {
LABEL_25:
        if ( v12 == nullptr )
          return 6;
        sub_8004B26C(a2, (char *)v12 + 5);
        return *((unsigned __int8 *)v12 + 4);
      }
    }
LABEL_24:
    v13 = dword_80098CA4[v11];
    v14 = dword_80098CA8[v11];
    dword_80098B90 = dword_80098CA0[v11];
    dword_80098B94 = v13;
    dword_80098B98 = v14;
    dword_80098B9C = dword_80098CAC[v11];
    v12 = &dword_80098B90;
    goto LABEL_25;
  }
  return result;
}


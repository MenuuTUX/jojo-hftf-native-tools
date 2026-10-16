// sub_8004EBB0
int __fastcall sub_8004EBB0(int a1)
{
  int v2; // $v1
  int result; // $v0
  unsigned __int8 *v4; // $a0
  int v5; // $v1
  char v6; // $v0
  int v7; // $v1
  char v8; // $v0
  int v9; // $v1
  char v10; // $v0
  int v11; // $v1
  _BYTE *v12; // $v1
  unsigned __int16 v13; // $a0
  int v14; // $v1
  _BYTE *v15; // $v1
  __int16 v16; // $a0
  unsigned int v17; // $v1
  unsigned __int8 v18; // $v0
  int v19; // $v1

  v2 = *(unsigned __int8 *)(a1 + 70);
  if ( v2 == 3 )
  {
    v12 = *(_BYTE **)(a1 + 60);
    result = 0;
    if ( v12[2] == 0 )
    {
      result = 0;
      if ( v12[3] == 0 )
      {
        v13 = (unsigned __int8)v12[5] + ((unsigned __int8)v12[4] << 8);
        v14 = *(unsigned __int16 *)(a1 + 238);
        *(_WORD *)(a1 + 230) = v13;
        if ( v14 == v13 )
        {
          *(_WORD *)(a1 + 238) = -1;
          *(_BYTE *)(a1 + 235) = 0;
          *(_BYTE *)(a1 + 71) = 0;
          return 1;
        }
        *(_WORD *)(a1 + 238) = v13;
        return 0;
      }
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 70) >= 4u )
  {
    result = 1;
    if ( v2 == 4 )
    {
      v15 = *(_BYTE **)(a1 + 60);
      result = 0;
      if ( v15[2] == 0 )
      {
        result = 0;
        if ( v15[3] == 0 )
        {
          v16 = *(_WORD *)(a1 + 236) + 8 + (((unsigned __int8)v15[4] + 3) & 0x1FC);
          v17 = *(unsigned __int8 *)(a1 + 234);
          v18 = *(_BYTE *)(a1 + 71) + 1;
          *(_BYTE *)(a1 + 71) = v18;
          *(_WORD *)(a1 + 236) = v16;
          if ( v18 >= v17 )
          {
            if ( sub_8004EE20(a1) < 129 )
            {
              v19 = *(unsigned __int16 *)(a1 + 236);
              result = 0;
              if ( *(unsigned __int16 *)(a1 + 238) != v19 )
              {
                *(_WORD *)(a1 + 238) = v19;
                *(_BYTE *)(a1 + 71) = 0;
                *(_WORD *)(a1 + 236) = 0;
                return result;
              }
              *(_WORD *)(a1 + 238) = 0;
              *(_BYTE *)(a1 + 235) = 0;
              *(_BYTE *)(a1 + 70) = -1;
              sub_8004EE58(a1, a1 + 99);
              *(_BYTE *)(a1 + 70) = 2;
            }
            else
            {
              dword_80063584(a1);
              *(_BYTE *)(a1 + 70) = -2;
              *(_BYTE *)(a1 + 73) = 2;
            }
          }
          return 0;
        }
      }
    }
  }
  else
  {
    result = 1;
    if ( v2 == 2 )
    {
      v4 = *(unsigned __int8 **)(a1 + 60);
      result = 0;
      if ( v4[7] == 0 )
      {
        if ( *(unsigned __int8 *)(a1 + 227) == v4[3]
          && *(unsigned __int8 *)(a1 + 228) == v4[4]
          && *(unsigned __int8 *)(a1 + 233) == v4[5]
          && *(unsigned __int8 *)(a1 + 234) == v4[6] )
        {
          *(_WORD *)(a1 + 238) = 0;
        }
        else
        {
          *(_WORD *)(a1 + 238) = -1;
        }
        v5 = *(_DWORD *)(a1 + 60);
        *(_BYTE *)(a1 + 227) = *(_BYTE *)(v5 + 3);
        v6 = *(_BYTE *)(v5 + 4);
        v7 = *(_DWORD *)(a1 + 60);
        *(_WORD *)(a1 + 230) = 0;
        *(_BYTE *)(a1 + 228) = v6;
        v8 = *(_BYTE *)(v7 + 5);
        v9 = *(_DWORD *)(a1 + 60);
        *(_BYTE *)(a1 + 233) = v8;
        v10 = *(_BYTE *)(v9 + 6);
        v11 = *(unsigned __int16 *)(a1 + 238);
        *(_WORD *)(a1 + 236) = 0;
        *(_BYTE *)(a1 + 234) = v10;
        if ( v11 == 0 )
        {
          *(_BYTE *)(a1 + 235) = 0;
          return 1;
        }
        return 0;
      }
    }
  }
  return result;
}


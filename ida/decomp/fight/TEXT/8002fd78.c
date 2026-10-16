// sub_8002FD78
int __fastcall sub_8002FD78(int a1)
{
  int v2; // $a3
  int *v3; // $v0
  bool v4; // dc
  __int16 v5; // $v0
  int result; // $v0
  int v7; // $a0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v1
  int v12; // $a0
  int v13; // $v0
  BOOL v14; // $v0
  int v15; // $v0
  int v16; // $v1
  _BYTE v17[8]; // [sp+0h] [-8h]

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 8) != 0 )
    v3 = &dword_80066730;
  else
    v3 = &dword_800782B8[325 * *(unsigned __int8 *)(a1 + 9)];
  v4 = byte_80066740[(_DWORD)v3 + 2147064016] != 0;
  v5 = 30;
  if ( !v4 )
    v5 = 34;
  *(_WORD *)(a1 + 16) = v5;
  result = 2;
  if ( *(_BYTE *)(a1 + 10) != 2 )
  {
    v17[1] = 0;
    v17[0] = 0;
    result = *(char *)(v2 + 8);
    if ( *(_BYTE *)(v2 + 8) != 0 )
    {
      v7 = *(unsigned __int8 *)(a1 + 6);
      if ( *(_BYTE *)(a1 + 6) != 0 )
      {
        v12 = *(_DWORD *)(a1 + 112);
        v13 = v12 + *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 104) += v12;
        *(_DWORD *)(a1 + 112) = v13;
        if ( v13 != 0 )
        {
          if ( *(int *)(a1 + 120) >= 0 )
            v14 = *(_DWORD *)(a1 + 192) < *(_DWORD *)(a1 + 104);
          else
            v14 = *(_DWORD *)(a1 + 104) < *(_DWORD *)(a1 + 192);
          if ( v14 )
            ++v17[*(unsigned __int8 *)(a1 + 4)];
        }
        else if ( *(_BYTE *)(a1 + 4) != 0 )
        {
          *(_BYTE *)(a1 + 50) = 8;
        }
        else
        {
          *(_BYTE *)(a1 + 50) = 10;
        }
        result = (char)v17[*(unsigned __int8 *)(a1 + 4)];
        if ( v17[*(unsigned __int8 *)(a1 + 4)] != 0 )
        {
          if ( *(_BYTE *)(a1 + 4) != 0 )
          {
            v15 = *(_DWORD *)(a1 + 192);
            v16 = *(_DWORD *)(a1 + 196);
            *(_BYTE *)(a1 + 6) = 0;
            *(_BYTE *)(a1 + 4) = 0;
            *(_DWORD *)(a1 + 104) = v15;
            *(_DWORD *)(a1 + 108) = v16;
            *(_BYTE *)(v2 + 9) = -1;
            return -1;
          }
          else
          {
            result = *(unsigned __int8 *)(a1 + 5) + 1;
            *(_BYTE *)(a1 + 5) = result;
          }
        }
      }
      else
      {
        result = v7 + 1;
        if ( *(char *)(v2 + 9) != -1 )
        {
          *(_BYTE *)(a1 + 6) = result;
          v8 = *(unsigned __int8 *)(v2 + 9);
          v9 = v8 << 24;
          if ( *(_BYTE *)(a1 + 4) != 0 )
            v9 = (v8 ^ 1) << 24;
          *(_WORD *)(a1 + 12) = v9 >> 24;
          v10 = *(__int16 *)(a1 + 12);
          *(_DWORD *)(a1 + 112) = 393216;
          *(_DWORD *)(a1 + 120) = -24576;
          result = 1;
          if ( v10 == 1 )
          {
            result = -*(_DWORD *)(a1 + 112);
            v11 = -*(_DWORD *)(a1 + 120);
            *(_DWORD *)(a1 + 112) = result;
            *(_DWORD *)(a1 + 120) = v11;
          }
        }
      }
    }
  }
  return result;
}


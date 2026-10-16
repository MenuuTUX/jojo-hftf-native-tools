// sub_80030348
int __fastcall sub_80030348(int a1)
{
  int v1; // $a3
  int v2; // $v1
  int *v3; // $t0
  int *v4; // $t1
  _WORD *v5; // $v0
  __int16 v6; // $v1
  int result; // $v0
  bool v8; // dc
  int v9; // $v1
  int v10; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    v3 = &dword_80066730;
    v4 = dword_80066748;
  }
  else
  {
    v2 = 325 * *(unsigned __int8 *)(a1 + 9);
    v3 = &dword_800782B8[v2];
    v4 = &dword_800782D0[v2];
  }
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v1 + 1);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  v5 = (_WORD *)((char *)dword_8005B23C + ((4 * *(unsigned __int8 *)(a1 + 4)) | 2));
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106) + LOWORD(dword_8005B23C[*(unsigned __int8 *)(a1 + 4)]);
  v6 = *(_WORD *)(v1 + 110) + *v5;
  result = *(unsigned __int8 *)(a1 + 4) < 2u;
  v8 = *(unsigned __int8 *)(a1 + 4) < 2u;
  *(_WORD *)(a1 + 110) = v6;
  if ( !v8 )
  {
    result = 1;
    if ( *((_BYTE *)v3 + 16) != 0 )
    {
      v9 = *(unsigned __int8 *)(a1 + 4);
      *(_BYTE *)(a1 + 1) = 1;
      result = -2147155968;
      switch ( v9 )
      {
        case 2:
          v10 = 6;
          if ( *((_BYTE *)v4 + 21) != 16 )
            v10 = *((unsigned __int8 *)v4 + 21);
          *(_WORD *)(a1 + 16) = v10 + 76;
          result = v10 + 76;
          break;
        case 3:
          result = *((unsigned __int8 *)v4 + 22) + 37;
          *(_WORD *)(a1 + 16) = result;
          break;
        case 4:
          result = 1;
          *(_BYTE *)(a1 + 1) = *((_BYTE *)v3 + 42) != 0;
          break;
        default:
          return result;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
  }
  return result;
}


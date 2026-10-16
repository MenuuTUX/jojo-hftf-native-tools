// sub_800E7240
int __fastcall sub_800E7240(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $a1
  char v5; // $a0
  int v6; // $v1
  int v7; // $v0
  char v8; // $v0
  int v9; // $v0
  char v10; // $v0
  int v11; // $v1
  int v12; // $a0
  __int16 v13; // $v1
  int v14; // $v0
  int v15; // $v1
  int v16; // $v1
  int v17; // $v0
  int v18; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 372);
  if ( byte_80066CA2 != 0 )
    return result;
  v5 = *(_BYTE *)(a1 + 6);
  v6 = *(unsigned __int8 *)(a1 + 6);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  switch ( v6 )
  {
    case 0:
      *(_BYTE *)(a1 + 6) = v5 + 1;
      v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 6);
      if ( v7 != 0 )
        *(_DWORD *)(v7 + 128) = a1;
      *(_WORD *)(a1 + 256) = 0;
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
      return 1;
    case 1:
      *(_BYTE *)(a1 + 6) = v5 + 1;
      *(_WORD *)(a1 + 256) = 46;
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
      return 46;
    case 2:
      if ( *(_WORD *)(a1 + 12) != 0 && (*(_DWORD *)(v4 + 4) & 0xFFFF00) == 0x100 && sub_800E85D4(a1) == 0 )
      {
        if ( *(_BYTE *)(a1 + 313) != 0 )
        {
          if ( *(_BYTE *)(a1 + 313) == 5 )
          {
            v9 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 6);
            if ( v9 != 0 )
              *(_DWORD *)(v9 + 128) = a1;
          }
          v10 = *(_BYTE *)(a1 + 5);
          v11 = *(unsigned __int8 *)(a1 + 23);
          *(_BYTE *)(a1 + 1) = 0;
          *(_BYTE *)(a1 + 5) = v10 + 1;
          if ( v11 != 0 )
            sub_80025A50(a1, 2u);
        }
      }
      else
      {
        v8 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 0;
        *(_WORD *)(a1 + 256) = 0;
        *(_BYTE *)(a1 + 176) = 0;
        *(_WORD *)(a1 + 16) = 351;
        *(_BYTE *)(a1 + 6) = v8 + 1;
      }
      v12 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      result = *(_DWORD *)(a1 + 108) + v12;
      v13 = *(_WORD *)(a1 + 12) - 1;
      goto LABEL_24;
    default:
      break;
  }
  if ( *(__int16 *)(a1 + 12) < 5 )
  {
    v16 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    ++*(_WORD *)(a1 + 16);
    v17 = *(_DWORD *)(a1 + 108);
    v18 = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 104) = v16;
    result = v17 + v18;
    v13 = *(_WORD *)(a1 + 12) + 1;
LABEL_24:
    *(_DWORD *)(a1 + 108) = result;
    *(_WORD *)(a1 + 12) = v13;
    return result;
  }
  v14 = *(unsigned __int8 *)(a1 + 5);
  v15 = *(unsigned __int8 *)(a1 + 23);
  *(_BYTE *)(a1 + 1) = 0;
  result = v14 + 1;
  *(_BYTE *)(a1 + 5) = result;
  if ( v15 != 0 )
    return sub_80025A50(a1, 2u);
  return result;
}


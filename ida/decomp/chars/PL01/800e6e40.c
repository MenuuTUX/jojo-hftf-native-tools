// sub_800E6E40
int __fastcall sub_800E6E40(int a1)
{
  int v2; // $s2
  int result; // $v0
  int v4; // $a0
  int v5; // $v1
  char v6; // $v0
  int v7; // $v0
  char v8; // $v0
  int v9; // $v1
  int v10; // $a0
  __int16 v11; // $v1
  int v12; // $v0
  int v13; // $v1
  int v14; // $v1
  int v15; // $v0
  int v16; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 372);
  if ( byte_80066CA2 == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 6);
    *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
    if ( v5 == 1 )
    {
      *(_BYTE *)(a1 + 6) = 2;
      *(_WORD *)(a1 + 256) = 46;
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
      goto LABEL_11;
    }
    if ( v5 >= 2 )
    {
      result = 3;
      if ( v5 != 2 )
      {
        if ( v5 != 3 )
          return result;
        if ( *(__int16 *)(a1 + 12) >= 5 )
        {
          v12 = *(unsigned __int8 *)(a1 + 5);
          v13 = *(unsigned __int8 *)(a1 + 23);
          *(_BYTE *)(a1 + 1) = 0;
          result = v12 + 1;
          *(_BYTE *)(a1 + 5) = result;
          if ( v13 != 0 )
            return sub_80025A50(a1, 2u);
          return result;
        }
        v14 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
        ++*(_WORD *)(a1 + 16);
        v15 = *(_DWORD *)(a1 + 108);
        v16 = *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 104) = v14;
        result = v15 + v16;
        v11 = *(_WORD *)(a1 + 12) + 1;
LABEL_26:
        *(_DWORD *)(a1 + 108) = result;
        *(_WORD *)(a1 + 12) = v11;
        return result;
      }
LABEL_11:
      if ( *(_WORD *)(a1 + 12) != 0 && (*(_DWORD *)(v4 + 4) & 0xFFFF00) == 0x100 && sub_800E80D8(a1) == 0 )
      {
        if ( *(_BYTE *)(a1 + 313) != 0 )
        {
          if ( *(_BYTE *)(a1 + 313) == 5 )
          {
            v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 6);
            if ( v7 != 0 )
              *(_DWORD *)(v7 + 128) = a1;
          }
          v8 = *(_BYTE *)(a1 + 5);
          v9 = *(unsigned __int8 *)(a1 + 23);
          *(_BYTE *)(a1 + 1) = 0;
          *(_BYTE *)(a1 + 5) = v8 + 1;
          if ( v9 != 0 )
            sub_80025A50(a1, 2u);
        }
      }
      else
      {
        v6 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 0;
        *(_WORD *)(a1 + 256) = 0;
        *(_BYTE *)(a1 + 176) = 0;
        *(_WORD *)(a1 + 16) = 351;
        *(_BYTE *)(a1 + 6) = v6 + 1;
      }
      v10 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      result = *(_DWORD *)(a1 + 108) + v10;
      v11 = *(_WORD *)(a1 + 12) - 1;
      goto LABEL_26;
    }
    *(_BYTE *)(a1 + 6) = 1;
    result = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 6);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
    *(_WORD *)(a1 + 256) = 0;
    *(_BYTE *)(a1 + 316) = 1;
    *(_BYTE *)(a1 + 320) = 1;
  }
  return result;
}


// sub_800FBAC0
int __fastcall sub_800FBAC0(int a1)
{
  int v2; // $v0
  int v3; // $a3
  int result; // $v0
  int v5; // $v1
  __int16 v6; // $a0
  __int16 v7; // $a1
  int v8; // $v0
  int v9; // $v1
  int v10; // $v0
  int v11; // $v1
  int v12; // $v0
  int v13; // $v1
  int v14; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 128);
  v3 = *(_DWORD *)(v2 + 380);
  if ( *(_BYTE *)(v2 + 506) == 19 )
  {
    v5 = *(unsigned __int8 *)(a1 + 6);
    --*(_WORD *)(a1 + 12);
    if ( v5 != 0 )
    {
      result = 1;
      if ( v5 == 1 )
      {
        v9 = *(__int16 *)(a1 + 106);
        v10 = *(__int16 *)(v3 + 106) - v9;
        if ( v10 < 0 )
          v10 = v9 - *(__int16 *)(v3 + 106);
        if ( v10 < 64 )
        {
          v11 = *(__int16 *)(a1 + 110);
          v12 = *(__int16 *)(v3 + 110) - v11;
          if ( v12 < 0 )
            v12 = v11 - *(__int16 *)(v3 + 110);
          if ( v12 < 64 )
          {
            *(_BYTE *)(a1 + 6) = 2;
            v13 = *(unsigned __int8 *)(a1 + 4);
            *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) - 1;
            if ( v13 != 0 )
              *(_WORD *)(a1 + 16) = 383;
          }
        }
        result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
        v14 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 104) = result;
        *(_DWORD *)(a1 + 108) = v14;
      }
    }
    else
    {
      v6 = *(_WORD *)(a1 + 106);
      v7 = *(_WORD *)(a1 + 110);
      *(_BYTE *)(a1 + 6) = 1;
      v8 = (unsigned __int8)sub_80026630(v6, v7, *(_WORD *)(v3 + 106), *(_WORD *)(v3 + 110));
      *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((4 * v8) | 2)) << 8;
      result = SLOWORD(dword_8005A300[v8]) << 8;
      *(_DWORD *)(a1 + 116) = result;
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}


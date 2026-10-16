// sub_800E44A0
int __fastcall sub_800E44A0(int a1, int a2, int a3, __int16 a4)
{
  int v5; // $s1
  __int16 v6; // $a3
  unsigned __int8 v7; // $v0
  int v8; // $v0
  int result; // $v0
  unsigned __int8 v10; // $a1
  int v11; // $v0
  int v12; // $v1
  unsigned __int8 v13; // $a1
  int v14; // $v1

  v5 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      --*(_WORD *)(a1 + 12);
      if ( *(_WORD *)(a1 + 14) != 0 )
        --*(_WORD *)(a1 + 14);
    }
    else
    {
      if ( *(_WORD *)(a1 + 14) != 0 )
      {
        v10 = sub_80026630(
                *(_WORD *)(a1 + 106),
                *(_WORD *)(a1 + 110),
                *(_WORD *)(v5 + 106) + a4,
                *(_WORD *)(v5 + 110) + 79);
      }
      else
      {
        v10 = sub_80025BF8();
        *(_WORD *)(a1 + 14) = 16;
      }
      v11 = *(unsigned __int8 *)(a1 + 248);
      v12 = v10 - v11;
      if ( v12 != 0 )
      {
        if ( v11 - v10 >= v12 )
          v13 = v10 - 1;
        else
          v13 = v10 + 1;
        *(_BYTE *)(a1 + 248) = v13;
        *(_DWORD *)(a1 + 112) = 16 * *(__int16 *)((char *)dword_8005A300 + ((4 * v13) | 2));
        *(_DWORD *)(a1 + 116) = 16 * SLOWORD(dword_8005A300[v13]);
      }
      *(_WORD *)(a1 + 12) = 4;
    }
    v14 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) = v14;
    *(_WORD *)(a1 + 180) = (sub_80025BF8() & 3) - 2;
    *(_WORD *)(a1 + 182) = (sub_80025BF8() & 3) - 2;
    result = 1;
    *(_BYTE *)(a1 + 11) = *(__int16 *)(a1 + 106) < *(__int16 *)(v5 + 106);
  }
  else
  {
    *(_BYTE *)(a1 + 6) = 1;
    v6 = 17;
    if ( *(_BYTE *)(v5 + 11) != 0 )
      v6 = -17;
    v7 = sub_80026630(*(_WORD *)(a1 + 106), *(_WORD *)(a1 + 110), *(_WORD *)(v5 + 106) + v6, *(_WORD *)(v5 + 110) + 79)
       + 32;
    *(_BYTE *)(a1 + 248) = v7;
    *(_DWORD *)(a1 + 112) = 16 * *(__int16 *)((char *)dword_8005A300 + ((4 * v7) | 2));
    v8 = SLOWORD(dword_8005A300[v7]);
    *(_WORD *)(a1 + 12) = 4;
    result = 16 * v8;
    *(_DWORD *)(a1 + 116) = result;
  }
  return result;
}


// sub_800FCEDC
int __fastcall sub_800FCEDC(int a1)
{
  int v2; // $v1
  int v3; // $a2
  int v4; // $a0
  int result; // $v0
  char v6; // $v0
  __int16 *v7; // $v1
  char v8; // $a0
  int v9; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v3 = *(unsigned __int8 *)(a1 + 6);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  if ( v3 != 0 )
  {
    v8 = *(_BYTE *)(a1 + 224) + *((_BYTE *)&dword_800FFE50 + *(unsigned __int8 *)(a1 + 4));
    *(_BYTE *)(a1 + 224) = v8;
    v9 = *(char *)(a1 + 224);
    *(_BYTE *)(a1 + 228) = v8;
    result = v9 < 16;
    *(_BYTE *)(a1 + 232) = v8;
    if ( result != 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  else
  {
    v4 = *(unsigned __int8 *)(v2 + 78);
    if ( v4 != 14 && v4 != 255 )
      *(_BYTE *)(a1 + 6) = 1;
    if ( *(_BYTE *)(v2 + 517) == 0 )
      ++*(_BYTE *)(a1 + 6);
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
    {
      result = -2146435072;
      if ( *(_BYTE *)(v2 + 325) == 0 )
      {
        v6 = *((_BYTE *)dword_800FFE38 + *(__int16 *)(a1 + 12));
        v7 = &a888_0[*(__int16 *)(a1 + 12)];
        *(_BYTE *)(a1 + 232) = v6;
        *(_BYTE *)(a1 + 228) = v6;
        *(_BYTE *)(a1 + 224) = v6;
        LOWORD(v7) = *v7;
        result = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 7;
        *(_WORD *)(a1 + 12) = result;
        *(_WORD *)(a1 + 238) = (_WORD)v7;
      }
    }
  }
  return result;
}


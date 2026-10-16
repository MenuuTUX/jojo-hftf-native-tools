// sub_800E7A70
int __fastcall sub_800E7A70(int a1)
{
  int v2; // $a2
  int result; // $v0
  int v4; // $v1
  char v5; // $v0
  int v6; // $v1
  int v7; // $v1
  char v8; // $v1
  __int16 v9; // $a0
  char v10; // $v1
  char v11; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  result = 1;
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 1 )
    {
      v9 = *(_WORD *)(a1 + 118);
      v10 = *(_BYTE *)(a1 + 224);
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 114);
      v11 = v10 - 6;
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + v9;
      *(_BYTE *)(a1 + 224) = v11;
      if ( v11 >= 48 )
      {
        result = *(unsigned __int8 *)(a1 + 224);
        *(_BYTE *)(a1 + 228) = v11;
        *(_BYTE *)(a1 + 232) = result;
      }
      else
      {
        ++*(_BYTE *)(a1 + 5);
        return sub_80025A50(a1, 1u);
      }
    }
  }
  else if ( *(_BYTE *)(v2 + 517) != 0 && (*(_BYTE *)(v2 + 78) & 0xF0) == 0xE0 )
  {
    *(_BYTE *)(a1 + 78) = *(_BYTE *)(v2 + 78) & 0xF;
    v4 = *(char *)(a1 + 78);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50);
    *(_BYTE *)(a1 + 248) = *((_BYTE *)dword_800EA664 + 3 * v4 + 2);
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
    *(_WORD *)(a1 + 114) = *((char *)dword_800EA664 + 3 * v4);
    v5 = *((_BYTE *)dword_800EA664 + 3 * v4 + 1);
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 118) = v5;
    if ( v6 != 0 )
    {
      v7 = -*(unsigned __int16 *)(a1 + 114);
      *(_BYTE *)(a1 + 248) = -*(_BYTE *)(a1 + 248);
      *(_WORD *)(a1 + 114) = v7;
    }
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 114);
    result = *(unsigned __int16 *)(v2 + 110) + *(unsigned __int16 *)(a1 + 118);
    *(_WORD *)(a1 + 110) = result;
  }
  else
  {
    v8 = *(_BYTE *)(a1 + 6);
    *(_BYTE *)(a1 + 232) = 112;
    *(_BYTE *)(a1 + 228) = 112;
    *(_BYTE *)(a1 + 224) = 112;
    *(_BYTE *)(a1 + 6) = v8 + 1;
    return 112;
  }
  return result;
}


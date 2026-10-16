// sub_800E1838
int __fastcall sub_800E1838(int a1)
{
  __int16 *v2; // $s2
  int result; // $v0
  int v4; // $s1
  int v5; // $v0
  char v6; // $v1
  int v7; // $a0
  __int16 v8; // $a1
  int v9; // $v1
  __int16 v10; // $v0
  int v11; // $v0
  bool v12; // dc
  __int16 v13; // $v0

  v2 = (__int16 *)(a1 + 136);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 7) != 1 )
      return result;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 172);
    *(_BYTE *)(a1 + 7) = 1;
    *(_DWORD *)(a1 + 112) = SLOWORD(dword_800E2D98[*(unsigned __int8 *)(v4 + 4)]);
    *(_DWORD *)(a1 + 116) = *(__int16 *)((char *)dword_800E2D98 + ((4 * *(unsigned __int8 *)(v4 + 4)) | 2));
    v5 = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 112) *= *(__int16 *)(v4 + 2);
    *(_DWORD *)(a1 + 116) = v5 * *(__int16 *)(v4 + 2);
    if ( *(_WORD *)(a1 + 144) == 0 )
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_WORD *)(a1 + 136) = *(_WORD *)v4;
    *(_WORD *)(a1 + 138) = *((unsigned __int8 *)dword_800E2D5C + *(unsigned __int8 *)(v4 + 6));
    *(_WORD *)(a1 + 140) = *((_WORD *)dword_800E2D68 + *(unsigned __int8 *)(v4 + 6));
    *(_WORD *)(a1 + 142) = *((_WORD *)dword_800E2D80 + *(unsigned __int8 *)(v4 + 6));
    *(_WORD *)(a1 + 14) = *(unsigned __int8 *)(v4 + 5);
    v6 = *(_BYTE *)(a1 + 144);
    *(_BYTE *)(a1 + 11) = v6;
    if ( *(_BYTE *)(v4 + 7) != 0 )
      *(_BYTE *)(a1 + 11) = 1 - v6;
    sub_800268BC(a1, (int)off_800E33AC[*(unsigned __int16 *)(a1 + 138)]);
    *(_DWORD *)(a1 + 172) = v4 + 8;
  }
  v7 = *(_DWORD *)(a1 + 116);
  v8 = *(_WORD *)(a1 + 14);
  v9 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  v10 = *(_WORD *)(a1 + 12) + v8;
  *(_WORD *)(a1 + 12) = v10;
  *(_DWORD *)(a1 + 108) = v9 + v7;
  *(_WORD *)(a1 + 16) = v2[2] + ((unsigned __int8)v10 >> 4);
  v11 = (unsigned __int16)v2[5];
  v12 = v11 == 0;
  v13 = v11 - 1;
  if ( v12 )
  {
    *(_WORD *)(a1 + 256) = v2[3];
  }
  else
  {
    v2[5] = v13;
    *(_WORD *)(a1 + 256) = 0;
  }
  LOWORD(result) = *v2 - 1;
  if ( *v2 == -1 )
  {
    result = sub_800E1A90(a1);
    if ( result != 0 )
      return sub_800E17BC(a1);
  }
  else
  {
    *v2 = result;
    result = (unsigned __int16)result;
    if ( (_WORD)result == 0 )
      *(_BYTE *)(a1 + 7) = 0;
  }
  return result;
}


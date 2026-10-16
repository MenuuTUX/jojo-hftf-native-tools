// sub_800E4864
int __fastcall sub_800E4864(int a1)
{
  int result; // $v0
  int v3; // $s1
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int v7; // $v1
  int v8; // $v0
  int v9; // $a0
  __int16 v10; // $v0
  int v11; // $v0
  int v12; // $v1
  int v13; // $a0
  int v14; // $v0
  int v15; // $a0
  int v16; // $v0
  int v17; // $a0
  int v18; // $a1
  _WORD *v19; // $a0
  int v20; // $v1
  __int16 v21; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 6);
    v5 = v4 != 0;
    v6 = v4 + 1;
    if ( !v5 )
    {
      v7 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 6) = v6;
      *(_BYTE *)(a1 + 137) = 32;
      *(_BYTE *)(a1 + 138) = 0;
      if ( v7 != 0 )
        v8 = 4194819;
      else
        v8 = 4196361;
      *(_DWORD *)(a1 + 196) = v8;
      v9 = *(_WORD *)(a1 + 196) & 3;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v10 = -16 * *((_WORD *)dword_800E7334 + v9);
      else
        v10 = 16 * *((_WORD *)dword_800E7318 + v9);
      *(_BYTE *)(a1 + 248) = v10;
      v11 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 1);
      if ( v11 != 0 )
        *(_DWORD *)(v11 + 128) = a1;
      sub_800BB2A4(a1, 31);
      sub_800258F0(a1, 2u);
    }
    if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
    {
      v12 = *(unsigned __int8 *)(a1 + 23);
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      if ( v12 != 0 )
        return sub_80025A50(a1, 2u);
      return result;
    }
    v13 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
    v5 = *(__int16 *)(a1 + 110) >= 35;
    *(_DWORD *)(a1 + 104) += v13;
    if ( !v5 )
    {
      *(_WORD *)(a1 + 110) = 35;
      v14 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 3);
      v15 = a1;
      if ( v14 != 0 )
        *(_DWORD *)(v14 + 128) = a1;
      goto LABEL_20;
    }
    v15 = a1;
    if ( *(_BYTE *)(a1 + 313) != 0 || (v16 = sub_800E50D8(a1), v15 = a1, v16 != 0) )
    {
LABEL_20:
      ++*(_BYTE *)(v15 + 5);
      return sub_80025A50(v15, 2u);
    }
    result = *(char *)(a1 + 137);
    if ( result >= 0 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        --*(_WORD *)(a1 + 12);
      }
      else
      {
        *(_WORD *)(a1 + 12) = 4;
        v17 = (*(int *)(a1 + 196) >> *(_BYTE *)(a1 + 137)) & 0xF;
        *(_BYTE *)(a1 + 137) -= 4;
        if ( v17 != 0 )
        {
          v18 = 2 * v17;
          v19 = (_WORD *)dword_800E7318 + v17;
          *(_DWORD *)(a1 + 112) = SLOWORD(dword_8005A300[(unsigned __int8)(16 * *v19 + 0x80)]) << 7;
          v20 = *(unsigned __int8 *)(a1 + 11);
          *(_DWORD *)(a1 + 116) = *(__int16 *)((char *)dword_8005A300 + ((4 * (unsigned __int8)(16 * *v19 + 0x80)) | 2)) << 7;
          if ( v20 != 0 )
            v21 = -16 * *(_WORD *)((char *)dword_800E7334 + v18);
          else
            v21 = 16 * *v19;
          *(_BYTE *)(a1 + 248) = v21;
          sub_800268BC(a1, (int)off_800E7784[0]);
        }
      }
      return sub_80026A04(a1);
    }
  }
  return result;
}


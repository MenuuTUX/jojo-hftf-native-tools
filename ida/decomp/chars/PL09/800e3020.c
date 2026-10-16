// sub_800E3020
int __fastcall sub_800E3020(int a1)
{
  int v2; // $s4
  int result; // $v0
  int v4; // $v1
  __int16 v5; // $a0
  int v6; // $v0
  int v7; // $v0
  int v8; // $v0
  __int16 v9; // $v1
  int v10; // $s1
  int v11; // $a2
  char v12; // $v1
  __int16 v13; // $a1
  __int16 v14; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    sub_80026A04(a1);
    if ( *(char *)(a1 + 77) != -1 )
    {
      result = BYTE1(dword_80066CA8);
      if ( BYTE1(dword_80066CA8) == 0 )
        return result;
    }
    result = 2;
LABEL_19:
    *(_BYTE *)(a1 + 5) = 2;
    return result;
  }
  result = 2;
  if ( BYTE1(dword_80066CA8) != 0 )
    goto LABEL_19;
  result = 1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) != 1 )
      return result;
    goto LABEL_11;
  }
  v4 = *(__int16 *)(a1 + 122);
  v5 = HIWORD(dword_80066CE8);
  if ( v4 != SHIWORD(dword_80066CE8) )
  {
    *(_WORD *)(a1 + 12) = 60;
    *(_WORD *)(a1 + 122) = v5;
    *(_WORD *)(a1 + 14) = 12;
  }
  v6 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v6;
  result = v6 << 16;
  if ( result == 0 )
  {
    v7 = *(unsigned __int16 *)(a1 + 14);
    *(_WORD *)(a1 + 12) = 60;
    *(_WORD *)(a1 + 14) = --v7;
    result = v7 << 16;
    if ( result == 0 )
    {
      v8 = *(unsigned __int8 *)(a1 + 7);
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 7) = v8 + 1;
      v9 = HIWORD(dword_80066CE8);
      *(_DWORD *)(a1 + 112) = -524288;
      *(_WORD *)(a1 + 238) = 34;
      *(_WORD *)(a1 + 240) = 47;
      *(_WORD *)(a1 + 14) = 12;
      *(_WORD *)(a1 + 106) = v9 + 432;
LABEL_11:
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      result = SHIWORD(dword_80066CE8) + 32 < *(__int16 *)(a1 + 106);
      v10 = 5;
      if ( SHIWORD(dword_80066CE8) + 32 >= *(__int16 *)(a1 + 106) )
      {
        *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 32;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 7) = 0;
        *(_WORD *)(a1 + 122) = HIWORD(dword_80066CE8);
        do
        {
          result = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 33);
          v11 = result;
          if ( result == 0 )
            break;
          v12 = *((_BYTE *)dword_800DF08C + (char)--v10);
          *(_BYTE *)(result + 4) = 1;
          v13 = *((_WORD *)dword_800DF094 + (char)v10);
          *(_BYTE *)(result + 2) = 0;
          *(_BYTE *)(result + 1) = 0;
          *(_BYTE *)(result + 5) = 0;
          *(_BYTE *)(result + 9) = 0;
          *(_WORD *)(result + 12) = v12;
          v14 = *(_WORD *)(a1 + 106);
          result = 35;
          *(_WORD *)(v11 + 110) = 35;
          *(_WORD *)(v11 + 106) = v14;
          *(_WORD *)(v11 + 106) = v14 + v13;
        }
        while ( (_BYTE)v10 != 0 );
      }
    }
  }
  return result;
}


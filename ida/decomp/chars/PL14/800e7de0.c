// sub_800E7DE0
int __fastcall sub_800E7DE0(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int result; // $v0
  int v5; // $v0
  int v6; // $v1
  char v7; // $v0
  __int16 v8; // $v1
  __int16 v9; // $a2
  __int16 v10; // $v1
  __int16 v11; // $a1
  __int16 v12; // $v0
  __int16 v13; // $a0
  int v14; // $v0
  int v15; // $v0
  char v16; // $v0
  char v17; // $v0
  __int16 v18; // $v0
  bool v19; // dc

  v2 = *(unsigned __int8 *)(a1 + 6);
  v3 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( v2 == 1 )
    {
      sub_80026A04(a1);
      sub_800B42F4((_DWORD *)a1);
      result = -2146500608;
      if ( *(_WORD *)(a1 + 118) == 0 )
      {
        sub_800268BC(a1, off_800E8D90);
        *(_WORD *)(a1 + 12) = 50;
        *(_WORD *)(a1 + 14) = 3;
        v7 = *(_BYTE *)(a1 + 6);
        v8 = *(_WORD *)(a1 + 110);
        v9 = *(_WORD *)(a1 + 106);
        *(_BYTE *)(a1 + 7) = 0;
        *(_WORD *)(a1 + 114) = 1;
        *(_BYTE *)(a1 + 6) = v7 + 1;
        *(_WORD *)(a1 + 118) = v8;
        *(_WORD *)(a1 + 126) = v9;
        sub_80024104(v3, 260);
        return (int)sub_80024104(v3, 297);
      }
    }
    else if ( v2 == 2 )
    {
      v10 = *(_WORD *)(a1 + 118);
      v11 = *(_WORD *)(a1 + 126);
      *(_WORD *)(a1 + 110) = v10;
      v12 = HIWORD(dword_80066CEC);
      v13 = word_80066D52;
      *(_WORD *)(a1 + 106) = v11;
      *(_WORD *)(a1 + 110) = v10 + v12 - v13;
      *(_WORD *)(a1 + 106) = v11 + HIWORD(dword_80066CE8) - word_80066D4E;
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 7) != 16 )
      {
        v14 = *(unsigned __int16 *)(a1 + 14) - 1;
        *(_WORD *)(a1 + 14) = v14;
        if ( v14 << 16 == 0 )
        {
          v15 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 0, 12);
          if ( v15 != 0 )
          {
            *(_DWORD *)(v15 + 128) = v3;
            *(_BYTE *)(v15 + 4) = *(_BYTE *)(a1 + 7);
          }
          v16 = *(_BYTE *)(a1 + 7);
          *(_WORD *)(a1 + 14) = 3;
          *(_BYTE *)(a1 + 7) = v16 + 1;
        }
      }
      if ( (*(_WORD *)(a1 + 12) & 2) != 0 )
      {
        v17 = *(_BYTE *)(a1 + 248) + *(_BYTE *)(a1 + 114);
        *(_BYTE *)(a1 + 248) = v17;
        if ( v17 == 8 )
          *(_WORD *)(a1 + 114) = -1;
        if ( *(unsigned __int8 *)(a1 + 248) == 248 )
          *(_WORD *)(a1 + 114) = 1;
      }
      v18 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v18;
      v19 = v18 != -1;
      result = -196608;
      if ( !v19 )
      {
        *(_DWORD *)(a1 + 116) = -196608;
        v5 = *(unsigned __int8 *)(a1 + 6);
        v6 = 0x4000;
        *(_BYTE *)(a1 + 248) = 0;
        goto LABEL_25;
      }
    }
    else
    {
      result = 4;
      if ( v2 == 3 )
      {
        sub_80026A04(a1);
        sub_800B42F4((_DWORD *)a1);
        result = -2146500608;
        if ( *(_WORD *)(a1 + 118) != 0 )
          return result;
        sub_800268BC(a1, off_800E8D94);
        *(_DWORD *)(a1 + 116) = 786432;
        v5 = *(unsigned __int8 *)(a1 + 6);
        v6 = 49152;
        goto LABEL_25;
      }
      if ( v2 == 4 )
      {
        sub_80026A04(a1);
        sub_800B42F4((_DWORD *)a1);
        result = *(__int16 *)(a1 + 110) < 259;
        if ( *(__int16 *)(a1 + 110) >= 259 )
          *(_BYTE *)(a1 + 5) = 3;
      }
    }
  }
  else
  {
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
      return result;
    }
    *(_BYTE *)(a1 + 1) = 1;
    sub_800B42F4((_DWORD *)a1);
    result = -196608;
    if ( *(__int16 *)(a1 + 110) >= 83 )
    {
      *(_DWORD *)(a1 + 116) = -196608;
      v5 = *(unsigned __int8 *)(a1 + 6);
      v6 = 0x4000;
LABEL_25:
      *(_DWORD *)(a1 + 124) = v6;
      result = v5 + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  return result;
}


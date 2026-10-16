// sub_80037AA0
int __fastcall sub_80037AA0(int a1, _DWORD *a2)
{
  int v4; // $a1
  __int16 v5; // $a0
  int v6; // $a1
  int v7; // $v1
  int v8; // $a0
  int v9; // $v0
  int v10; // $lo
  signed int v11; // $v1
  int v12; // $a0
  int result; // $v0
  int v14; // $s0
  int v15; // $s4
  bool v16; // dc
  int i; // $s0

  sub_800385D0();
  v4 = *(__int16 *)(a1 + 4);
  v5 = *(_WORD *)(a1 + 4);
  if ( v4 < 0 )
  {
    v5 = 0;
  }
  else if ( word_8005C0F4 < v4 )
  {
    v5 = word_8005C0F4;
  }
  v6 = *(__int16 *)(a1 + 6);
  v7 = *(unsigned __int16 *)(a1 + 6);
  *(_WORD *)(a1 + 4) = v5;
  if ( v6 < 0 )
  {
    v8 = 0;
  }
  else
  {
    LOWORD(v8) = v7;
    v9 = v7 << 16;
    if ( word_8005C0F6 >= v6 )
      goto LABEL_10;
    v8 = (unsigned __int16)word_8005C0F6;
  }
  v9 = v8 << 16;
LABEL_10:
  v10 = *(__int16 *)(a1 + 4) * (v9 >> 16);
  *(_WORD *)(a1 + 6) = v8;
  v11 = v10 + 1 + ((unsigned int)(v10 + 1) >> 31);
  v12 = (v10 + 1) / 2;
  if ( v12 <= 0 )
    return -1;
  v14 = v12 - 16 * (v11 >> 5);
  v15 = v11 >> 5;
  if ( (*(_DWORD *)dword_8005C1F8 & 0x4000000) != 0 )
  {
LABEL_15:
    *(_DWORD *)dword_8005C1F8 = 0x4000000;
    *(_DWORD *)dword_8005C1F4 = 0x1000000;
    *(_DWORD *)dword_8005C1F4 = -1073741824;
    *(_DWORD *)dword_8005C1F4 = *(_DWORD *)a1;
    *(_DWORD *)dword_8005C1F4 = *(_DWORD *)(a1 + 4);
    if ( (*(_DWORD *)dword_8005C1F8 & 0x8000000) != 0 )
    {
LABEL_18:
      for ( i = v14 - 1; i != -1; ++a2 )
      {
        --i;
        *a2 = *(_DWORD *)dword_8005C1F4;
      }
      if ( v15 != 0 )
      {
        *(_DWORD *)dword_8005C1F8 = 67108867;
        *(_DWORD *)dword_8005C1FC = a2;
        *(_DWORD *)dword_8005C200 = (v15 << 16) | 0x10;
        *(_DWORD *)dword_8005C204 = 16777728;
      }
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v16 = sub_80038604() != 0;
        result = -1;
        if ( v16 )
          break;
        if ( (*(_DWORD *)dword_8005C1F8 & 0x8000000) != 0 )
          goto LABEL_18;
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v16 = sub_80038604() != 0;
      result = -1;
      if ( v16 )
        break;
      if ( (*(_DWORD *)dword_8005C1F8 & 0x4000000) != 0 )
        goto LABEL_15;
    }
  }
  return result;
}


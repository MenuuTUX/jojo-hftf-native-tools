// sub_8004E5C4
int __fastcall sub_8004E5C4(int a1, int a2)
{
  char v3; // $s3
  _BYTE *v4; // $v1
  unsigned __int8 v5; // $a0
  int v6; // $s2
  int result; // $v0
  int v8; // $s1
  unsigned __int16 v9; // $a0
  __int16 v10; // $v1
  _DWORD *v11; // $v1
  unsigned __int8 v12; // $a0
  int v13; // $s2
  bool v14; // dc
  int v15; // $a0
  _BYTE *v16; // $v1

  v3 = a2;
  if ( a2 >= 0 )
  {
    v8 = 136;
    if ( (int)**(unsigned __int8 **)(a1 + 60) >> 4 == 8 && *(unsigned __int8 *)(a1 + 68) >= 9u )
      v8 = 34;
    v9 = T2_COUNT;
    v10 = *(_WORD *)((char *)&JOY_STAT + dword_800635E4 - 528486464);
    dword_8009902C = 430;
    dword_80099028 = v9;
    if ( (v10 & 2) == 0 )
    {
      while ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_800635E4 - 528486464) & 2) == 0 )
        ;
    }
    v11 = (_DWORD *)dword_800635E0;
    v12 = *(_BYTE *)dword_800635E4;
    *(__int16 *)((char *)&JOY_BAUD + dword_800635E4 - 528486464) = v8;
    v13 = v12;
    if ( (*v11 & 0x80) != 0 )
    {
LABEL_14:
      *(_BYTE *)dword_800635E4 = v3;
      if ( v8 == 34 )
      {
        v15 = dword_800635E4;
        *(_DWORD *)dword_800635E0 = -129;
        *(__int16 *)((char *)&JOY_CTRL + v15 - 528486464) |= 0x10u;
      }
      v16 = (_BYTE *)(*(_DWORD *)(a1 + 60) + *(unsigned __int8 *)(a1 + 68));
      ++*(_BYTE *)(a1 + 69);
      *v16 = v13;
      ++*(_BYTE *)(a1 + 68);
      return v13;
    }
    else
    {
      while ( 1 )
      {
        v14 = chkRC2wait();
        result = -20;
        if ( v14 )
          break;
        if ( (*(_DWORD *)dword_800635E0 & 0x80) != 0 )
          goto LABEL_14;
      }
    }
  }
  else
  {
    v4 = *(_BYTE **)(a1 + 64);
    v5 = *(_BYTE *)dword_800635E4;
    *(_BYTE *)(a1 + 68) = -1;
    *(_BYTE *)(a1 + 69) = 1;
    *v4 = ~(_BYTE)a2;
    v6 = v5;
    while ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_800635E4 - 528486464) & 1) == 0 )
      ;
    while ( !chkRC2wait() )
      ;
    *(_BYTE *)dword_800635E4 = ~v3;
    return v6;
  }
  return result;
}


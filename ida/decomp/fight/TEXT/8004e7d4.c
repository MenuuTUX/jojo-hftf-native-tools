// sub_8004E7D4
int __fastcall sub_8004E7D4(int a1, char a2)
{
  __int16 v4; // $s1
  int v5; // $s2
  unsigned int v6; // $v1
  int v7; // $v0
  unsigned int v8; // $v0
  bool v9; // dc
  int result; // $v0
  int v11; // $a0
  int v12; // $v1

  v4 = 136;
  if ( (int)**(unsigned __int8 **)(a1 + 60) >> 4 == 8 && *(unsigned __int8 *)(a1 + 68) >= 9u )
    v4 = 34;
  while ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_800635E4 - 528486464) & 2) == 0 )
    ;
  setRC2wait(400);
  v5 = *(unsigned __int8 *)dword_800635E4;
  if ( *(_BYTE *)(a1 + 68) == 0 && v5 >> 4 == 8 )
    *(__int16 *)((char *)&JOY_BAUD + dword_800635E4 - 528486464) = 34;
  else
    *(__int16 *)((char *)&JOY_BAUD + dword_800635E4 - 528486464) = v4;
  while ( (*(_DWORD *)dword_800635E0 & 0x80) == 0 )
  {
    v6 = (unsigned __int16)T2_COUNT;
    if ( v6 < dword_80099028 )
    {
      if ( (_WORD)T2_TARGET != 0 )
      {
        v7 = (unsigned __int16)T2_TARGET;
        v6 += v7;
      }
      else
      {
        v6 += 0x10000;
      }
    }
    v8 = v6 - dword_80099028;
    if ( (T2_MODE & 0x200) != 0 )
    {
      v9 = v8 < dword_8009902C;
      result = -2;
      if ( !v9 )
        return result;
    }
    else
    {
      v9 = v8 >> 3 >= dword_8009902C;
      result = -2;
      if ( v9 )
        return result;
    }
  }
  if ( *(_BYTE *)(a1 + 232) != 8 && dword_800635C4 == 2 )
  {
    setRC2wait(60);
    while ( !chkRC2wait() )
      ;
  }
  *(_BYTE *)dword_800635E4 = a2;
  if ( dword_800635C4 == 3 && v5 == 128 )
  {
    v11 = dword_800635E4;
    *(_DWORD *)dword_800635E0 = -129;
    *(__int16 *)((char *)&JOY_CTRL + v11 - 528486464) |= 0x10u;
  }
  v12 = *(unsigned __int8 *)(a1 + 68);
  ++*(_BYTE *)(a1 + 69);
  if ( v12 != 255 )
    *(_BYTE *)(*(_DWORD *)(a1 + 60) + *(unsigned __int8 *)(a1 + 68)) = v5;
  ++*(_BYTE *)(a1 + 68);
  return v5;
}


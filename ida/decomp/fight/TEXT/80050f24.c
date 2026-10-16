// sub_80050F24
int __fastcall sub_80050F24(int a1)
{
  unsigned int v1; // $v1
  int v2; // $v0
  unsigned int v3; // $v0
  unsigned __int16 v4; // $a1
  int v5; // $a0
  __int16 v6; // $v1
  BOOL v7; // $v0
  int v8; // $a0

  dword_80099030 = *(unsigned __int8 *)dword_80063678;
  if ( a1 >= 0 )
  {
    *(_BYTE *)dword_80063678 = a1;
    v4 = T2_COUNT;
    v5 = dword_80063678;
    *(_DWORD *)dword_8006367C = -129;
    v6 = *(_WORD *)((char *)&JOY_STAT + v5 - 528486464);
    dword_80099038 = 60;
    dword_80099034 = v4;
    if ( (v6 & 0x80) != 0 )
    {
      while ( 1 )
      {
        v7 = chkRC2wait_0();
        v8 = 0;
        if ( v7 )
          break;
        if ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_80063678 - 528486464) & 0x80) == 0 )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      v8 = 1;
      *(__int16 *)((char *)&JOY_CTRL + dword_80063678 - 528486464) |= 0x10u;
    }
    if ( v8 == 0 )
      return -768 - dword_80099030;
  }
  else
  {
    while ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_80063678 - 528486464) & 1) == 0 )
      ;
    do
    {
      v1 = (unsigned __int16)T2_COUNT;
      if ( v1 < dword_80099034 )
      {
        if ( (_WORD)T2_TARGET != 0 )
        {
          v2 = (unsigned __int16)T2_TARGET;
          v1 += v2;
        }
        else
        {
          v1 += 0x10000;
        }
      }
      v3 = v1 - dword_80099034;
      if ( (T2_MODE & 0x200) == 0 )
        v3 >>= 3;
    }
    while ( v3 < dword_80099038 );
    *(_BYTE *)dword_80063678 = ~(_BYTE)a1;
  }
  return dword_80099030;
}


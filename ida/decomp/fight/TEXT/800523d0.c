// sub_800523D0
int __fastcall sub_800523D0(unsigned __int8 a1)
{
  int result; // $v0
  int v2; // $v1
  unsigned __int8 v3; // $v0
  bool v4; // dc
  unsigned __int8 v5; // $v0
  int v6; // $v1
  int v7; // $a0

  if ( dword_800636A8 == 4 )
    dword_80099064 = a1;
  result = 0;
  if ( dword_800636A8 < 4 )
    return result;
  if ( dword_800636A8 != dword_80099064 + 4 )
  {
    result = 0;
    if ( dword_800636A8 != dword_80099064 + 5 )
      return result;
    result = 0;
    if ( dword_8009906C < 3 )
      return result;
    sub_80053D20(1, dword_80099050 + 1, dword_8009906C - 2, (int)&byte_80099054);
    v7 = dword_8009906C;
    dword_8009906C = 2;
    dword_800636A8 = dword_800636A8 - 2 + v7;
    dword_800636A4 = dword_800636A4 - 2 + v7;
    return 0;
  }
  while ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_80063688 - 528486464) & 2) == 0 )
    ;
  v2 = dword_800636A8;
  dword_80099068 = 1;
  dword_80099050 = dword_80099058;
  v3 = *(_BYTE *)dword_80063688;
  byte_80099080[dword_800636A8] = *(_BYTE *)dword_80063688;
  dword_8009906C = v3;
  dword_800636A8 = v2 + 1;
  if ( v3 == 0 )
    return 0;
  ++dword_80063694;
  setRC2wait_0(430);
  while ( (*(_DWORD *)dword_8006368C & 0x80) == 0 )
  {
    v4 = chkRC2wait_0();
    result = -1;
    if ( v4 )
      return result;
  }
  v5 = dword_80099070();
  v6 = dword_800636A4;
  byte_80099118[dword_800636A4] = v5;
  dword_800636A4 = v6 + 1;
  v4 = sub_80050F24(v5) >= 0;
  result = 0;
  if ( !v4 )
    return -2;
  return result;
}


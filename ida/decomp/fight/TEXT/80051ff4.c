// sub_80051FF4
int __fastcall sub_80051FF4(unsigned __int8 a1)
{
  int result; // $v0
  int v2; // $v0
  int v3; // $v1
  unsigned __int8 v4; // $v0
  bool v5; // dc
  unsigned __int8 v6; // $v0
  int v7; // $v1
  BOOL v8; // $v0
  int v9; // $a0

  if ( dword_800636A8 == 4 )
    dword_80099064 = a1;
  result = 0;
  if ( dword_800636A8 < 4 )
    return result;
  v2 = dword_80099064 + 5;
  if ( dword_800636A8 != dword_80099064 + 4 )
  {
    v5 = dword_800636A8 != v2;
    v8 = v2 < dword_800636A8;
    if ( !v5 )
    {
      result = 0;
      if ( dword_8009906C >= 3 )
      {
        sub_80053D20(0, dword_80099050, dword_8009906C - 2, (int)&byte_80099054);
        v9 = dword_8009906C;
        dword_8009906C = 2;
        dword_800636A8 = dword_800636A8 - 2 + v9;
        dword_800636A4 = dword_800636A4 - 2 + v9;
        return 0;
      }
      return result;
    }
    if ( v8 )
      *(_BYTE *)(dword_800636A8 - dword_80099064 + dword_80099050 - 6) = a1;
    return 0;
  }
  while ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_80063688 - 528486464) & 2) == 0 )
    ;
  v3 = dword_800636A8;
  dword_80099068 = 1;
  dword_80099050 = dword_80099058;
  v4 = *(_BYTE *)dword_80063688;
  byte_80099080[dword_800636A8] = *(_BYTE *)dword_80063688;
  dword_8009906C = v4;
  dword_800636A8 = v3 + 1;
  if ( v4 == 0 )
    return 0;
  ++dword_80063694;
  setRC2wait_0(430);
  while ( (*(_DWORD *)dword_8006368C & 0x80) == 0 )
  {
    v5 = chkRC2wait_0();
    result = -1;
    if ( v5 )
      return result;
  }
  v6 = dword_80099070();
  v7 = dword_800636A4;
  byte_80099118[dword_800636A4] = v6;
  dword_800636A4 = v7 + 1;
  v5 = sub_80050F24(v6) >= 0;
  result = 0;
  if ( !v5 )
    return -2;
  return result;
}


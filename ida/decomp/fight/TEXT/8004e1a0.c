// sub_8004E1A0
BOOL __fastcall sub_8004E1A0(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v4; // $a0
  int v5; // $v0
  __int16 v6; // $v1
  int v7; // $v0
  int *v8; // $v1
  int v9; // $v0
  int *v10; // $a1
  void (__fastcall *v11)(int); // $v0
  int v12; // $v1
  bool v13; // dc
  BOOL result; // $v0

  v2 = dword_800635E4;
  *(__int16 *)((char *)&JOY_CTRL + dword_800635E4 - 528486464) = 64;
  *(__int16 *)((char *)&JOY_CTRL + v2 - 528486464) = 0;
  *(__int16 *)((char *)&JOY_MODE + v2 - 528486464) = 13;
  *(__int16 *)((char *)&JOY_BAUD + v2 - 528486464) = 136;
  v3 = *(unsigned __int8 *)(a1 + 232);
  v4 = 145;
  if ( v3 == 8 )
    v4 = 80;
  setRC2wait(v4);
  v5 = dword_800635C0;
  v6 = 4099;
  if ( dword_800635C0 != 0 )
    v6 = 12291;
  *(__int16 *)((char *)&JOY_CTRL + dword_800635E4 - 528486464) = v6;
  v7 = dword_800635D8[v5];
  if ( v7 >= 0 )
  {
    if ( v7 > 0 )
    {
      do
      {
        v8 = &dword_800635D8[dword_800635C0];
        v9 = *v8 - 1;
        *v8 = v9;
        dword_800635A0(*(_DWORD *)(a1 + 12) + 240 * v9);
      }
      while ( dword_800635D8[dword_800635C0] > 0 );
    }
    v10 = &dword_800635D8[dword_800635C0];
    if ( *v10 == 0 )
    {
      v11 = (void (__fastcall *)(int))dword_800635A0;
      *v10 = -1;
      v11(a1);
      dword_800635A4(a1);
    }
  }
  v12 = dword_800635E4;
  if ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_800635E4 - 528486464) & 0x200) == 0 )
    goto LABEL_24;
  *(__int16 *)((char *)&JOY_CTRL + dword_800635E4 - 528486464) |= 0x10u;
  if ( (*(_WORD *)((_BYTE *)&JOY_STAT + v12 - 528486464) & 0x200) == 0 )
  {
    *(_DWORD *)dword_800635E0 = -129;
LABEL_24:
    result = true;
    if ( *(_BYTE *)(a1 + 80) != 0 )
      return *(_BYTE *)(a1 + 55) == 0;
    return result;
  }
  while ( !chkRC2wait() )
    ;
  *(_BYTE *)dword_800635E4 = 1;
  setRC2wait(2000);
  v13 = sub_8004EA4C() == 0;
  result = false;
  if ( !v13 )
  {
    sub_8004EADC();
    setRC2wait(430);
    while ( (*(_DWORD *)dword_800635E0 & 0x80) == 0 )
    {
      v13 = chkRC2wait();
      result = false;
      if ( v13 )
        return result;
    }
    *(_BYTE *)dword_800635E4 = 66;
    setRC2wait(60);
    v13 = sub_8004EA4C() == 0;
    result = false;
    if ( !v13 )
    {
      sub_8004EADC();
      setRC2wait(430);
      while ( (*(_DWORD *)dword_800635E0 & 0x80) == 0 )
      {
        v13 = chkRC2wait();
        result = false;
        if ( v13 )
          return result;
      }
      *(_BYTE *)dword_800635E4 = 1;
      setRC2wait(60);
      v13 = sub_8004EA4C() == 0;
      result = false;
      if ( !v13 )
      {
        sub_8004EADC();
        return false;
      }
    }
  }
  return result;
}


// chkRC2wait
BOOL chkRC2wait()
{
  unsigned __int16 v0; // $v1
  int v1; // $a0
  __int16 v2; // $v0
  bool v3; // dc
  int v4; // $v0
  __int16 v5; // $v0
  unsigned int v6; // $v0

  v0 = T2_COUNT;
  v1 = v0;
  if ( v0 < (unsigned int)dword_80099028 )
  {
    v2 = T2_TARGET;
    v3 = v2 == 0;
    v4 = 0x10000;
    if ( !v3 )
      v4 = (unsigned __int16)T2_TARGET;
    v1 = v0 + v4;
  }
  v5 = T2_MODE;
  if ( (v5 & 0x200) != 0 )
    v6 = v1 - dword_80099028;
  else
    v6 = (unsigned int)(v1 - dword_80099028) >> 3;
  return v6 >= dword_8009902C;
}


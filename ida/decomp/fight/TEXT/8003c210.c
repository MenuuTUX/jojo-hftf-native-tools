// VSync
int VSync(int mode)
{
  int v1; // $s1
  int v3; // $v0
  int v4; // $a1
  int v5; // $s0

  v1 = (unsigned __int16)(*(_DWORD *)dword_8006163C - dword_80061640);
  if ( mode < 0 )
    return dword_80062780;
  if ( mode != 1 )
  {
    if ( mode <= 0 )
      v3 = dword_80061644;
    else
      v3 = dword_80061644 - 1 + mode;
    v4 = 0;
    if ( mode > 0 )
      v4 = mode - 1;
    sub_8003C388(v3, v4);
    v5 = *(_DWORD *)dword_80061638;
    sub_8003C388(dword_80062780 + 1, 1);
    if ( (v5 & 0x400000) != 0 && (v5 ^ *(_DWORD *)dword_80061638) >= 0 )
    {
      while ( ((v5 ^ *(_DWORD *)dword_80061638) & 0x80000000) == 0 )
        ;
    }
    dword_80061644 = dword_80062780;
    do
      dword_80061640 = *(_DWORD *)dword_8006163C;
    while ( dword_80061640 != *(_DWORD *)dword_8006163C );
  }
  return v1;
}


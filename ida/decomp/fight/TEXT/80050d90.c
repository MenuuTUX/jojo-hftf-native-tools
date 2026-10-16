// sub_80050D90
int __fastcall sub_80050D90(int a1)
{
  _BYTE *v2; // $v1
  __int16 v3; // $v0
  int result; // $v0

  *(__int16 *)((char *)&JOY_CTRL + dword_80063678 - 528486464) = 0;
  setRC2wait_0(145);
  v2 = (_BYTE *)dword_80063678;
  v3 = 4099;
  if ( a1 != 0 )
    v3 = 12291;
  *(__int16 *)((char *)&JOY_CTRL + dword_80063678 - 528486464) = v3;
  result = 1;
  if ( (*(_WORD *)((_BYTE *)&JOY_STAT + (_DWORD)v2 - 528486464) & 0x200) != 0 )
  {
    *(__int16 *)((char *)&JOY_CTRL + (_DWORD)v2 - 528486464) |= 0x10u;
    if ( (*(_WORD *)((_BYTE *)&JOY_STAT + (_DWORD)v2 - 528486464) & 0x200) != 0 )
    {
      *v2 = 1;
      do
        result = 0;
      while ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_80063678 - 528486464) & 2) == 0 );
    }
    else
    {
      *(_DWORD *)dword_8006367C = -129;
      return 1;
    }
  }
  return result;
}


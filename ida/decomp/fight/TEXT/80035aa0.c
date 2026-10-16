// SetRCnt
int __fastcall SetRCnt(unsigned __int16 a1, __int16 a2, __int16 a3)
{
  __int16 v3; // $a3
  int result; // $v0
  int v5; // $v1
  int v6; // $v0
  bool v7; // dc

  v3 = 72;
  if ( a1 >= 3u )
    return 0;
  v5 = 16 * a1 + dword_8005C084;
  *(_WORD *)(v5 + 4) = 0;
  *(_WORD *)(v5 + 8) = a2;
  if ( a1 >= 2u )
  {
    v6 = a3 & 0x1000;
    if ( a1 == 2 )
    {
      v6 = a3 & 0x1000;
      if ( (a3 & 1) == 0 )
        v3 = 584;
    }
  }
  else
  {
    if ( (a3 & 0x10) != 0 )
      v3 = 73;
    v6 = a3 & 0x1000;
    if ( (a3 & 1) == 0 )
      v3 |= 0x100u;
  }
  v7 = v6 == 0;
  result = 1;
  if ( !v7 )
    v3 |= 0x10u;
  *(_WORD *)(16 * a1 + dword_8005C084 + 4) = v3;
  return result;
}


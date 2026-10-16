// sub_800F6DA8
int __fastcall sub_800F6DA8(int a1)
{
  int v2; // $s2
  int result; // $v0
  bool v4; // dc

  v2 = *(_DWORD *)(a1 + 304);
  if ( sub_800BA430(a1, (__int16 *)dword_800FDA4C, (_WORD *)(a1 + 772)) == 0 )
    return 0;
  if ( byte_80066CA2 != 0 )
  {
    v4 = !sub_800BB784(a1);
    result = 1;
    if ( !v4 )
    {
      result = 1;
      if ( (byte_80066CA2 & 0x80) == 0 )
      {
        result = 1;
        if ( *(_BYTE *)(v2 + 34) != 0 )
        {
          sub_800ADE14(a1);
          sub_80024104(a1, 283);
          sub_80024104(a1, 288);
          sub_80029714((unsigned __int8 *)a1, 0xDu, 30);
          return 1;
        }
      }
    }
  }
  else
  {
    result = 0;
    if ( *(unsigned __int8 *)(v2 + 34) >= 3u )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F6F48(a1, 15);
      return 1;
    }
  }
  return result;
}


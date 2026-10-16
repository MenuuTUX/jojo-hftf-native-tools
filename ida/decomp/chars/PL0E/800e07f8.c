// sub_800E07F8
int __fastcall sub_800E07F8(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 304);
  v3 = sub_800BA430(a1, (__int16 *)dword_800E66AC, (_WORD *)(a1 + 800)) == 0;
  result = 0;
  if ( !v3 )
  {
    if ( byte_80066CA2 == 0 )
    {
      result = 0;
      if ( *(unsigned __int8 *)(v2 + 34) < 2u )
        return result;
      sub_800E0998(a1, 12);
    }
    v3 = !sub_800BB784(a1);
    result = 1;
    if ( !v3 )
    {
      result = 1;
      if ( (byte_80066CA2 & 0x80) == 0 )
      {
        result = 0;
        if ( *(_BYTE *)(v2 + 34) != 0 )
        {
          sub_80024104(a1, 272);
          sub_800ADE14(a1);
          return 1;
        }
      }
    }
  }
  return result;
}

